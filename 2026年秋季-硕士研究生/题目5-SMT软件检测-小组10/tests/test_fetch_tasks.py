"""Verify that selected task files are fetched safely and hashed correctly."""

import hashlib
import importlib.util
from pathlib import Path
import tempfile
import unittest


MODULE_PATH = Path(__file__).resolve().parents[1] / "scripts" / "fetch_tasks.py"
if MODULE_PATH.exists():
    spec = importlib.util.spec_from_file_location("fetch_tasks", MODULE_PATH)
    fetch_tasks = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(fetch_tasks)
else:
    fetch_tasks = None


class FetchTasksTests(unittest.TestCase):
    def setUp(self):
        self.assertIsNotNone(fetch_tasks, "task downloader is not implemented yet")

    def test_fetches_expected_bytes_and_calculates_digest(self):
        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            source = root / "source" / "group"
            source.mkdir(parents=True)
            content = b"int main(void) { return 0; }\n"
            (source / "sample.c").write_bytes(content)
            result = fetch_tasks.fetch_one((root / "source").as_uri(), "group/sample.c", root / "dest")
            self.assertEqual((root / "dest" / "group" / "sample.c").read_bytes(), content)
            self.assertEqual(result["sha256"], hashlib.sha256(content).hexdigest())
            self.assertEqual(result["size"], len(content))

    def test_rejects_paths_outside_task_directory(self):
        with tempfile.TemporaryDirectory() as directory:
            with self.assertRaises(ValueError):
                fetch_tasks.fetch_one(Path(directory).as_uri(), "../escape.c", Path(directory) / "dest")


if __name__ == "__main__":
    unittest.main()
