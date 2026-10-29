#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_0058C4C0__004640E0(s32, M2C_UNK *, M2C_UNK) __asm__("func_0058C4C0");
extern "C" void *D_00608314__004640E0 __asm__("D_00608314");
extern "C" M2C_UNK D_0066AF68__004640E0 __asm__("D_0066AF68");

extern "C" s32 func_004640E0(s32, s32 *arg1) {
    if ((func_0058C4C0__004640E0(*arg1, &D_0066AF68__004640E0, 0x400) == 0) || (func_0058C4C0__004640E0(*arg1, ((void *)"MFG"), 0x400) != 0)) {
        return 0;
    }
    return M2C_FIELD(D_00608314__004640E0, s32 *, 0xB8);
}

extern "C" void func_00464144(void) {
}

extern "C" void func_0046414C(void) {
}

extern "C" M2C_UNK func_0030ECA4__00464154(void *, M2C_UNK) __asm__("func_0030ECA4");
extern "C" M2C_UNK D_00671B60__00464154 __asm__("D_00671B60");

extern "C" M2C_UNK **func_00464154(M2C_UNK **arg0) {
    func_0030ECA4__00464154(arg0, 0);
    *arg0 = &D_00671B60__00464154;
    return arg0;
}

extern "C" M2C_UNK func_0030ED1C__0046418C(void *) __asm__("func_0030ED1C");
extern "C" M2C_UNK D_00671B60__0046418C __asm__("D_00671B60");

extern "C" void func_0046418C(M2C_UNK **arg0) {
    *arg0 = &D_00671B60__0046418C;
    func_0030ED1C__0046418C(arg0);
}

extern "C" M2C_UNK func_0030F674__004641B4(s32, s32, M2C_UNK) __asm__("func_0030F674");
extern "C" s32 D_005E1AC0__004641B4 __asm__("D_005E1AC0");
extern "C" M2C_UNK D_00608FA0__004641B4 __asm__("D_00608FA0");

extern "C" void func_004641B4(void) {
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0), 0);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 4), 1);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 8), 2);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0xC), 3);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x10), 4);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x14), 5);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x18), 6);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x1C), 7);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x20), 8);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x24), 9);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x28), 0xA);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x2C), 0xB);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x30), 0xC);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x34), 0xD);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x38), 0xE);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x3C), 0xF);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x40), 0x10);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x44), 0x11);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x48), 0x12);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x4C), 0x13);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x50), 0x14);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x54), 0x15);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x58), 0x16);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x5C), 0x17);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x60), 0x18);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x64), 0x19);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x68), 0x1A);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x6C), 0x1B);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x70), 0x1C);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x74), 0x1D);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x78), 0x1E);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x7C), 0x1F);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x80), 0x20);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x84), 0x21);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x88), 0x22);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x8C), 0x23);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x90), 0x24);
}

/* m2c --context */
extern "C" M2C_UNK D_00608FA0__00464434 __asm__("D_00608FA0");

extern "C" s32 func_00464434(s32 arg0, s32 arg1) {
    return *((M2C_UNK *)((u8 *)&D_00608FA0__00464434 + ((arg1 & 0xFFFF) * 4)));
}

INCLUDE_ASM("asm/nonmatchings/cod/004640E0", func_00464450);

INCLUDE_ASM("asm/nonmatchings/cod/004640E0", func_00464878);

INCLUDE_ASM("asm/nonmatchings/cod/004640E0", func_0046499C);

INCLUDE_ASM("asm/nonmatchings/cod/004640E0", func_00464A18);

INCLUDE_ASM("asm/nonmatchings/cod/004640E0", func_00464B00);

INCLUDE_ASM("asm/nonmatchings/cod/004640E0", func_00464B7C);

INCLUDE_ASM("asm/nonmatchings/cod/004640E0", func_00464C90);

INCLUDE_ASM("asm/nonmatchings/cod/004640E0", func_00464D0C);

INCLUDE_ASM("asm/nonmatchings/cod/004640E0", func_00464E4C);

INCLUDE_ASM("asm/nonmatchings/cod/004640E0", func_00464F34);

INCLUDE_ASM("asm/nonmatchings/cod/004640E0", func_00464FB0);

INCLUDE_ASM("asm/nonmatchings/cod/004640E0", func_00464FF8);

INCLUDE_ASM("asm/nonmatchings/cod/004640E0", func_00465040);

INCLUDE_ASM("asm/nonmatchings/cod/004640E0", func_00465088);

INCLUDE_ASM("asm/nonmatchings/cod/004640E0", func_004650D0);

INCLUDE_ASM("asm/nonmatchings/cod/004640E0", func_00465118);

/* m2c --context */
extern "C" void func_001395AC__0046529C(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__0046529C(s32) __asm__("func_003C7EF0");
extern "C" void func_0046E4A0__0046529C(void *) __asm__("func_0046E4A0");
extern "C" void func_0046E508__0046529C(void *) __asm__("func_0046E508");
extern "C" void func_0046E570__0046529C(void *) __asm__("func_0046E570");
extern "C" void func_0046E5D8__0046529C(void *) __asm__("func_0046E5D8");
extern "C" void func_0046E640__0046529C(void *) __asm__("func_0046E640");
extern "C" void *D_00609140__0046529C __asm__("D_00609140");
extern "C" void *D_00609144__0046529C __asm__("D_00609144");
extern "C" void *D_00609148__0046529C __asm__("D_00609148");
extern "C" void *D_0060914C__0046529C __asm__("D_0060914C");
extern "C" void *D_00609150__0046529C __asm__("D_00609150");

extern "C" void func_0046529C() {
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_16_5;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_4_5;

    temp_16 = D_00609140__0046529C;
    if (temp_16 != NULL) {
        func_0046E4A0__0046529C(temp_16);
        temp_4 = M2C_FIELD(temp_16, void **, 4);
        if (temp_4 != NULL) {
            func_001395AC__0046529C(temp_4, 0xC);
        }
        func_003C7EF0__0046529C((s32) temp_16);
        D_00609140__0046529C = NULL;
    }
    temp_16_2 = D_00609144__0046529C;
    if (temp_16_2 != NULL) {
        func_0046E508__0046529C(temp_16_2);
        temp_4_2 = M2C_FIELD(temp_16_2, void **, 4);
        if (temp_4_2 != NULL) {
            func_001395AC__0046529C(temp_4_2, 0xC);
        }
        func_003C7EF0__0046529C((s32) temp_16_2);
        D_00609144__0046529C = NULL;
    }
    temp_16_3 = D_00609148__0046529C;
    if (temp_16_3 != NULL) {
        func_0046E570__0046529C(temp_16_3);
        temp_4_3 = M2C_FIELD(temp_16_3, void **, 4);
        if (temp_4_3 != NULL) {
            func_001395AC__0046529C(temp_4_3, 0xC);
        }
        func_003C7EF0__0046529C((s32) temp_16_3);
        D_00609148__0046529C = NULL;
    }
    temp_16_4 = D_0060914C__0046529C;
    if (temp_16_4 != NULL) {
        func_0046E5D8__0046529C(temp_16_4);
        temp_4_4 = M2C_FIELD(temp_16_4, void **, 4);
        if (temp_4_4 != NULL) {
            func_001395AC__0046529C(temp_4_4, 0xC);
        }
        func_003C7EF0__0046529C((s32) temp_16_4);
        D_0060914C__0046529C = NULL;
    }
    temp_16_5 = D_00609150__0046529C;
    if (temp_16_5 != NULL) {
        func_0046E640__0046529C(temp_16_5);
        temp_4_5 = M2C_FIELD(temp_16_5, void **, 4);
        if (temp_4_5 != NULL) {
            func_001395AC__0046529C(temp_4_5, 0xC);
        }
        func_003C7EF0__0046529C((s32) temp_16_5);
        D_00609150__0046529C = NULL;
    }
}

extern "C" void func_004653D8(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BA58);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BA70);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BA88);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BAA0);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BAB8);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BAD0);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BAE8);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BB00);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BB18);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BB30);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BB48);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BB60);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BB78);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BB90);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BBA8);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BBC0);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BBD8);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BBF0);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BC08);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BC20);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BC38);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BC50);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BC68);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BC80);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BC98);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BCB0);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BCC8);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BCE0);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BCF8);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BD10);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BD28);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BD40);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BD58);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BD78);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BD98);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BDB8);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BDD8);
