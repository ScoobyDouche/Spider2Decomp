"""Local Codex rollout metrics. Keep only usage, model names and timestamps."""
import json
import os
import time
from datetime import datetime
from pathlib import Path


def read_session(path):
    rows, limits = {}, {}
    previous = (0, 0, 0)
    model = "Codex"
    with path.open("rb") as stream:
        for line in stream:
            if b'token_count' not in line and b'turn_context' not in line:
                continue
            try:
                event = json.loads(line)
                p = event["payload"]
                if event["type"] == "turn_context":
                    if isinstance(p.get("model"), str):
                        model = p["model"]
                    continue
                if event["type"] != "event_msg" or p.get("type") != "token_count":
                    continue
                ts = datetime.fromisoformat(event["timestamp"].replace("Z", "+00:00")).timestamp()
                rate = p.get("rate_limits") or {}
                if rate.get("limit_id") in (None, "codex"):
                    for key in ("primary", "secondary"):
                        win = rate.get(key) or {}
                        if win.get("used_percent") is None:
                            continue
                        minutes = int(win["window_minutes"])
                        label = {300: "five_hour", 10080: "seven_day"}.get(minutes, f"{minutes} min")
                        limits[key] = dict(at=ts, k=label, pct=float(win["used_percent"]),
                                           reset=int(win.get("resets_at") or 0))
                u = (p.get("info") or {}).get("total_token_usage")
                if not u:
                    continue
                # Repeated snapshots (including quota updates) add no tokens.
                current = (int(u["input_tokens"]), int(u["output_tokens"]), int(u.get("cached_input_tokens", 0)))
                if current == previous:
                    continue
                i, o, cached = (a - b for a, b in zip(current, previous))
                previous = current
                if i < 0 or o < 0 or cached < 0:
                    continue
                rows[ts, current] = (ts, model, max(0, i - cached), o, 0, cached)
            except (ValueError, TypeError, KeyError, AttributeError, OverflowError):
                continue  # includes an incomplete last line while Codex appends
    return rows, limits


_cache = {}


def collect():
    home = Path(os.environ.get("CODEX_HOME") or Path.home() / ".codex")
    files, limits = {}, {}
    cutoff = time.time() - 190 * 86400
    for folder in ("sessions", "archived_sessions"):
        for path in (home / folder).rglob("*.jsonl"):
            try:
                st = path.stat()
                if st.st_mtime < cutoff:
                    continue
                stamp = (st.st_mtime_ns, st.st_size)
                if path not in _cache or _cache[path][0] != stamp:
                    _cache[path] = (stamp, *read_session(path))
            except OSError:
                continue
            _, rows, windows = _cache[path]
            if rows:
                files[path] = (max(r[0] for r in rows.values()), st.st_size, rows)
            for key, win in windows.items():
                if key not in limits or win["at"] > limits[key]["at"]:
                    limits[key] = win
    for path in list(_cache):
        if not path.exists():
            del _cache[path]
    return files, dict(at=max((w["at"] for w in limits.values()), default=0),
                       limits=[limits[k] for k in ("primary", "secondary") if k in limits])
