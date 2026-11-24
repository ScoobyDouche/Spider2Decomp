#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001249E8", func_001249E8);

INCLUDE_ASM("asm/nonmatchings/cod/001249E8", func_00124B70);

/* m2c --context */
extern "C" s32 func_00124B70__00124E14(void *, void *, void *, f32) __asm__("func_00124B70");
extern "C" void func_0030AD58__00124E14(void *) __asm__("func_0030AD58");
extern "C" s32 func_00124E14(s32 arg0, void *arg1, f32 fparg0) {
    if ((arg1 != NULL) && (M2C_FIELD(arg1, s32 *, 4) & 0x200)) {
        if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
            func_0030AD58__00124E14(arg1);
        }
        return func_00124B70__00124E14((void *) arg0, M2C_FIELD(arg1, s32 *, 0x30) + 0x30, arg1, fparg0);
    }
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_00107078__00124E9C(s32) __asm__("func_00107078");
extern "C" void *func_00124FD8__00124E9C(void *) __asm__("func_00124FD8");
extern "C" M2C_UNK func_0030AD58__00124E9C(void *, void *) __asm__("func_0030AD58");
extern "C" s32 func_003E6000__00124E9C(s32, s32, M2C_UNK) __asm__("func_003E6000");
extern "C" void *D_005E2710__00124E9C __asm__("D_005E2710");

extern "C" s32 func_00124E9C(void *arg0, s32 arg1, f32 fparg0) {
    f32 temp_f1;
    f32 temp_f2;
    s32 temp_18;
    s32 var_2;
    void *temp_17;
    void *temp_2;

    M2C_FIELD(arg0, s8 *, 0x74) = 0;
    if (((u64) M2C_FIELD(arg0, u8 *, 0x24) >> 7) == 0) {
        temp_f2 = M2C_FIELD(arg0, f32 *, 0x3C) - (M2C_FIELD(arg0, f32 *, 0x40) * fparg0);
        M2C_FIELD(arg0, f32 *, 0x44) = (f32) (M2C_FIELD(arg0, f32 *, 0x44) + fparg0);
        M2C_FIELD(arg0, f32 *, 0x3C) = temp_f2;
        if (temp_f2 < 0.0f) {
            M2C_FIELD(arg0, f32 *, 0x3C) = 0.0f;
        }
        if ((M2C_FIELD(arg0, f32 *, 0x3C) <= 0.0f) || ((temp_f1 = M2C_FIELD(arg0, f32 *, 0x48), (temp_f1 >= 0.0f)) && (temp_f1 < M2C_FIELD(arg0, f32 *, 0x44)))) {
            M2C_FIELD(arg0, f32 *, 0x3C) = 0.0f;
            M2C_FIELD(arg0, u8 *, 0x24) = (u8) (M2C_FIELD(arg0, u8 *, 0x24) | 0x80);
        }
    }
    var_2 = 0;
    if (arg1 != 0) {
        temp_2 = M2C_FIELD(arg0, void **, 0x64);
        M2C_FIELD(arg0, void **, 0x68) = temp_2;
        if (temp_2 != NULL) {
            temp_17 = M2C_FIELD(arg0, void **, 0x68);
            if (temp_17 != func_00124FD8__00124E9C(arg0)) {
                temp_18 = M2C_FIELD(D_005E2710__00124E9C, s32 *, 0x1C4);
                if (M2C_FIELD(temp_17, s32 *, 8) & 0x10000000) {
                    func_0030AD58__00124E9C(temp_17, D_005E2710__00124E9C);
                }
                if (func_003E6000__00124E9C(temp_18, M2C_FIELD(temp_17, s32 *, 0x30) + 0x30, 0) != 0) {
                    goto block_13;
                }
                goto block_14;
            }
block_13:
            if (func_00107078__00124E9C(M2C_FIELD(arg0, s32 *, 0x50)) == 0) {
                goto block_14;
            }
        } else {
block_14:
            M2C_FIELD(arg0, void **, 0x68) = func_00124FD8__00124E9C(arg0);
        }
        var_2 = 1;
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001249E8", func_00124E9C);
#endif

struct Unk00124FD8_0;
struct Unk00124FD8_1;
struct Unk00124FD8_0 {
    char pad0[0x4];
    int f4;
};
struct Unk00124FD8_1 {
    char pad0[0x50];
    Unk00124FD8_0* f50;
};

extern "C" int func_00124FD8(Unk00124FD8_1* a4) {
    return a4->f50->f4;
}

extern "C" void func_00124FE4(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/001249E8", func_00124FEC);

extern "C" void func_0012526C(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/001249E8", func_00125274);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_0012484C__00125454(void *) __asm__("func_0012484C");
extern "C" M2C_UNK D_00627930__00125454 __asm__("D_00627930");

extern "C" void *func_00125454(void *arg0) {
    func_0012484C__00125454(arg0);
    M2C_FIELD(arg0, s8 *, 0x84) = 0;
    M2C_FIELD(arg0, f32 *, 0x5C) = 2.0943952f;
    M2C_FIELD(arg0, f32 *, 0x80) = 0.7853982f;
    M2C_FIELD(arg0, f32 *, 0x54) = 1.5f;
    M2C_FIELD(arg0, M2C_UNK **, 0x7C) = &D_00627930__00125454;
    M2C_FIELD(arg0, f32 *, 0x58) = 20.0f;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001249E8", func_00125454);
#endif

extern "C" M2C_UNK func_001249B8__001254CC(void *) __asm__("func_001249B8");
extern "C" M2C_UNK D_00627930__001254CC __asm__("D_00627930");

extern "C" void func_001254CC(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x7C) = &D_00627930__001254CC;
    func_001249B8__001254CC(arg0);
}

extern "C" void func_001254F4(void) {
}
