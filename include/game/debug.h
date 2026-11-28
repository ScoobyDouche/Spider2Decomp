/* The check every constructor/destructor of the game runs: when the word at
 * D_005E1CB8 is 0, func_00328B3C is called with the function's
 * __PRETTY_FUNCTION__ (what's left of a debug trace/assert in release). */
#ifndef GAME_DEBUG_H
#define GAME_DEBUG_H

#include "common.h"

extern "C" s32 g_005E1CB8 __asm__("D_005E1CB8");
extern "C" void trace_func_00328B3C(const char *) __asm__("func_00328B3C");

/* A plain `if`, not do { } while (0): gcc 2.9 gives a do-while its loop notes,
 * and the delay-slot filler then predicts the inlined trace's branch as a loop
 * exit (not taken), unlike the game. */
#define TRACE_FUNC() if (g_005E1CB8 == 0) trace_func_00328B3C(__PRETTY_FUNCTION__)

/* Same check with the game's own copy of a signature string: inline members
 * whose strings the game emitted in a different file than ours (see
 * game/gun_inlines.h). */
#define TRACE_STR(s) if (g_005E1CB8 == 0) trace_func_00328B3C(s)

#endif
