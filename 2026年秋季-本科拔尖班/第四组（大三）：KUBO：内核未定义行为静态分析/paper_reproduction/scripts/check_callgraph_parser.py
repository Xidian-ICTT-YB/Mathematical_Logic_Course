#!/usr/bin/env python3
"""Compile the actual patched parser method against PEX-format fixtures."""
import json
from pathlib import Path
import subprocess
import tempfile

OUT = Path(__file__).resolve().parents[1]
source = (Path.home() / "kubo-repro/kubo/pass/KSym/Oracle.cpp").read_text()
split = source[source.index('vector<string> splitStr('):source.index('void ModuleOracle::processCallerUnit')]
method = source[source.index('void ModuleOracle::processCalleeUnit_new('):source.index('\nbool ModuleOracle::parseCallGraph')]
fixture = r'''
#include <cassert>
#include <map>
#include <set>
#include <string>
#include <tuple>
#include <vector>
using namespace std;
void trim(string& s) {
    auto first = s.find_first_not_of(" \t\r\n");
    if (first == string::npos) { s.clear(); return; }
    s = s.substr(first, s.find_last_not_of(" \t\r\n") - first + 1);
}
struct ModuleOracle {
    map<tuple<int,int,int>,set<int>> CalleesTxtMap;
    void processCalleeUnit_new(vector<string>&);
};
'''
fixture += split + method + r'''
int main() {
    ModuleOracle oracle;
    vector<string> populated{"CS:(10)(9,2)", "Callees: 24::141::142::149::"};
    oracle.processCalleeUnit_new(populated);
    assert((oracle.CalleesTxtMap.at(make_tuple(10,9,2)) == set<int>{24,141,142,149}));
    vector<string> empty{"CS:(11)(0,3)", "Callees: !!EMPTY =>%callback"};
    oracle.processCalleeUnit_new(empty);
    assert(oracle.CalleesTxtMap.at(make_tuple(11,0,3)).empty());
    vector<string> duplicates{"CS:(12)(1,4)", "Callees: 7::7::9::"};
    oracle.processCalleeUnit_new(duplicates);
    assert((oracle.CalleesTxtMap.at(make_tuple(12,1,4)) == set<int>{7,9}));
    vector<string> noTrailingDelimiter{"CS:(13)(2,5)", "Callees: 12"};
    oracle.processCalleeUnit_new(noTrailingDelimiter);
    assert((oracle.CalleesTxtMap.at(make_tuple(13,2,5)) == set<int>{12}));
}
'''
with tempfile.TemporaryDirectory(prefix="kubo-parser-") as tmp:
    cpp = Path(tmp) / "fixture.cpp"
    binary = Path(tmp) / "fixture"
    cpp.write_text(fixture)
    compile_result = subprocess.run(["g++", "-std=c++11", "-O2", "-Wall", str(cpp), "-o", str(binary)], capture_output=True, text=True)
    (OUT / "logs/parser-regression.log").write_text(compile_result.stdout + compile_result.stderr)
    compile_result.check_returncode()
    subprocess.run([str(binary)], check=True, timeout=10)
result = {"passed": True, "method_source": "actual patched Oracle.cpp processCalleeUnit_new",
          "fixtures": ["numeric IDs with trailing delimiter", "PEX EMPTY marker", "duplicate IDs", "single ID without delimiter"]}
(OUT / "results/parser-regression.json").write_text(json.dumps(result, indent=2) + "\n")
print(json.dumps(result))
