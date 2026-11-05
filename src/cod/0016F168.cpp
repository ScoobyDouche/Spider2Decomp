#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0016F168", func_0016F168);

INCLUDE_ASM("asm/nonmatchings/cod/0016F168", func_0016F788);

INCLUDE_ASM("asm/nonmatchings/cod/0016F168", func_0016FA94);

INCLUDE_ASM("asm/nonmatchings/cod/0016F168", func_00170230);

/* m2c --context */
extern "C" void func_00166854__00170494(void *) __asm__("func_00166854");
extern "C" void func_0029B220__00170494(void *) __asm__("func_0029B220");
extern "C" M2C_UNK D_006817C8__00170494 __asm__("D_006817C8");

extern "C" void func_00170494(void *arg0, s32 arg1, void *arg2, void *arg3, f32 fparg0, f32 fparg1) {
    u8 temp_3_2;
    u8 temp_5_2;
    void *temp_10;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_3;
    void *temp_4;
    void *temp_5;
    void *temp_6;
    void *temp_6_2;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    func_00166854__00170494(arg0);
    temp_10 = arg0 + 0x7B0;
    temp_2 = arg2 + 0xC;
    temp_3 = arg0 + 0x7BC;
    M2C_FIELD(arg0, f32 *, 0x7B0) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_10, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_10, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x7BC) = (f32) M2C_FIELD(arg2, f32 *, 0xC);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    M2C_FIELD(temp_10, s32 *, 0x48) = (s32) M2C_FIELD(arg2, s32 *, 0x48);
    M2C_FIELD(temp_10, s32 *, 0x50) = (s32) M2C_FIELD(arg2, s32 *, 0x50);
    M2C_FIELD(temp_10, s32 *, 0x4C) = (s32) M2C_FIELD(arg2, s32 *, 0x4C);
    temp_3_2 = M2C_FIELD(arg2, u8 *, 0x60);
    if (temp_3_2 != M2C_FIELD(arg0, u8 *, 0x810)) {
        M2C_FIELD(arg0, u8 *, 0x810) = temp_3_2;
    }
    temp_2_2 = arg2 + 0x18;
    temp_3_3 = arg0 + 0x7C8;
    temp_5 = arg2 + 0x24;
    M2C_FIELD(arg0, f32 *, 0x7C8) = (f32) M2C_FIELD(arg2, f32 *, 0x18);
    temp_4 = arg0 + 0x7D4;
    temp_6 = arg2 + 0x30;
    temp_7 = arg0 + 0x7E0;
    temp_8 = arg2 + 0x3C;
    temp_9 = arg0 + 0x7EC;
    M2C_FIELD(temp_3_3, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
    M2C_FIELD(temp_3_3, f32 *, 8) = (f32) M2C_FIELD(temp_2_2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x7D4) = (f32) M2C_FIELD(arg2, f32 *, 0x24);
    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(temp_5, f32 *, 4);
    M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
    M2C_FIELD(temp_10, s32 *, 0x58) = (s32) M2C_FIELD(arg2, s32 *, 0x58);
    M2C_FIELD(arg0, f32 *, 0x7E0) = (f32) M2C_FIELD(arg2, f32 *, 0x30);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(temp_6, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(temp_6, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x7EC) = (f32) M2C_FIELD(arg2, f32 *, 0x3C);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(temp_8, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(temp_8, f32 *, 8);
    temp_5_2 = M2C_FIELD(arg2, u8 *, 0x61);
    if (temp_5_2 != M2C_FIELD(arg0, u8 *, 0x811)) {
        M2C_FIELD(arg0, u8 *, 0x811) = temp_5_2;
    }
    M2C_FIELD(arg0, s32 *, 0x7AC) = arg1;
    temp_2_3 = arg0 + 0x814;
    temp_6_2 = arg0 + 0x820;
    M2C_FIELD(arg0, f32 *, 0x814) = (f32) M2C_FIELD(arg3, f32 *, 0);
    M2C_FIELD(temp_2_3, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(temp_2_3, f32 *, 8) = (f32) M2C_FIELD(arg3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x830) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x820) = (f32) M2C_FIELD(&D_006817C8__00170494, f32 *, 0);
    M2C_FIELD(temp_6_2, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__00170494, f32 *, 4);
    M2C_FIELD(temp_6_2, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__00170494, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x834) = fparg1;
    func_0029B220__00170494(arg0 + 0x140);
}

INCLUDE_ASM("asm/nonmatchings/cod/0016F168", func_00170644);

INCLUDE_ASM("asm/nonmatchings/cod/0016F168", func_001714C0);

INCLUDE_ASM("asm/nonmatchings/cod/0016F168", func_001719A0);

extern "C" M2C_UNK func_00212F88__00171B74(void *) __asm__("func_00212F88");
extern "C" M2C_UNK D_0062D7F0__00171B74 __asm__("D_0062D7F0");

extern "C" void *func_00171B74(void *arg0) {
    func_00212F88__00171B74(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062D7F0__00171B74;
    return arg0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/0016F168", D_0062AAB0);

INCLUDE_RODATA("asm/nonmatchings/cod/0016F168", D_0062AAC0);
