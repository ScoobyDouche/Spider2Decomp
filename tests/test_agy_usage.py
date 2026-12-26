import json
import os
import tempfile
import unittest
from pathlib import Path
from unittest.mock import patch

from tools import agy_usage


class AntigravityUsage(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        env = patch.dict(os.environ, ANTIGRAVITY_HOME=tmp.name)
        env.start()
        self.addCleanup(env.stop)
        self.path = Path(tmp.name) / "brain" / "conv-1" / ".system_generated" / "logs" / "transcript.jsonl"
        self.path.parent.mkdir(parents=True)

    def emit(self, second, step, model, inp, out, cached=0, cache_write=None):
        payload = {
            "type": "PLANNER_RESPONSE",
            "created_at": f"2026-12-20T10:00:0{second}Z",
            "step_index": step,
            "model": model,
            "input_tokens": inp,
            "output_tokens": out,
            "cache_read_tokens": cached,
        }
        if cache_write is not None:
            payload["cache_creation_tokens"] = cache_write
        with self.path.open("a") as f:
            print(json.dumps(payload), file=f)

    def test_reads_and_dedups_planner_responses(self):
        self.emit(0, 1, "gemini-helium-medium", 1200, 150, 0)
        self.emit(1, 1, "gemini-helium-medium", 1200, 150, 0)
        with self.path.open("a") as f:
            print(json.dumps({"type": "USER_INPUT", "created_at": "2026-12-20T10:00:02Z"}), file=f)
        self.emit(3, 4, "gemini-helium-medium", 300, 40, 1200)
        self.emit(4, 5, "claude-opus-4-6", 500, 80, 2000, cache_write=400)
        with self.path.open("a") as f:
            f.write('{"type":"PLANNER_RESPONSE"')
        files, plan = agy_usage.collect()
        self.assertEqual(plan["limits"], [])
        self.assertEqual([r[1:] for r in files[self.path][2].values()], [
            ("gemini-helium-medium", 1200, 150, 0, 0),
            ("gemini-helium-medium", 300, 40, 0, 1200),
            ("claude-opus-4-6", 500, 80, 400, 2000),
        ])

    def test_quota_is_percent_used(self):
        data = {"command": {"data": {"groups": [
            {"name": "Gemini Models", "buckets": [
                {"name": "Weekly", "window": "weekly", "remaining_fraction": 0.75, "reset_time": "2026-12-28T01:20:02Z"},
                {"name": "Five Hour", "window": "5h", "remaining_fraction": 1}]},
            {"name": "Claude and GPT models", "buckets": [
                {"name": "Weekly", "window": "weekly", "remaining_fraction": 0.5}]}]}}}
        plan = agy_usage.parse_quota(json.dumps(data), 5)
        self.assertEqual([(l["k"], l["pct"], l["reset"]) for l in plan["limits"]], [
            ("seven_day", 25, 1798420802), ("five_hour", 0, 0), ("other_seven_day", 50, 0)])
