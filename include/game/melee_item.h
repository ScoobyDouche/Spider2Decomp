/* melee_item: vtable D_0065C658 (196 slots), derived from handheld_item.
 * Generated skeleton (tools/classgen.py); fields are filled in by hand.
 */
#ifndef GAME_MELEE_ITEM_H
#define GAME_MELEE_ITEM_H

/* the vtable is the game's: never emit a copy */
#ifndef SM2_PORT
#pragma interface
#endif

#include "game/handheld_item.h"
#include "game/vector3d.h"

/* 4 bytes, zeroed by its constructor (a handle or pointer wrapper; not identified) */
struct zeroed_word {
    s32 v;
    zeroed_word() : v(0) {}
};

class melee_item : public handheld_item {
public:
    melee_item(const entity_id &id, unsigned int flags = 0) __asm__("func_003A2A2C");

    /* BEGIN VIRTUALS (tools/classgen.py) */
    virtual ~melee_item();                                            /*   0 override: func_003A2AFC */
    virtual void vfunc_04() __asm__("func_003A314C");                 /*   4 override */
    virtual int vfunc_08() __asm__("func_003A2B58");                  /*   8 override */
    virtual int vfunc_53() __asm__("func_003CCBC4");                  /*  53 override */
    virtual void vfunc_82() __asm__("func_003A31DC");                 /*  82 override */
    virtual void vfunc_181() __asm__("func_003CCBCC");                /* 181 override */
    virtual void vfunc_185() __asm__("func_003A2A0C");                /* 185 override */
    virtual void vfunc_194() __asm__("func_003A2B60");                /* 194 new */
    virtual void vfunc_195() __asm__("func_003A30F0");                /* 195 new */
    /* END VIRTUALS */

    char pad128[0x130 - 0x128];
    zeroed_word f130[2];
    zeroed_word f138[2];
    vector3d f140[2];
    char pad158[0x15C - 0x158];
    s8 f15C, f15D;
};

#endif
