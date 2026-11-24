#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00143FC8", func_00143FC8);

INCLUDE_ASM("asm/nonmatchings/cod/00143FC8", func_001444A4);

/* m2c --context */
extern "C" void func_001446F0(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    if (M2C_FIELD(arg0, s8 *, 0x148) != 0) {
        temp_2 = M2C_FIELD(arg0, void **, 0x150);
        M2C_FIELD(temp_2, void (**)(void *, M2C_UNK), 0xFC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xF8), 0);
        if (M2C_FIELD(arg0, s8 *, 0x149) != 0) {
            temp_2_2 = M2C_FIELD(arg0, void **, 0x150);
            M2C_FIELD(temp_2_2, void (**)(void *), 0x34)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x30));
        }
        M2C_FIELD(arg0, s8 *, 0x148) = 0;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" f32 D_00629408__00144754 __asm__("D_00629408");
extern "C" void func_00144754(void *arg0, void *arg1) {
    void *temp_2;
    void *temp_7;

    temp_2 = arg0 + 0x7C;
    M2C_FIELD(arg0, f32 *, 0x7C) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    temp_7 = M2C_FIELD(arg0, void **, 0x150);
    M2C_FIELD(temp_7, M2C_UNK (**)(void *, void *, M2C_UNK, void *, f32), 0xA4)(arg0 + M2C_FIELD(temp_7, s16 *, 0xA0), temp_2, 0, temp_7, D_00629408__00144754);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00143FC8", func_00144754);
#endif

/* m2c --context */
extern "C" s32 func_0013E174__001447B0(void *) __asm__("func_0013E174");
extern "C" struct V3_001447B0 { f32 x, y, z;
  V3_001447B0() {}
  V3_001447B0(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
  V3_001447B0 operator-(const V3_001447B0 &o) const { return V3_001447B0(x - o.x, y - o.y, z - o.z); }
  f32 lenSq() const { return x*x + y*y + z*z; } };
extern "C" f32 func_001447B0(void *arg0, void *arg1) {
    void *temp_2;

    temp_2 = func_0013E174__001447B0(arg0);
    V3_001447B0 v3d = *(V3_001447B0 *)((char *)arg1 + 0) - *(V3_001447B0 *)((char *)temp_2 + 0);
    return sqrtf(v3d.lenSq());
}

/* m2c --context */
extern "C" s32 func_0013E174__0014481C(void *) __asm__("func_0013E174");
extern "C" struct V3_0014481C { f32 x, y, z;
  V3_0014481C() {}
  V3_0014481C(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
  V3_0014481C operator-(const V3_0014481C &o) const { return V3_0014481C(x - o.x, y - o.y, z - o.z); }
  f32 lenSq() const { return x*x + y*y + z*z; } };
extern "C" f32 func_0014481C(void *arg0, void *arg1) {
    void *temp_2;

    temp_2 = func_0013E174__0014481C(arg0);
    V3_0014481C v3d = *(V3_0014481C *)((char *)arg1 + 0) - *(V3_0014481C *)((char *)temp_2 + 0);
    return v3d.lenSq();
}

/* m2c --context */
extern "C" s32 func_0013E174__0014487C(void *) __asm__("func_0013E174");
extern "C" struct V3_0014487C { f32 x, y, z;
  V3_0014487C() {}
  V3_0014487C(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
  V3_0014487C operator-(const V3_0014487C &o) const { return V3_0014487C(x - o.x, y - o.y, z - o.z); }
  f32 lenSq() const { return x*x + y*y + z*z; } };
extern "C" f32 func_0014487C(void *arg0, void *arg1) {
    void *temp_2;

    temp_2 = func_0013E174__0014487C(arg0);
    V3_0014487C v3d = *(V3_0014487C *)((char *)arg1 + 0) - *(V3_0014487C *)((char *)temp_2 + 0);
    return sqrtf(v3d.lenSq());
}

/* m2c --context */
extern "C" s32 func_0013E174__001448E8(void *) __asm__("func_0013E174");
extern "C" struct V3_001448E8 { f32 x, y, z;
  V3_001448E8() {}
  V3_001448E8(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
  V3_001448E8 operator-(const V3_001448E8 &o) const { return V3_001448E8(x - o.x, y - o.y, z - o.z); }
  f32 lenSq() const { return x*x + y*y + z*z; } };
extern "C" f32 func_001448E8(void *arg0, void *arg1) {
    void *temp_2;

    temp_2 = func_0013E174__001448E8(arg0);
    V3_001448E8 v3d = *(V3_001448E8 *)((char *)arg1 + 0) - *(V3_001448E8 *)((char *)temp_2 + 0);
    return v3d.lenSq();
}

INCLUDE_ASM("asm/nonmatchings/cod/00143FC8", func_00144948);

INCLUDE_ASM("asm/nonmatchings/cod/00143FC8", func_00144D38);

extern "C" void func_0014508C(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/00143FC8", func_00145094);

INCLUDE_ASM("asm/nonmatchings/cod/00143FC8", func_001454C4);

extern "C" M2C_UNK func_0013E08C(s32);
extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_00145A54(s32 arg0) {
    func_00457DD0(arg0 + 0x14, 2);
    func_0013E08C(arg0);
}

extern "C" M2C_UNK func_0013DFC8(void *);
extern "C" void *func_0013E174();
extern "C" M2C_UNK func_00457A7C(void *);

extern "C" void func_00145A88(void *arg0, s32, s32 arg2) {
    void *temp_2;
    void *temp_3;
    void *temp_4;

    M2C_FIELD(arg0, s32 *, 0x20) = arg2;
    M2C_FIELD(arg0, s8 *, 0x143) = 1;
    M2C_FIELD(arg0, s8 *, 0x14F) = 0;
    M2C_FIELD(arg0, s8 *, 0x138) = 0;
    M2C_FIELD(arg0, s8 *, 0x139) = 0;
    M2C_FIELD(arg0, s8 *, 0x14D) = 0;
    M2C_FIELD(arg0, s8 *, 0x13D) = 0;
    M2C_FIELD(arg0, s8 *, 0x13A) = 0;
    M2C_FIELD(arg0, s8 *, 0x140) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s8 *, 0x144) = 0;
    M2C_FIELD(arg0, s8 *, 0x145) = 0;
    M2C_FIELD(arg0, s8 *, 0x146) = 0;
    M2C_FIELD(arg0, s8 *, 0x147) = 0;
    M2C_FIELD(arg0, s8 *, 0x148) = 0;
    M2C_FIELD(arg0, s8 *, 0x149) = 0;
    M2C_FIELD(arg0, s8 *, 0x14A) = 0;
    temp_2 = func_0013E174();
    temp_3 = arg0 + 0x70;
    temp_4 = arg0 + 0x14;
    M2C_FIELD(arg0, f32 *, 0x70) = (f32) M2C_FIELD(temp_2, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    if (temp_4 != NULL) {
        func_00457A7C(temp_4);
    }
    func_0013DFC8(arg0);
}

extern "C" void func_00145B28(void) {
}

extern "C" void func_0013DD94__00145B30(void *) __asm__("func_0013DD94");
extern "C" void func_00328B3C__00145B30(M2C_UNK *) __asm__("func_00328B3C");
extern "C" s32 D_005E1CB8__00145B30 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0062FFB0__00145B30 __asm__("D_0062FFB0");

extern "C" void *func_00145B30(void *arg0) {
    void *temp_3;

    func_0013DD94__00145B30(arg0);
    temp_3 = arg0 + 0x154;
//P{
    M2C_SFIELD(arg0, s32 *, 0x154) = 0;
    M2C_SFIELD(arg0, M2C_UNK **, 0x150) = &D_0062FFB0__00145B30;
    M2C_SFIELD(temp_3, s32 *, 4) = 0;
    M2C_SFIELD(temp_3, s32 *, 8) = 0;
//P}
    M2C_SFIELD(arg0, s8 *, 0x160) = 0;
    M2C_SFIELD(arg0, s8 *, 0x16F) = 0;
    M2C_SFIELD(arg0, s8 *, 0x16E) = 0;
    M2C_SFIELD(arg0, s32 *, 0x168) = 0;
    M2C_SFIELD(arg0, s16 *, 0x16C) = 0;
    if (D_005E1CB8__00145B30 == 0) {
        func_00328B3C__00145B30(((void *)"ai_locomotion_command_processor::ai_locomotion_command_processor(ai_interface *, eLocomotionType)"));
    }
    return arg0;
}
__asm__(".section .rodata\n\t.align 2\n\t.section .text");
__asm__(".section .rodata\n"
        "    .word 0x00000000\n"
        ".section .text");
