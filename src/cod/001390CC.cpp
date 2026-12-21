#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 226/226 seeds, cover 1.00; arm 24/24 states, cover 0.96 (2026-12-20) */
extern "C" void func_0044AB7C__001390CC(void *, void *) __asm__("func_0044AB7C");
extern "C" void *func_00138EA0__001390CC(void *, void *, void *, void *) __asm__("func_00138EA0");
extern "C" void func_00457AD8__001390CC(void *, s32, void *, void *) __asm__("func_00457AD8");
extern "C" void func_00457DD0__001390CC(void *, s32) __asm__("func_00457DD0");
extern "C" char D_00627598__001390CC[] __asm__("D_00627598");
extern "C" char D_006259C8__001390CC[] __asm__("D_006259C8");

extern "C" void *func_001390CC(void *arg0, void *arg1, void *arg2, void *arg3) {
    u8 s0[0x10];
    u8 s1[0x10];
    func_0044AB7C__001390CC(s0, arg3);
    func_00138EA0__001390CC(s1, arg1, arg2, arg3);
    void *p = (M2C_FIELD(s1, s32 *, 0x4) >= 3) ? M2C_FIELD(s1, void **, 0x0) : (void *)D_006259C8__001390CC;
    func_00457AD8__001390CC(arg0, 0, D_00627598__001390CC, p);
    func_00457DD0__001390CC(s1, 2);
    func_00457DD0__001390CC(s0, 2);
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001390CC", func_001390CC);
#endif

/* m2c --context */
extern "C" void * func_0044B078__00139184(void *) __asm__("func_0044B078");
extern "C" M2C_UNK D_00627648__00139184 __asm__("D_00627648");

extern "C" s32 *func_00139184(void *arg0, s32 arg1) {
    func_0044B078__00139184(arg0);
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s16 *, 0x10) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00627648__00139184;
    M2C_FIELD(arg0, s8 *, 0x13) = 0;
    M2C_FIELD(arg0, s8 *, 0x12) = 0;
    return (s32 *) arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" u8 D_00627648;
extern "C" u8 D_0066AAE0;
extern "C" void func_003C7EF0__001391D8(s32) __asm__("func_003C7EF0");
extern "C" void func_003C7F0C__001391D8(s32) __asm__("func_003C7F0C");

extern "C" void func_001391D8(s32 param_1,u32 param_2) {
  int iVar1;
  
  iVar1 = (int)param_1;
  *(u8 **)(iVar1 + 4) = &D_00627648;
  if (*(char *)(iVar1 + 0x13) == '\0') {
    if ((s32)*(int *)(iVar1 + 0xc) == 0) {
      *(u16 *)(iVar1 + 0x10) = 0;
      goto LAB_00139224;
    }
    func_003C7F0C__001391D8((s32)*(int *)(iVar1 + 0xc));
  }
  *(u16 *)(iVar1 + 0x10) = 0;
LAB_00139224:
  *(u32 *)(iVar1 + 0xc) = 0;
  *(u8 **)(iVar1 + 4) = &D_0066AAE0;
  if ((param_2 & 1) != 0) {
    func_003C7EF0__001391D8(param_1);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001390CC", func_001391D8);
#endif

extern "C" M2C_UNK func_0044B09C();

extern "C" void func_0013925C(void) {
    func_0044B09C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_002F46F8__00139278(void *, s32, s32, void *, s32) __asm__("func_002F46F8");
extern "C" void func_0044B090__00139278(void *) __asm__("func_0044B090");
extern "C" void func_00139278(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *temp_16;

    func_0044B090__00139278(arg0);
    M2C_FIELD(arg0, s32 *, 8) = arg2;
    arg0 = (u8 *)arg0 + 0xC;
    func_002F46F8__00139278(arg0, arg1, (s32) arg0, (void *) arg4, arg2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001390CC", func_00139278);
#endif

extern "C" void func_001392E0(void) {
}

extern "C" void func_001392E8(void) {
}
