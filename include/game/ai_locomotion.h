/* ai_locomotion: base class of the AI movement controllers
 * (ai_locomotion_spiderman, ai_locomotion_command_processor, ...).
 *
 * Names come from the game's own __PRETTY_FUNCTION__ strings (names.txt);
 * fields not yet understood keep their offset as their name. Layout notes:
 * gcc 2.9 puts the vptr after the data members of the first class that has
 * virtuals, here at 0x150, and `bool` is 4 bytes on this target, so the
 * byte flags are s8.
 *
 * Methods carry their game address as an asm label, so the rest of the
 * (still mostly anonymous) code links against them unchanged. gcc 2.9
 * ignores asm labels on destructors, so those, the vtable symbol
 * (_vt$13ai_locomotion = D_00630290) and operator delete are aliased by
 * build/names.ld (from names.txt / names_manual.txt) instead.
 */
#ifndef GAME_AI_LOCOMOTION_H
#define GAME_AI_LOCOMOTION_H

/* The vtable is the game's (D_00630290): never emit a copy of it, even in
 * the file that defines the first virtual function. */
#ifndef SM2_PORT
#pragma interface
#endif

#include "common.h"

class ai_interface;
enum eLocomotionType { LOCOMOTION_TYPE_0 };

/* member at 0x14 (class not identified yet) */
struct ai_locomotion_m14 {
    ai_locomotion_m14() __asm__("func_00457A7C");
    ~ai_locomotion_m14();   /* func_00457DD0 via names_manual.txt */
    char pad[0x120];
};

class ai_locomotion {
public:
    ai_locomotion(ai_interface *ai, eLocomotionType type) __asm__("func_0013DD94");
    virtual ~ai_locomotion();   /* func_0013DE4C (_$_13ai_locomotion, names.txt) */

    char f000[0x14];
    ai_locomotion_m14 f014;
    s32 f134;
    s8 f138, f139, f13A, f13B, f13C, f13D, f13E, f13F;
    s8 f140, f141, f142, f143, f144, f145, f146, f147;
    s8 f148, f149, f14A, f14B, f14C, f14D, f14E, f14F;
    /* 0x150: vptr (_vt$13ai_locomotion = D_00630290) */
};

#endif
