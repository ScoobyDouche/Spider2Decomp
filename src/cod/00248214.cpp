#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00248214", func_00248214);

INCLUDE_ASM("asm/nonmatchings/cod/00248214", func_00248C94);

INCLUDE_ASM("asm/nonmatchings/cod/00248214", func_00248DD4);

INCLUDE_ASM("asm/nonmatchings/cod/00248214", func_00248FF8);

/* ghidra */
typedef void code(...);
extern "C" u8 D_0063BCF8;
extern "C" void * func_001C09C8__00249134() __asm__("func_001C09C8");

extern "C" s32 func_00249134(s32 param_1) {
  int iVar1;
  
  func_001C09C8__00249134();
  iVar1 = (int)param_1;
  *(u32 *)(iVar1 + 0x30) = 0;
  *(u32 *)(iVar1 + 0x48) = 0;
  *(u32 *)(iVar1 + 0x4c) = 0;
  *(u8 **)(iVar1 + 0x10) = &D_0063BCF8;
  return param_1;
}

/* m2c --context */
extern "C" s32 * func_0010B3AC__00249174(void *, void *, s32) __asm__("func_0010B3AC");
extern "C" s32 func_0040FCB8__00249174(void *) __asm__("func_0040FCB8");
struct V3 { f32 x, y, z; V3 &operator=(const V3 &o) { x = o.x; y = o.y; z = o.z; return *this; } };
extern "C" void func_00249174(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    V3 sp;
    void *temp_2;

    M2C_SFIELD(arg0, s32 *, 0x2C) = arg3;
    M2C_SFIELD(arg0, s32 *, 0x30) = arg4;
    M2C_SFIELD(arg0, f32 *, 0x40) = fparg0;
    M2C_SFIELD(arg0, f32 *, 0x44) = fparg1;
    M2C_SFIELD(arg0, f32 *, 0x4C) = fparg2;
    M2C_SFIELD(arg0, f32 *, 0x70) = fparg3;
    M2C_SFIELD(arg0, s32 *, 0x78) = arg5;
    M2C_SFIELD(arg0, s32 *, 0x7C) = arg6;
    M2C_SFIELD(arg0, s32 *, 0x94) = arg1;
    M2C_SFIELD(arg0, s32 *, 0x8C) = 0;
    func_0010B3AC__00249174(&sp, func_0040FCB8__00249174(arg0 + 0x30), 1);
    *(V3 *)((u8 *)arg0 + 0x34) = sp;
    M2C_SFIELD(arg0, s32 *, 0x74) = arg2;
}

/* m2c --context */
extern "C" void func_00249200(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, s32 arg5, s32 arg6, f32 fparg0, f32 fparg1, f32 fparg2) {
    void *temp_2;

    M2C_FIELD(arg0, s32 *, 0x94) = arg1;
    temp_2 = arg0 + 0x34;
    M2C_FIELD(arg0, s32 *, 0x2C) = arg3;
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) M2C_FIELD(arg4, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg4, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg4, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x40) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x4C) = fparg1;
    M2C_FIELD(arg0, f32 *, 0x70) = fparg2;
    M2C_FIELD(arg0, s32 *, 0x78) = arg5;
    M2C_FIELD(arg0, s32 *, 0x7C) = arg6;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = arg2;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00248214", D_0063B0F0);
