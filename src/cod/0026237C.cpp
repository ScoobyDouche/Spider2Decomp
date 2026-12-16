#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0026237C", func_0026237C);

extern "C" void func_00263494(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x1A6C) = arg1;
    if ((M2C_FIELD(arg0, s8 *, 0x1F14) == 0) && (arg2 != 0)) {
        M2C_FIELD(arg0, s8 *, 0x1F14) = 1;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_002634B8(void *arg0, s32 arg1, void *arg2, void *arg3, s32 arg4) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    void *temp_2;
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 0x1A6C) = arg1;
    temp_2 = arg0 + 0x19AC;
    temp_3 = arg0 + 0x19A0;
    M2C_FIELD(arg0, f32 *, 0x19AC) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x19A0) = (f32) M2C_FIELD(arg3, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg3, f32 *, 8);
    temp_f0 = M2C_FIELD(temp_2, f32 *, 4);
    temp_f3 = M2C_FIELD(arg0, f32 *, 0x19AC);
    temp_f1 = M2C_FIELD(temp_2, f32 *, 8);
    temp_f0_2 = (temp_f3 * temp_f3) + (temp_f0 * temp_f0) + (temp_f1 * temp_f1);
    if (temp_f0_2 > 9.9999994e-11f) {
        temp_f2 = 1.0f / sqrtf(temp_f0_2);
        M2C_FIELD(arg0, f32 *, 0x19AC) = (f32) (temp_f3 * temp_f2);
        M2C_FIELD(temp_2, f32 *, 4) = (f32) (M2C_FIELD(temp_2, f32 *, 4) * temp_f2);
        M2C_FIELD(temp_2, f32 *, 8) = (f32) (M2C_FIELD(temp_2, f32 *, 8) * temp_f2);
    }
    temp_f0_3 = M2C_FIELD(temp_3, f32 *, 4);
    temp_f3_2 = M2C_FIELD(arg0, f32 *, 0x19A0);
    temp_f1_2 = M2C_FIELD(temp_3, f32 *, 8);
    temp_f0_4 = (temp_f3_2 * temp_f3_2) + (temp_f0_3 * temp_f0_3) + (temp_f1_2 * temp_f1_2);
    if (temp_f0_4 > 9.9999994e-11f) {
        temp_f2_2 = 1.0f / sqrtf(temp_f0_4);
        M2C_FIELD(arg0, f32 *, 0x19A0) = (f32) (temp_f3_2 * temp_f2_2);
        M2C_FIELD(temp_3, f32 *, 4) = (f32) (M2C_FIELD(temp_3, f32 *, 4) * temp_f2_2);
        M2C_FIELD(temp_3, f32 *, 8) = (f32) (M2C_FIELD(temp_3, f32 *, 8) * temp_f2_2);
    }
    if ((M2C_FIELD(arg0, s8 *, 0x1F14) == 0) && (arg4 != 0)) {
        M2C_FIELD(arg0, s8 *, 0x1F14) = 1;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0026237C", func_002634B8);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_006412A0);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_006412B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_006412C0);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_006412D0);

INCLUDE_ASM("asm/nonmatchings/cod/0026237C", func_002635D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_006412E8);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_006412F4);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_006412F8);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_006412FC);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_00641300);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_00641304);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_00641308);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_0064130C);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_00641310);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_00641314);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", jtbl_00641320);

/* m2c --context */
extern "C" void func_002684C4__00264D9C(void *, f32) __asm__("func_002684C4");
extern "C" void func_002705BC__00264D9C(void *) __asm__("func_002705BC");
extern "C" void func_0027FC1C__00264D9C(void *) __asm__("func_0027FC1C");
extern "C" void func_0028C05C__00264D9C(void *, f32) __asm__("func_0028C05C");
extern "C" void func_0028FBAC__00264D9C(void *, f32) __asm__("func_0028FBAC");
extern "C" M2C_UNK func_00265A04__00264D9C(void *, void *) __asm__("func_00265A04");
extern "C" M2C_UNK func_0026AA78__00264D9C(void *, void *) __asm__("func_0026AA78");
extern "C" M2C_UNK func_0026E01C__00264D9C(void *, void *) __asm__("func_0026E01C");
extern "C" M2C_UNK func_00293818__00264D9C(void *, void *) __asm__("func_00293818");

extern "C" void func_00264D9C(void *arg0, f32 fparg0) {
    s32 temp_2;

    temp_2 = M2C_FIELD(arg0, s32 *, 0x18C4);
    switch (temp_2) {
    case 1:
        func_00265A04__00264D9C(arg0, arg0);
        return;
    case 2:
        func_002684C4__00264D9C(arg0, fparg0);
        return;
    case 3:
        func_00293818__00264D9C(arg0, arg0);
        return;
    case 4:
        func_0026AA78__00264D9C(arg0, arg0);
        return;
    case 5:
        func_0026E01C__00264D9C(arg0, arg0);
        return;
    case 6:
        func_0028C05C__00264D9C(arg0, fparg0);
        return;
    case 7:
        func_0028FBAC__00264D9C(arg0, fparg0);
        return;
    case 8:
        func_002705BC__00264D9C(arg0);
        return;
    case 9:
        func_0027FC1C__00264D9C(arg0);
        
    default:
        return;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0013E0E4__00264E68(void *) __asm__("func_0013E0E4");
extern "C" void func_0026033C__00264E68(s32, s32) __asm__("func_0026033C");
extern "C" void func_0028B180__00264E68(s32) __asm__("func_0028B180");
extern "C" void func_002E0894__00264E68(void *) __asm__("func_002E0894");
extern "C" void func_0030AD58__00264E68(void *) __asm__("func_0030AD58");
extern "C" struct V3_00264E68 { f32 x, y, z;
  V3_00264E68() {}
  V3_00264E68(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
  V3_00264E68 operator-(const V3_00264E68 &o) const { return V3_00264E68(x - o.x, y - o.y, z - o.z); }
  f32 lenSq() const { return x*x + y*y + z*z; } };
extern "C" void func_00264E68(void *arg0, s32 arg1) {
    u8 temp_3_2;
    u8 temp_3_4;
    void *temp_10;
    void *temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_3;
    void *temp_3_3;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_4;
    void *temp_5;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    if (arg1 == 0) {
        M2C_FIELD(arg0, s8 *, 0x1FD8) = 1;
        temp_10 = arg0 + 0x18CC;
        M2C_FIELD(arg0, f32 *, 0x1F64) = (f32) M2C_FIELD(arg0, f32 *, 0x18CC);
        temp_9 = arg0 + 0x1F64;
        temp_2 = arg0 + 0x18D8;
        temp_3 = arg0 + 0x1F70;
        M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(temp_10, f32 *, 4);
        M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(temp_10, f32 *, 8);
        M2C_FIELD(arg0, f32 *, 0x1F70) = (f32) M2C_FIELD(arg0, f32 *, 0x18D8);
        M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
        M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
        M2C_FIELD(temp_9, s32 *, 0x48) = (s32) M2C_FIELD(temp_10, s32 *, 0x48);
        M2C_FIELD(temp_9, s32 *, 0x50) = (s32) M2C_FIELD(temp_10, s32 *, 0x50);
        M2C_FIELD(temp_9, s32 *, 0x4C) = (s32) M2C_FIELD(temp_10, s32 *, 0x4C);
        temp_3_2 = M2C_FIELD(arg0, u8 *, 0x192C);
        if (temp_3_2 != M2C_FIELD(arg0, u8 *, 0x1FC4)) {
            M2C_FIELD(arg0, u8 *, 0x1FC4) = temp_3_2;
        }
        temp_18 = arg0 + 0x18E4;
        temp_2_2 = arg0 + 0x1F7C;
        temp_4 = arg0 + 0x18F0;
        M2C_FIELD(arg0, f32 *, 0x1F7C) = (f32) M2C_FIELD(arg0, f32 *, 0x18E4);
        temp_3_3 = arg0 + 0x1F88;
        temp_5 = arg0 + 0x18FC;
        temp_6 = arg0 + 0x1F94;
        temp_7 = arg0 + 0x1908;
        temp_8 = arg0 + 0x1FA0;
        M2C_FIELD(temp_2_2, f32 *, 4) = (f32) M2C_FIELD(temp_18, f32 *, 4);
        M2C_FIELD(temp_2_2, f32 *, 8) = (f32) M2C_FIELD(temp_18, f32 *, 8);
        M2C_FIELD(arg0, f32 *, 0x1F88) = (f32) M2C_FIELD(arg0, f32 *, 0x18F0);
        M2C_FIELD(temp_3_3, f32 *, 4) = (f32) M2C_FIELD(temp_4, f32 *, 4);
        M2C_FIELD(temp_3_3, f32 *, 8) = (f32) M2C_FIELD(temp_4, f32 *, 8);
        M2C_FIELD(temp_9, s32 *, 0x58) = (s32) M2C_FIELD(temp_10, s32 *, 0x58);
        M2C_FIELD(arg0, f32 *, 0x1F94) = (f32) M2C_FIELD(arg0, f32 *, 0x18FC);
        M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(temp_5, f32 *, 4);
        M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
        M2C_FIELD(arg0, f32 *, 0x1FA0) = (f32) M2C_FIELD(arg0, f32 *, 0x1908);
        M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(temp_7, f32 *, 4);
        M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(temp_7, f32 *, 8);
        temp_3_4 = M2C_FIELD(arg0, u8 *, 0x192D);
        if (temp_3_4 != M2C_FIELD(arg0, u8 *, 0x1FC5)) {
            M2C_FIELD(arg0, u8 *, 0x1FC5) = temp_3_4;
        }
        M2C_FIELD(arg0, f32 *, 0x1FCC) = 1.0f;
        temp_2_3 = func_0013E0E4__00264E68(arg0);
        if (M2C_FIELD(temp_2_3, s32 *, 8) & 0x10000000) {
            func_0030AD58__00264E68(temp_2_3);
        }
        temp_2_4 = M2C_FIELD(temp_2_3, void **, 0x30);
        temp_2_5 = temp_2_4 + 0x30;
        V3_00264E68 v3d = *(V3_00264E68 *)((char *)temp_2_4 + 48) - *(V3_00264E68 *)((char *)arg0 + 6372);
        M2C_FIELD(arg0, f32 *, 0x1FD0) = (f32) ((EE_DIV(EE_SQRT(v3d.lenSq()), M2C_FIELD(arg0, f32 *, 0x1FD4))) + 1.0f);
    }
    temp_2_6 = arg0 + 0x18E4;
    temp_3_5 = arg0 + 0x1F4C;
    M2C_FIELD(arg0, f32 *, 0x1F4C) = (f32) M2C_FIELD(arg0, f32 *, 0x18E4);
    M2C_FIELD(temp_3_5, f32 *, 4) = (f32) M2C_FIELD(temp_2_6, f32 *, 4);
    M2C_FIELD(temp_3_5, f32 *, 8) = (f32) M2C_FIELD(temp_2_6, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x1E3C) = 0;
    func_002E0894__00264E68(M2C_FIELD(arg0, void **, 0x1CDC));
    M2C_FIELD(arg0, s8 *, 0x1F14) = 0;
    temp_3_6 = arg0 + 0x18C0;
    M2C_FIELD(arg0, s32 *, 0x18C0) = (s32) M2C_FIELD(temp_3_6, s32 *, 4);
    M2C_FIELD(temp_3_6, s32 *, 4) = 9;
    func_0026033C__00264E68((s32) arg0, 2);
    func_0026033C__00264E68((s32) arg0, 0xA);
    func_0026033C__00264E68((s32) arg0, 4);
    M2C_FIELD(arg0, s8 *, 0x1F32) = 0;
    func_0028B180__00264E68((s32) arg0);
    func_0026033C__00264E68((s32) arg0, 3);
    M2C_FIELD(arg0, s8 *, 0x1EFC) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EF9) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EFA) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B08) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EFB) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F03) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EEE) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EEF) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EED) = 0;
    temp_3_7 = M2C_FIELD(arg0, void **, 0x150);
    if (M2C_FIELD(temp_3_7, s32 (**)(void *), 0x1EC)(arg0 + M2C_FIELD(temp_3_7, s16 *, 0x1E8)) != 0) {
        temp_2_7 = M2C_FIELD(arg0, void **, 0x150);
        M2C_FIELD(temp_2_7, void (**)(void *), 0xC4)(arg0 + M2C_FIELD(temp_2_7, s16 *, 0xC0));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0026237C", func_00264E68);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0026237C", func_00265120);

#ifdef NON_MATCHING
/* equivalent: eq 91/91 seeds, cover 0.99 */
extern "C" void **func_0013E0E4__0026589C(void *) __asm__("func_0013E0E4");
extern "C" M2C_UNK func_002F77B4__0026589C(s32, M2C_UNK, s32, f32, s32, f32) __asm__("func_002F77B4");
extern "C" s32 func_002FB3D4__0026589C(s32) __asm__("func_002FB3D4");
extern "C" M2C_UNK func_0030AD58__0026589C(void **) __asm__("func_0030AD58");

extern "C" void func_0026589C(void *arg0) {
    f32 temp_f20;
    f32 var_f20;
    s32 (*temp_5)(void *, M2C_UNK);
    s32 temp_16;
    s32 var_17;
    s32 var_2;
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;

    temp_2 = func_0013E0E4__0026589C(arg0);
    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__0026589C(temp_2);
    }
    temp_f20 = M2C_FIELD(arg0, f32 *, 0x1C44) - M2C_FIELD(M2C_FIELD(temp_2, void **, 0x30), f32 *, 0x34);
    temp_2_2 = func_0013E0E4__0026589C(arg0);
    temp_3 = *temp_2_2;
    temp_5 = M2C_FIELD(temp_3, s32 (**)(void *, M2C_UNK), 0x1C);
    if (temp_5((void *)temp_2_2 + M2C_FIELD(temp_3, s16 *, 0x18), temp_5) != 0) {
        var_f20 = (EE_DIV(temp_f20, M2C_FIELD(arg0, f32 *, 0x1C48)) * 0.7f) + 0.3f;
        if (var_f20 < 0.3f) {
            var_f20 = 0.3f;
        } else if (var_f20 > 1.0f) {
            var_f20 = 1.0f;
        }
        temp_2_3 = func_0013E0E4__0026589C(arg0);
        temp_3_2 = *temp_2_3;
        var_17 = 0;
        if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x22C)((void *)temp_2_3 + M2C_FIELD(temp_3_2, s16 *, 0x228)) != 0) {
            temp_3_3 = *temp_2_3;
            var_17 = M2C_FIELD(temp_3_3, s32 (**)(void *), 0x234)((void *)temp_2_3 + M2C_FIELD(temp_3_3, s16 *, 0x230));
        }
        temp_3_4 = *temp_2_3;
        temp_16 = M2C_FIELD(temp_3_4, s32 (**)(void *), 0x24)((void *)temp_2_3 + M2C_FIELD(temp_3_4, s16 *, 0x20));
        if (var_17 != 0) {
            var_2 = func_002FB3D4__0026589C(var_17);
        } else {
            var_2 = -1;
        }
        func_002F77B4__0026589C(temp_16, 6, var_2, var_f20, (s32)0, (f32)0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0026237C", func_0026589C);
#endif
