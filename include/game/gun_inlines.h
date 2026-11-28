/* Inline bodies of gun's member classes (see game/gun.h for why they're
 * separate). Including this emits their __PRETTY_FUNCTION__ strings. */
#ifndef GAME_GUN_INLINES_H
#define GAME_GUN_INLINES_H

#include "game/gun.h"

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

inline gun_beam::gun_beam() : f00(0), f10(0), f2C(0), f2D(0) { TRACE_FUNC(); }
inline gun_beam::~gun_beam() { TRACE_FUNC(); }

#endif
