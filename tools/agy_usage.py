"""Local Antigravity CLI transcript metrics. Keep only usage, model names and timestamps."""
import json
import os
import shutil
import subprocess
import threading
import time
from datetime import datetime
from pathlib import Path


def read_session(path):
    rows = {}
    conv_id = path.parents[2].name if len(path.parents) > 2 else path.name
    with path.open("rb") as stream:
        for line in stream:
            if b'"PLANNER_RESPONSE"' not in line or b'"input_tokens"' not in line:
                continue
            try:
                event = json.loads(line)
                if event.get("type") != "PLANNER_RESPONSE":
                    continue
                ts = datetime.fromisoformat(event["created_at"].replace("Z", "+00:00")).timestamp()
                model = event.get("model") if isinstance(event.get("model"), str) else "Antigravity"
                i = int(event.get("input_tokens") or 0)
                o = int(event.get("output_tokens") or 0)
                cw = int(event.get("cache_creation_tokens") or event.get("cache_write_tokens") or 0)
                cached = int(event.get("cache_read_tokens") or 0)
                if i < 0 or o < 0 or cw < 0 or cached < 0 or (i == 0 and o == 0 and cw == 0 and cached == 0):
                    continue
                key = (conv_id, event.get("step_index", ts))
                rows[key] = (ts, model, i, o, cw, cached)
            except (ValueError, TypeError, KeyError, AttributeError, OverflowError):
                continue  # includes an incomplete last line while Antigravity appends
    return rows


_cache = {}


def collect():
    env_home = os.environ.get("ANTIGRAVITY_HOME")
    homes = [Path(env_home)] if env_home else [
        Path.home() / ".gemini/antigravity-cli",
        Path.home() / ".gemini/antigravity",
    ]
    files = {}
    cutoff = time.time() - 190 * 86400
    for home in homes:
        brain = home / "brain"
        if not brain.is_dir():
            continue
        for path in brain.glob("*/.system_generated/logs/transcript.jsonl"):
            try:
                st = path.stat()
                if st.st_mtime < cutoff:
                    continue
                stamp = (st.st_mtime_ns, st.st_size)
                if path not in _cache or _cache[path][0] != stamp:
                    _cache[path] = (stamp, read_session(path))
            except OSError:
                continue
            _, rows = _cache[path]
            if rows:
                files[path] = (max(r[0] for r in rows.values()), st.st_size, rows)
    for path in list(_cache):
        if not path.exists():
            del _cache[path]
    return files, dict(at=0, limits=[])


QUOTA_EVERY = 120
_quota = dict(plan=dict(at=0, limits=[]), tried=0)


def parse_quota(text, now):
    """`agy usage --json` -> the dashboard's limit rows (percent used, not remaining)."""
    limits = []
    for group in json.loads(text)["command"]["data"]["groups"]:
        gemini = group["name"].startswith("Gemini")
        for b in group["buckets"]:
            if b.get("remaining_fraction") is None:
                continue
            key = {"5h": "five_hour", "weekly": "seven_day"}.get(b.get("window"), b["name"])
            if not gemini:
                key = "other_" + key
            reset = b.get("reset_time")
            reset = int(datetime.fromisoformat(reset.replace("Z", "+00:00")).timestamp()) if reset else 0
            limits.append(dict(at=now, k=key, pct=100 * (1 - float(b["remaining_fraction"])), reset=reset))
    return dict(at=now, limits=limits)


def _fetch_quota():
    exe = shutil.which("agy") or str(Path.home() / ".local/bin/agy")
    try:
        r = subprocess.run([exe, "usage", "--json"], stdin=subprocess.DEVNULL, cwd=Path.home(),
                           capture_output=True, text=True, timeout=60)
        _quota["plan"] = parse_quota(r.stdout, time.time())
    except (OSError, ValueError, KeyError, TypeError, AttributeError, subprocess.SubprocessError):
        pass                                    # keep the last good reading; the page shows its age


def quota():
    """Last known account limits; refreshed in the background so the page never waits for the CLI."""
    if time.time() - _quota["tried"] > QUOTA_EVERY:
        _quota["tried"] = time.time()
        threading.Thread(target=_fetch_quota, daemon=True).start()
    return _quota["plan"]
