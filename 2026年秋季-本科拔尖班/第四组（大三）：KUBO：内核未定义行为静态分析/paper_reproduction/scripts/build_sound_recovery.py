"""Build a separate, opt-in seed-checkpoint runner without changing UB decisions."""
import difflib
import hashlib
import json
from pathlib import Path
import shutil
import subprocess

ROOT = Path.home() / 'kubo-repro/paper/sound-case'
DEST = Path(__file__).resolve().parents[1] / 'results/sound-full/allyes/recovery'
DEST.mkdir(parents=True, exist_ok=True)
source = ROOT / 'sound-recovery-pass'
original = ROOT / 'sound-batched-pass'
if not source.exists():
    shutil.copytree(original, source)

tool = (original / 'KSym/Tool.cpp').read_text()
tool = tool.replace('cl::opt<unsigned> REPRO_BATCH', '''cl::opt<unsigned> REPRO_MEMORY_GIB("kubo-worker-memory-gib", cl::init(8),
    cl::desc("Address-space limit for a disposable worker"));
cl::opt<unsigned> REPRO_BATCH''', 1)
tool = tool.replace('struct rlimit memory = {8ULL * 1024 * 1024 * 1024, 8ULL * 1024 * 1024 * 1024};',
                    'rlim_t bytes = (rlim_t)REPRO_MEMORY_GIB * 1024 * 1024 * 1024;\n            struct rlimit memory = {bytes, bytes};')

driver = (original / 'KSym/AnalysisDriver.cpp').read_text()
driver = driver.replace('#include <chrono>', '''#include <chrono>
cl::opt<bool> REPRO_LIST_SEEDS("kubo-list-seeds", cl::init(false),
    cl::desc("List retained seed coordinates without analyzing them"));
cl::opt<string> REPRO_SEED_COORD("kubo-seed-coordinate", cl::init(""),
    cl::desc("Analyze one retained root seed, keeping the full module and caller analysis"));''', 1)
anchor = '    int numAbort = 0;\n    //int count = 0;\n    for(auto &i : seeds){'
replacement = '''    if (REPRO_LIST_SEEDS || !REPRO_SEED_COORD.getValue().empty()) {
        CallInst *chosen = nullptr;
        for (CallInst *seed : seeds) {
            auto idx = mo.getSeedIndex(seed);
            string coordinate = fmt::format("{},{},{}", get<0>(idx), get<1>(idx), get<2>(idx));
            errs() << "[seed-checkpoint] " << func.getName() << " " << coordinate << " " << *seed << "\\n";
            if (coordinate == REPRO_SEED_COORD.getValue()) chosen = seed;
        }
        if (REPRO_LIST_SEEDS) return;
        if (!chosen) report_fatal_error("Requested seed is not in the retained root seed set");
        seeds.clear();
        seeds.insert(chosen);
    }
    int numAbort = 0;
    //int count = 0;
    for(auto &i : seeds){'''
assert driver.count(anchor) == 1
driver = driver.replace(anchor, replacement)
for name, text in [('Tool.cpp', tool), ('AnalysisDriver.cpp', driver)]:
    old = (original / 'KSym' / name).read_text()
    (source / 'KSym' / name).write_text(text)
    (DEST / (name + '.patch')).write_text(''.join(difflib.unified_diff(
        old.splitlines(True), text.splitlines(True), fromfile='sound-batched-pass/KSym/' + name,
        tofile='sound-recovery-pass/KSym/' + name)))

# Probe by Value and sequence, instead of testing every sequence in a long
# trace. Rebuild the index after every nodes mutation; updated_values and
# highest_seq retain their original meaning. The optional check compares
# every indexed lookup against the unmodified implementation.
header = (original / 'KSym/SEG.h').read_text()
header = header.replace('    map<pair<int, Value *>, SENode *> nodes;', '''    size_t probeRevision = 0;
    size_t probeCacheRevision = (size_t)-1;
    map<Value *, map<int, SENode *>> probeIndex;
    map<pair<int, Value *>, SENode *> nodes;''', 1)
header = header.replace('    iseq trace;', '''    size_t traceIndexSize = (size_t)-1;
    map<Value *, vector<int>> tracePositions;
    iseq trace;''', 1)
for mutation in ('nodes.insert(make_pair(key, node));',
                 'nodes.erase(make_pair(todel->getSeq(), todel->getVal()));', 'nodes.clear();'):
    header = header.replace(mutation, mutation + '\n        ++probeRevision;')
implementation = (original / 'KSym/SEG.cpp').read_text()
implementation = implementation.replace('#include "Project.h"', '''#include "Project.h"
cl::opt<bool> REPRO_CHECK_PROBE_INDEX("kubo-check-probe-index", cl::init(false),
    cl::desc("Compare indexed graph probes to the original sequence scan"));''', 1)
locate_start = implementation.index('  for(seq = cur; seq >= 0; seq--){', implementation.index('bool SEGraph::locateValue'))
locate_end = implementation.index('\n}\n', locate_start)
implementation = implementation[:locate_start] + '''  if (traceIndexSize != trace.size()) {
      tracePositions.clear();
      for (size_t i = 0; i < trace.size(); ++i) tracePositions[trace[i]].push_back((int)i);
      traceIndexSize = trace.size();
  }
  bool found = false;
  seq = -1;
  auto positions = tracePositions.find(val);
  if (positions != tracePositions.end()) {
      auto position = std::upper_bound(positions->second.begin(), positions->second.end(), cur);
      if (position != positions->second.begin()) { seq = *--position; found = true; }
  }
  if (REPRO_CHECK_PROBE_INDEX) {
      int reference = cur;
      for (; reference >= 0; --reference) if (trace.at(reference) == val) break;
      if (reference != seq) report_fatal_error("Indexed trace position differs from original scan");
  }
  return found;''' + implementation[locate_end:]
implementation = implementation.replace('    trace.clear();', '    trace.clear();\n    traceIndexSize = (size_t)-1;')
for mutation in ('nodes.insert(make_pair(k, res));', 'nodes.clear();',
                 'nodes.insert(make_pair(node_it->first,node_it->second));',
                 'nodes.insert(make_pair(key,specialNode));'):
    implementation = implementation.replace(mutation, mutation + '\n    ++probeRevision;')
start = implementation.index('    SENode *node;\n    assert(highest_seq != -1);', implementation.index('SENode *SEGraph::getNodeProbe'))
end = implementation.index('\n}\n', start)
implementation = implementation[:start] + '''    assert(highest_seq != -1);
    if (probeCacheRevision != probeRevision) {
        probeIndex.clear();
        for (const auto &entry : nodes)
            probeIndex[entry.first.second][entry.first.first] = entry.second;
        probeCacheRevision = probeRevision;
    }
    SENode *result = nullptr;
    auto found = probeIndex.find(val);
    if (found != probeIndex.end()) {
        auto position = found->second.upper_bound(highest_seq);
        if (position != found->second.begin()) {
            --position;
            if (position->first >= 0) result = position->second;
        }
    }
    if (REPRO_CHECK_PROBE_INDEX) {
        SENode *reference = nullptr;
        for (int i = highest_seq; i >= 0; --i) {
            reference = getNodeOrNull(i, val);
            if (reference) break;
        }
        if (reference != result) report_fatal_error("Indexed graph probe differs from original scan");
    }
    return result;''' + implementation[end:]
for name, text in [('SEG.h', header), ('SEG.cpp', implementation)]:
    old = (original / 'KSym' / name).read_text()
    (source / 'KSym' / name).write_text(text)
    (DEST / (name + '.patch')).write_text(''.join(difflib.unified_diff(
        old.splitlines(True), text.splitlines(True), fromfile='sound-batched-pass/KSym/' + name,
        tofile='sound-recovery-pass/KSym/' + name)))

cache = (ROOT / 'sound-batched-build/CMakeCache.txt').read_text().splitlines()
keys = ('DEPS_UTIL_DIR', 'DEPS_Z3_DIR', 'DEPS_FMT_DIR', 'LLVM_DIR')
options = ['-D' + line.split(':', 1)[0] + '=' + line.split('=', 1)[1]
           for line in cache if any(line.startswith(key + ':') for key in keys)]
build = ROOT / 'sound-recovery-build'
for index, command in enumerate((['cmake', '-S', str(source), '-B', str(build),
                                  '-DCMAKE_BUILD_TYPE=Release', *options],
                                 ['cmake', '--build', str(build), '--parallel', '2'])):
    with (DEST / f'build-{index}.log').open('w') as stream:
        subprocess.run(command, stdout=stream, stderr=subprocess.STDOUT, check=True)
plugin = build / 'KSym/KSym.so'
(DEST / 'build.json').write_text(json.dumps({'plugin': str(plugin),
    'sha256': hashlib.sha256(plugin.read_bytes()).hexdigest(),
    'adaptation': 'Optional root seed checkpoints, configurable worker memory, and indexed graph probes with mutation invalidation; existing seed, trace, caller and hop limits preserved.'}, indent=2) + '\n')
print(plugin, flush=True)
