/* The check every constructor/destructor of the game runs: when the word at
 * D_005E1CB8 is 0, func_00328B3C is called with the function's
 * __PRETTY_FUNCTION__ (what's left of a debug trace/assert in release). */
#ifndef GAME_DEBUG_H
#define GAME_DEBUG_H

#include "common.h"

extern "C" s32 g_005E1CB8 __asm__("D_005E1CB8");
extern "C" void trace_func_00328B3C(const char *) __asm__("func_00328B3C");

#define TRACE_FUNC() do { if (g_005E1CB8 == 0) trace_func_00328B3C(__PRETTY_FUNCTION__); } while (0)

#endif
