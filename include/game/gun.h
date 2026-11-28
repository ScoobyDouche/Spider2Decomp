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
#include "game/class_00457A7C.h"
#include "game/debug.h"

/* ref-counted object a gun_beam_part holds; count at 0, non-virtual dtor */
struct class_0033812C {
    s32 count;
    ~class_0033812C();      /* func_0033812C (_$_14class_0033812C, names_manual.txt) */
};

/* 0x20 bytes (383 callers of func_003B239C; one assigns a string and length right
 * after). func_003B239C zeroes it; the ctor is that call inlined, and gun_beam_part
 * calls it again on its own. */
struct class_003B239C {
    class_003B239C() { clear(); }
    void clear() __asm__("func_003B239C");
    void clear_tag(s8 t) { clear(); f1F = t; }
    char pad[0x1F];
    s8 f1F;
};

struct gun_beam_buf {          /* +0x50 of a gun_beam_part */
    s32 f00;
    s32 f04;
    class_0033812C *f08;        /* shared, ref-counted */
    s16 f0C, f0E;
    s32 f10;
    s8 f14;                     /* the part's buffer (+0x4C) is owned */
    gun_beam_buf() : f00(0), f04(0), f14(0) {}
    void clear() { f04 = 0; f14 = 0; }
};

/* one of gun's four 0x68-byte beam pieces (gun+0x198, stride 0x68) */
struct gun_beam_part {
    class_003B239C f00;
    class_003B239C f20;
    f32 f40;
    s32 f44;
    s32 f48;
    void *f4C;                  /* buffer, freed with delete[] when f50.f14 says it's owned */
    gun_beam_buf f50;
    inline gun_beam_part();     /* bodies in game/gun_inlines.h */
    inline void reset();
    inline ~gun_beam_part();
};

/* 0x34 bytes; its inline ctor/dtor are the gun_beam strings in many files.
 * gcc 2.9 emits the __PRETTY_FUNCTION__ string of every traced inline
 * function in each file that includes its body, used or not, so the bodies
 * live in game/gun_inlines.h, for the files whose rodata has them. */
struct gun_beam {
    inline gun_beam();          /* bodies in game/gun_inlines.h */
    inline ~gun_beam();
    s32 f00;
    char pad04[0x10 - 0x04];
    s32 f10;
    char pad14[0x2C - 0x14];
    s8 f2C, f2D;
};

class gun : public handheld_item {
public:
    gun(const entity_id &id, unsigned int flags = 0) __asm__("func_0033353C");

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

    char pad128[0x144 - 0x128];
    s32 f144;
    s32 f148;
    char pad14C[0x160 - 0x14C];
    s32 f160;
    char pad164[0x188 - 0x164];
    class_00457A7C f188;
    char pad194[0x198 - 0x194];
    gun_beam_part f198, f200, f268, f2D0;   /* separate members: the game destroys them unrolled */
    char pad338[0x344 - 0x338];
    gun_beam f344;
    gun_beam f378;
    s8 f3AC;  /* unknown */
    char pad3AD[0x3B0 - 0x3AD];
    s8 f3B0, f3B1, f3B2;
};

#endif
