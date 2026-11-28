/* gun: vtable D_0064ACA0 (197 slots), derived from handheld_item.
 * Generated skeleton (tools/classgen.py); fields are filled in by hand.
 */
#ifndef GAME_GUN_H
#define GAME_GUN_H

/* the vtable is the game's: never emit a copy */
#ifndef SM2_PORT
#pragma interface
#endif

#include "game/handheld_item.h"

class gun : public handheld_item {
public:
    /* BEGIN VIRTUALS (tools/classgen.py) */
    virtual ~gun();                                                   /*   0 override: func_00333808 */
    virtual void vfunc_04() __asm__("func_00337D20");                 /*   4 override */
    virtual int vfunc_08() __asm__("func_00333A38");                  /*   8 override */
    virtual int vfunc_51() __asm__("func_00344D38");                  /*  51 override */
    virtual void vfunc_82() __asm__("func_00337D6C");                 /*  82 override */
    virtual void vfunc_101() __asm__("func_00333C54");                /* 101 override */
    virtual void vfunc_176() __asm__("func_003366CC");                /* 176 override */
    virtual void vfunc_181() __asm__("func_00337B48");                /* 181 override */
    virtual void vfunc_182() __asm__("func_00337B88");                /* 182 override */
    virtual void vfunc_183() __asm__("func_00337BE4");                /* 183 override */
    virtual void vfunc_184() __asm__("func_00337C34");                /* 184 override */
    virtual void vfunc_185() __asm__("func_0033351C");                /* 185 override */
    virtual void vfunc_192() __asm__("func_00337CA0");                /* 192 override */
    virtual void vfunc_194() __asm__("func_003348DC");                /* 194 new */
    virtual void vfunc_195() __asm__("func_0033765C");                /* 195 new */
    virtual void vfunc_196() __asm__("func_0033674C");                /* 196 new */
    /* END VIRTUALS */
};

#endif
