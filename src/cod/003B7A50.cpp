#include "common.h"
#include "m2c_macros.h"

extern "C" void func_003B2514__003B7A50(void *, M2C_UNK *) __asm__("func_003B2514");
extern "C" void func_003CA080__003B7A50(void *) __asm__("func_003CA080");
extern "C" M2C_UNK D_00659BD8__003B7A50 __asm__("D_00659BD8");

extern "C" void func_003B7A50(void *arg0) {
    func_003B2514__003B7A50(arg0, &D_00659BD8__003B7A50);
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = -1;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    func_003CA080__003B7A50(arg0 + 0x2C);
    func_003CA080__003B7A50(arg0 + 0x34);
}

INCLUDE_ASM("asm/nonmatchings/cod/003B7A50", func_003B7A9C);

INCLUDE_ASM("asm/nonmatchings/cod/003B7A50", func_003B7B64);

INCLUDE_ASM("asm/nonmatchings/cod/003B7A50", func_003B7C00);

struct Unk003B7C9C_0;
struct Unk003B7C9C_0 {
    int f0;
    int f4;
    int f8;
};

extern "C" Unk003B7C9C_0* func_003B7C9C(Unk003B7C9C_0* a4) {
    a4->f0 = 0;
    a4->f4 = 0;
    a4->f8 = 0;
    return a4;
}

extern "C" M2C_UNK func_003B7CF4();
extern "C" M2C_UNK func_003C7EF0(s32);

extern "C" void func_003B7CB0(s32 arg0, s32 arg1) {
    func_003B7CF4();
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003C7F0C__003B7CF4(s32) __asm__("func_003C7F0C");
extern "C" void func_003B7CF4__def(void *arg0) __asm__("func_003B7CF4");
extern "C" void func_003B7CF4__def(void *arg0) {
    s32 temp_4;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp_4 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_4 != 0) {
        func_003C7F0C__003B7CF4(temp_4);
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B7A50", func_003B7CF4);
#endif

/* m2c --context */
extern "C" void func_003B7CF4__003B7D34(void *) __asm__("func_003B7CF4");
extern "C" s32 func_003C7EC8__003B7D34(s32) __asm__("func_003C7EC8");

extern "C" void func_003B7D34(void *arg0, void *arg1) {
    s32 temp_3;
    s32 temp_4;
    s32 var_4;
    void *temp_2;

    func_003B7CF4__003B7D34(arg0);
    M2C_FIELD(arg0, void **, 0) = arg1;
    temp_2 = M2C_FIELD(arg1, void **, 8);
    temp_4 = (s32) (M2C_FIELD(temp_2, s32 *, 4) - M2C_FIELD(temp_2, s32 *, 0)) >> 2;
    M2C_FIELD(arg0, s32 *, 4) = temp_4;
    M2C_FIELD(arg0, s32 *, 8) = func_003C7EC8__003B7D34(temp_4 * 4);
    var_4 = 0;
    if (M2C_FIELD(arg0, s32 *, 4) > 0) {
        do {
            temp_3 = var_4 * 4;
            var_4 += 1;
            *(s32 *)(temp_3 + M2C_FIELD(arg0, s32 *, 8)) = 0;
        } while (var_4 < M2C_FIELD(arg0, s32 *, 4));
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void * func_003B54BC__003B7DBC(void *) __asm__("func_003B54BC");
extern "C" void func_003B7E80__003B7DBC(void *) __asm__("func_003B7E80");
extern "C" M2C_UNK D_0065E010__003B7DBC __asm__("D_0065E010");

extern "C" s32 *func_003B7DBC(void *arg0) {
    func_003B54BC__003B7DBC(arg0);
//P{
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x84) = &D_0065E010__003B7DBC;
//P}
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, s32 *, 0x110) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    func_003B7E80__003B7DBC(arg0);
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B7A50", func_003B7DBC);
#endif

extern "C" M2C_UNK func_003B5514(void *, s32);
extern "C" M2C_UNK func_003B7E80__ext() __asm__("func_003B7E80");
extern "C" M2C_UNK D_0065E010;

extern "C" M2C_UNK func_003B7E80__003B7E38(void *) __asm__("func_003B7E80");
extern "C" void func_003B7E38(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x84) = &D_0065E010;
    func_003B7E80__003B7E38(arg0);
    func_003B5514(arg0, arg1);
}

/* m2c --context */
extern "C" void func_003B5570__003B7E80(void *) __asm__("func_003B5570");
extern "C" void func_003B7E80(void *arg0) {
    void *temp_2;

    func_003B5570__003B7E80(arg0);
    temp_2 = M2C_FIELD(arg0, void **, 0x84);
    M2C_FIELD(temp_2, void (**)(void *), 0x2C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x28));
}

/* m2c --context */
extern "C" void func_003B55A0__003B7EB8(void *) __asm__("func_003B55A0");
extern "C" void func_003B7EB8(void *arg0) {
    func_003B55A0__003B7EB8(arg0);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, s32 *, 0x110) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    M2C_FIELD(arg0, s32 *, 0x128) = 0;
    M2C_FIELD(arg0, s32 *, 0x12C) = 0;
    M2C_FIELD(arg0, s32 *, 0x130) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003B7A50", func_003B7F28);

INCLUDE_ASM("asm/nonmatchings/cod/003B7A50", func_003B8078);

INCLUDE_ASM("asm/nonmatchings/cod/003B7A50", func_003B81C8);

INCLUDE_ASM("asm/nonmatchings/cod/003B7A50", func_003B8370);

/* m2c --context */
extern "C" s32 *func_003C7EA0__003B8518(M2C_UNK) __asm__("func_003C7EA0");

extern "C" s32 *func_003B8518(void *arg0) {
    int sm2pad[2];
    s32 *temp_2;

    if (M2C_FIELD(arg0, s32 **, 0x130) == NULL) {
        temp_2 = func_003C7EA0__003B8518(0x10);
        M2C_FIELD(arg0, s32 **, 0x130) = temp_2;
        M2C_FIELD(temp_2, s32 *, 4) = 0;
        M2C_FIELD(temp_2, s32 *, 0xC) = 0;
        M2C_FIELD(temp_2, s32 *, 0) = 0;
    }
    return M2C_FIELD(arg0, s32 **, 0x130);
}

extern "C" int func_003B8560(void) {
    return 0;
}
