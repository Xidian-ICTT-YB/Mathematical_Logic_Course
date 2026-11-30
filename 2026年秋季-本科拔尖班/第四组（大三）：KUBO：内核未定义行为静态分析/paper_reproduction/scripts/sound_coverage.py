"""Inventory direct and included sound C sources from actual Kbuild dependencies."""
import json
from pathlib import Path

project = Path(__file__).resolve().parents[2]
dest = project / "paper_reproduction/results/sound-full/allyes"
root = Path.home() / "kubo-repro/paper/sound-case"
src = root / "linux-5.4.1"
obj = root / "sound-full-allyes-build"
preparation = json.loads((dest / "preparation.json").read_text())
selected = set(preparation["selected"])
included = set()
dependency_map = {}
for cmdfile in (obj / "sound").rglob(".*.cmd"):
    for line in cmdfile.read_text(errors="replace").splitlines():
        path_text = line.strip().removesuffix("\\").strip()
        if path_text.startswith(str(src / "sound") + "/") and path_text.endswith(".c"):
            relative = str(Path(path_text).relative_to(src))
            if relative not in selected:
                included.add(relative)
                dependency_map.setdefault(relative, []).append(str(cmdfile.relative_to(obj)))
result = {"translation_units": len(selected), "included_c_files": sorted(included),
          "covered_c_sources": len(selected | included),
          "total_c_sources": preparation["total_c_sources"],
          "not_selected": sorted(set(preparation["excluded"]) - included),
          "included_dependency_files": dependency_map}
(dest / "coverage.json").write_text(json.dumps(result, indent=2) + "\n")
print({key: value for key, value in result.items() if key not in ("included_c_files", "included_dependency_files")})
