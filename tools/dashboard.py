#!/usr/bin/env python3
"""
Live decomp dashboard in the browser: progress, a map of every game function
by status, survey distance histograms, CPU/memory, running jobs, log tails,
the newest placed C++ and Ghidra's latest output. Standard library only.

    .venv/bin/python3 tools/dashboard.py [PORT]     # default 8765
    then open http://localhost:8765

Read-only: it never writes to the repo. State is gathered in a background
thread every few seconds; the page polls /api/state.
"""
import calendar, glob, hashlib, json, os, re, subprocess, sys, threading, time
from http.server import BaseHTTPRequestHandler, ThreadingHTTPServer
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import progress as P
import agy_usage
import codex_usage

GAME_END = 0x576CB0
inc_re = re.compile(r'^INCLUDE_ASM\("[^"]+", func_([0-9A-F]{8})\);', re.M)
bar_re = re.compile(r"(\d+)/(\d+)")
STATE = {}
LOCK = threading.Lock()


def sh(*cmd):
    try:
        return subprocess.run(cmd, cwd=ROOT, capture_output=True, text=True, timeout=20).stdout
    except Exception:
        return ""


# ---- static: every game function's address and size (from the split asm) ----
def load_funcs():
    out = []
    for f in glob.glob(str(ROOT / "asm/nonmatchings/*/*/func_*.s")):
        a = int(f[-10:-2], 16)
        if a >= GAME_END:
            continue
        with open(f) as fh:
            m = re.match(r"nonmatching \w+, 0x([0-9A-Fa-f]+)", fh.readline())
        out.append((a, int(m.group(1), 16) if m else 4))
    out.sort()
    return out


FUNCS = load_funcs()

# ---- cached by mtime ----
_cache = {}


def cached(path, fn):
    try:
        mt = os.path.getmtime(path)
    except OSError:
        return None
    c = _cache.get(path)
    if not c or c[0] != mt:
        c = (mt, fn(path))
        _cache[path] = c
    return c[1]


def survey_best(path):
    best = {}
    for e in json.load(open(path)):
        if e.get("status") == "dist":
            a = int(e["name"][5:], 16)
            if a not in best or e["dist"] < best[a]:
                best[a] = e["dist"]
    return best


def ghidra_dump(path):
    t = open(path, errors="replace").read()
    blocks = re.findall(r"=== SM2DECOMP (func_\w+)\n(.*?)(?==== END)", t, re.S)
    bad = re.compile(r"\b(in_\w+|unaff_\w+|extraout_\w+|CONCAT\d+|SUB\d+|ZEXT\d+|SEXT\d+|halt_baddata)\b")
    return {"file": os.path.basename(path), "n": len(blocks),
            "clean": sum(1 for _, b in blocks if not bad.search(b)),
            "float": sum("float" in b for _, b in blocks),
            "vcall": sum("(**(code **)" in b for _, b in blocks),
            "last_name": blocks[-1][0] if blocks else "", "last": blocks[-1][1].strip()[:2500] if blocks else ""}


def rom_ok(path):
    want = (ROOT / "SLUS_207.76.rom.sha1").read_text().split()[0]
    got = sh("sha1sum", str(path)).split()
    return bool(got) and got[0] == want


# ---- dynamic ----
_cpu_prev = None


def cpu():
    global _cpu_prev
    rows = [l.split() for l in open("/proc/stat") if re.match(r"cpu\d", l)]
    cur = [(sum(map(int, r[1:])), int(r[4]) + int(r[5])) for r in rows]
    prev, _cpu_prev = _cpu_prev, cur
    if not prev:
        return [0] * len(cur)
    return [round(100 * (1 - (i1 - i0) / max(1, t1 - t0))) for (t0, i0), (t1, i1) in zip(prev, cur)]


def mem():
    m = dict((l.split(":")[0], int(l.split()[1])) for l in open("/proc/meminfo"))
    return round(100 * (1 - m["MemAvailable"] / m["MemTotal"])), round(m["MemTotal"] / 1048576, 1)


# hwmon sensors shown on the page: (chip name, input file, label, warm, hot) for temps;
# fans are every non-zero fanN_input of the board chip and the GPU
SENSORS = [
    ("k10temp", "temp1_input", "CPU", 75, 90),
    ("k10temp", "temp3_input", "CPU die", 75, 90),
    ("amdgpu", "temp1_input", "GPU", 70, 85),
    ("amdgpu", "temp2_input", "GPU hotspot", 80, 95),
    ("amdgpu", "temp3_input", "GPU mem", 80, 95),
    ("nvme", "temp1_input", "SSD", 55, 65),
    ("nct6798", "temp2_input", "Board CPU", 70, 85),
    ("nct6798", "temp1_input", "Case", 40, 50),
    ("jc42", "temp1_input", "RAM", 60, 75),
]
FAN_NAMES = {("nct6798", "fan1_input"): "CPU fan", ("nct6798", "fan2_input"): "Fan 2",
             ("nct6798", "fan5_input"): "Fan 5", ("amdgpu", "fan1_input"): "GPU fan"}


def sensors():
    """[{label, value, unit, level 0-2}] from /sys/class/hwmon (temps in C, fans in RPM)."""
    chips = {}
    for h in sorted(glob.glob("/sys/class/hwmon/hwmon*")):
        try:
            chips.setdefault(open(h + "/name").read().strip(), []).append(h)
        except OSError:
            pass
    out, seen = [], set()
    for chip, f, label, warm, hot in SENSORS:
        for k, h in enumerate(chips.get(chip, [])):
            try:
                v = int(open(f"{h}/{f}").read()) / 1000
            except (OSError, ValueError):
                continue
            if v <= 0:
                continue
            lab = label if len(chips[chip]) == 1 else f"{label} {k + 1}"
            if lab in seen:
                continue
            seen.add(lab)
            out.append({"label": lab, "value": round(v), "unit": "°C", "level": 2 if v >= hot else 1 if v >= warm else 0})
    for chip in ("nct6798", "amdgpu"):
        for h in chips.get(chip, []):
            for fp in sorted(glob.glob(h + "/fan*_input"), key=lambda s: int(re.search(r"fan(\d+)", s).group(1))):
                try:
                    rpm = int(open(fp).read())
                except (OSError, ValueError):
                    continue
                key = (chip, os.path.basename(fp))
                if rpm <= 0 and key != ("amdgpu", "fan1_input"):
                    continue
                out.append({"label": FAN_NAMES.get(key, f"{chip} {key[1][:-6]}"), "value": rpm, "unit": "rpm", "level": 0})
    return out


def now_doing():
    try:
        p = ROOT / "build/now.txt"
        return {"text": p.read_text().strip()[:300], "age": int(time.time() - p.stat().st_mtime)}
    except OSError:
        return None


def jobs():
    out, args = [], {}
    for l in sh("ps", "-eo", "pid,etimes,pcpu,args", "--sort=-pcpu").splitlines()[1:]:
        p = l.split(None, 3)
        if len(p) < 4:
            continue
        a = p[3]
        m = re.search(r"tools/([\w/]+\.(?:py|sh))|(analyzeHeadless)|\b(ninja)\b|build/(?:place_scripts/)?(\w+\.(?:sh|py))|\b(cc1plus)\b", a)
        if not m or "dashboard.py" in a or a.startswith("/bin/bash -c source"):
            continue
        name = next(g for g in m.groups() if g)
        stopped = False
        try:
            stopped = open(f"/proc/{p[0]}/stat").read().split(") ")[1][0] == "T"
        except OSError:
            pass
        try:
            env = open(f"/proc/{p[0]}/environ", "rb").read().split(b"\0")
            kn = " ".join(e.decode()[5:] for e in env if e.startswith(b"SM2X_"))
            if kn:
                name += f" [{kn}]"
        except OSError:
            pass
        out.append((name, int(p[1]), float(p[2]), stopped))
        if name in ("repair_run.sh", "repair.py"):
            args[name] = a
    agg = {}
    for n, et, c, st in out:
        a = agg.setdefault(n, {"name": n, "procs": 0, "cpu": 0.0, "secs": 0, "stopped": True})
        a["procs"] += 1; a["cpu"] += c; a["secs"] = max(a["secs"], et); a["stopped"] &= st
    for a in agg.values():
        a["cpu"] /= os.cpu_count() or 1   # share of the whole machine, not ps's per-core sum
        if a["name"] == "repair_run.sh":   # build/place_scripts/repair_run.sh FUNC...: logs in build/rlog
            fs = re.findall(r"func_[0-9A-F]{8}", args.get("repair_run.sh", ""))
            cur = re.findall(r"func_[0-9A-F]{8}", args.get("repair.py", ""))
            a["done"], a["total"] = sum(1 for f in fs if f not in cur and (ROOT / f"build/rlog/{f}.log").exists()), len(fs)
            a["name"] = "repair (hand-fixed drafts)"
            rate = a["done"] / max(a["secs"], 1)
            a["eta"] = int((a["total"] - a["done"]) / rate) if rate > 0 else None
        if a["name"] == "audit_nm.py":    # re-check of placed bodies: log lines vs build/audit/total.txt
            try:
                total, start = map(int, (ROOT / "build/audit/total.txt").read_text().split())
                done = sum(1 for _ in open(ROOT / "build/audit/log.txt"))
                a["done"], a["total"] = done, total
                rate = (done - start) / max(a["secs"], 1)
                a["eta"] = int((total - done) / rate) if rate > 0 else None
            except (OSError, ValueError):
                pass
    if "repair_run.sh" in args:              # its repair.py child is the same job
        agg.pop("repair.py", None)
    return sorted(agg.values(), key=lambda x: -x["cpu"])


def log_tail(p):
    """(last lines, [done, total] from the newest progress count or None)"""
    with open(p, "rb") as f:
        f.seek(max(0, os.path.getsize(p) - 16384))
        t = f.read().decode(errors="replace")
    lines = [l.split("\r")[-1] for l in t.split("\n")]
    prog = None
    last = t.replace("\n", "\r").split("\r")
    for pat in (r"\]\s*(\d+)/(\d+)", r"(\d+)/(\d+)"):
        for seg in reversed(last):
            m = re.search(pat, seg)
            if m and int(m.group(2)) > 1:
                prog = [int(m.group(1)), int(m.group(2))]
                break
        if prog:
            break
    return [l[:160] for l in lines if l.strip()][-14:], prog


def tracked():
    """Jobs started with tools/job.sh (build/jobs/NAME.json): running ones, then
    ones that finished in the last 12 hours."""
    out = []
    for p in glob.glob(str(ROOT / "build/jobs/*.json")):
        try:
            j = json.load(open(p))
        except (OSError, ValueError):
            continue
        state = sh("systemctl", "--user", "is-active", j.get("unit", "")).strip() or "unknown"
        running = state in ("active", "activating", "reloading")
        if not running and "end" not in j and state != "failed":
            state = "ended"     # unit gone without the wrapper writing an end (killed hard)
        end = j.get("end")
        if not running and time.time() - (end or os.path.getmtime(p)) > 12 * 3600:
            continue
        lp = ROOT / j.get("log", f"build/jobs/{j['name']}.log")
        tail, prog = log_tail(lp) if lp.exists() else ([], None)
        out.append({"name": j["name"], "desc": j.get("desc", ""), "running": running, "state": state,
                    "rc": j.get("rc"), "secs": int((end or time.time()) - j.get("start", time.time())),
                    "ago": int(time.time() - end) if end else None, "tail": tail[-12:], "prog": prog})
    out.sort(key=lambda x: (not x["running"], x["ago"] or 0))
    return out


def logs():
    files = [p for p in glob.glob(str(ROOT / "build/*.log")) + glob.glob(str(ROOT / "build/rlog/*.log"))
             if time.time() - os.path.getmtime(p) < 6 * 3600]
    files.sort(key=os.path.getmtime, reverse=True)
    out = []
    for p in files[:4]:
        with open(p, "rb") as f:
            f.seek(max(0, os.path.getsize(p) - 16384))
            t = f.read().decode(errors="replace")
        lines = [l.split("\r")[-1] for l in t.split("\n")]
        prog = None
        last = t.replace("\n", "\r").split("\r")
        for pat in (r"\]\s*(\d+)/(\d+)", r"(\d+)/(\d+)"):   # a progress bar's count before any N/M in text
            for seg in reversed(last):
                m = re.search(pat, seg)
                if m and int(m.group(2)) > 1:
                    prog = [int(m.group(1)), int(m.group(2))]
                    break
            if prog:
                break
        out.append({"name": os.path.basename(p), "age": round(time.time() - os.path.getmtime(p)),
                    "tail": [l[:160] for l in lines if l.strip()][-14:], "prog": prog})
    return out


def counts():
    """(addresses still INCLUDE_ASM, addresses with an equivalent NON_MATCHING body)"""
    left, eq = set(), set()
    for f in (ROOT / "src").rglob("*.cpp"):
        t = f.read_text(errors="replace")
        left |= {int(a, 16) for a in inc_re.findall(t)}
        eq.update(P.equivalent_addresses(t))
    return left, eq


def newest_code():
    d = sh("git", "diff", "HEAD", "-U0", "--", "src")
    src = "working tree"
    if not d.strip():
        h = sh("git", "log", "-1", "--format=%h", "--", "src").strip()
        d = sh("git", "show", h, "-U0", "--format=", "--", "src")
        src = "commit " + h
    added = [l[1:] for l in d.splitlines() if l.startswith("+") and not l.startswith("+++")]
    body = "\n".join(added)
    fns = re.findall(r'^extern "C"[^\n;]*\b(func_[0-9A-F]{8})(?:__def)?\([^;]*?\{', body, re.M)
    # show the last function defined in the added text
    m = list(re.finditer(r'^extern "C"[^\n;]*\bfunc_[0-9A-F]{8}(?:__def)?\([^;]*?\{.*?^\}', body, re.M | re.S))
    return {"src": src, "names": fns[-12:], "code": (m[-1].group(0) if m else body[-2500:])[:3000]}


def placed(diff):
    """(exact, equivalent) functions a diff of src/ places: INCLUDE_ASM lines
    removed, and NON_MATCHING blocks added (they keep INCLUDE_ASM in #else)."""
    ls = diff.splitlines()
    exact = sum(l.startswith("-INCLUDE_ASM(") for l in ls) - sum(l.startswith("+INCLUDE_ASM(") for l in ls)
    eq = sum(l.startswith("+#ifdef NON_MATCHING") for l in ls) - sum(l.startswith("-#ifdef NON_MATCHING") for l in ls)
    return exact, eq


def uncommitted():
    """Functions placed in the working tree but not committed yet (exact + equivalent)."""
    return sum(placed(sh("git", "diff", "HEAD", "-U0", "--", "src")))


GAIN_CACHE = {}   # commit hash -> functions it placed (INCLUDE_ASM lines removed - added under src/)


def commit_gain(h):
    if h not in GAIN_CACHE:
        GAIN_CACHE[h] = placed(sh("git", "show", h, "-U0", "--format=", "--", "src"))
    return GAIN_CACHE[h]


def commits():
    """Commits of the last 36 h; gain is counted from the diff, not the message."""
    out = []
    for l in sh("git", "log", "--since=36 hours ago", "--format=%ct|%h|%s").splitlines():
        t, h, s = l.split("|", 2)
        g, eq = commit_gain(h)
        out.append({"t": int(t), "h": h, "s": s[:110], "gain": g, "eq": eq})
    return out[::-1]


HIST, CPUHIST = [], []
USAGE_FILES = {}   # path -> (mtime, size, {msg_id: (ts, model, in, out, cw, cr)})
USAGE_AT = [0, None]


def token_usage():
    """Claude Code token use per local day (7 days), week (8, from Monday)
    and month (6, from the 1st), plus this week/month totals, from the
    transcripts in ~/.claude/projects (every assistant message carries usage).
    Streamed messages repeat their id, so keep one record per id."""
    if time.time() - USAGE_AT[0] < 60 and USAGE_AT[1]:
        return USAGE_AT[1]
    base = Path.home() / ".claude/projects"
    cutoff = time.time() - 190 * 86400
    seen = set()
    for f in base.rglob("*.jsonl"):
        try:
            st = f.stat()
        except OSError:
            continue
        if st.st_mtime < cutoff:
            continue
        seen.add(f)
        old = USAGE_FILES.get(f)
        if old and old[0] == st.st_mtime and old[1] == st.st_size:
            continue
        recs = {}
        try:
            with open(f, errors="replace") as fh:
                for line in fh:
                    if '"usage"' not in line:
                        continue
                    try:
                        d = json.loads(line)
                    except ValueError:
                        continue
                    m = d.get("message") or {}
                    u = m.get("usage")
                    if d.get("type") != "assistant" or not u or not d.get("timestamp"):
                        continue
                    ts = calendar.timegm(time.strptime(d["timestamp"][:19], "%Y-%m-%dT%H:%M:%S"))
                    recs[m.get("id") or d.get("uuid")] = (ts, m.get("model") or "?", u.get("input_tokens") or 0,
                        u.get("output_tokens") or 0, u.get("cache_creation_input_tokens") or 0,
                        u.get("cache_read_input_tokens") or 0)
        except OSError:
            continue
        USAGE_FILES[f] = (st.st_mtime, st.st_size, recs)
    for f in list(USAGE_FILES):
        if f not in seen:
            del USAGE_FILES[f]
    USAGE_AT[:] = [time.time(), summarize_usage(USAGE_FILES)]
    return USAGE_AT[1]


def summarize_usage(files):
    today = time.mktime(time.localtime()[:3] + (0, 0, 0, 0, 0, -1))
    days = [{"day": time.strftime("%a %d", time.localtime(today - i * 86400)), "in": 0, "out": 0, "cw": 0, "cr": 0}
            for i in range(6, -1, -1)]
    models = {}
    uniq = {}
    for _, _, recs in files.values():
        uniq.update(recs)
    for ts, model, i, o, cw, cr in uniq.values():
        k = 6 - int((today + 86400 - 1e-6 - ts) // 86400) if ts < today + 86400 else 6
        if 0 <= k <= 6:
            d = days[k]
            d["in"] += i; d["out"] += o; d["cw"] += cw; d["cr"] += cr
            mm = models.setdefault(model, [0, 0])
            mm[0] += i + o + cw; mm[1] += o
    def total(rs):
        t = {"in": 0, "out": 0, "cw": 0, "cr": 0}
        for _, _, i, o, cw, cr in rs:
            t["in"] += i; t["out"] += o; t["cw"] += cw; t["cr"] += cr
        return t
    cut5 = time.time() - 5 * 3600
    win5 = total(r for r in uniq.values() if r[0] >= cut5)
    lt = time.localtime()
    week0 = today - lt.tm_wday * 86400                       # local Monday 00:00
    month0 = time.mktime((lt.tm_year, lt.tm_mon, 1, 0, 0, 0, 0, 0, -1))
    week = total(r for r in uniq.values() if r[0] >= week0)
    month = total(r for r in uniq.values() if r[0] >= month0)

    def bucket(starts, labels):
        out = [dict(total([]), day=l) for l in labels]
        for r in uniq.values():
            for k in range(len(starts) - 1, -1, -1):
                if r[0] >= starts[k]:
                    o = out[k]; o["in"] += r[2]; o["out"] += r[3]; o["cw"] += r[4]; o["cr"] += r[5]
                    break
        return out
    wst = [week0 - i * 7 * 86400 for i in range(7, -1, -1)]
    weeks = bucket(wst, [time.strftime("%b %d", time.localtime(t)) for t in wst])
    mst = []
    for i in range(5, -1, -1):
        y, m = lt.tm_year, lt.tm_mon - i
        while m < 1:
            y, m = y - 1, m + 12
        mst.append(time.mktime((y, m, 1, 0, 0, 0, 0, 0, -1)))
    months = bucket(mst, [time.strftime("%b", time.localtime(t)) for t in mst])
    since = min((r[0] for r in uniq.values()), default=time.time())
    live = max(files, key=lambda f: files[f][0], default=None)
    sess = total(files[live][2].values()) if live else total([])
    return {"days": days, "weeks": weeks, "months": months,
            "models": sorted(models.items(), key=lambda x: -x[1][0]),
            "win5": win5, "sess": sess, "week": week, "month": month,
            "since": time.strftime("%b %d", time.localtime(since))}


def plan_usage():
    """The plan's own limits (what /usage shows), as Claude Code's status line
    last saw them: ~/.claude/statusline-usage.sh saves rate_limits here."""
    try:
        d = json.loads((Path.home() / ".claude/state/plan-usage.json").read_text())
    except (OSError, ValueError):
        return None
    lim = []
    for k, v in (d.get("rate_limits") or {}).items():
        if isinstance(v, dict) and v.get("used_percentage") is not None:
            lim.append({"k": k, "pct": float(v["used_percentage"]), "reset": v.get("resets_at")})
    order = {"five_hour": 0, "seven_day": 1}
    lim.sort(key=lambda x: (order.get(x["k"], 2), x["k"]))
    return {"at": d.get("saved_at"), "limits": lim}


def converter_why(path):
    """Why Ghidra's output doesn't become a candidate (build/g2c_why.py)."""
    res = json.loads(Path(path).read_text())
    c = {}
    for _, kind, why, _ in res:
        if kind == "ok":
            k = "converts + compiles"
        elif kind == "convert":
            k = "skip: " + re.sub(r"_?(0x[0-9a-f]+|\d+)", "", why.replace("skip ", ""))[:28]
        else:
            k = "gcc: " + re.sub(r"`[^']*'|\d+", "X", why)[:28]
        c[k] = c.get(k, 0) + 1
    return {"n": len(res), "top": sorted(c.items(), key=lambda x: -x[1])[:9]}


def gather():
    while True:
        try:
            left, eq = counts()
            codex_files, codex_plan = codex_usage.collect()
            agy_files, agy_plan = agy_usage.collect()[0], agy_usage.quota()
            m2c = cached(str(ROOT / "build/survey.json"), survey_best) or {}
            gh = cached(str(ROOT / "build/ghidra_survey.json"), survey_best) or {}
            status = []
            for a, size in FUNCS:
                if a not in left:
                    s = 0
                elif a in eq:
                    s = 6
                else:
                    d = min(m2c.get(a, 1e9), gh.get(a, 1e9))
                    s = 1 if d <= 4 else 2 if d <= 12 else 3 if d <= 30 else 4 if d < 1e9 else 5
                status.append(s)
            done, total = P.counts()   # same count as tools/progress.py

            def hist(best):
                b = [0] * 7
                for a, d in best.items():
                    if a in left and a not in eq and a < GAME_END:
                        b[0 if d <= 2 else 1 if d <= 4 else 2 if d <= 8 else 3 if d <= 12 else 4 if d <= 30 else 5 if d <= 100 else 6] += 1
                return b
            dumps = sorted(glob.glob(str(ROOT / "build/ghidra_decomp*.txt")), key=os.path.getmtime)
            c = cpu()
            mp, mt = mem()
            now = time.time()
            HIST.append([now, done]); del HIST[:-2000]
            CPUHIST.append([now, sum(c) / max(1, len(c)), mp]); del CPUHIST[:-600]
            rom = ROOT / "build/SLUS_207.76.rom"
            st = {
                "ui": UI_VERSION, "time": now, "done": done, "total": total, "equiv": P.equiv_count(),
                "map": "".join(map(str, status)), "sizes": [s for _, s in FUNCS], "addrs": [a for a, _ in FUNCS],
                "hist_m2c": hist(m2c), "hist_ghidra": hist(gh),
                "near": sum(1 for s in status if s == 1),
                "cpu": c, "mem": mp, "memtotal": mt, "sensors": sensors(), "cpuhist": CPUHIST[-300:], "hist": HIST[-500:],
                "jobs": jobs(), "tracked": tracked(), "now": now_doing(), "codex": {"usage": summarize_usage(codex_files), "plan": codex_plan}, "agy": {"usage": summarize_usage(agy_files), "plan": agy_plan}, "usage": token_usage(), "plan": plan_usage(), "logs": logs(), "code": newest_code(), "commits": commits(), "uncommitted": uncommitted(),
                "ghidra": cached(dumps[-1], ghidra_dump) if dumps else None,
                "conv": cached(str(ROOT / "build/g2c_why.json"), converter_why) if (ROOT / "build/g2c_why.json").exists() else None,
                "rom": cached(str(rom), rom_ok) if rom.exists() else None,
                "rom_age": round(now - os.path.getmtime(rom)) if rom.exists() else None,
            }
            with LOCK:
                STATE.clear(); STATE.update(st)
        except Exception as e:  # keep the dashboard alive whatever a source does
            with LOCK:
                STATE["error"] = repr(e)
        time.sleep(3)


PAGE = r"""<!doctype html><html><head><meta charset="utf-8"><title>SM2 decomp</title>
<style>
:root{--bg:#0e1117;--panel:#161b22;--line:#262c36;--fg:#d6dde6;--dim:#7d8590;--acc:#3fb950;--y:#d29922;--o:#db6d28;--r:#a1403a;--g:#2a313c;--b:#58a6ff}
*{box-sizing:border-box}html,body{height:100%}body{margin:0;background:var(--bg);color:var(--fg);font:12px/1.35 ui-sans-serif,system-ui,sans-serif;display:flex;flex-direction:column;overflow:hidden}
header{display:flex;flex-wrap:wrap;align-items:center;gap:4px 18px;padding:6px 14px;border-bottom:1px solid var(--line);flex:none}
h1{font-size:14px;margin:0;font-weight:600;white-space:nowrap}.big{font-size:24px;font-weight:700;font-variant-numeric:tabular-nums}
.dim{color:var(--dim)}.grid{flex:1;min-height:0;display:grid;grid-template-columns:repeat(12,minmax(0,1fr));grid-template-rows:auto auto minmax(0,1fr);gap:8px;padding:8px 14px}
.p{background:var(--panel);border:1px solid var(--line);border-radius:6px;padding:8px;min-width:0;min-height:0;display:flex;flex-direction:column;overflow:hidden}
.p h2{font-size:11px;text-transform:uppercase;letter-spacing:.05em;color:var(--dim);margin:0 0 5px;font-weight:600;flex:none;white-space:nowrap;overflow:hidden;text-overflow:ellipsis}
.sc{flex:1;min-height:0;overflow:auto}
canvas{width:100%;display:block;flex:none}pre{margin:0;font:11px/1.4 ui-monospace,Menlo,monospace;white-space:pre-wrap}
.bar{height:8px;background:var(--g);border-radius:4px;overflow:hidden}.bar>i{display:block;height:100%;background:var(--acc)}
table{width:100%;border-collapse:collapse}td{padding:2px 4px;border-bottom:1px solid var(--line);font-variant-numeric:tabular-nums;vertical-align:top}
.leg{flex:none}.leg span{display:inline-flex;align-items:center;gap:4px;margin-right:9px;color:var(--dim);font-size:11px}.leg i{width:9px;height:9px;border-radius:2px;display:inline-block}
.ok{color:var(--acc)}.bad{color:#f85149}.tag{font-size:10px;padding:1px 6px;border-radius:9px;background:var(--g);color:var(--dim);text-transform:none;letter-spacing:0}
#tip{position:fixed;pointer-events:none;background:#000c;padding:4px 8px;border-radius:4px;font:12px ui-monospace,monospace;display:none}
*{scrollbar-width:thin;scrollbar-color:#30363d transparent}
.p{container-type:inline-size}
@container (max-width:340px){.tokg{grid-template-columns:1fr 1fr!important}.tokg .o{display:none}}
::-webkit-scrollbar{width:6px;height:6px}::-webkit-scrollbar-thumb{background:#30363d;border-radius:3px}
#rom,#clock{white-space:nowrap}
/* half a 1080p monitor: header wraps to two lines, 6-column grid, bottom four panels as 2x2 */
@media (max-width:1200px){
 header{flex-wrap:wrap;gap:4px 14px;padding:6px 12px}
 #rom{order:1}#clock{order:2}#now{order:3;flex:1 1 200px}
 .tokg{grid-template-columns:1fr 1fr!important}.tokg .o{display:none}
 body{overflow:auto}
 .grid{grid-template-columns:repeat(6,minmax(0,1fr));grid-template-rows:auto;grid-auto-rows:auto;padding:8px 12px;flex:none}
 .grid>.p:nth-child(n+6){height:320px}
 .grid>.p:nth-child(1){grid-column:span 6!important}
 .grid>.p:nth-child(4){grid-column:span 2!important}
 .grid>.p:nth-child(5){grid-column:span 4!important}
 .grid>.p:nth-child(2),.grid>.p:nth-child(3),.grid>.p:nth-child(n+6){grid-column:span 3!important}
}
.quota{display:grid;grid-template-columns:95px minmax(36px,1fr) 38px auto;align-items:center;gap:6px;margin:2px 0}
.quota b{text-align:right}.quota .reset{font-size:11px;color:var(--dim)}
@container (max-width:390px){.quota{grid-template-columns:95px 1fr 38px;row-gap:0}.quota .reset{grid-column:1/-1}}
.tb{cursor:pointer;margin-left:4px;user-select:none}
</style></head><body>
<header><h1>Spider-Man 2 PS2 decomp</h1><div style="white-space:nowrap"><span class="big" id="pct">–</span> <span class="dim">exact</span> &nbsp;<span class="big" id="vpct" style="color:var(--b)"></span> <span class="dim" id="vlbl"></span> <span class="dim" id="cnt"></span></div>
<div style="flex:1;min-width:380px"><div class="bar" style="height:10px;display:flex"><i id="pbar" style="width:0"></i><i id="vbar" style="width:0;background:var(--b)"></i></div><div class="dim" id="goal" style="margin-top:3px"></div></div>
<div id="now" style="color:var(--b);flex:1;min-width:260px;overflow:hidden;text-overflow:ellipsis;white-space:nowrap"></div><div id="rom" class="dim"></div><div id="clock" class="dim"></div></header>
<div class="grid">
 <div class="p" style="grid-column:span 12"><h2>Every game function, by address (cell area ∝ size)</h2>
  <canvas id="map" data-h="84" style="height:84px;"></canvas>
  <div class="leg" style="margin-top:5px"><span><i style="background:var(--acc)"></i>in C++ (exact)</span><span><i style="background:#58a6ff"></i>equivalent (port)</span><span><i style="background:var(--y)"></i>near miss ≤4</span><span><i style="background:var(--o)"></i>5–12</span><span><i style="background:var(--r)"></i>13–30</span><span><i style="background:#3b4350"></i>surveyed, far</span><span><i style="background:#20252d"></i>no candidate</span></div></div>
 <div class="p" style="grid-column:span 3"><h2>Draft distance, functions with no C++ yet</h2><canvas id="hist" data-h="120" style="height:120px;"></canvas>
  <div class="leg"><span><i style="background:var(--b)"></i>m2c</span><span><i style="background:#bc8cff"></i>Ghidra</span></div></div>
 <div class="p" style="grid-column:span 3"><h2>Placed, last 36 h</h2><canvas id="gains" data-h="136" style="height:136px;"></canvas></div>
 <div class="p" style="grid-column:span 2"><h2>CPU / memory</h2><canvas id="cpu" data-h="62" style="height:62px;"></canvas><canvas id="cpuh" data-h="50" style="height:50px;margin-top:4px"></canvas><div class="dim" id="memt"></div><div id="sens" style="margin-top:6px;display:flex;flex-wrap:wrap;gap:4px"></div></div>
 <div class="p" style="grid-column:span 4"><h2><select aria-label="Token provider" id="provider" style="background:var(--bg);color:inherit;font:inherit"><option value="All">All</option><option value="Codex">Codex (Astra)</option><option value="Claude">Claude</option><option value="Antigravity">Antigravity (Neon)</option></select> tokens <span class="tag tb" data-k="days">days</span><span class="tag tb" data-k="weeks">weeks</span><span class="tag tb" data-k="months">months</span></h2>
  <div id="plan" style="flex:none;margin-bottom:8px"></div>
  <div class="tokg" style="display:grid;grid-template-columns:3fr 2fr;gap:8px"><canvas id="tok" data-h="96" style="height:96px;"></canvas><div class="sc"><table id="toksum"></table><table id="tokmod" style="margin-top:4px"></table></div></div>
  <div class="leg"><span id="tokleg" style="display:contents"></span><span class="dim">excludes cache reads</span></div></div>
 <div class="p" style="grid-column:span 3"><h2>Jobs <span class="dim" style="text-transform:none;letter-spacing:0">(scroll; click a job for more of its log)</span></h2><div id="tracked" style="margin-bottom:8px;max-height:460px;overflow-y:auto;padding-right:4px"></div><h2>Processes</h2><table id="jobs" style="flex:none;margin-bottom:6px"></table><h2>Logs</h2><div id="logs" class="sc"></div></div>
 <div class="p" style="grid-column:span 3"><h2>Recent commits</h2><div class="sc"><table id="commits"></table></div></div>
 <div class="p" style="grid-column:span 3"><h2>Newest C++ <span class="tag" id="codesrc"></span></h2><div class="dim" id="codenames" style="margin-bottom:4px;flex:none;white-space:nowrap;overflow:hidden;text-overflow:ellipsis"></div><pre id="code" class="sc"></pre></div>
 <div class="p" style="grid-column:span 3"><h2>Ghidra <span class="tag" id="gfile"></span></h2><div id="gstats" class="dim" style="margin-bottom:4px;flex:none"></div><table id="conv" style="flex:none;margin-bottom:4px"></table><pre id="gcode" class="sc"></pre></div>
</div><div id="tip"></div>
<script>
const $=id=>document.getElementById(id), C={0:'#3fb950',1:'#d29922',2:'#db6d28',3:'#a1403a',4:'#3b4350',5:'#20252d',6:'#58a6ff'};
const NAMES=['in C++','near miss ≤4','dist 5–12','dist 13–30','surveyed, far','no candidate','equivalent C++ (port; not byte-matched)'];
function ctx(c){const r=window.devicePixelRatio||1,w=c.clientWidth,h=+c.dataset.h;c.width=w*r;c.height=h*r;const x=c.getContext('2d');x.setTransform(r,0,0,r,0,0);return [x,w,h]}
let S=null,cells=[];
function drawMap(){const c=$('map');const[x,w,h]=ctx(c);const n=S.sizes.length,tot=S.sizes.reduce((a,b)=>a+b,0);
 const rows=6,rowW=tot/rows;let pos=0;cells=[];x.clearRect(0,0,w,h);const rh=h/rows;
 for(let i=0;i<n;i++){const s=S.sizes[i];let p=pos;pos+=s;while(s>0&&p<pos){const r=Math.floor(p/rowW),re=Math.min(pos,(r+1)*rowW);
  const x0=(p-r*rowW)/rowW*w,x1=(re-r*rowW)/rowW*w;x.fillStyle=C[S.map[i]];x.fillRect(x0,r*rh+1,Math.max(.6,x1-x0),rh-2);cells.push([x0,x1,r*rh,r*rh+rh,i]);p=re;if(r>=rows-1)break}}}
$('map').onmousemove=e=>{if(!S)return;const b=e.target.getBoundingClientRect(),mx=e.clientX-b.left,my=e.clientY-b.top;
 const c=cells.find(c=>mx>=c[0]&&mx<=c[1]+.5&&my>=c[2]&&my<c[3]);const t=$('tip');if(!c){t.style.display='none';return}
 const i=c[4];t.style.display='block';t.style.left=e.clientX+12+'px';t.style.top=e.clientY+12+'px';
 t.textContent='func_'+S.addrs[i].toString(16).toUpperCase().padStart(8,'0')+'  '+S.sizes[i]+' bytes  '+NAMES[S.map[i]]};
$('map').onmouseleave=()=>$('tip').style.display='none';
function bars(id,series,labels,cols){const[x,w,h]=ctx($(id));x.clearRect(0,0,w,h);const m=Math.max(1,...series.flat()),g=w/labels.length,bw=(g-10)/series.length;
 x.font='11px system-ui';labels.forEach((l,i)=>{series.forEach((s,j)=>{const bh=(h-34)*s[i]/m;x.fillStyle=cols[j];x.fillRect(i*g+5+j*bw,h-20-bh,bw-2,bh);
  x.fillStyle='#d6dde6';x.textAlign='center';if(s[i]&&x.measureText(s[i]).width<=bw+2)x.fillText(s[i],i*g+5+j*bw+bw/2-1,h-24-bh)});x.fillStyle='#7d8590';x.textAlign='center';const k=Math.ceil((x.measureText(String(labels[labels.length-1])).width+4)/g);if(i%k==0)x.fillText(l,i*g+g/2,h-6)})}
function hbars(id,series,labels,cols){const[x,w,h]=ctx($(id));x.clearRect(0,0,w,h);x.font='11px system-ui';const m=Math.max(1,...series.flat()),rh=h/labels.length,lw=42,sep=' · ',
 txt=i=>series.map(s=>s[i]).join(sep),tw=Math.max(...labels.map((_,i)=>x.measureText(txt(i)).width))+8,bwMax=w-lw-tw;x.textBaseline='middle';
 labels.forEach((l,i)=>{const y=i*rh,bh=(rh-4)/series.length;x.fillStyle='#7d8590';x.textAlign='right';x.fillText(l,lw-6,y+rh/2);let e=lw;
  series.forEach((s,j)=>{const bl=s[i]?Math.max(1,bwMax*s[i]/m):0;x.fillStyle=cols[j];x.fillRect(lw,y+2+j*bh,bl,bh-1);e=Math.max(e,lw+bl)});
  x.textAlign='left';let o=e+5;series.forEach((s,j)=>{if(j){x.fillStyle='#7d8590';x.fillText(sep,o,y+rh/2);o+=x.measureText(sep).width}x.fillStyle=cols[j];x.fillText(String(s[i]),o,y+rh/2);o+=x.measureText(String(s[i])).width})});
 x.textBaseline='alphabetic'}
function line(id,pts,keys,cols,max){const[x,w,h]=ctx($(id));x.clearRect(0,0,w,h);if(pts.length<2)return;const t0=pts[0][0],t1=pts[pts.length-1][0];
 keys.forEach((k,j)=>{x.strokeStyle=cols[j];x.lineWidth=1.5;x.beginPath();pts.forEach((p,i)=>{const X=(p[0]-t0)/(t1-t0||1)*w,Y=h-2-(h-4)*p[k]/max;i?x.lineTo(X,Y):x.moveTo(X,Y)});x.stroke()})}
function gains(){const cs=S.commits.filter(c=>c.gain+(c.eq||0)!=0).map(c=>({t:c.t,gain:c.gain+(c.eq||0)}));const U=S.uncommitted||0;if(U!=0)cs.push({t:S.time,gain:U});const[x,w,h]=ctx($('gains'));x.clearRect(0,0,w,h);if(!cs.length){x.fillStyle='#7d8590';x.fillText('no changes in the last 36 h',10,20);return}
 let cum=0;const pts=cs.map(c=>[c.t,cum+=c.gain]);const t0=pts[0][0]-600,t1=Math.max(S.time,pts[pts.length-1][0]),lo=Math.min(0,...pts.map(p=>p[1])),m=Math.max(1,Math.max(0,...pts.map(p=>p[1]))-lo),yv=v=>h-18-(h-34)*(v-lo)/m;
 x.strokeStyle='#3fb950';x.lineWidth=2;x.beginPath();x.moveTo(0,yv(0));pts.forEach(p=>{const X=(p[0]-t0)/(t1-t0)*w,Y=yv(p[1]);x.lineTo(X,Y)});x.lineTo(w,yv(cum));x.stroke();
 x.fillStyle='#3fb950';pts.forEach((p,i)=>{const X=(p[0]-t0)/(t1-t0)*w,Y=yv(p[1]);x.beginPath();x.arc(X,Y,3,0,7);x.fill()});
 x.fillStyle='#d6dde6';x.font='600 13px system-ui';x.fillText((cum>=0?'+':'')+cum+' functions (net)'+(U!=0?'  ('+(U>0?'+':'')+U+' uncommitted)':''),8,16);x.fillStyle='#7d8590';x.font='11px system-ui';
 x.fillText(new Date(t0*1000).toLocaleTimeString([], {hour:'numeric',minute:'2-digit',hour12:true}),2,h-4);x.textAlign='right';x.fillText('now',w-2,h-4);x.textAlign='left'}
function fmt(n){return n>=1e9?(n/1e9).toFixed(2)+'B':n>=1e6?(n/1e6).toFixed(1)+'M':n>=1e3?(n/1e3).toFixed(0)+'k':String(n)}
const provider=$('provider');
const PROV={Codex:['Codex (Astra)','#3fb950',()=>S.codex],Claude:['Claude','#d29922',()=>S],Antigravity:['Antigravity (Neon)','#58a6ff',()=>S.agy]};
provider.value=PROV[localStorage.tokprov]?localStorage.tokprov:'All';
provider.onchange=()=>{localStorage.tokprov=provider.value;tokens()};
let TOKV=localStorage.tokv||'days';document.addEventListener('click',e=>{const k=e.target.dataset&&e.target.dataset.k;if(k){TOKV=localStorage.tokv=k;tokens()}});
function left(t){const s=Math.max(0,Math.round(t-Date.now()/1000));return s>=86400?Math.floor(s/86400)+'d '+Math.floor(s%86400/3600)+'h':Math.floor(s/3600)+'h'+String(Math.floor(s%3600/60)).padStart(2,'0')+'m'}
const limitsByProvider=new Map();
function plan(){
 const el=$('plan'), names=provider.value==='All'?Object.keys(PROV):[provider.value];
 if(el.dataset.view!==provider.value){el.replaceChildren(...names.map(()=>document.createElement('div')));el.dataset.view=provider.value}
 names.forEach((n,i)=>planRows(el.children[i],n,names.length>1));
}
function planRows(el,name,many){
 const snapshot=PROV[name][2]()?.plan;
 if(!limitsByProvider.has(name))limitsByProvider.set(name,new Map());
 const limits=limitsByProvider.get(name);
 for(const l of snapshot?.limits||[]){
  const at=l.at||snapshot.at||S.time;
  if(Number.isFinite(l.pct)&&at>=(limits.get(l.k)?.at||0))limits.set(l.k,{...l,at});
 }
 if(!limits.size){delete el.dataset.rows;el.textContent='Waiting for '+PROV[name][0]+' limits';return}
 const labels={five_hour:'5-hour limit',seven_day:'Weekly limit',seven_day_opus:'Weekly Opus',seven_day_sonnet:'Weekly Sonnet',other_five_hour:'5-hour (Claude/GPT)',other_seven_day:'Weekly (Claude/GPT)'};
 const ordered=[...limits.values()].filter(l=>!many||l.k==='five_hour'||l.k==='seven_day').sort((a,b)=>(a.k==='five_hour'?-1:b.k==='five_hour'?1:0));
 const key=JSON.stringify([name,...ordered.map(l=>l.k)]);
 if(el.dataset.rows!==key){
  el.replaceChildren();
  if(many){const t=document.createElement('div');t.style.cssText='font-weight:600;margin-top:5px;color:'+PROV[name][1];t.textContent=PROV[name][0];el.append(t)}
  for(const l of ordered){
   const row=document.createElement('div');
   row.className='quota';
   row.innerHTML='<span></span><div class="bar"><i></i></div><b></b><span class="reset"></span>';
   row.firstChild.textContent=labels[l.k]||l.k;
   el.append(row);
  }
  el.dataset.rows=key;
 }
 const now=Date.now()/1000;
 ordered.forEach((l,i)=>{
  const row=el.children[i+(many?1:0)], bar=row.querySelector('i');
  bar.style.width=Math.max(0,Math.min(100,l.pct))+'%';
  bar.style.background=l.pct>=90?'var(--r)':l.pct>=70?'var(--o)':l.pct>=50?'var(--y)':'var(--acc)';
  row.querySelector('b').textContent=l.pct.toFixed(0)+'%';
  const age=dur(Math.max(0,Math.round(now-l.at)));
  row.title=PROV[name][0]+' usage last seen '+age+' ago';
  let reset='last seen '+age+' ago';
  if(l.reset>now){
   const date=new Date(l.reset*1000);
   const day=date.toDateString()===new Date().toDateString()?'':date.toLocaleDateString([],{weekday:'short'})+' ';
   reset='resets '+day+date.toLocaleTimeString([],{hour:'numeric',minute:'2-digit',hour12:true})+' ('+left(l.reset)+')';
  }else if(l.reset)reset='last reported · awaiting update';
  row.querySelector('.reset').textContent=reset;
 });
}
function allUsage(src){const out={};for(const v of ['days','weeks','months']){const us=src.map(n=>PROV[n][2]().usage[v]);out[v]=(us[0]||[]).map((d,i)=>{const o={day:d.day};src.forEach((n,j)=>{const x=us[j][i];o[n]=x.in+x.out+x.cw});return o})}return out}
function tokens(){if(!S)return;plan();const all=provider.value==='All',src=all?Object.keys(PROV).filter(n=>PROV[n][2]()?.usage):[],U=all?allUsage(src):PROV[provider.value][2]()?.usage;if(!U)return;document.querySelectorAll('.tb').forEach(b=>b.style.opacity=b.dataset.k==TOKV?1:.45);const[x,w,h]=ctx($('tok'));x.clearRect(0,0,w,h);const D=U[TOKV]||U.days,L=D.length-1,K=all?src:['out','in','cw'],col=all?src.map(n=>PROV[n][1]):['#3fb950','#58a6ff','#d29922'];
 $('tokleg').innerHTML=K.map((k,i)=>'<span><i style="background:'+col[i]+'"></i>'+(all?PROV[k][0]:{out:'out',in:'in',cw:'cache w'}[k])+'</span>').join('');
 const tot=d=>K.reduce((a,k)=>a+d[k],0),m=Math.max(1,...D.map(tot)),g=w/D.length;x.font='11px system-ui';x.textAlign='center';
 D.forEach((d,i)=>{let y=h-20;K.forEach((k,j)=>{const bh=(h-36)*d[k]/m;x.fillStyle=col[j];x.fillRect(i*g+8,y-bh,g-16,bh);y-=bh});
  const cur={days:'today',weeks:'this wk',months:'this mo'}[TOKV]||'now',lb=i==L?cur:d.day,sl=x.measureText(lb).width>g-2?(i==L?'now':d.day.split(' ').pop()):lb,v=fmt(tot(d));x.fillStyle='#d6dde6';const vw=x.measureText(v).width;if(vw<=g-2||i%2==0)x.fillText(v,Math.min(w-vw/2,Math.max(vw/2,i*g+g/2)),y-4);x.fillStyle=i==L?'#d6dde6':'#7d8590';x.fillText(sl,i*g+g/2,h-6)});
 if(all){const th=(s,l)=>'<td class="dim" style="text-align:'+(l?'left':'right')+'">'+s+'</td>',R=(n,c,o)=>'<tr><td style="white-space:nowrap;color:'+c+'">'+n+'</td>'+['today','week','month'].map(k=>'<td style="text-align:right"><b>'+fmt(o[k])+'</b></td>').join('')+'</tr>';
  const T=n=>{const u=PROV[n][2]().usage,s=o=>o.in+o.out+o.cw;return{today:s(u.days[u.days.length-1]),week:s(u.week),month:s(u.month)}},Z=src.map(T),sum=k=>Z.reduce((a,z)=>a+z[k],0);
  $('toksum').innerHTML='<tr>'+th('',1)+th('Today')+th('Week')+th('Month')+'</tr>'+src.map((n,i)=>R(PROV[n][0].replace(/.*\((.*)\)/,'$1'),PROV[n][1],Z[i])).join('')+R('Total','var(--fg)',{today:sum('today'),week:sum('week'),month:sum('month')});
  $('toksum').title='input + output + cache writes; cache reads not counted. Week since Monday, month since the 1st';
  $('tokmod').innerHTML='';return}
 const row=(n,o)=>o?'<tr><td style="white-space:nowrap">'+n+'</td><td style="text-align:right"><b>'+fmt(tot(o))+'</b></td><td class="dim o" style="white-space:nowrap">out '+fmt(o.out)+'</td></tr>':'';
 $('toksum').innerHTML=row('Session',U.sess)+row('Today',U.days[U.days.length-1])+row('Week',U.week)+row('Month',U.month);$('toksum').title='week since Monday, month since the 1st; transcripts kept from '+(U.since||'?');
 $('tokmod').innerHTML=U.models.slice(0,5).map(([n,v])=>'<tr><td class="dim">'+esc(n)+'</td><td>'+fmt(v[0])+'</td><td class="dim o">out '+fmt(v[1])+'</td></tr>').join('')}
function drawJobs(){window.OPENJ=window.OPENJ||{};if(!S)return;
 $('tracked').innerHTML=(S.tracked||[]).map(j=>'<div style="margin-bottom:10px;cursor:pointer" onclick="OPENJ[\''+esc(j.name)+'\']=!OPENJ[\''+esc(j.name)+'\'];drawJobs()"><b>'+esc(j.name)+'</b> '+(j.running?'<span class="tag">running</span>':'<span class="tag">'+(j.rc===0?'done':j.rc!=null?'exit '+j.rc:esc(j.state))+'</span> <span class="dim">'+(j.ago!=null?dur(j.ago)+' ago':'')+'</span>')+' <span class="dim">· '+dur(j.secs)+'</span><div>'+esc(j.desc)+'</div>'+(j.prog?'<div class="bar" style="margin:4px 0"><i style="width:'+(100*j.prog[0]/j.prog[1]).toFixed(1)+'%"></i></div><span class="dim">'+j.prog[0]+'/'+j.prog[1]+'</span>':'')+'<pre class="dim" style="white-space:pre-wrap;word-break:break-all">'+esc((OPENJ[j.name]?j.tail:j.tail.slice(-4)).join('\n'))+'</pre></div>').join('')||'<span class="dim">no jobs</span>';
}
function esc(s){return s.replace(/[&<>]/g,c=>({'&':'&amp;','<':'&lt;','>':'&gt;'}[c]))}
function dur(s){return s>3600?Math.floor(s/3600)+'h'+String(Math.floor(s%3600/60)).padStart(2,'0'):s>60?Math.floor(s/60)+'m':s+'s'}
const UI='__PAGE_VERSION__';
let FIRST=/*STATE*/null;
async function tick(){if(FIRST){S=FIRST;FIRST=null}else try{S=await (await fetch('/api/state')).json()}catch(e){return}
 if(!S||S.done==null)return;
 if(S.ui&&S.ui!==UI){location.reload();return}
 if(S.error)console.warn(S.error);const pct=100*S.done/S.total;$('pct').textContent=pct.toFixed(2)+'%';
 $('cnt').textContent=S.done.toLocaleString()+' / '+S.total.toLocaleString()+' functions'+(S.equiv?'  ·  +'+S.equiv.toLocaleString()+' equivalent (port)':'');$('pbar').style.width=pct+'%';const vp=100*(S.done+(S.equiv||0))/S.total;$('vbar').style.width=(vp-pct)+'%';$('vpct').textContent=S.equiv?vp.toFixed(2)+'%':'';$('vlbl').textContent=S.equiv?'for Vita':'';
 const nx=p=>Math.ceil((Math.floor(p/5)+1)*5),pd=S.done+(S.equiv||0),ex=nx(pct),vt=nx(vp);$('goal').textContent=(Math.ceil(S.total*ex/100)-S.done)+' to '+ex+'% exact  ·  '+(Math.ceil(S.total*vt/100)-pd)+' to '+vt+'% for Vita  ·  '+(S.total-pd).toLocaleString()+' with no C++  ·  '+S.near+' near misses (≤4)';
 $('rom').innerHTML=S.rom==null?'':(S.rom?'<span class="ok">ROM ✓ byte-identical</span>':'<span class="bad">ROM ✗ differs</span>')+' <span class="dim">built '+dur(S.rom_age)+' ago</span>';
 $('clock').textContent=new Date().toLocaleTimeString([], {hour12:true});drawMap();
 hbars('hist',[S.hist_m2c,S.hist_ghidra],['≤2','3–4','5–8','9–12','13–30','31–100','>100'],['#58a6ff','#bc8cff']);
 bars('cpu',[S.cpu],S.cpu.map((_,i)=>i),['#58a6ff']);line('cpuh',S.cpuhist,[1,2],['#58a6ff','#d29922'],100);
 $('sens').innerHTML=(S.sensors||[]).map(s=>'<span class="tag" title="'+esc(s.label)+'" style="'+(s.level==2?'background:#f8514933;color:#f85149':s.level==1?'background:#d2992233;color:#d29922':s.unit=='rpm'?'':'color:var(--acc)')+'">'+esc(s.label)+' <b>'+s.value+'</b>'+(s.unit=='rpm'?' rpm':'°')+'</span>').join('');
 $('memt').innerHTML='<span style="color:#58a6ff">CPU avg '+(S.cpu.reduce((a,b)=>a+b,0)/S.cpu.length).toFixed(0)+'%</span> · <span style="color:#d29922">memory '+S.mem+'% of '+S.memtotal+' GB</span>';
 gains();tokens();
 $('now').textContent=S.now?'Now: '+S.now.text+' ('+dur(S.now.age)+' ago)':'';
 $('jobs').innerHTML=S.jobs.length?S.jobs.map(j=>'<tr><td>'+esc(j.name)+(j.stopped?' <span class="tag">paused</span>':'')+(j.total?'<div class="bar" style="margin-top:3px"><i style="width:'+(100*j.done/j.total).toFixed(1)+'%"></i></div><span class="dim">'+j.done+'/'+j.total+' ('+(100*j.done/j.total).toFixed(0)+'%)'+(j.eta!=null?' · eta '+dur(j.eta):'')+'</span>':'')+'</td><td class="dim">'+j.procs+' proc</td><td>'+j.cpu.toFixed(0)+'% <span class="dim">CPU</span></td><td class="dim">'+dur(j.secs)+'</td></tr>').join(''):'<tr><td class="dim">nothing running</td></tr>';
 drawJobs();
 $('logs').innerHTML=S.logs.map(l=>'<div style="margin-bottom:10px"><b>'+esc(l.name)+'</b> <span class="dim">updated '+dur(l.age)+' ago</span>'+(l.prog?' <span class="dim">'+l.prog[0]+'/'+l.prog[1]+'</span><div class="bar" style="margin:4px 0"><i style="width:'+(100*l.prog[0]/l.prog[1])+'%"></i></div>':'')+'<pre class="dim">'+esc(l.tail.slice(-4).join('\n'))+'</pre></div>').join('')||'<span class="dim">no recent logs</span>';
 $('codesrc').textContent=S.code.src;$('codenames').textContent=S.code.names.join('  ');$('code').textContent=S.code.code;
 if(S.ghidra){const g=S.ghidra;$('gfile').textContent=g.file;$('gstats').textContent=g.n+' functions · '+g.clean+' clean · '+g.float+' with floats · '+g.vcall+' with virtual calls · latest '+g.last_name;$('gcode').textContent=g.last.split('\n').slice(0,40).join('\n')}
 if(S.conv){$('conv').innerHTML='<tr><td colspan=2 class="dim">converter, '+S.conv.n+' unplaced</td></tr>'+S.conv.top.map(r=>'<tr><td>'+esc(r[0])+'</td><td class="o"><b>'+r[1]+'</b></td></tr>').join('')}
 $('commits').innerHTML=S.commits.slice().reverse().slice(0,30).map(c=>'<tr><td>'+(c.gain?'<b class="'+(c.gain>0?'ok':'bad')+'">'+(c.gain>0?'+':'')+c.gain+'</b> ':'')+(c.eq?'<b style="color:'+(c.eq>0?'#a371f7':'#f85149')+'">'+(c.eq>0?'+':'')+c.eq+' equiv</b> ':'')+esc(c.s)+'<div class="dim" style="font-size:11px">'+new Date(c.t*1000).toLocaleTimeString([], {hour:'numeric',minute:'2-digit',hour12:true})+' · '+c.h+'</div></td></tr>').join('')}
tick();setInterval(tick,3000);window.onresize=()=>S&&tick();
</script></body></html>"""


# A tab polling a restarted server needs its current rendering code as well.
UI_VERSION = hashlib.sha256(PAGE.encode()).hexdigest()[:12]
PAGE = PAGE.replace("__PAGE_VERSION__", UI_VERSION)


class H(BaseHTTPRequestHandler):
    def do_GET(self):
        # Loopback only (see main), and refuse other Host names so a web page
        # can't read this through DNS rebinding.
        host = (self.headers.get("Host") or "").rsplit(":", 1)[0]
        if host not in ("localhost", "127.0.0.1"):
            self.send_error(403)
            return
        if self.path.startswith("/api/state"):
            with LOCK:
                body = json.dumps(STATE).encode()
            ctype = "application/json"
        else:
            with LOCK:
                first = json.dumps(STATE) if "done" in STATE else "null"
            body, ctype = PAGE.replace("/*STATE*/null", first.replace("</", "<\\/")).encode(), "text/html; charset=utf-8"
        self.send_response(200)
        self.send_header("Content-Type", ctype)
        self.send_header("Cache-Control", "no-store")
        self.send_header("Content-Length", str(len(body)))
        self.end_headers()
        self.wfile.write(body)

    def log_message(self, *a):
        pass


def main():
    port = int(sys.argv[1]) if len(sys.argv) > 1 else 8765
    threading.Thread(target=gather, daemon=True).start()
    print(f"dashboard on http://localhost:{port}  ({len(FUNCS)} game functions)")
    ThreadingHTTPServer(("127.0.0.1", port), H).serve_forever()


if __name__ == "__main__":
    main()
