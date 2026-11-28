/* C_00651000: vtable D_00651000 (88 slots), derived from C_006513D8.
 * Generated skeleton (tools/classgen.py); fields are filled in by hand.
 */
#ifndef GAME_C_00651000_H
#define GAME_C_00651000_H

/* the vtable is the game's: never emit a copy */
#ifndef SM2_PORT
#pragma interface
#endif

#include "game/C_006513D8.h"

class C_00651000 : public C_006513D8 {
public:
    /* BEGIN VIRTUALS (tools/classgen.py) */
    virtual ~C_00651000();                                            /*   0 override: func_0030ED1C */
    virtual int vfunc_01() __asm__("func_00343EC0");                  /*   1 override */
    virtual void vfunc_04() __asm__("func_0030ED64");                 /*   4 override */
    virtual void vfunc_16() __asm__("func_00343EC8");                 /*  16 override */
    virtual void vfunc_18() __asm__("func_00343EB8");                 /*  18 override */
    virtual void vfunc_60() __asm__("func_00343ED0");                 /*  60 override */
    virtual void vfunc_82() __asm__("func_0030F1D0");                 /*  82 override */
    virtual void vfunc_83() __asm__("func_0030F0D4");                 /*  83 new */
    virtual void vfunc_84() __asm__("func_0030F300");                 /*  84 new */
    virtual void vfunc_85() __asm__("func_00343ED8");                 /*  85 new */
    virtual void vfunc_86() __asm__("func_00343EE0");                 /*  86 new */
    virtual void vfunc_87() __asm__("func_00343EEC");                 /*  87 new */
    /* END VIRTUALS */

    char f060[0x70 - 0x60];   /* not split up yet */
    /* sizeof(C_00651000) == 0x70: slot 1 returns it */
};

#endif
