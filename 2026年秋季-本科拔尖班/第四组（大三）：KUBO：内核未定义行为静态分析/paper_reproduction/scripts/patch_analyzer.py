#!/usr/bin/env python3
"""Apply narrowly scoped KUBO runtime fixes; preserve a reviewable diff."""
from pathlib import Path
import subprocess

repo = Path.home() / "kubo-repro/kubo"
out = Path(__file__).resolve().parents[1]
path = repo / "pass/KSym/Oracle.cpp"
text = path.read_text()
start = text.index('bool ModuleOracle::renderCallGraph(){')
end = text.index('\nvoid ModuleOracle::parseTaintSummary', start)
body = text[start:end]
old = '    __asm__("nop");\n}\n'
new = '    __asm__("nop");\n    return true;\n}\n'
if old in body:
    assert body.count(old) == 1
    text = text[:start] + body.replace(old, new) + text[end:]
else:
    assert new in body
path.write_text(text)
start = text.index('void ModuleOracle::processCalleeUnit_new(')
end = text.index('\nbool ModuleOracle::parseCallGraph', start)
body = text[start:end]
old = '''    vector<string> callees = splitStr(calleeUnit[1],"::");
    assert(callees.size() > 0);
    if(callees[0].find("!!EMPTY") == string::npos)
        return;
    for(auto calleeIter = callees.begin();calleeIter != callees.end() ; calleeIter++){
        //insert
        CalleesTxtMap[callsite].insert(stoi(*calleeIter));
    }'''
new = '''    trim(pure_callees);
    if(pure_callees.empty() || pure_callees.find("!!EMPTY") == 0)
        return;
    vector<string> callees = splitStr(pure_callees,"::");
    for(const auto& callee : callees){
        // PEX terminates each numeric ID with ::, leaving an empty token.
        if(!callee.empty())
            CalleesTxtMap[callsite].insert(stoi(callee));
    }'''
if old in body:
    text = text[:start] + body.replace(old, new, 1) + text[end:]
else:
    assert new in body
path.write_text(text)
old = '    }\n}\n\nset<int> ModuleOracle::getUserSpaceArgs'
new = '    }\n    return true;\n}\n\nset<int> ModuleOracle::getUserSpaceArgs'
if old in text:
    text = text.replace(old, new, 1)
else:
    assert new in text
path.write_text(text)
(out / 'results').mkdir(exist_ok=True)
# Optimization can merge a handler block into a normally named successor.
# Keep the original name-based path, with a conservative structural fallback.
util = repo / 'pass/KSym/Util.cpp'
utext = util.read_text()
old = '''    }else{
        errs() << "WARN: can not find sanitizer branch\\n";
        return ret;
    }
    BasicBlock* handlerBB = bi->getSuccessor(succ);'''
new = '''    }else{
        // KUBO-REPRO: recover an optimized handler only if exactly one
        // direct successor contains exactly one sanitizer call.
        CallInst *candidate = nullptr;
        unsigned handlerCount = 0;
        for (unsigned s = 0; s < 2; ++s) {
            for (Instruction &inst : *bi->getSuccessor(s)) {
                if (CallInst *call = dyn_cast<CallInst>(&inst)) {
                    Function *callee = call->getCalledFunction();
                    if (callee && (starts_with(callee->getName().str(), "__ubsan_handle") ||
                                   starts_with(callee->getName().str(), "handle_") ||
                                   starts_with(callee->getName().str(), "ubsan_"))) {
                        candidate = call;
                        ++handlerCount;
                    }
                }
            }
        }
        if (handlerCount == 1)
            return candidate;
        errs() << "WARN: can not find sanitizer branch\\n";
        return ret;
    }
    BasicBlock* handlerBB = bi->getSuccessor(succ);'''
if old in utext:
    utext = utext.replace(old, new, 1)
else:
    assert new in utext or 'BasicBlock *scan = bi->getSuccessor(s);' in utext
# Follow only short, pure, unconditional forwarding paths created by critical
# edge splitting. Never traverse a conditional edge or a side-effecting block.
loop_old = '''        for (unsigned s = 0; s < 2; ++s) {
            for (Instruction &inst : *bi->getSuccessor(s)) {'''
loop_new = '''        for (unsigned s = 0; s < 2; ++s) {
            BasicBlock *scan = bi->getSuccessor(s);
            for (unsigned depth = 0; depth < 4; ++depth) {
                bool pureForwarder = true;
                for (Instruction &inst : *scan) {
                    if (!isa<BranchInst>(&inst) && inst.mayHaveSideEffects())
                        pureForwarder = false;'''
tail_old = '''            }
        }
        if (handlerCount == 1)'''
tail_new = '''                }
                BranchInst *forward = dyn_cast<BranchInst>(scan->getTerminator());
                if (!pureForwarder || !forward || !forward->isUnconditional())
                    break;
                BasicBlock *next = forward->getSuccessor(0);
                if (next == scan || next == bi->getParent())
                    break;
                scan = next;
            }
        }
        if (handlerCount == 1)'''
if loop_old in utext:
    utext = utext.replace(loop_old, loop_new, 1)
    assert tail_old in utext
    utext = utext.replace(tail_old, tail_new, 1)
else:
    assert loop_new in utext and tail_new in utext
util.write_text(utext)
# Expose the upstream constant, preserving its original default of four hops.
tool = repo / 'pass/KSym/Tool.cpp'
ttext = tool.read_text()
option = '''cl::opt<unsigned> REPRO_MAX_HOPS("kubo-max-hops", cl::init(4),
    cl::desc("Maximum caller hops; original KUBO default is 4"));
'''
if option not in ttext:
    ttext = ttext.replace('// option setup\n', '// option setup\n' + option, 1)
if 'int num_of_hops = 4;' in ttext:
    ttext = ttext.replace('int num_of_hops = 4;', 'int num_of_hops = REPRO_MAX_HOPS;', 1)
assert option in ttext and 'int num_of_hops = REPRO_MAX_HOPS;' in ttext
tool.write_text(ttext)
driver = repo / 'pass/KSym/AnalysisDriver.cpp'
dtext = driver.read_text()
needle = '''    if(check_brch == nullptr){
        errs()<<"err branch label:"'''
recovery = '''    // KUBO-REPRO: critical-edge forwarding blocks may separate the
    // sanitizer call from the annotated conditional checking branch.
    if (check_brch == nullptr) {
        for (BasicBlock *pred : predecessors(err_brch)) {
            BasicBlock *scan = pred;
            for (unsigned depth = 0; depth < 4; ++depth) {
                bool pure = true;
                for (Instruction &inst : *scan)
                    if (!isa<BranchInst>(&inst) && inst.mayHaveSideEffects())
                        pure = false;
                BranchInst *forward = dyn_cast<BranchInst>(scan->getTerminator());
                if (!pure || !forward || !forward->isUnconditional())
                    break;
                BasicBlock *parent = scan->getSinglePredecessor();
                if (!parent || parent == scan)
                    break;
                if (isSanitizerBlock(*parent)) {
                    check_brch = parent;
                    break;
                }
                scan = parent;
            }
            if (check_brch)
                break;
        }
    }
'''
if recovery not in dtext:
    assert needle in dtext
    dtext = dtext.replace(needle, recovery + needle, 1)
driver.write_text(dtext)
trace = repo / 'pass/KSym/TraceStatus.cpp'
trtext = trace.read_text()
needle = '    assert(ubCheckBlock != nullptr);\n'
root_recovery = '''    if (!ubCheckBlock || !isSanitizerBlock(*ubCheckBlock))
        ubCheckBlock = seed2root(ub_handler)->getParent();
'''
if root_recovery not in trtext:
    assert needle in trtext
    trtext = trtext.replace(needle, root_recovery + needle, 1)
trace.write_text(trtext)
(out / "results/analyzer-fixes.patch").write_bytes(subprocess.check_output(
    ["git", "diff", "--", "pass/KSym/Oracle.cpp", "pass/KSym/Util.cpp", "pass/KSym/Tool.cpp",
     "pass/KSym/AnalysisDriver.cpp", "pass/KSym/TraceStatus.cpp"], cwd=repo))
print("Applied runtime/parser/optimized-handler fixes; exported analyzer-fixes.patch", flush=True)
