"""Add small disposable function batches to the isolated KUBO runner."""
from pathlib import Path
import difflib
import shutil
import subprocess

root = Path.home() / "kubo-repro/paper/sound-case"
project = Path(__file__).resolve().parents[2]
dest = project / "paper_reproduction/results/sound-full/allyes/isolation"
source = root / "sound-batched-pass"
if not source.exists():
    shutil.copytree(root / "sound-isolated-pass", source)
tool = (root / "sound-isolated-pass/KSym/Tool.cpp").read_text()
tool = tool.replace('#include <future>', '''#include <future>
#include <llvm/IR/Verifier.h>
cl::opt<bool> REPRO_VERIFY_ONLY("kubo-verify-normalized-only", cl::init(false),
    cl::desc("Verify KUBO normalization on the full module and stop before root analysis"));''')
tool = tool.replace('  cleanIntrinsics(m, m.getDataLayout());', '''  cleanIntrinsics(m, m.getDataLayout());
  if (verifyModule(m, &errs())) report_fatal_error("KUBO normalization produced invalid IR");
  if (REPRO_VERIFY_ONLY) return false;''')
tool = tool.replace('cl::opt<bool> REPRO_ISOLATE', '''cl::opt<unsigned> REPRO_BATCH("kubo-function-batch", cl::init(1),
    cl::desc("Maximum roots per disposable process"));
cl::opt<bool> REPRO_ISOLATE''')
tool = tool.replace('    for(Function &f : m){', '''    bool isolatedChild = false;
    unsigned batchRemaining = 0;
    for(Function &f : m){''')
tool = tool.replace('        bool isolatedChild = false;\n', '')
start = tool.index('            const string output = filterF + "."')
end = tool.index('            isolatedChild = true;', start)
tool = tool[:start] + '''            if (!isolatedChild) {
            const string output = filterF + "." + to_string(totalFunCount) + ".txt";
            fw->flush();
            const pid_t child = fork();
            if (child < 0) report_fatal_error("Unable to fork isolated function analysis");
            if (child > 0) {
                int status = 0;
                pid_t waited;
                do { waited = waitpid(child, &status, 0); } while (waited < 0 && errno == EINTR);
                if (waited < 0) report_fatal_error("Unable to wait for function analysis");
                vector<string> attempted;
                parseCheckPoint(output, attempted);
                for (const string &name : attempted) completed.insert(name);
                if (!WIFEXITED(status) || WEXITSTATUS(status) != 0) {
                    const string failed = attempted.empty() ? funcName : attempted.back();
                    errs() << "[isolation] " << failed << " exit="
                           << (WIFEXITED(status) ? WEXITSTATUS(status) : -1)
                           << " signal=" << (WIFSIGNALED(status) ? WTERMSIG(status) : 0) << "\\n";
                }
                totalFunCount++;
                continue;
            }
''' + tool[end:]
tool = tool.replace('            alarm(REPRO_FUNCTION_SECONDS);', '            batchRemaining = max(1U, REPRO_BATCH.getValue());')
tool = tool.replace('            fw = new FileWriter(output);\n        }', '''            fw = new FileWriter(output);
            }
            alarm(REPRO_FUNCTION_SECONDS);
        }''')
tool = tool.replace('fw->writeLine(to_write);', 'fw->writeLine(to_write); fw->flush();')
tool = tool.replace('''        if (isolatedChild) {
            delete fw;
            _exit(0);
        }''', '''        if (isolatedChild) {
            fw->flush();
            errs() << "[isolation] " << funcName << " exit=0 signal=0\\n";
            if (--batchRemaining == 0) {
                delete fw;
                _exit(0);
            }
        }''')
tool = tool.replace('    fw->writeLine(fmt::format("totalFunCount:', '''    if (isolatedChild) { delete fw; _exit(0); }
    fw->writeLine(fmt::format("totalFunCount:''')
(source / "KSym/Tool.cpp").write_text(tool)
header = (root / "sound-isolated-pass/KSym/Util.h").read_text().replace('    void writeLine(int64_t i);', '    void flush();\n    void writeLine(int64_t i);')
implementation = (root / "sound-isolated-pass/KSym/Util.cpp").read_text().replace('// write helper', 'void FileWriter::flush() { out->flush(); }\n// write helper')
(source / "KSym/Util.h").write_text(header)
(source / "KSym/Util.cpp").write_text(implementation)
cleaner_original = (root / "kubo/pass/KSym/IntrinsicCleaner.cpp").read_text()
cleaner = cleaner_original.replace('#include "llvm/Transforms/Utils/BasicBlockUtils.h"',
    '#include "llvm/Transforms/Utils/BasicBlockUtils.h"\n#include "llvm/Transforms/Utils/Local.h"')
trap_original = '''                new UnreachableInst(ctx, ii);

                ii->eraseFromParent();

                dirty = true;
                break;'''
trap_fixed = '''                // Keep the abort call and remove the trap and all following
                // instructions, including the old terminator and successor edges.
                changeToUnreachable(ii, false);
                return true;'''
if cleaner.count(trap_original) != 1:
    raise SystemExit("Unexpected trap-lowering implementation")
cleaner = cleaner.replace(trap_original, trap_fixed)
(source / "KSym/IntrinsicCleaner.cpp").write_text(cleaner)
(dest / "trap-normalization.patch").write_text("".join(difflib.unified_diff(
    cleaner_original.splitlines(keepends=True), cleaner.splitlines(keepends=True),
    fromfile="pass/KSym/IntrinsicCleaner.cpp", tofile="sound-batched-pass/KSym/IntrinsicCleaner.cpp")))
(dest / "Tool.batched.cpp").write_text(tool)
cache = (root / "kubo/pass/build-local/CMakeCache.txt").read_text().splitlines()
keys = ("DEPS_UTIL_DIR", "DEPS_Z3_DIR", "DEPS_FMT_DIR", "LLVM_DIR")
options = ["-D" + line.split(":", 1)[0] + "=" + line.split("=", 1)[1]
           for line in cache if any(line.startswith(key + ":") for key in keys)]
build = root / "sound-batched-build"
for index, command in enumerate((
        ["cmake", "-S", str(source), "-B", str(build), "-DCMAKE_BUILD_TYPE=Release", *options],
        ["cmake", "--build", str(build), "--parallel", "4"])):
    with (dest / f"batched-build-{index}.log").open("w") as log:
        subprocess.run(command, stdout=log, stderr=subprocess.STDOUT, check=True)
print(build / "KSym/KSym.so")
