#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0010A3F8", func_0010A3F8);

INCLUDE_ASM("asm/nonmatchings/cod/0010A3F8", func_0010A6F0);

INCLUDE_ASM("asm/nonmatchings/cod/0010A3F8", func_0010A75C);

INCLUDE_ASM("asm/nonmatchings/cod/0010A3F8", func_0010A7C8);

INCLUDE_ASM("asm/nonmatchings/cod/0010A3F8", func_0010A834);

INCLUDE_ASM("asm/nonmatchings/cod/0010A3F8", func_0010A8A0);

INCLUDE_ASM("asm/nonmatchings/cod/0010A3F8", func_0010A8D8);

INCLUDE_ASM("asm/nonmatchings/cod/0010A3F8", func_0010A910);

INCLUDE_ASM("asm/nonmatchings/cod/0010A3F8", func_0010AA50);

INCLUDE_ASM("asm/nonmatchings/cod/0010A3F8", func_0010AB90);

INCLUDE_ASM("asm/nonmatchings/cod/0010A3F8", func_0010AC40);

INCLUDE_ASM("asm/nonmatchings/cod/0010A3F8", func_0010B3AC);

extern "C" M2C_UNK func_00127778(s32);

extern "C" void func_0010B8AC(void *arg0) {
    func_00127778(M2C_FIELD(arg0, s32 *, 0x34));
}

extern "C" M2C_UNK func_001277F4(s32);

extern "C" void func_0010B8C8(void *arg0) {
    func_001277F4(M2C_FIELD(arg0, s32 *, 0x34));
}

extern "C" s32 func_0010B8E4(void *arg0, s32 arg1) {
    return M2C_FIELD(((arg1 * 0xC) + M2C_FIELD(arg0, s32 *, 0x34)), s32 *, 0xC) != 0;
}

extern "C" u32 func_0010B900(void *arg0, s32 arg1)
{
  return ((*((u32 *) (((s8 *) arg0) + 0x34))) + 4) + (arg1 * 0xC);
}

INCLUDE_ASM("asm/nonmatchings/cod/0010A3F8", func_0010B918);

extern "C" s32 func_003C7EA0(M2C_UNK);
extern "C" s32 func_0043ABF8(s32, s32);

extern "C" void func_0010B960(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x68) == 0) {
        M2C_FIELD(arg0, s32 *, 0x68) = func_0043ABF8(func_003C7EA0(0xA4), M2C_FIELD(arg0, s32 *, 4));
    }
}

extern "C" void func_0010B9A4(void) {
}

extern "C" void func_0010B9AC(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0010A3F8", func_0010B9B4);

INCLUDE_ASM("asm/nonmatchings/cod/0010A3F8", func_0010BA84);

INCLUDE_ASM("asm/nonmatchings/cod/0010A3F8", func_0010BB94);

INCLUDE_ASM("asm/nonmatchings/cod/0010A3F8", func_0010BD4C);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006264A0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006264B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006264B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006264C0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006264C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006264D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006264E8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006264F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006264F8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626508);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626510);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626528);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626540);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626548);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626550);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626560);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626570);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626580);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626598);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006265A8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006265C0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006265D0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006265E0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006265F8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626608);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626620);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626638);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626648);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626658);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626668);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626680);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626698);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006266A8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006266B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006266C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006266D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006266F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626708);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626718);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626720);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626730);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626740);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626750);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626758);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626768);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626778);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626780);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626790);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006267A0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006267B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006267C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006267E0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006267F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626800);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626810);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626820);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626830);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626840);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626850);
