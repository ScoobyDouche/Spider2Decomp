#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002B6198", func_002B6198);

extern "C" u8 func_00232520__002B62D4(s32, s32) __asm__("func_00232520");
extern "C" void func_002B62D4(void *arg0)
{
  u32 temp_5;
  temp_5 = *((u32 *) (((s8 *) arg0) + 0x18));
  if (temp_5 != 0)
  {
    func_00232520__002B62D4(*((u32 *) (((s8 *) arg0) + 0x14)), temp_5);
  }
  *((u32 *) (((u8 *) arg0) + 0x18)) = 0;
  *((u32 *) (0x10 + ((u8 *) arg0))) = 0;
}

extern "C" void func_002B6310(void) {
}

extern "C" void func_002B6318(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/002B6198", func_002B6320);

extern "C" M2C_UNK func_00232520(s32, s32);
extern "C" M2C_UNK func_002325CC(s32);

extern "C" void func_002B6480(void *arg0) {
    s32 temp_5;

    temp_5 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_5 != 0) {
        func_00232520(M2C_FIELD(arg0, s32 *, 0x14), temp_5);
    }
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    func_002325CC(M2C_FIELD(arg0, s32 *, 0x14));
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
extern "C" void func_001366AC__002B64C0(void *) __asm__("func_001366AC");
extern "C" void func_0022E594__002B64C0(s32, M2C_UNK) __asm__("func_0022E594");
extern "C" void func_00232A30__002B64C0(s32, s32, s32, s32, s32 *) __asm__("func_00232A30");

extern "C" void func_002B64C0(void *arg0, s32 arg1, void *arg2, s32, s32 *arg4) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_5;
    u32 temp_2;
    u32 temp_2_2;

    func_001366AC__002B64C0(arg0);
    M2C_FIELD(arg0, void **, 0xC) = arg2;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    temp_5 = *arg4;
    temp_2 = 8 - (temp_5 & 7);
    if (temp_2 < 8U) {
        *arg4 = temp_5 + temp_2;
    }
    temp_2_2 = 4 - (*arg4 & 3);
    if (temp_2_2 < 4U) {
        *arg4 += temp_2_2;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) *arg4;
    *arg4 += 0xF0;
    temp_4 = M2C_FIELD(arg0, s32 *, 0x14);
    func_00232A30__002B64C0(temp_4, arg1, M2C_FIELD(arg2, s32 *, 4), temp_4, arg4);
    func_0022E594__002B64C0(M2C_FIELD(arg0, s32 *, 0x14), 0);
    M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x14), void **, 0x24), void **, 0xFC), s32 *, 0x20) = 1;
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(temp_4_2, s32 *, 0xC0) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0xC0) & 0xFFFFFFFB);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B6198", func_002B64C0);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/002B6198", func_002B65B8);

extern "C" M2C_UNK func_001C8888(void *, s32);
extern "C" s32 func_0040FD8C(void *);
extern "C" M2C_UNK func_00430ACC(s32, s32);
extern "C" s32 D_005E1CB8;
extern "C" s32 D_005E2710;
extern "C" M2C_UNK D_00646F20;

extern "C" void func_002B67C0(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_2_2;

    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00646F20;
    if (D_005E1CB8 == 0) {
        temp_2 = func_0040FD8C(arg0 + 0x5C);
        if (temp_2 != 0) {
            func_00430ACC(D_005E2710 + 0xA8, temp_2);
        }
        M2C_FIELD(arg0, s32 *, 0x5C) = 0;
        temp_2_2 = func_0040FD8C(arg0 + 0x60);
        if (temp_2_2 != 0) {
            func_00430ACC(D_005E2710 + 0xA8, temp_2_2);
        }
        M2C_FIELD(arg0, s32 *, 0x60) = 0;
    }
    func_001C8888(arg0, arg1);
}
