/* Inline bodies of gun's member classes.
 *
 * gcc 2.9 emits the __PRETTY_FUNCTION__ string of a traced inline function in
 * every file that includes its body. The game's gun source file emitted
 * gun_beam's once, at 0x649388 (rodata that our split gives to 00323B54.cpp:
 * the strings mark where the original file began), and gun's ctor and dtor
 * both load those copies. So the bodies trace the game's strings by symbol,
 * and including this header emits nothing. */
#ifndef GAME_GUN_INLINES_H
#define GAME_GUN_INLINES_H

#include "game/gun.h"

extern "C" const char gun_beam_ctor_name[] __asm__("D_00649388");   /* "gun_beam::gun_beam()" */
extern "C" const char gun_beam_dtor_name[] __asm__("D_006493A0");   /* "gun_beam::~gun_beam()" */

inline gun_beam_part::~gun_beam_part() {
    if (f58 != 0) {
        f58->count--;
        if (f58->count == 0)
            delete f58;
        f58 = 0;
    }
    if (f4C != 0 && f64 != 0) {
        delete[] (char *) f4C;
        f4C = 0;
    }
}

inline gun_beam::gun_beam() : f00(0), f10(0), f2C(0), f2D(0) { TRACE_STR(gun_beam_ctor_name); }
inline gun_beam::~gun_beam() { TRACE_STR(gun_beam_dtor_name); }

#endif
