# Known bugs and cut content (for the port's fix/QoL phase)

Collected 2026-11-25 for later, when port testing on the Vita starts (user's plan: decomp first, then bug
fixes, QoL, swing feel and cut content). Sources are marked. Web sources are thin and mostly second-hand;
the code-side leads below come from the ELF itself and are the more reliable list. Nothing here is fixed yet.

## Gameplay bugs reported by players (PS2, unverified)

| Bug | Trigger / effect | Source |
|---|---|---|
| "Taken for a Ride" | Do the web tie-up (Square, Square, Triangle, X) and get hit from behind after the webline attaches to the thug's leg: the move is interrupted and the thug stays tied to Spidey's arm, dragged around the city. | GameFAQs cheats page |
| Shocker fight (1st) | Wall-crawl into the room along the side of the hallway in a particular spot: Shocker doesn't move or fight back. Finishing him off fully can stop the game letting you progress. | speedrun.com guide, GameFAQs |
| Helicopter double web | Web onto a helicopter, then onto a building: attached to both at once, stretched web until you land or hit something. | ChapterCheats |
| Daily Bugle clip | A super jump near the Bugle door puts Spidey inside the building; restarting the race leaves you outside as Peter Parker, unable to swing. | SuperCheats |
| Liberty Island | Missing the helicopter back to Manhattan can leave Spidey hanging by a web from the sky. | SuperCheats |
| Train "flying" | Getting hit by a train so health hits zero sends Spidey cartwheeling/flying across the city. | speedrun.com guide, YouTube |
| Others named only | "glitch cube", "under the map", "venom glitch" (video titles, no description). | YouTube |

To do when testing: reproduce each one on PCSX2 and on the port before treating it as a real game bug
(some may be emulator- or version-specific).

## Debug / config: GAME.INI (from the ELF)

GAME.INI (disc root) is read at boot on PS2 (TCRF). The parser is at `0x432848`. The settings object pointer
is at `0x608940`; flag *i* is at `obj+4+i*4` (145 names, table at `0x608320`) and int *i* is at
`obj+0x2D8+i*4` (38 names, table at `0x608810`). Earlier RE (2026-09-25) found retail reads only ~43 of the
flags. Not yet redone properly: a quick static scan here was unreliable (it misses the accessor the game uses
for ints such as GOD_MODE).

Known to work: `SHOW_PERF_INFO` (stats box), `COMBAT_DISPLAY` (current/next action text, TCRF),
`DISABLE_RENDER_RGNS` (city vanishes), int `GOD_MODE=1`, int `LAUNDRY_LIST` (story chapter).
Known dead in retail: `WIREFRAME`, `SHOW_DEBUG_TEXT`, `FREE_SPIDER_REFLEXES` (and others).

Worth tracing for swing feel / QoL / cut features:
- Swing: ints `SWING_INTERPOLATION_TIME`, `BOTH_HANDS_INTERPOLATION_TIME`, `PITCH_FACTOR`, `BANK_FACTOR`;
  flags `CAMERA_USE_LOOP_SWING_MODE`, `BOTH_HANDS_UP_REORIENT`, `SHOW_ANCHOR_LINE`, `SHOW_SPIDEY_SPEED`,
  `GRAVITY`, `FORCE_TIGHTCRAWL`, `FORCE_NONCRAWL`.
- Camera: `CAMERA_LOW_PASS_FILTER_TARGET`, `CAMERA_LOW_PASS_FILTER_UP`, `CAMERA_UP_IS_YVEC`,
  `CAMERA_PASSIVE_USES_TARGET_UP`, `CAMERA_DISABLE_SETTERS`, `CAMERA_INVERT_LOOKAROUND`, `LOOKAROUND_RETICLE`,
  `CAMERA_EDITOR`, ints `CAMERA_STYLE`, `CAMERA_STATE`.
- Gameplay: `FREE_SPIDER_REFLEXES`, `FREE_MINI_MAP`, `TWO_BUTTON_COMBAT`, `QUE_COMBO_MOVES`, `COMBOS_ENABLED`,
  `SHOW_STYLE_POINTS`, `SHOW_ENEMY_HEALTH_WIDGETS`, `BONUS_LEVELS_AVAILABLE`, `ALLOW_ITEM_PICKUP`,
  `INVERT_GLIDER_CONTROLS` (glider?), ints `DIFFICULTY`, `MONKEY_MODE`, `FORCE_WIN`, `TIMER_SLOWDOWN`,
  `MAX_QUEUED_COMBO_MOVES`, `FAR_CLIP_PLANE`, `FOG_*`.
- Dev tools: `MOVE_EDITOR`, `COMBO_TESTER`, `COMBAT_DEBUGGER`, `LEVEL_WARP`, `WIDGET_TOOLS`,
  `SHOW_CHUCK_DEBUGGER` (CHUCK = the script language), `SHOW_DISTRICTS`, `SHOW_OBBS`, `SHOW_TERRAIN_INFO`,
  `SHOW_GLASS_HOUSE` / `LIVE_IN_GLASS_HOUSE`, `SMOKE_TEST` / `SMOKE_TEST_LEVEL`, int `EMULATE_PLAYTHROUGH`.
- Debug toggle function at `0x3E8DDC` flips SHOW_DEBUG_INFO / SHOW_MEMORY_BUDGET (earlier RE).

## Cut content leads (strings in the ELF; not checked in-game)

- **Kraven**: boss gauge icons `gauge_boss_icon_kraven`, `gauge_boss_icon_kraven_calypso`.
- **Lizard**: `gauge_boss_icon_lizard_1`, `gauge_boss_icon_lizard_2`, `LIZARD2`, `LIZARD_MINION` enemy with
  `lizard_minion_web_trap`.
- **Mr. Hop'n'Hack**: unknown enemy type `MRHOPNHACK_MELEE`, `MRHOPNHACK_GROUP_TACTICS`, `mrhopnhack_web_trap`.
- **Calypso**: full script API (`calypso_shoot_fire_attack`, `calypso_form_ice_attack`, `calypso_begin_teleport`,
  ...). A fan wiki says she was planned as a story boss and ended up as the Arena bonus boss after
  late cuts. `M0_Arena`, `SHOCKER_ARENA`, `ARENA_PATH_PREFIX`.
- **Black Cat**: `BLACK_CAT_CHASE`, `BLACK_CAT_MELEE` (in the game; check for unused states).
- Script hook `cheat_code_entered()`; the earlier RE found story cheats were removed.
- AI swing states `ai_signaller::TD_POLE_SWINGING`, `TD_SWINGING_WALL_RUN`; `SWING_BOOST`, `OSWING`,
  `SWING_CHARGE_*`.
- Swing tuning print `func_0022782C` (struct +0x10 release_vector, +0x1C mid_swing_thrust, +0x28 hang_time,
  +0x2C outward_thrust).

Next steps when we get here: find each string's users in the code, then check whether the content's assets
(models, scripts, missions in AMALGA.PAK) still exist.

## Sources

- TCRF, Spider-Man 2 (PlayStation 2): https://tcrf.net/Spider-Man_2_(PlayStation_2) (via search summary; page fetch failed)
- TCRF, Spider-Man 2: The Game (Windows, Mac OS X): https://tcrf.net/Spider-Man_2:_The_Game_(Windows,_Mac_OS_X) (different game/engine)
- GameFAQs cheats: https://gamefaqs.gamespot.com/ps2/914915-spider-man-2/cheats
- speedrun.com guide: https://www.speedrun.com/sm2/guides/dupul
- SuperCheats glitches: https://www.supercheats.com/playstation2/spider-man-2/34272/glitch-not-a-cheat/
- ChapterCheats: https://www.chaptercheats.com/cheats/playstation2/12093/spiderman-2-cheat-codes
- Fan wiki (Calypso cut): https://musicdiscography.fandom.com/wiki/Spider-Man_2_(2004_video_game)
- YouTube glitch compilation: https://www.youtube.com/watch?v=El7q6x08DJ4
