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

/* From gun::gun (func_0033353C, still asm): each part's two class_003B239C are
 * zeroed twice (construction, then reset), f20.f1F = 3 is stored through f20's
 * own pointer (an inline method of it), and the stores to +0x50/+0x54/+0x64 go
 * through gun's base register, before f40..f48 and again inside reset (an
 * inline member's ctor / method). f40..f48 come after the members' ctors, so
 * they are assigned in the body. */
inline void gun_beam_part::reset() {
    f20.clear_tag(3);
    f00.clear();
    f4C = 0;
    f50.f0C = 0;
    f50.f0E = 0;
    f50.f00 = 0;
    f50.clear();
    f50.f08 = 0;
    f50.f10 = 5;
}

inline gun_beam_part::gun_beam_part() {
    f40 = 1.0f;
    f44 = 0;
    f48 = 0;
    reset();
}

inline gun_beam_part::~gun_beam_part() {
    if (f50.f08 != 0) {
        f50.f08->count--;
        if (f50.f08->count == 0)
            delete f50.f08;
        f50.f08 = 0;
    }
    if (f4C != 0 && f50.f14 != 0) {
        delete[] (char *) f4C;
        f4C = 0;
    }
}

inline gun_beam::gun_beam() : f00(0), f10(0), f2C(0), f2D(0) { TRACE_STR(gun_beam_ctor_name); }
inline gun_beam::~gun_beam() { TRACE_STR(gun_beam_dtor_name); }

#endif
