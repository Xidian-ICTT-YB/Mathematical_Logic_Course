"""Retry timed-out sound summaries on the identical full module, in fresh processes."""
import argparse
from datetime import datetime, timezone
import difflib
import hashlib
import json
from pathlib import Path
import re
import resource
import shutil
import subprocess
import time

ROOT = Path.home() / 'kubo-repro/paper/sound-case'
WORK = ROOT / 'sound-full-analysis'
BASE = Path(__file__).resolve().parents[1] / 'results/sound-full/allyes'
DEST = BASE / 'recovery/taint'


def add_taint_index(source, destination, compact=False):
    """Keep pointer-set order and membership; index only the equality query."""
    modifications = {}
    for path in (source / 'SoundyAliasAnalysis').rglob('*'):
        if path.suffix not in ('.cpp', '.h'):
            continue
        original = path.read_text()
        text = re.sub(r'std::set<\s*TaintFlag\s*\*\s*>', 'IndexedTaintSet', original)
        if text != original:
            modifications[path] = (original, text)
    header = source / 'SoundyAliasAnalysis/include/TaintInfo.h'
    old, text = modifications[header]
    text = text.replace('using namespace llvm;', '#include <unordered_map>\n#include <cstdlib>\n#include <cassert>\nusing namespace llvm;', 1)
    insertion = '''
    // Flags are finalized before insertion. Keep the original pointer-set
    // iteration order and retain duplicates that callers insert directly.
    class IndexedTaintSet : public std::set<TaintFlag*> {
        using Base = std::set<TaintFlag*>;
        std::unordered_map<size_t, std::vector<TaintFlag*>> contentIndex;
        static size_t contentHash(TaintFlag *flag) {
            size_t hash = std::hash<Value*>()(flag->targetInstr);
            auto mix = [&hash](size_t value) { hash ^= value + (size_t)0x9e3779b9 + (hash << 6) + (hash >> 2); };
            mix(flag->isTainted());
            for (Value *value : *flag->getInstructionTrace()) mix(std::hash<Value*>()(value));
            return hash;
        }
    public:
        std::pair<iterator, bool> insert(TaintFlag *flag) {
            auto result = Base::insert(flag);
            if (result.second) contentIndex[contentHash(flag)].push_back(flag);
            return result;
        }
        iterator insert(const_iterator, TaintFlag *flag) { return insert(flag).first; }
        template<typename Iter> void insert(Iter first, Iter last) {
            for (; first != last; ++first) insert(*first);
        }
        void clear() { Base::clear(); contentIndex.clear(); }
        bool containsEquivalent(TaintFlag *flag) const {
            bool found = false;
            auto bucket = contentIndex.find(contentHash(flag));
            if (bucket != contentIndex.end())
                for (TaintFlag *candidate : bucket->second)
                    if (candidate->isTaintEquals(flag)) { found = true; break; }
            if (std::getenv("KUBO_VERIFY_TAINT_INDEX")) {
                bool reference = false;
                for (TaintFlag *candidate : *this)
                    if (candidate->isTaintEquals(flag)) { reference = true; break; }
                if (reference != found) llvm::report_fatal_error("Taint index differs from original equality scan");
            }
            return found;
        }
    };
'''
    text = text.replace('    /*\n     * Class that represents taint of an object field.', insertion + '\n    /*\n     * Class that represents taint of an object field.', 1)
    check = '''std::find_if(targetTaint.begin(), targetTaint.end(), [toAdd](const TaintFlag *n) {
                return  n->isTaintEquals(toAdd);
            }) == targetTaint.end()'''
    assert check in text
    text = text.replace(check, '!targetTaint.containsEquivalent(toAdd)')
    modifications[header] = (old, text)
    if compact:
        class_start = text.index('    class TaintFlag {')
        class_end = text.index('    // Flags are finalized', class_start)
        compact_class = '''    // Canonical immutable trace prefixes preserve the entire instruction
    // sequence, while copies share their prefix instead of copying vectors.
    struct ReproTaintTrace {
        const ReproTaintTrace *parent;
        Value *last;
        Value *first;
        size_t length;
    };
    inline const ReproTaintTrace *appendReproTrace(const ReproTaintTrace *parent, Value *value) {
        static std::map<std::pair<const ReproTaintTrace*, Value*>, const ReproTaintTrace*> pool;
        auto key = std::make_pair(parent, value);
        auto found = pool.find(key);
        if (found != pool.end()) return found->second;
        auto node = new ReproTaintTrace{parent, value, parent ? parent->first : value,
                                      parent ? parent->length + 1 : 1};
        pool.insert(std::make_pair(key, node));
        return node;
    }
    class TaintFlag {
        bool is_tainted;
        const ReproTaintTrace *trace = nullptr;
        mutable std::vector<Value*> materialized;
    public:
        Value *targetInstr;
        TaintFlag(Value *target, bool tainted) : is_tainted(tainted), targetInstr(target) {
            assert(target != nullptr);
        }
        TaintFlag(Value *target) : TaintFlag(target, false) {}
        TaintFlag(TaintFlag *copy, Value *target, Value *source) :
            is_tainted(copy->is_tainted), trace(copy->trace), targetInstr(target) {
            if (Instruction *instruction = dyn_cast<Instruction>(source)) addToTrace(instruction);
        }
        bool isTainted() const { return is_tainted; }
        bool isTaintEquals(const TaintFlag *other) const {
            if (!other) return false;
            bool sameTrace = trace == other->trace;
            if (std::getenv("KUBO_VERIFY_TAINT_INDEX")) {
                bool reference = *getInstructionTrace() == *other->getInstructionTrace();
                if (sameTrace != reference) llvm::report_fatal_error("Canonical taint trace differs from vector equality");
            }
            return targetInstr == other->targetInstr && is_tainted == other->is_tainted && sameTrace;
        }
        void addToTrace(Value *value) {
            if (trace && trace->last == value) return;
            trace = appendReproTrace(trace, value);
            materialized.clear();
        }
        const void *getTraceIdentity() const { return trace; }
        Value *getTraceSource() const { assert(trace); return trace->first; }
        std::vector<Value*> *getInstructionTrace() const {
            size_t length = trace ? trace->length : 0;
            if (materialized.size() != length) {
                materialized.resize(length);
                auto node = trace;
                for (size_t i = length; i > 0; --i, node = node->parent) materialized[i - 1] = node->last;
            }
            return &materialized;
        }
        void dumpInfo(raw_ostream &stream) {
            stream << "Taint Flag for:"; targetInstr->print(stream);
            stream << ", Tainted=" << isTainted() << "\\n Instruction Trace: [";
            for (Value *value : *getInstructionTrace()) stream << *value << '\\n';
            stream << "]\\n";
        }
    };

'''
        text = text[:class_start] + compact_class + text[class_end:]
        text = text.replace('for (Value *value : *flag->getInstructionTrace()) mix(std::hash<Value*>()(value));',
                            'mix(std::hash<const void*>()(flag->getTraceIdentity()));')
        modifications[header] = (old, text)
        visitor = source / 'SoundyAliasAnalysis/src/TaintAnalysisVisitor.cpp'
        old_visitor, new_visitor = modifications[visitor]
        new_visitor = new_visitor.replace('(*eachTaint)->getInstructionTrace()->front()', '(*eachTaint)->getTraceSource()')
        modifications[visitor] = (old_visitor, new_visitor)
    utils = source / 'SoundyAliasAnalysis/src/TaintUtils.cpp'
    old, text = modifications[utils]
    check = 'std::find_if(newTaintInfo->begin(), newTaintInfo->end(), [newTaintFlag](const TaintFlag *n) {return  n->isTaintEquals(newTaintFlag);}) == newTaintInfo->end()'
    assert check in text
    modifications[utils] = (old, text.replace(check, '!newTaintInfo->containsEquivalent(newTaintFlag)'))
    patches = []
    for path, (old, text) in modifications.items():
        path.write_text(text)
        patches.extend(difflib.unified_diff(old.splitlines(True), text.splitlines(True),
            fromfile=str(path.relative_to(source)), tofile=str(path.relative_to(source))))
    (destination / 'taint-equality-index.patch').write_text(''.join(patches))


def save(path, data):
    temporary = path.with_suffix('.tmp')
    temporary.write_text(json.dumps(data, indent=2) + '\n')
    temporary.replace(path)


def digest(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def limit():
    resource.setrlimit(resource.RLIMIT_AS, (8 * 1024**3, 8 * 1024**3))
    resource.setrlimit(resource.RLIMIT_CORE, (0, 0))


def main():
    global DEST
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--indexed', action='store_true')
    parser.add_argument('--compact', action='store_true')
    args = parser.parse_args()
    if args.compact:
        args.indexed = True
    if args.indexed:
        DEST = BASE / ('recovery/taint-compact' if args.compact else 'recovery/taint-indexed')
    DEST.mkdir(parents=True, exist_ok=True)
    original = ROOT / 'kubo/deps/taintSummary'
    source = ROOT / ('sound-compact-taint' if args.compact else 'sound-indexed-taint' if args.indexed else 'sound-recovery-taint')
    if not source.exists():
        shutil.copytree(original, source, ignore=shutil.ignore_patterns('build', '.git'))
    relative = Path('SoundyAliasAnalysis/src/SoundyAliasAnalysis.cpp')
    old = (original / relative).read_text()
    text = old.replace('namespace DRCHECKER {', '''namespace DRCHECKER {
    static cl::opt<std::string> recoveryFunction("recovery-function", cl::init(""),
        cl::desc("Retry one root on the full unchanged module"));
    static cl::opt<unsigned> recoverySeconds("recovery-seconds", cl::init(900),
        cl::desc("Wall seconds for the selected summary"));''', 1)
    anchor = '                if(curFunc->isDeclaration())\n                    continue;'
    assert text.count(anchor) == 1
    text = text.replace(anchor, anchor + '''
                if (!recoveryFunction.getValue().empty() && checkFunctionName != recoveryFunction.getValue())
                    continue;
                errs() << "[recovery-start] " << checkFunctionName << " id=" << func_id << "\\n";''')
    text = text.replace('std::chrono::seconds(100)', 'std::chrono::seconds(recoverySeconds)')
    (source / relative).write_text(text)
    (DEST / 'taint-retry.patch').write_text(''.join(difflib.unified_diff(
        old.splitlines(True), text.splitlines(True), fromfile=str(relative), tofile=str(relative))))
    if args.indexed:
        # Refresh only the transformed source files to make rebuilds idempotent.
        for path in (original / 'SoundyAliasAnalysis').rglob('*'):
            if path.suffix in ('.cpp', '.h') and path != original / relative:
                shutil.copyfile(path, source / path.relative_to(original))
        add_taint_index(source, DEST, compact=args.compact)
    build = ROOT / ('sound-compact-taint-build' if args.compact else 'sound-indexed-taint-build' if args.indexed else 'sound-recovery-taint-build')
    cache = (original / 'build/CMakeCache.txt').read_text()
    llvm = re.search(r'^LLVM_DIR:[^=]+=(.*)$', cache, re.M)[1]
    for i, command in enumerate((['cmake', '-S', str(source), '-B', str(build),
                                  '-DCMAKE_BUILD_TYPE=Release', '-DLLVM_DIR=' + llvm],
                                 ['cmake', '--build', str(build), '--parallel', '2'])):
        with (DEST / f'build-{i}.log').open('w') as stream:
            subprocess.run(command, stdout=stream, stderr=subprocess.STDOUT, check=True)
    plugin = build / 'SoundyAliasAnalysis/libSoundyAliasAnalysis.so'
    targets = [line.removesuffix(" didn't finish") for line in (BASE / 'logs/taint.log').read_text().splitlines()
               if line.endswith(" didn't finish")]
    state = {'status': 'running', 'started_utc': datetime.now(timezone.utc).isoformat(),
             'input_sha256': digest(WORK / 'module.bc'), 'callgraph_sha256': digest(WORK / 'cg.txt'),
             'plugin_sha256': digest(plugin), 'original_taint_sha256': digest(WORK / 'taint.txt'),
             'seconds_per_function': 900, 'memory_gib': 8, 'targets': targets, 'results': []}
    save(DEST / 'run.json', state)
    for name in targets:
        output = DEST / (name + '.txt')
        command = [ROOT / 'kubo/llvm/bins-9.0/bin/opt', '-load', plugin,
                   '-dr_checker', '-callgraphFile=' + str(WORK / 'cg.txt'), '-disable-output',
                   '-outputFile=' + str(output), '-recovery-function=' + name, '-recovery-seconds=900', WORK / 'module.bc']
        record = {'function': name, 'command': list(map(str, command)), 'status': 'running'}
        state['results'].append(record)
        save(DEST / 'run.json', state)
        started = time.monotonic()
        log = DEST / (name + '.log')
        with log.open('w') as stream:
            process = subprocess.Popen(list(map(str, command)), stdout=stream, stderr=subprocess.STDOUT,
                                       cwd=WORK, preexec_fn=limit)
            try:
                code = process.wait(timeout=1200)
            except subprocess.TimeoutExpired:
                process.kill()
                code = process.wait()
        raw = log.read_text(errors='replace')
        finished = code == 0 and name + ' finished\n' in raw and output.exists()
        record.update(status='complete' if finished else 'incomplete', exit_code=code,
                      seconds=round(time.monotonic() - started, 3),
                      summary_sha256=digest(output) if output.exists() else None)
        save(DEST / 'run.json', state)
        print(name, record['status'], record['seconds'], flush=True)
    state.update(status='complete' if all(r['status'] == 'complete' for r in state['results']) else 'partial',
                 completed_utc=datetime.now(timezone.utc).isoformat())
    save(DEST / 'run.json', state)


if __name__ == '__main__':
    main()
