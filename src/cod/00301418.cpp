#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00301418);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00301594);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00301784);

extern "C" void func_003017C8(void *arg0, u32 arg1) {
    if (arg1 < 0xAU) {
        M2C_FIELD(arg0, u32 *, 0x2C) = arg1;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_003017DC);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_0030184C);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_003019FC);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00301BC4);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00301C50);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00301E0C);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00301E90);

INCLUDE_RODATA("asm/nonmatchings/cod/00301418", D_00648068);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00301F4C);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_0030201C);

extern "C" s32 D_005E1144;

extern "C" s32 func_00302130(void *arg0) {
    s32 var_2;

    var_2 = 0;
    if (D_005E1144 != 0) {
        var_2 = M2C_FIELD(arg0, s32 *, 0x14C) != 0;
    }
    return var_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00302150);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_0030245C);

extern "C" M2C_UNK func_004256D0();
extern "C" M2C_UNK func_00425748(f32);
extern "C" M2C_UNK func_0055E5F4(f32);

extern "C" s32 func_00302680(f32 fparg0) {
    func_004256D0();
    func_0055E5F4(fparg0);
    func_00425748(fparg0);
    return 1;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00301418", D_0064807C);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_003026B8);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00302900);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00302924);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00302A60);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00302DFC);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00302E1C);

extern "C" s32 func_00302E54(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0x156) != 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00302E60);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00302E94);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00302EC8);

extern "C" M2C_UNK func_00424A30();

extern "C" void func_00302F00(void) {
    func_00424A30();
}

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00302F1C);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00302F3C);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00303118);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00303278);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00303424);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_003034BC);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00303644);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00303668);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_0030368C);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_003036AC);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_003036DC);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00303720);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_003038B4);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00303914);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00303C70);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00303D08);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00303D88);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00303DBC);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00303F28);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00304134);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_003041F8);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00304208);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00304244);
