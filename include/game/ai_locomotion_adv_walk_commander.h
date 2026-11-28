/* ai_locomotion_adv_walk_commander: vtable D_00634978 (34 slots), derived from ai_locomotion_walk_commander.
 * Generated skeleton (tools/classgen.py); fields are filled in by hand.
 */
#ifndef GAME_AI_LOCOMOTION_ADV_WALK_COMMANDER_H
#define GAME_AI_LOCOMOTION_ADV_WALK_COMMANDER_H

/* the vtable is the game's: never emit a copy */
#ifndef SM2_PORT
#pragma interface
#endif

#include "game/ai_locomotion_walk_commander.h"

class ai_locomotion_adv_walk_commander : public ai_locomotion_walk_commander {
public:
    ai_locomotion_adv_walk_commander(ai_locomotion_command_processor *processor, eLocomotionCommanderType type)
        __asm__("func_001B3438");

    /* BEGIN VIRTUALS (tools/classgen.py) */
    virtual void vfunc_04() __asm__("func_001B34F0");                 /*   4 override */
    virtual void vfunc_07() __asm__("func_001B350C");                 /*   7 override */
    virtual void vfunc_08() __asm__("func_001B3528");                 /*   8 override */
    virtual void vfunc_13() __asm__("func_001B357C");                 /*  13 override */
    virtual void vfunc_14() __asm__("func_001B3598");                 /*  14 override */
    virtual void vfunc_15() __asm__("func_001B35B4");                 /*  15 override */
    virtual void vfunc_16() __asm__("func_001B35D0");                 /*  16 override */
    virtual void vfunc_17() __asm__("func_001B35EC");                 /*  17 override */
    virtual void vfunc_20() __asm__("func_001B35F4");                 /*  20 override */
    virtual void vfunc_21() __asm__("func_001B3620");                 /*  21 override */
    virtual ~ai_locomotion_adv_walk_commander();                      /*  22 override: func_001B3484 */
    virtual void vfunc_30() __asm__("func_001B3560");                 /*  30 override */
    /* END VIRTUALS */
};

#endif
