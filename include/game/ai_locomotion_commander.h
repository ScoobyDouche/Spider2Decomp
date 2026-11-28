/* ai_locomotion_commander: base of the AI movement commanders (walk, adv_walk,
 * doc_ock, vehicle); vtable D_00637C60 (29 slots, 13-16 pure, virtual dtor at 22).
 * The ctor ignores its arguments: the command processor attaches itself later
 * through vfunc_02. Data members come first, so the vptr is at 0x14.
 */
#ifndef GAME_AI_LOCOMOTION_COMMANDER_H
#define GAME_AI_LOCOMOTION_COMMANDER_H

/* the vtable is the game's: never emit a copy */
#ifndef SM2_PORT
#pragma interface
#endif

#include "common.h"
#include "game/debug.h"
#include "game/vector3d.h"

class ai_locomotion_command_processor;
enum eLocomotionCommanderType { LOCOMOTION_COMMANDER_TYPE_0 };

class ai_locomotion_commander {
public:
    ai_locomotion_commander(ai_locomotion_command_processor *processor, eLocomotionCommanderType type)
        __asm__("func_001B0B50");

    /* BEGIN VIRTUALS (tools/classgen.py) */
    virtual void vfunc_00() __asm__("func_001B128C");                 /*   0 new */
    virtual void vfunc_01() __asm__("func_001B1284");                 /*   1 new */
    virtual void vfunc_02() __asm__("func_001B1294");                 /*   2 new */
    virtual void vfunc_03() __asm__("func_001B12B4");                 /*   3 new */
    virtual void vfunc_04() __asm__("func_001FB610");                 /*   4 new */
    virtual void vfunc_05() __asm__("func_001FB618");                 /*   5 new */
    virtual void vfunc_06() __asm__("func_001FB620");                 /*   6 new */
    virtual void vfunc_07() __asm__("func_001FB628");                 /*   7 new */
    virtual void vfunc_08() __asm__("func_001B0C68");                 /*   8 new */
    virtual void vfunc_09() __asm__("func_001B0FC0");                 /*   9 new */
    virtual void vfunc_10() __asm__("func_001FB648");                 /*  10 new */
    virtual void vfunc_11() __asm__("func_001B0E38");                 /*  11 new */
    virtual void vfunc_12() __asm__("func_001B0EFC");                 /*  12 new */
    virtual void vfunc_13() = 0;                                      /*  13 new: pure */
    virtual void vfunc_14() = 0;                                      /*  14 new: pure */
    virtual void vfunc_15() = 0;                                      /*  15 new: pure */
    virtual void vfunc_16() = 0;                                      /*  16 new: pure */
    virtual void vfunc_17() __asm__("func_001B12D4");                 /*  17 new */
    virtual void vfunc_18() __asm__("func_001FB650");                 /*  18 new */
    virtual void vfunc_19() __asm__("func_001B1324");                 /*  19 new */
    virtual void vfunc_20() __asm__("func_001B12DC");                 /*  20 new */
    virtual void vfunc_21() __asm__("func_001B12F8");                 /*  21 new */
    virtual ~ai_locomotion_commander();                               /*  22 new: func_001B0B9C */
    virtual void vfunc_23() __asm__("func_001B1314");                 /*  23 new */
    virtual void vfunc_24() __asm__("func_001B131C");                 /*  24 new */
    virtual void vfunc_25() __asm__("func_001FB658");                 /*  25 new */
    virtual void vfunc_26() __asm__("func_001FB660");                 /*  26 new */
    virtual void vfunc_27() __asm__("func_001B13C4");                 /*  27 new */
    virtual void vfunc_28() __asm__("func_001B14C0");                 /*  28 new */
    /* END VIRTUALS */

    ai_locomotion_command_processor *f00;   /* set by vfunc_02 (attach), cleared by vfunc_03 */
    char pad04[0x14 - 0x04];
    /* 0x14: vptr (_vt$23ai_locomotion_commander = D_00637C60) */
};

#endif
