"""Checks for task selection and scientifically meaningful result classes."""

import importlib.util
from pathlib import Path
import tempfile
import unittest


MODULE_PATH = Path(__file__).resolve().parents[1] / "scripts" / "experiment.py"
if MODULE_PATH.exists():
    spec = importlib.util.spec_from_file_location("experiment", MODULE_PATH)
    experiment = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(experiment)
else:
    experiment = None


class ExperimentTests(unittest.TestCase):
    def setUp(self):
        self.assertIsNotNone(experiment, "experiment implementation is not available yet")

    def test_sampling_is_reproducible_balanced_and_keeps_anchors(self):
        tasks = [
            {"path": f"group{i % 3}/safe-{i}_true-unreach-call.c", "expected": "TRUE"}
            for i in range(12)
        ] + [
            {"path": f"group{i % 3}/bug-{i}_false-unreach-call.c", "expected": "FALSE"}
            for i in range(10)
        ]
        anchors = [tasks[12]["path"], tasks[13]["path"]]
        selected = experiment.select_tasks(tasks, anchors, 6, 4, 20261209)
        reversed_input = experiment.select_tasks(list(reversed(tasks)), anchors, 6, 4, 20261209)
        self.assertEqual(selected, reversed_input)
        self.assertEqual(len({item["path"] for item in selected}), 10)
        self.assertEqual(sum(item["expected"] == "TRUE" for item in selected), 6)
        self.assertEqual(sum(item["expected"] == "FALSE" for item in selected), 4)
        self.assertTrue(set(anchors).issubset({item["path"] for item in selected}))

    def test_sampling_refuses_insufficient_or_missing_tasks(self):
        tasks = [{"path": "a_true-unreach-call.c", "expected": "TRUE"}]
        with self.assertRaises(ValueError):
            experiment.select_tasks(tasks, [], 1, 1, 20261209)
        with self.assertRaises(ValueError):
            experiment.select_tasks(tasks, ["missing"], 1, 0, 20261209)

    def test_loads_original_task_paths_and_expected_labels(self):
        self.assertTrue(hasattr(experiment, "load_original_tasks"), "XML task loading is not implemented")
        content = '''<result><run name="test/programs/benchmarks/a/x_true-unreach-call.c" />
            <run name="test/programs/benchmarks/b/y_false-unreach-call.i" /></result>'''
        with tempfile.TemporaryDirectory() as directory:
            path = Path(directory) / "original.xml"
            path.write_text(content, encoding="utf8")
            self.assertEqual(experiment.load_original_tasks(path), [
                {"path": "a/x_true-unreach-call.c", "expected": "TRUE"},
                {"path": "b/y_false-unreach-call.i", "expected": "FALSE"},
            ])

    def test_rejects_original_task_without_expected_label(self):
        self.assertTrue(hasattr(experiment, "load_original_tasks"), "XML task loading is not implemented")
        with tempfile.TemporaryDirectory() as directory:
            path = Path(directory) / "original.xml"
            path.write_text('<result><run name="test/programs/benchmarks/a/unknown.c" /></result>', encoding="utf8")
            with self.assertRaises(ValueError):
                experiment.load_original_tasks(path)

    def test_expected_label_is_compared_to_actual_verdict(self):
        cases = [
            ("TRUE", "TRUE", "", "correct_safe"),
            ("FALSE", "FALSE", "", "correct_bug"),
            ("TRUE", "FALSE", "", "false_alarm"),
            ("FALSE", "TRUE", "", "wrong_proof"),
            ("FALSE", "UNKNOWN", "", "unknown"),
            ("FALSE", "", "failed", "error"),
        ]
        for expected, verdict, reason, category in cases:
            with self.subTest(expected=expected, verdict=verdict, reason=reason):
                self.assertEqual(experiment.classify(expected, verdict, reason), category)

    def test_resource_termination_is_not_mistaken_for_a_verdict(self):
        self.assertEqual(experiment.classify("TRUE", "TRUE", "cputime"), "timeout")
        self.assertEqual(experiment.classify("FALSE", "FALSE", "walltime"), "timeout")
        self.assertEqual(experiment.classify("FALSE", "FALSE", "memory"), "out_of_memory")

    def test_extracts_the_verifier_verdict_and_resource_measurements(self):
        self.assertTrue(hasattr(experiment, "parse_run"), "run-output parser is not implemented")
        log = "Starting analysis\nVerification result: FALSE. Property violation found.\n"
        measurements = "starttime=ignored\nwalltime=2.50s\ncputime=3.75s\nmemory=1024B\n"
        parsed = experiment.parse_run(log, measurements)
        self.assertEqual(parsed, {"verdict": "FALSE", "wall_seconds": 2.5,
                                  "cpu_seconds": 3.75, "memory_bytes": 1024,
                                  "termination_reason": ""})

    def test_preserves_timeout_when_no_verdict_was_written(self):
        self.assertTrue(hasattr(experiment, "parse_run"), "run-output parser is not implemented")
        parsed = experiment.parse_run("analysis interrupted", "terminationreason=cputime\ncputime=900.1s\n")
        self.assertEqual(parsed["verdict"], "")
        self.assertEqual(parsed["termination_reason"], "cputime")
        self.assertIsNone(parsed["wall_seconds"])

    def test_java_heap_exhaustion_is_counted_as_out_of_memory(self):
        parsed = experiment.parse_run("java.lang.OutOfMemoryError: Java heap space\n",
                                      "cputime=15.0s\nmemory=9999999B\n")
        self.assertEqual(experiment.classify("TRUE", parsed["verdict"], parsed["termination_reason"]),
                         "out_of_memory")

    def test_summary_counts_every_outcome_and_excludes_timeouts_from_solved_median(self):
        self.assertTrue(hasattr(experiment, "summarize"), "outcome summary is not implemented")
        records = [
            {"algorithm": "bmc", "category": "correct_safe", "cpu_seconds": 2.0},
            {"algorithm": "bmc", "category": "correct_bug", "cpu_seconds": 8.0},
            {"algorithm": "bmc", "category": "timeout", "cpu_seconds": 900.0},
            {"algorithm": "bmc", "category": "wrong_proof", "cpu_seconds": 1.0},
        ]
        summary = experiment.summarize(records)["bmc"]
        self.assertEqual(summary["total"], 4)
        self.assertEqual(summary["correct_safe"], 1)
        self.assertEqual(summary["correct_bug"], 1)
        self.assertEqual(summary["timeout"], 1)
        self.assertEqual(summary["wrong_proof"], 1)
        self.assertEqual(summary["median_solved_cpu_seconds"], 5.0)


if __name__ == "__main__":
    unittest.main()
