#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0028EA24", func_0028EA24);

INCLUDE_ASM("asm/nonmatchings/cod/0028EA24", func_0028EE40);

INCLUDE_ASM("asm/nonmatchings/cod/0028EA24", func_0028EEA0);

INCLUDE_ASM("asm/nonmatchings/cod/0028EA24", func_0028EF1C);

INCLUDE_ASM("asm/nonmatchings/cod/0028EA24", func_0028EFA4);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_006423B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_006423C0);

INCLUDE_ASM("asm/nonmatchings/cod/0028EA24", func_0028F0B4);

INCLUDE_ASM("asm/nonmatchings/cod/0028EA24", func_0028F684);

extern "C" M2C_UNK func_0028EA24__0028F7D4(void *, M2C_UNK) __asm__("func_0028EA24");

extern "C" void func_0028F7D4(void *arg0) {
    func_0028EA24__0028F7D4(arg0, 1);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_006423F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642408);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642420);

INCLUDE_ASM("asm/nonmatchings/cod/0028EA24", func_0028F7F0);

INCLUDE_ASM("asm/nonmatchings/cod/0028EA24", func_0028FBAC);

INCLUDE_ASM("asm/nonmatchings/cod/0028EA24", func_00291674);

INCLUDE_ASM("asm/nonmatchings/cod/0028EA24", func_00291748);

INCLUDE_ASM("asm/nonmatchings/cod/0028EA24", func_00291764);

INCLUDE_ASM("asm/nonmatchings/cod/0028EA24", func_00291780);

INCLUDE_ASM("asm/nonmatchings/cod/0028EA24", func_0029179C);

INCLUDE_ASM("asm/nonmatchings/cod/0028EA24", func_002917B8);

INCLUDE_ASM("asm/nonmatchings/cod/0028EA24", func_002917D4);

INCLUDE_ASM("asm/nonmatchings/cod/0028EA24", func_002917F0);

INCLUDE_ASM("asm/nonmatchings/cod/0028EA24", func_0029180C);

INCLUDE_ASM("asm/nonmatchings/cod/0028EA24", func_00291828);

INCLUDE_ASM("asm/nonmatchings/cod/0028EA24", func_00291844);

INCLUDE_ASM("asm/nonmatchings/cod/0028EA24", func_00291860);

extern "C" void func_0029187C(void *arg0) {
    s32 temp_3;
    s32 var_5;

    temp_3 = M2C_FIELD(arg0, s8 *, 0x61C) != 0;
    var_5 = 0;
    if (temp_3 != 0) {
        var_5 = M2C_FIELD(arg0, s8 *, 0x674) != 0;
    }
    if (var_5 == 0) {
        if (temp_3 != 0) {
            M2C_FIELD(arg0, s32 *, 0x1CEC) = 0;
        }
        if (M2C_FIELD(arg0, s8 *, 0x674) != 0) {
            M2C_FIELD(arg0, s32 *, 0x1CEC) = 1;
        }
    }
}

struct Unk002918BC_S { int a, b, c; char d; };
extern "C" Unk002918BC_S* func_002918BC(Unk002918BC_S* s) { s->d = 0; s->a = 0; s->b = 0; s->c = 0; return s; }

extern "C" M2C_UNK func_003C13F0(s32, M2C_UNK);
extern "C" M2C_UNK func_003C7EF0(void *);

extern "C" void func_002918D4(void *arg0, s32 arg1) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_4 != 0) {
        func_003C13F0(temp_4, 3);
    }
    M2C_FIELD(arg0, s8 *, 0xC) = 0;
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

extern "C" M2C_UNK func_003C13F0(s32, M2C_UNK);
extern "C" M2C_UNK func_00430ACC(s32, s32);
extern "C" s32 D_005E2710;

extern "C" void func_00291924(void *arg0) {
    s32 temp_4;
    s32 temp_5;

    temp_5 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_5 != 0) {
        func_00430ACC(D_005E2710 + 0xA8, temp_5);
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
    temp_4 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_4 != 0) {
        func_003C13F0(temp_4, 3);
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642480);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642490);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_006424A0);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_006424B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_006424C0);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_006424D0);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_006424E0);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_006424F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642500);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642518);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642530);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642548);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642560);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642578);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642590);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_006425A8);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_006425C0);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_006425D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_006425F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642608);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642620);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642638);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642650);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642668);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642680);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642698);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_006426B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_006426C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_006426E0);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642700);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642720);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642740);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642760);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642780);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_006427A0);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_006427C0);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_006427E0);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642800);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642820);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642840);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642860);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642880);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_006428A0);
