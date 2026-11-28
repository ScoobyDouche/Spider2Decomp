/* item: vtable D_006500A0 (185 slots), derived from C_00650678.
 * Generated skeleton (tools/classgen.py); fields are filled in by hand.
 */
#ifndef GAME_ITEM_H
#define GAME_ITEM_H

/* the vtable is the game's: never emit a copy */
#ifndef SM2_PORT
#pragma interface
#endif

#include "game/C_00650678.h"
#include "game/class_00457A7C.h"

class item : public C_00650678 {
public:
    item(const entity_id &id, unsigned int flags = 0) __asm__("func_0033AC28");

    /* BEGIN VIRTUALS (tools/classgen.py) */
    virtual ~item();                                                  /*   0 override: func_0033AC98 */
    virtual int vfunc_01() __asm__("func_003447E4");                  /*   1 override */
    virtual void vfunc_04() __asm__("func_0033BB7C");                 /*   4 override */
    virtual int vfunc_08() __asm__("func_0033AD00");                  /*   8 override */
    virtual void vfunc_16() __asm__("func_003446EC");                 /*  16 override */
    virtual void vfunc_49() __asm__("func_00344720");                 /*  49 override */
    virtual void vfunc_82() __asm__("func_0033BBB4");                 /*  82 override */
    virtual void vfunc_85() __asm__("func_003447DC");                 /*  85 override */
    virtual void vfunc_86() __asm__("func_0033BB38");                 /*  86 override */
    virtual void vfunc_101() __asm__("func_0033B604");                /* 101 override */
    virtual void vfunc_104() __asm__("func_0033AE58");                /* 104 override */
    virtual void vfunc_107() __asm__("func_003446F4");                /* 107 override */
    virtual void vfunc_167() __asm__("func_0033ADCC");                /* 167 new */
    virtual void vfunc_168() __asm__("func_00344728");                /* 168 new */
    virtual void vfunc_169() __asm__("func_00344730");                /* 169 new */
    virtual void vfunc_170() __asm__("func_00344740");                /* 170 new */
    virtual void vfunc_171() __asm__("func_0033AD08");                /* 171 new */
    virtual void vfunc_172() __asm__("func_00344750");                /* 172 new */
    virtual void vfunc_173() __asm__("func_0034477C");                /* 173 new */
    virtual void vfunc_174() __asm__("func_0033AE80");                /* 174 new */
    virtual void vfunc_175() __asm__("func_0033B5DC");                /* 175 new */
    virtual void vfunc_176() __asm__("func_0033BA8C");                /* 176 new */
    virtual void vfunc_177() __asm__("func_00344784");                /* 177 new */
    virtual void vfunc_178() __asm__("func_00344794");                /* 178 new */
    virtual void vfunc_179() __asm__("func_003447A4");                /* 179 new */
    virtual int vfunc_180() __asm__("func_003447B4");                 /* 180 new */
    virtual void vfunc_181() __asm__("func_003447BC");                /* 181 new */
    virtual void vfunc_182() __asm__("func_003447C4");                /* 182 new */
    virtual void vfunc_183() __asm__("func_003447CC");                /* 183 new */
    virtual void vfunc_184() __asm__("func_003447D4");                /* 184 new */
    /* END VIRTUALS */

    /* 0x000 vptr; 0x004..0x0D8 belongs to the bases (not split up yet) */
    char pad004[0xD8 - 0x4];
    s8 f0D8, f0D9, f0DA, f0DB, f0DC;
    char pad0DD[0xE4 - 0xDD];
    class_00457A7C f0E4;
    char pad0F0[0x104 - 0xF0];
    s32 f104;
    char pad108[0x110 - 0x108];
    /* sizeof(item) == 0x110: slot 1 returns it */
};

#endif
