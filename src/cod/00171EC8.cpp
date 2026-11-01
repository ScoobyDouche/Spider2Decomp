#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00171EC8", func_00171EC8);

INCLUDE_ASM("asm/nonmatchings/cod/00171EC8", func_00172C44);

struct W_00172D70;
struct A_00172D70 { char pad0[0x10]; virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9();virtual void a10(); virtual W_00172D70 *getW(); };
extern "C" void func_003B2608__00172D70(char *, const char *, s32) __asm__("func_003B2608");
extern "C" s32 func_00106CC4__00172D70(W_00172D70 *, char *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_00172D70(A_00172D70 *o, s32 a1) {
    s32 one = 1;
    char buf[32];
    W_00172D70 *w = o->getW();
    func_003B2608__00172D70(buf, "BITE_GRAPPLE_LAUNCH", 1);
    func_00106CC4__00172D70(w, buf, a1, 0x209, 0, 0, 0, 0, one);
}

struct W_00172DF8;
struct A_00172DF8 { char pad0[0x10]; virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9();virtual void a10(); virtual W_00172DF8 *getW(); };
extern "C" void func_003B2608__00172DF8(char *, const char *, s32) __asm__("func_003B2608");
extern "C" s32 func_00106CC4__00172DF8(W_00172DF8 *, char *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_00172DF8(A_00172DF8 *o, s32 a1) {
    s32 one = 1;
    char buf[32];
    W_00172DF8 *w = o->getW();
    func_003B2608__00172DF8(buf, "BITE_GRAPPLE_LAND_HIT", 1);
    func_00106CC4__00172DF8(w, buf, a1, 0x209, 0, 0, 0, 0, one);
}

INCLUDE_ASM("asm/nonmatchings/cod/00171EC8", func_00172E80);

struct W_00172FE8;
struct A_00172FE8 { char pad0[0x10]; virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9();virtual void a10(); virtual W_00172FE8 *getW(); };
extern "C" void func_003B2608__00172FE8(char *, const char *, s32) __asm__("func_003B2608");
extern "C" s32 func_00106CC4__00172FE8(W_00172FE8 *, char *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_00172FE8(A_00172FE8 *o, s32 a1) {
    s32 one = 1;
    char buf[32];
    W_00172FE8 *w = o->getW();
    func_003B2608__00172FE8(buf, "BITE_GRAPPLE_IDLE", 1);
    func_00106CC4__00172FE8(w, buf, a1, 0x205, 0, 0, 0, 0, one);
}

struct W_00173070;
struct A_00173070 { char pad0[0x10]; virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9();virtual void a10(); virtual W_00173070 *getW(); };
extern "C" void func_003B2608__00173070(char *, const char *, s32) __asm__("func_003B2608");
extern "C" s32 func_00106CC4__00173070(W_00173070 *, char *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_00173070(A_00173070 *o, s32 a1) {
    s32 one = 1;
    char buf[32];
    W_00173070 *w = o->getW();
    func_003B2608__00173070(buf, "BITE_GRAPPLE_RELEASE", 1);
    func_00106CC4__00173070(w, buf, a1, 0x209, 0, 0, 0, 0, one);
}

INCLUDE_ASM("asm/nonmatchings/cod/00171EC8", func_001730F8);

/* m2c --context */
extern "C" s32 * func_001FD8BC__001732BC(void *, s32) __asm__("func_001FD8BC");
extern "C" M2C_UNK D_0062D720__001732BC __asm__("D_0062D720");

extern "C" s32 *func_001732BC(void *arg0, s32 arg1) {
    func_001FD8BC__001732BC(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s8 *, 0xE0) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062D720__001732BC;
    M2C_FIELD(arg0, s8 *, 0xE1) = 0;
    M2C_FIELD(arg0, s8 *, 0xE2) = 0;
    return (s32 *) arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00171EC8", func_00173304);

INCLUDE_ASM("asm/nonmatchings/cod/00171EC8", func_0017360C);

extern "C" M2C_UNK func_001FEE54();

extern "C" void func_00173C7C(void) {
    func_001FEE54();
}

INCLUDE_RODATA("asm/nonmatchings/cod/00171EC8", D_0062ABD8);

INCLUDE_RODATA("asm/nonmatchings/cod/00171EC8", D_0062ABE8);

INCLUDE_RODATA("asm/nonmatchings/cod/00171EC8", D_0062ABF4);

INCLUDE_RODATA("asm/nonmatchings/cod/00171EC8", D_0062ABF8);

INCLUDE_RODATA("asm/nonmatchings/cod/00171EC8", D_0062ABFC);

INCLUDE_RODATA("asm/nonmatchings/cod/00171EC8", D_0062AC00);

INCLUDE_RODATA("asm/nonmatchings/cod/00171EC8", D_0062AC04);

INCLUDE_RODATA("asm/nonmatchings/cod/00171EC8", D_0062AC08);

INCLUDE_ASM("asm/nonmatchings/cod/00171EC8", func_00173C98);
