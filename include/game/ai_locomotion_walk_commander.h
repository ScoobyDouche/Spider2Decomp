/* ai_locomotion_walk_commander: vtable D_00634A98 (34 slots), derived from ai_locomotion_commander.
 * Generated skeleton (tools/classgen.py); fields are filled in by hand.
 */
#ifndef GAME_AI_LOCOMOTION_WALK_COMMANDER_H
#define GAME_AI_LOCOMOTION_WALK_COMMANDER_H

/* the vtable is the game's: never emit a copy */
#ifndef SM2_PORT
#pragma interface
#endif

#include "game/ai_locomotion_commander.h"

class ai_locomotion_walk_commander : public ai_locomotion_commander {
public:
    ai_locomotion_walk_commander(ai_locomotion_command_processor *processor, eLocomotionCommanderType type)
        __asm__("func_001B14C8");

    /* BEGIN VIRTUALS (tools/classgen.py) */
    virtual void vfunc_04() __asm__("func_001B16FC");                 /*   4 override */
    virtual void vfunc_06() __asm__("func_001B1E90");                 /*   6 override */
    virtual void vfunc_07() __asm__("func_001B2028");                 /*   7 override */
    virtual void vfunc_08() __asm__("func_001B25E4");                 /*   8 override */
    virtual void vfunc_11() __asm__("func_001B1E98");                 /*  11 override */
    virtual void vfunc_12() __asm__("func_001B1F60");                 /*  12 override */
    virtual void vfunc_13() __asm__("func_001B2A18");                 /*  13 override */
    virtual void vfunc_14() __asm__("func_001B2AE4");                 /*  14 override */
    virtual void vfunc_15() __asm__("func_001B2C38");                 /*  15 override */
    virtual void vfunc_16() __asm__("func_001B2DA0");                 /*  16 override */
    virtual void vfunc_17() __asm__("func_001B2F50");                 /*  17 override */
    virtual void vfunc_20() __asm__("func_001B33E0");                 /*  20 override */
    virtual void vfunc_21() __asm__("func_001B340C");                 /*  21 override */
    virtual ~ai_locomotion_walk_commander();                          /*  22 override: func_001B1528 */
    virtual void vfunc_23() __asm__("func_001B2F58");                 /*  23 override */
    virtual void vfunc_24() __asm__("func_001B31BC");                 /*  24 override */
    virtual void vfunc_25() __asm__("func_001B249C");                 /*  25 override */
    virtual void vfunc_26() __asm__("func_001B25A0");                 /*  26 override */
    virtual void vfunc_29() __asm__("func_001B1594");                 /*  29 new */
    virtual void vfunc_30() __asm__("func_001B267C");                 /*  30 new */
    virtual void vfunc_31() __asm__("func_001B27B0");                 /*  31 new */
    virtual void vfunc_32() __asm__("func_001B2840");                 /*  32 new */
    virtual void vfunc_33() __asm__("func_001B2934");                 /*  33 new */
    /* END VIRTUALS */

    f32 f18;
    f32 f1C;
    s32 f20;
    s8 f24, f25, f26, f27;
};

#endif
