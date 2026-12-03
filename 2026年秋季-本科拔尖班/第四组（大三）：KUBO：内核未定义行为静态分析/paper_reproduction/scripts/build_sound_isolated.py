"""Build an opt-in per-function process runner around the existing KUBO analysis."""
import difflib
import json
from pathlib import Path
import shutil
import subprocess

project = Path(__file__).resolve().parents[2]
dest = project / "paper_reproduction/results/sound-full/allyes/isolation"
dest.mkdir(parents=True, exist_ok=True)
root = Path.home() / "kubo-repro/paper/sound-case"
repo = root / "kubo"
source = root / "sound-isolated-pass"
if not source.exists():
    shutil.copytree(repo / "pass", source, ignore=shutil.ignore_patterns("build*", ".git"))
original = (repo / "pass/KSym/Tool.cpp").read_text()
text = original.replace('#include <future>', '''#include <future>
#include <sys/types.h>
#include <sys/wait.h>
#include <sys/resource.h>
#include <unistd.h>
#include <cerrno>
cl::opt<bool> REPRO_ISOLATE("kubo-isolate-functions", cl::init(false),
    cl::desc("Run each root function in a fresh child process with the full input module"));
cl::opt<string> REPRO_COMPLETED("kubo-completed-functions", cl::init(""),
    cl::desc("File listing root functions already completed on the identical module"));
cl::opt<unsigned> REPRO_FUNCTION_SECONDS("kubo-function-seconds", cl::init(900),
    cl::desc("Wall-clock limit per isolated root function"));
cl::opt<bool> REPRO_INCLUDE_BLACKLIST("kubo-include-blacklisted", cl::init(false),
    cl::desc("Attempt the upstream skipped roots in isolated child processes"));
cl::opt<string> REPRO_ONLY_FUNCTIONS("kubo-only-functions", cl::init(""),
    cl::desc("Optional file listing the root functions to analyze"));
''')
text = text.replace('if(BLACKLIST.find(f.getName().str()) != BLACKLIST.end()){',
                    'if(!REPRO_INCLUDE_BLACKLIST && BLACKLIST.find(f.getName().str()) != BLACKLIST.end()){')
text = text.replace('    int num_of_hops = REPRO_MAX_HOPS;', '''    set<string> completed;
    if (!REPRO_COMPLETED.getValue().empty()) {
        ifstream input(REPRO_COMPLETED.getValue());
        string name;
        while (getline(input, name)) completed.insert(name);
    }
    set<string> selected;
    if (!REPRO_ONLY_FUNCTIONS.getValue().empty()) {
        ifstream input(REPRO_ONLY_FUNCTIONS.getValue());
        string name;
        while (getline(input, name)) selected.insert(name);
    }
    int num_of_hops = REPRO_MAX_HOPS;''')
anchor = '        string to_write = "[info]dealing with func:"+funcName + "\\n";'
replacement = '''        bool isolatedChild = false;
        if (REPRO_ISOLATE) {
            if (completed.count(funcName)) continue;
            if (!selected.empty() && !selected.count(funcName)) continue;
            const string output = filterF + "." + to_string(totalFunCount) + ".txt";
            const pid_t child = fork();
            if (child < 0) report_fatal_error("Unable to fork isolated function analysis");
            if (child > 0) {
                int status = 0;
                pid_t waited;
                do { waited = waitpid(child, &status, 0); } while (waited < 0 && errno == EINTR);
                if (waited < 0) report_fatal_error("Unable to wait for function analysis");
                fw->writeLine(fmt::format("[isolation] {} exit={} signal={} result={}\\n",
                    funcName, WIFEXITED(status) ? WEXITSTATUS(status) : -1,
                    WIFSIGNALED(status) ? WTERMSIG(status) : 0, output));
                errs() << "[isolation] " << funcName << " exit="
                       << (WIFEXITED(status) ? WEXITSTATUS(status) : -1)
                       << " signal=" << (WIFSIGNALED(status) ? WTERMSIG(status) : 0) << "\\n";
                totalFunCount++;
                continue;
            }
            isolatedChild = true;
            struct rlimit memory = {8ULL * 1024 * 1024 * 1024, 8ULL * 1024 * 1024 * 1024};
            setrlimit(RLIMIT_AS, &memory);
            alarm(REPRO_FUNCTION_SECONDS);
            // The parent's empty writer owns a separate status file. Child results
            // are independent files, so an interrupted function cannot mix reports.
            delete fw;
            fw = new FileWriter(output);
        }
''' + anchor
if original.count(anchor) != 1:
    raise SystemExit("Unexpected KUBO function-loop structure")
text = text.replace(anchor, replacement)
end = '        __asm__("nop");\n    }'
if text.count(end) != 1:
    raise SystemExit("Unexpected KUBO function-loop end")
text = text.replace(end, '''        __asm__("nop");
        if (isolatedChild) {
            delete fw;
            _exit(0);
        }
    }''')
(source / "KSym/Tool.cpp").write_text(text)
(dest / "Tool.original.cpp").write_text(original)
(dest / "Tool.isolated.cpp").write_text(text)
(dest / "function-isolation.patch").write_text("".join(difflib.unified_diff(
    original.splitlines(keepends=True), text.splitlines(keepends=True),
    fromfile="pass/KSym/Tool.cpp", tofile="sound-isolated-pass/KSym/Tool.cpp")))
cache = (repo / "pass/build-local/CMakeCache.txt").read_text().splitlines()
keys = ("DEPS_UTIL_DIR", "DEPS_Z3_DIR", "DEPS_FMT_DIR", "LLVM_DIR")
options = []
for line in cache:
    for key in keys:
        if line.startswith(key + ":"):
            options.append("-D" + key + "=" + line.split("=", 1)[1])
build = root / "sound-isolated-build"
commands = [
    ["cmake", "-S", str(source), "-B", str(build), "-DCMAKE_BUILD_TYPE=Release", *options],
    ["cmake", "--build", str(build), "--parallel", "4"],
]
for index, command in enumerate(commands):
    with (dest / f"build-{index}.log").open("w") as stream:
        subprocess.run(command, stdout=stream, stderr=subprocess.STDOUT, check=True)
print(build / "KSym/KSym.so")
