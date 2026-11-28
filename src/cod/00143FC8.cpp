#include "common.h"
#include "m2c_macros.h"
#include "game/ai_locomotion.h"

INCLUDE_ASM("asm/nonmatchings/cod/00143FC8", func_00143FC8);

INCLUDE_ASM("asm/nonmatchings/cod/00143FC8", func_001444A4);

/* m2c --context */
void ai_locomotion::vfunc_25() {
    if (f148 != 0) {
        vfunc_30(0);
        if (f149 != 0)
            vfunc_05();
        f148 = 0;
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
f32 ai_locomotion::vfunc_78(const vector3d &p) {
    vector3d d = p - *func_0013E174();
    return sqrtf(d.length2());
}

/* m2c --context */
extern "C" s32 func_0013E174__0014481C(void *) __asm__("func_0013E174");
f32 ai_locomotion::vfunc_79(const vector3d &p) {
    vector3d d = p - *func_0013E174();
    return d.length2();
}

/* m2c --context */
extern "C" s32 func_0013E174__0014487C(void *) __asm__("func_0013E174");
f32 ai_locomotion::vfunc_80(const vector3d &p) {
    vector3d d = p - *func_0013E174();
    return sqrtf(d.length2());
}

/* m2c --context */
extern "C" s32 func_0013E174__001448E8(void *) __asm__("func_0013E174");
f32 ai_locomotion::vfunc_81(const vector3d &p) {
    vector3d d = p - *func_0013E174();
    return d.length2();
}

INCLUDE_ASM("asm/nonmatchings/cod/00143FC8", func_00144948);

INCLUDE_ASM("asm/nonmatchings/cod/00143FC8", func_00144D38);

void ai_locomotion::vfunc_03() {
}

INCLUDE_ASM("asm/nonmatchings/cod/00143FC8", func_00145094);

INCLUDE_ASM("asm/nonmatchings/cod/00143FC8", func_001454C4);

extern "C" M2C_UNK func_0013E08C(s32);
extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

void ai_locomotion::vfunc_53() {
    f014.~ai_locomotion_m14();
    func_0013E08C();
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

void ai_locomotion::vfunc_87() {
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
