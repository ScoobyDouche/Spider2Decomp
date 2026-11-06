#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" void func_0013A93C__0010116C(void *, s32) __asm__("func_0013A93C");
extern "C" void func_002F82D4__0010116C(void *) __asm__("func_002F82D4");
extern "C" void *func_003C7EA0__0010116C(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_0010116C(void *arg0) {
    char sm2_pad[4];
    void *temp_2;

    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    temp_2 = func_003C7EA0__0010116C(0x10);
    M2C_FIELD(temp_2, s32 *, 0) = 0;
    M2C_FIELD(temp_2, s32 *, 4) = 0;
    M2C_FIELD(temp_2, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, void **, 0x48) = temp_2;
    func_0013A93C__0010116C(temp_2, 8);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x04000000);
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B8) = 0;
    func_002F82D4__0010116C(arg0 + 0x150);
    func_002F82D4__0010116C(arg0 + 0x90);
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, f32 *, 0x5C) = 0.5f;
}

INCLUDE_ASM("asm/nonmatchings/cod/0010116C", func_0010120C);

extern "C" char D_005DECF8;
extern "C" void func_0010120C__00101354(void *) __asm__("func_0010120C");
extern "C" void func_001113F0__00101354(void *) __asm__("func_001113F0");
struct Q_00101354 {  virtual void g(s32); };
struct PB_00101354 { virtual void _v2_0();virtual void _v2_1();virtual void _v2_2();virtual void _v2_3();virtual void _v2_4();virtual void _v2_5();virtual void _v2_6();virtual void _v2_7();virtual void _v2_8();virtual void _v2_9();virtual void _v2_10(); virtual void f(); };
struct P_00101354 : PB_00101354 { s32 x4, x8, xc, x10; void *x14; s32 x18, x1c, x20, x24, x28, x2c; Q_00101354 *x30; };
extern "C" void func_00101354(P_00101354 *p) {
    void *ty = &D_005DECF8; bool ok = false; if (p) ok = p->x14 == ty;
    if (ok) p->f();
    func_0010120C__00101354(p);
    func_001113F0__00101354(p);
    if (p->x30 != 0) {
        p->x30->g(3);
        p->x30 = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0010116C", func_001013E0);
