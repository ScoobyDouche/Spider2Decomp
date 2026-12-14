#!/bin/bash
# Run a long job so the status page (tools/dashboard.py) always shows it:
#
#   tools/job.sh NAME "what it does, in plain words" [--mem 48G] [--env K=V ...] CMD [ARGS...]
#
# It runs in its own systemd unit sm2-NAME (own cgroup: an OOM there doesn't take the
# terminal and Claude down, see memory sm2-batch-oom), stdout+stderr go to
# build/jobs/NAME.log, and build/jobs/NAME.json records the description, start, end
# and exit code; the dashboard lists jobs from there (running, then finished ones
# for 12 hours). Watch: systemctl --user is-active sm2-NAME. Stop: systemctl --user stop sm2-NAME.
set -e
cd "$(dirname "$0")/.."
name=$1 desc=$2; shift 2
mem=32G envs=()
while [[ $1 == --mem || $1 == --env ]]; do
    [[ $1 == --mem ]] && mem=$2 || envs+=(-E "$2")
    shift 2
done
mkdir -p build/jobs
log=build/jobs/$name.log meta=build/jobs/$name.json
if systemctl --user is-active -q "sm2-$name"; then echo "sm2-$name is already running" >&2; exit 1; fi
systemctl --user reset-failed "sm2-$name" 2>/dev/null || true
: > "$log"
python3 - "$meta" "$name" "$desc" "$*" <<'E'
import json, sys, time
p, n, d, c = sys.argv[1:]
json.dump({"name": n, "desc": d, "cmd": c, "unit": f"sm2-{n}", "start": int(time.time())}, open(p, "w"))
E
# the wrapper records the end time and exit code in the json when the command exits
systemd-run --user --unit="sm2-$name" --description="$desc" -p MemoryMax="$mem" -p OOMPolicy=continue \
    --working-directory="$PWD" "${envs[@]}" -p StandardOutput="append:$PWD/$log" -p StandardError="append:$PWD/$log" \
    /bin/bash -c 'set +e; "$@"; rc=$?; python3 -c "import json,sys,time; p=sys.argv[1]; j=json.load(open(p)); j.update(end=int(time.time()), rc=int(sys.argv[2])); json.dump(j, open(p, \"w\"))" "'"$meta"'" $rc; exit $rc' job "$@"
echo "started sm2-$name; log $log"
