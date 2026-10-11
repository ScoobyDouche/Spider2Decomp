#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0021C208", func_0021C208);

extern "C" M2C_UNK func_001ECDF4(s32, s32);
extern "C" M2C_UNK func_0021DF08();

extern "C" void func_0021C878(s32 arg0, s32 arg1) {
    func_0021DF08();
    func_001ECDF4(arg0, arg1);
}

extern "C" void func_0021C8B4(void) {
}

extern "C" void func_0021C8BC(void *arg0) {
    s32 temp_5;
    void *temp_3;

    temp_5 = M2C_FIELD(arg0, s32 *, 0x17C);
    if (temp_5 != 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        if (M2C_FIELD(temp_3, s32 (**)(void *, s32), 0xC)(arg0 + M2C_FIELD(temp_3, s16 *, 8), temp_5) == 0) {
            M2C_FIELD(arg0, s32 *, 0x17C) = 0;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0021C208", func_0021C904);

extern "C" void func_0021CBA0(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0021C208", func_0021CBA8);

INCLUDE_ASM("asm/nonmatchings/cod/0021C208", func_0021CCD8);

INCLUDE_ASM("asm/nonmatchings/cod/0021C208", func_0021D00C);

extern "C" M2C_UNK func_0021DE68();

extern "C" void func_0021D108(void) {
    func_0021DE68();
}

INCLUDE_ASM("asm/nonmatchings/cod/0021C208", func_0021D124);

INCLUDE_ASM("asm/nonmatchings/cod/0021C208", func_0021D214);

INCLUDE_ASM("asm/nonmatchings/cod/0021C208", func_0021D650);

INCLUDE_ASM("asm/nonmatchings/cod/0021C208", func_0021D848);

INCLUDE_ASM("asm/nonmatchings/cod/0021C208", func_0021D8D8);

extern "C" void func_0021D9FC(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0021C208", func_0021DA04);

INCLUDE_ASM("asm/nonmatchings/cod/0021C208", func_0021DAF8);

extern "C" s32 func_0021DB70(void *arg0) {
    s32 var_3;

    var_3 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x17C) == 0) {
        var_3 = M2C_FIELD(arg0, s32 *, 0xC) == 0;
    }
    return var_3;
}

extern "C" void func_0021DB8C(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x110) = 3000.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/0021C208", func_0021DBA0);

INCLUDE_ASM("asm/nonmatchings/cod/0021C208", func_0021DC2C);

INCLUDE_ASM("asm/nonmatchings/cod/0021C208", func_0021DCEC);

INCLUDE_ASM("asm/nonmatchings/cod/0021C208", func_0021DD78);

INCLUDE_ASM("asm/nonmatchings/cod/0021C208", func_0021DE00);

extern "C" void *func_0021DCEC();

extern "C" s32 func_0021DE68(void) {
    s32 var_3;
    void *temp_2;

    temp_2 = func_0021DCEC();
    var_3 = 0;
    if ((temp_2 == NULL) || (M2C_FIELD(temp_2, s8 *, 0xE0) != 0)) {
        var_3 = 1;
    }
    return var_3;
}

/* m2c --context */
extern "C" s32 func_0021DCEC__0021DEA0(void *, s32) __asm__("func_0021DCEC");
extern "C" void func_0021DEA0(void *arg0, s32 arg1) {
    s32 temp_2;

    temp_2 = func_0021DCEC__0021DEA0(arg0, arg1);
    if ((temp_2 != 0) && (M2C_FIELD(arg0, s32 *, 0x290) < 0x10)) {
        M2C_FIELD(temp_2, s32 *, 0xDC) = (s32) (M2C_FIELD(temp_2, s32 *, 0xDC) + 1);
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x290) << 2)), s32 *, 0x250) = temp_2;
        M2C_FIELD(arg0, s32 *, 0x290) = (s32) (M2C_FIELD(arg0, s32 *, 0x290) + 1);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0021C208", func_0021DF08);

extern "C" void func_0021DF48(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0021C208", func_0021DF50);

INCLUDE_RODATA("asm/nonmatchings/cod/0021C208", D_006397B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0021C208", D_006397D0);

INCLUDE_RODATA("asm/nonmatchings/cod/0021C208", D_006397E0);

INCLUDE_RODATA("asm/nonmatchings/cod/0021C208", D_006397F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0021C208", D_00639808);

INCLUDE_RODATA("asm/nonmatchings/cod/0021C208", D_00639818);

INCLUDE_RODATA("asm/nonmatchings/cod/0021C208", D_00639828);

INCLUDE_RODATA("asm/nonmatchings/cod/0021C208", D_00639838);

INCLUDE_RODATA("asm/nonmatchings/cod/0021C208", D_00639850);

INCLUDE_RODATA("asm/nonmatchings/cod/0021C208", D_00639868);

INCLUDE_RODATA("asm/nonmatchings/cod/0021C208", D_00639878);

INCLUDE_RODATA("asm/nonmatchings/cod/0021C208", D_00639890);
