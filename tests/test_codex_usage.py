import json
import os
import tempfile
import unittest
from pathlib import Path
from unittest.mock import patch

from tools import codex_usage


class CodexUsage(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        env = patch.dict(os.environ, CODEX_HOME=tmp.name)
        env.start()
        self.addCleanup(env.stop)
        self.path = Path(tmp.name) / "sessions" / "rollout.jsonl"
        self.path.parent.mkdir()

    def emit(self, second, total, **windows):
        payload = {"type": "token_count", "rate_limits": windows}
        if total:
            payload["info"] = {"total_token_usage": dict(zip(
                ("input_tokens", "cached_input_tokens", "output_tokens"), total))}
        with self.path.open("a") as f:
            print(json.dumps({"timestamp": f"2026-12-20T10:00:0{second}Z",
                              "type": "event_msg", "payload": payload}), file=f)

    def test_incremental_usage_and_repeated_snapshot(self):
        self.emit(0, (100, 60, 8))
        self.emit(1, (100, 60, 8))
        files, _ = codex_usage.collect()
        self.assertEqual(len(files[self.path][2]), 1)
        self.emit(2, (140, 70, 10))
        with self.path.open("a") as f:
            f.write('{"type":"token_count"')
        files, _ = codex_usage.collect()
        self.assertEqual([r[2:] for r in files[self.path][2].values()],
                         [(40, 8, 0, 60), (30, 2, 0, 10)])

    def test_quota_only_and_partial_updates(self):
        self.emit(0, None, primary=dict(window_minutes=300, used_percent=15),
                  secondary=dict(window_minutes=10080, used_percent=5, resets_at=1234))
        self.emit(1, None, primary=dict(window_minutes=300, used_percent=0))
        self.emit(2, None, limit_id="other", primary=dict(window_minutes=300, used_percent=99))
        files, plan = codex_usage.collect()
        self.assertFalse(files)
        self.assertEqual([(r["k"], r["pct"], r["reset"]) for r in plan["limits"]],
                         [("five_hour", 0, 0), ("seven_day", 5, 1234)])
