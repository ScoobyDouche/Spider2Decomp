#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003F905C);

/* m2c --context */
extern "C" void func_003F9478__003F942C(s32, f32) __asm__("func_003F9478");
extern "C" void func_003F95B4__003F942C(s32, f32) __asm__("func_003F95B4");
extern "C" void func_003F9708__003F942C(s32, f32) __asm__("func_003F9708");
extern "C" void func_003F942C(void *arg0) {
    func_003F9478__003F942C((s32) arg0, M2C_FIELD(arg0, f32 *, 0xC));
    func_003F95B4__003F942C((s32) arg0, M2C_FIELD(arg0, f32 *, 0x10));
    func_003F9708__003F942C((s32) arg0, M2C_FIELD(arg0, f32 *, 0x14));
    M2C_FIELD(arg0, f32 *, 0xC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x10) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x14) = 0.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003F9478);

INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003F95B4);

INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003F9708);

INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003F9800);

/* m2c --context */
extern "C" void func_003F9920(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 1;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    M2C_FIELD(arg0, s16 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = -1;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0xD4) = -1;
}

INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003F9970);

/* m2c --context */
extern "C" void func_003C7EF0__003F9B38(s32) __asm__("func_003C7EF0");
extern "C" void func_003C7F78__003F9B38(s32) __asm__("func_003C7F78");
extern "C" s32 D_005E54B8__003F9B38 __asm__("D_005E54B8");
extern "C" s32 D_005E54D8__003F9B38 __asm__("D_005E54D8");

extern "C" void func_003F9B38() {
    s32 *var_17;
    s32 temp_16;
    s32 var_18;
    void *temp_16_2;

    var_18 = 0;
    if (D_005E54D8__003F9B38 > 0) {
        var_17 = &D_005E54B8__003F9B38;
        do {
            temp_16_2 = (void *)*var_17;
            if (temp_16_2 != 0) {
                temp_16_2 = (char *)temp_16_2 + 8;
                func_003C7F78__003F9B38(M2C_FIELD(temp_16_2, s32 *, 8));
                M2C_FIELD(temp_16_2, s32 *, 8) = 0;
                M2C_FIELD(temp_16_2, s32 *, 0xC) = 0;
                func_003C7EF0__003F9B38(*var_17);
                *var_17 = 0;
            }
            var_18 += 1;
            var_17 += 1;
        } while (var_18 < D_005E54D8__003F9B38);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003F9BC4);

extern "C" M2C_UNK func_003F9BC4();

extern "C" void func_003F9CC0(void) {
    func_003F9BC4();
}

extern "C" M2C_UNK func_003F9B38__ext() __asm__("func_003F9B38");

extern "C" void func_003F9CDC(void) {
    func_003F9B38__ext();
}

INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003F9CF8);

INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003F9D58);

INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003F9DB4);

/* m2c --context */
extern "C" void func_003D70F8__003FA484(void *) __asm__("func_003D70F8");
extern "C" void func_003F9D58__003FA484(s32) __asm__("func_003F9D58");
extern "C" void func_003FA484(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_2;

    temp_4 = M2C_FIELD(arg0, void **, 0);
    if (temp_4 != NULL) {
        func_003D70F8__003FA484(temp_4);
        M2C_FIELD(arg0, void **, 0) = NULL;
    }
    temp_4_2 = M2C_FIELD(arg0, void **, 4);
    if (temp_4_2 != NULL) {
        func_003D70F8__003FA484(temp_4_2);
        M2C_FIELD(arg0, void **, 4) = NULL;
    }
    temp_3_2 = (void *)(M2C_FIELD(arg0, s32 *, 0x10));
    if (temp_3_2 != 0) {
        temp_3_2 = (char *)temp_3_2 + 8;
        M2C_FIELD(temp_3_2, s32 *, 0xC) = (s32) M2C_FIELD(temp_3_2, s32 *, 8);
        func_003F9D58__003FA484(M2C_FIELD(arg0, s32 *, 0x10));
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
}

extern "C" M2C_UNK func_003DCB2C(s32);

extern "C" void func_003FA4F4(void *arg0) {
    func_003DCB2C(M2C_FIELD(arg0, s32 *, 0x70));
}

extern "C" M2C_UNK func_003DE03C(s32);

extern "C" void func_003FA510(void *arg0) {
    func_003DE03C(M2C_FIELD(arg0, s32 *, 0x70));
}

INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003FA52C);

INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003FA710);

INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003FA818);

INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003FAAA8);

extern "C" M2C_UNK func_003D7158__003FAB48(s32, void **) __asm__("func_003D7158");
extern "C" M2C_UNK func_003D73B8__003FAB48(s32, void **) __asm__("func_003D73B8");

extern "C" void func_003FAB48(s32 *arg0, void **arg1) {
    void *temp_3;

    if (arg1 != NULL) {
        temp_3 = *arg1;
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0x314)((void *)arg1 + M2C_FIELD(temp_3, s16 *, 0x310)) != 0) {
            func_003D73B8__003FAB48((*arg0), arg1);
            return;
        }
        func_003D7158__003FAB48((*arg0), arg1);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003FABAC);

INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003FAD74);

INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003FADB4);

INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003FAF48);
