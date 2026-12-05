#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0010B3AC__00243398(void *, void *, s32) __asm__("func_0010B3AC");
extern "C" void func_003B239C__00243398(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00243398(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__00243398(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0040FCB8__00243398(void *) __asm__("func_0040FCB8");
extern "C" M2C_UNK D_0063AF88__00243398 __asm__("D_0063AF88");

extern "C" void func_00243398(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 fparg0, f32 fparg1, f32 fparg2) {
    s64 sp[2];
    M2C_UNK sp10;
    void *temp_2;
    void *temp_2_2;
    void *temp_4;

    temp_2 = arg0 + 0x8C;
    M2C_FIELD(arg0, s32 *, 0x50) = arg3;
    M2C_FIELD(arg0, s32 *, 0x54) = arg4;
    M2C_FIELD(arg0, f32 *, 0x64) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x68) = fparg1;
    M2C_FIELD(arg0, s32 *, 0x80) = arg5;
    M2C_FIELD(arg0, s32 *, 0x9C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x7C) = arg2;
    M2C_FIELD(arg0, f32 *, 0x8C) = (f32) (M2C_FIELD(arg0, f32 *, 0x8C) + (fparg2 - M2C_FIELD(temp_2, f32 *, 4)));
    M2C_FIELD(temp_2, f32 *, 4) = fparg2;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    func_0010B3AC__00243398(sp, func_0040FCB8__00243398(arg0 + 0x54), 1);
    temp_2_2 = arg0 + 0x58;
    M2C_FIELD(arg0, f32 *, 0x58) = (*(f32 *)((u8 *)sp + 0x0));
    M2C_FIELD(temp_2_2, f32 *, 4) = (*(f32 *)((u8 *)sp + 0x4));
    M2C_FIELD(temp_2_2, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x8));
    func_003B239C__00243398(&sp10);
    func_003B2608__00243398(&sp10, (s32) &D_0063AF88__00243398, 0x2F);
    temp_4 = arg0 + 0x30;
    if (&sp10 != temp_4) {
        func_003B23C4__00243398(temp_4, &sp10);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00243398", func_00243398);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003B239C__00243468(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00243468(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__00243468(void *, s32, s32) __asm__("func_003B2608");
extern "C" M2C_UNK D_0063AF88__00243468 __asm__("D_0063AF88");

extern "C" void func_00243468(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, s32 arg5, f32 fparg0, f32 fparg1) {
    s64 sp[4];
    void *temp_2;
    void *temp_3;
    void *temp_4;

    temp_2 = arg0 + 0x58;
    temp_3 = arg0 + 0x8C;
    M2C_FIELD(arg0, s32 *, 0x9C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x7C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x50) = arg3;
    M2C_FIELD(arg0, f32 *, 0x58) = (f32) M2C_FIELD(arg4, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg4, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg4, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x64) = fparg0;
    M2C_FIELD(arg0, s32 *, 0x80) = arg5;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, f32 *, 0x8C) = (f32) (M2C_FIELD(arg0, f32 *, 0x8C) + (fparg1 - M2C_FIELD(temp_3, f32 *, 4)));
    M2C_FIELD(temp_3, f32 *, 4) = fparg1;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    func_003B239C__00243468(sp);
    func_003B2608__00243468(sp, (s32) &D_0063AF88__00243468, 0x2F);
    temp_4 = arg0 + 0x30;
    if (sp != temp_4) {
        func_003B23C4__00243468(temp_4, sp);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00243398", func_00243468);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00243398", func_0024351C);
