"""Check the experiment invokes the paper's configurations and resource limits."""

import importlib.util
import csv
import hashlib
from pathlib import Path
import sys
import tempfile
import unittest


SCRIPTS = Path(__file__).resolve().parents[1] / "scripts"
sys.path.insert(0, str(SCRIPTS))
MODULE_PATH = SCRIPTS / "run_experiment.py"
if MODULE_PATH.exists():
    spec = importlib.util.spec_from_file_location("run_experiment", MODULE_PATH)
    runner = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(runner)
else:
    runner = None


class RunnerTests(unittest.TestCase):
    def setUp(self):
        self.assertIsNotNone(runner, "experiment runner is not implemented yet")

    def test_every_algorithm_uses_the_same_limits_and_64_bit_property(self):
        task = {"id": "T01", "path": "driver/sample_false-unreach-call.c", "expected": "FALSE"}
        for algorithm in ("bmc", "kinduction", "predicate", "impact"):
            with self.subTest(algorithm=algorithm):
                command = runner.build_command(Path("/work"), task, algorithm, "16,17", Path("/tmp/run.log"))
                text = " ".join(map(str, command)).replace("\\", "/")
                for option in ("--timelimit 900s", "--walltimelimit 1800s", "--memlimit 15000MB",
                               "taskset -c 16,17", "-64", "-noout", "driver/ALL.prp"):
                    self.assertIn(option, text)

    def test_original_algorithm_specific_settings_are_retained(self):
        task = {"id": "T01", "path": "driver/sample.c", "expected": "FALSE"}
        bmc = " ".join(map(str, runner.build_command(Path("/work"), task, "bmc", "16,17", Path("/tmp/b.log"))))
        impact = " ".join(map(str, runner.build_command(Path("/work"), task, "impact", "16,17", Path("/tmp/i.log"))))
        self.assertIn("solver.solver=MATHSAT5", bmc)
        self.assertIn("cpa.bounds.maxLoopIterationAdjusterFactory=INCREMENT", bmc)
        self.assertIn("counterexample.checker=CBMC", impact)
        self.assertIn("cpa.forcedCovering=cpa.predicate.PredicateForcedCovering", impact)

    def test_trace_mode_enables_output_in_an_isolated_directory(self):
        task = {"id": "T01", "path": "driver/sample.c", "expected": "FALSE"}
        command = runner.build_command(Path("/work"), task, "impact", "16,17", Path("/tmp/i.log"), Path("/tmp/trace"))
        self.assertNotIn("-noout", command)
        self.assertEqual(command[command.index("-outputpath") + 1], str(Path("/tmp/trace")))

    def test_pilot_covers_both_labels_with_all_four_algorithms(self):
        self.assertTrue(hasattr(runner, "pilot_jobs"), "pilot selection is not implemented")
        tasks = [{"id": "T24", "expected": "TRUE"}, {"id": "T11", "expected": "FALSE"}]
        jobs = runner.pilot_jobs(tasks)
        self.assertEqual(len(jobs), 8)
        self.assertEqual({(task["id"], algorithm) for task, algorithm in jobs},
                         {(task_id, algorithm) for task_id in ("T24", "T11")
                          for algorithm in ("bmc", "kinduction", "predicate", "impact")})

    def test_input_validation_detects_modified_program(self):
        self.assertTrue(hasattr(runner, "check_inputs"), "input validation is not implemented")
        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            task = {"id": "T01", "path": "group/example.c", "expected": "TRUE"}
            source = root / "sv-benchmarks/c/group"
            source.mkdir(parents=True)
            (source / "example.c").write_bytes(b"program")
            (source / "ALL.prp").write_bytes(b"property")
            (root / "outputs").mkdir()
            for filename, path, contents in (("input_hashes.csv", "group/example.c", b"program"),
                                             ("property_hashes.csv", "group/ALL.prp", b"property")):
                with (root / "outputs" / filename).open("w", encoding="utf-8", newline="") as output:
                    writer = csv.DictWriter(output, fieldnames=["path", "sha256"])
                    writer.writeheader()
                    writer.writerow({"path": path, "sha256": hashlib.sha256(contents).hexdigest()})
            for path in (".venv/bin/runexec", "artifact/supplements-vstte/CPAchecker/scripts/cpa.sh",
                         "artifact/supplements-vstte/CPAchecker/lib/native/x86_64-linux/cbmc"):
                target = root / path
                target.parent.mkdir(parents=True, exist_ok=True)
                target.touch()
            (source / "example.c").write_bytes(b"changed")
            with self.assertRaisesRegex(ValueError, "input hash mismatch"):
                runner.check_inputs(root, [task])


if __name__ == "__main__":
    unittest.main()
