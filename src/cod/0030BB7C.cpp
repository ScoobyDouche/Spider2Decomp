#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0030BB7C", func_0030BB7C);

INCLUDE_ASM("asm/nonmatchings/cod/0030BB7C", func_0030BD70);

/* m2c --context */
struct Unk0030BF2C { s32 x; };
extern "C" s32 * func_0033CE20__0030BF2C(void *, void *, void *) __asm__("func_0033CE20");
extern "C" M2C_UNK func_0058BAD8__0030BF2C(s32 *, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_0030BF2C(void *arg0, Unk0030BF2C arg1) {
    s32 *temp_2;
    s32 temp_5;
    void *temp_16;
    void *temp_4;
    void *temp_6;

    temp_4 = M2C_FIELD(arg0, void **, 0x4C);
    if (temp_4 != NULL) {
        temp_2 = func_0033CE20__0030BF2C(M2C_FIELD(temp_4, void **, 0), M2C_FIELD(temp_4, void **, 4), &arg1);
        temp_16 = M2C_FIELD(arg0, void **, 0x4C);
        temp_6 = M2C_FIELD(temp_16, void **, 4);
        temp_5 = temp_2 + 1;
        if (temp_2 != temp_6) {
            if ((s32) (temp_5) != (s32) (temp_6)) {
                if ((s32) (temp_6) != (s32) (temp_5)) {
                    func_0058BAD8__0030BF2C(temp_2, temp_5, temp_6 - temp_5);
                }
            }
            M2C_FIELD(temp_16, void **, 4) = (void *) (M2C_FIELD(temp_16, void **, 4) - 4);
        }
    }
}

extern "C" M2C_UNK func_001395AC__0030BFA0(void *, u32) __asm__("func_001395AC");
extern "C" M2C_UNK func_003C7EF0__0030BFA0(...) __asm__("func_003C7EF0");

extern "C" void func_0030BFA0(void *arg0) {
    u32 temp_5;
    void *temp_16;
    void *temp_4;

    temp_16 = M2C_FIELD(arg0, void **, 0x4C);
    if (temp_16 != NULL) {
        temp_4 = M2C_FIELD(temp_16, void **, 0);
        if (temp_4 != NULL) {
            temp_5 = ((s32) ((s32) (M2C_FIELD(temp_16, s32 *, 0xC)) - (s32) (temp_4)) >> 2) * 4;
            if (temp_5 >= 0x81U) {
                func_003C7EF0__0030BFA0(temp_4, temp_5);
            } else {
                func_001395AC__0030BFA0(temp_4, temp_5);
            }
        }
        func_003C7EF0__0030BFA0(temp_16);
        M2C_FIELD(arg0, void **, 0x4C) = NULL;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0030BB7C", func_0030C020);

INCLUDE_ASM("asm/nonmatchings/cod/0030BB7C", func_0030C0D0);

extern "C" M2C_UNK func_0030C020(void *);
extern "C" M2C_UNK func_0030CE74(void *, M2C_UNK);

extern "C" void func_0030C37C(s32, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 4) & 0x8000) {
        func_0030C020(arg1);
        return;
    }
    func_0030CE74(arg1, 0);
}

extern "C" s32 func_0030C3BC(void *arg0) {
    s32 var_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x34);
    var_2 = 0;
    if (temp_3 != NULL) {
        var_2 = M2C_FIELD(temp_3, s8 *, 0x25) != 0;
    }
    return var_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0030BB7C", func_0030C3D8);

/* m2c --context */
extern "C" void func_00331340__0030C460(void *, s32, s32) __asm__("func_00331340");
extern "C" void func_0030C460(void *arg0, s32 arg1) {
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0x34);
    if (temp_4 != NULL) {
        func_00331340__0030C460(temp_4, arg1, 0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0030BB7C", func_0030C488);

extern "C" M2C_UNK func_0032ACFC(s32);

extern "C" void func_0030C500(void *arg0) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_4 != 0) {
        func_0032ACFC(temp_4);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0030BB7C", func_0030C528);

INCLUDE_ASM("asm/nonmatchings/cod/0030BB7C", func_0030C5F0);

extern "C" M2C_UNK func_0032B068(s32);

extern "C" void func_0030C6B8(void *arg0) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_4 != 0) {
        func_0032B068(temp_4);
    }
}

extern "C" M2C_UNK func_0032B080(s32);

extern "C" void func_0030C6E0(void *arg0) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_4 != 0) {
        func_0032B080(temp_4);
    }
}

struct Unk0030C708_0;
struct Unk0030C708_0 {
    char pad0[0x38];
    int f38;
};

extern "C" void func_0030C708(Unk0030C708_0* a4) {
    a4->f38 = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0030BB7C", func_0030C710);

INCLUDE_ASM("asm/nonmatchings/cod/0030BB7C", func_0030C7CC);

INCLUDE_ASM("asm/nonmatchings/cod/0030BB7C", func_0030C9E8);

INCLUDE_ASM("asm/nonmatchings/cod/0030BB7C", func_0030CCD8);

INCLUDE_ASM("asm/nonmatchings/cod/0030BB7C", func_0030CE74);

INCLUDE_ASM("asm/nonmatchings/cod/0030BB7C", func_0030D28C);
