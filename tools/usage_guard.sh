#!/bin/sh
# Plan usage guard: prints 5h/7d usage from the status line's saved rate limits and exits 1 when
# either is at or over the limit (default 90%). Data: ~/.claude/state/plan-usage.json
# (~/.claude/statusline-usage.sh refreshes it every 60 s while a session is open).
LIM=${1:-90}; F=$HOME/.claude/state/plan-usage.json
[ -f "$F" ] || { echo "usage: no data"; exit 0; }
jq -r --argjson lim "$LIM" --arg now "$(date +%s)" '
  .rate_limits as $r | (($now|tonumber) - .saved_at) as $age |
  "5h \($r.five_hour.used_percentage)% (resets \($r.five_hour.resets_at|strflocaltime("%a %H:%M"))), "
  + "7d \($r.seven_day.used_percentage)% (resets \($r.seven_day.resets_at|strflocaltime("%a %b %d %H:%M"))), data \($age)s old"
  + (if ($r.five_hour.used_percentage >= $lim or $r.seven_day.used_percentage >= $lim) then " -- STOP" else "" end)' "$F"
jq -e --argjson lim "$LIM" '.rate_limits | (.five_hour.used_percentage < $lim and .seven_day.used_percentage < $lim)' "$F" >/dev/null
