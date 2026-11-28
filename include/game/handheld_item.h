/* handheld_item: vtable D_0064F528 (194 slots), derived from item.
 * Generated skeleton (tools/classgen.py); fields are filled in by hand.
 */
#ifndef GAME_HANDHELD_ITEM_H
#define GAME_HANDHELD_ITEM_H

/* the vtable is the game's: never emit a copy */
#ifndef SM2_PORT
#pragma interface
#endif

#include "game/item.h"

class handheld_item : public item {
public:
    handheld_item(const entity_id &id, unsigned int flags = 0) __asm__("func_00339238");

    /* BEGIN VIRTUALS (tools/classgen.py) */
    virtual ~handheld_item();                                         /*   0 override: func_00339290 */
    virtual int vfunc_01() __asm__("func_00344804");                  /*   1 override */
    virtual void vfunc_04() __asm__("func_0033A544");                 /*   4 override */
    virtual int vfunc_08() __asm__("func_0033930C");                  /*   8 override */
    virtual int vfunc_50() __asm__("func_003447FC");                  /*  50 override */
    virtual void vfunc_82() __asm__("func_0033A5C4");                 /*  82 override */
    virtual void vfunc_101() __asm__("func_0033A000");                /* 101 override */
    virtual int vfunc_180() __asm__("func_00339474");                 /* 180 override */
    virtual void vfunc_181() __asm__("func_003394F8");                /* 181 override */
    virtual void vfunc_182() __asm__("func_00339724");                /* 182 override */
    virtual void vfunc_183() __asm__("func_00339958");                /* 183 override */
    virtual void vfunc_184() __asm__("func_003399B4");                /* 184 override */
    virtual void vfunc_185() __asm__("func_003392EC");                /* 185 new */
    virtual int vfunc_186() __asm__("func_00339484");                 /* 186 new */
    virtual int vfunc_187() __asm__("func_00339494");                 /* 187 new */
    virtual int vfunc_188() __asm__("func_003394A4");                 /* 188 new */
    virtual int vfunc_189() __asm__("func_003394B4");                 /* 189 new */
    virtual void vfunc_190() __asm__("func_003394BC");                /* 190 new */
    virtual void vfunc_191() __asm__("func_00339328");                /* 191 new */
    virtual void vfunc_192() __asm__("func_00339A14");                /* 192 new */
    virtual void vfunc_193() __asm__("func_00339A88");                /* 193 new */
    /* END VIRTUALS */

    s32 f110;                   /* buffer carved from a load-time arena (slot 82) */
    s32 f114;
    s32 f118;
    s32 f11C;                   /* flags: 1, 2, 4, 8, 0x10 tested by slots 180, 186-188 */
    s32 f120;
    s8 f124;
    /* sizeof(handheld_item) == 0x128: slot 1 returns it */
};

#endif
