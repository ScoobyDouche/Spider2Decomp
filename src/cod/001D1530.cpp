#include "common.h"
#include "m2c_macros.h"

INCLUDE_RODATA("asm/nonmatchings/cod/001D1530", D_00631D60);

INCLUDE_ASM("asm/nonmatchings/cod/001D1530", func_001D1530);

INCLUDE_ASM("asm/nonmatchings/cod/001D1530", func_001D2C8C);

extern "C" void func_001D307C(void) {
}

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001D3084(void) {
    func_001C8BA0();
}

extern "C" M2C_UNK func_001C8BCC();

extern "C" void func_001D30A0(void *arg0) {
    func_001C8BCC();
    M2C_FIELD(arg0, s8 *, 0x9C) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001D1530", func_001D30C8);

INCLUDE_ASM("asm/nonmatchings/cod/001D1530", func_001D3390);

struct N_1D35B0 { s32 x[8]; };
struct B_1D35B0 { char d[0x10]; };
struct O_1D35B0 : B_1D35B0 { virtual void _v1_0();virtual void _v1_1();virtual void _v1_2();virtual void _v1_3();virtual void _v1_4();virtual void _v1_5();virtual void _v1_6();virtual void _v1_7();virtual void _v1_8();virtual void _v1_9();virtual void _v1_10(); virtual s32 owner(); };
struct P_1D35B0 : O_1D35B0 { char pad[0x58 - 0x14]; s32 f58; };
extern "C" void func_001C8910__001D35B0(P_1D35B0 *, s32) __asm__("func_001C8910");
extern "C" void func_003B2608__001D35B0(N_1D35B0 *, const char *, s32) __asm__("func_003B2608");
extern "C" void func_00106CC4__001D35B0(s32, N_1D35B0 *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_001D35B0(P_1D35B0 *o, s32 arg1) {
    s32 one = 1;
    func_001C8910__001D35B0(o, arg1);
    o->f58 = 0;
    s32 w = o->owner();
    N_1D35B0 n;
    func_003B2608__001D35B0(&n, "HIT_2_DIZZY", 1);
    func_00106CC4__001D35B0(w, &n, 9, 0x209, 0, 0, 0, 0, one);
}

extern "C" M2C_UNK func_001C895C();

extern "C" void func_001D3638(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x58) = 3;
    func_001C895C();
}

extern "C" void func_001D3658(void) {
}

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001D3660(void) {
    func_001C8BA0();
}

extern "C" M2C_UNK func_001C8BCC();

extern "C" void func_001D367C(void) {
    func_001C8BCC();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_001C87AC__001D3698(void *, s32, s32) __asm__("func_001C87AC");
extern "C" s32 D_005E1CB8__001D3698 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00637280__001D3698 __asm__("D_00637280");

extern "C" s32 *func_001D3698(void *arg0, s32 arg1, s32 arg2) {
    func_001C87AC__001D3698(arg0, arg1, arg2);
    M2C_FIELD(arg0, M2C_UNK32 *, 0x64) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00637280__001D3698;
    if (D_005E1CB8__001D3698 == 0) {
        M2C_FIELD(arg0, M2C_UNK32 *, 0x64) = 0x3F000000;
        M2C_FIELD(arg0, s32 *, 0x58) = 3;
        M2C_FIELD(arg0, f32 *, 0x60) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x5C) = 0.5f;
    }
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001D1530", func_001D3698);
#endif

extern "C" M2C_UNK func_001C8888__001D3708(void *, s32) __asm__("func_001C8888");
extern "C" M2C_UNK D_00637280__001D3708 __asm__("D_00637280");

extern "C" void func_001D3708(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00637280__001D3708;
    func_001C8888__001D3708(arg0, arg1);
}
