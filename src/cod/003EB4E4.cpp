#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003EB4E4", func_003EB4E4);

/* m2c --context */
extern "C" s32 func_003EBAB4(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 << 2)), s32 *, 0x7F0);
}

extern "C" u32 func_003EBAC4(s32 arg0, s32 arg1)
{
  if ((*((s8 *) (((s8 *) (arg1 + arg0)) + 0x810))) == 0)
  {
    return 0;
  }
  return (arg0 + 0x668) + (arg1 * 0x3C);
}

extern "C" s32 func_00421CDC__003EBAEC(M2C_UNK) __asm__("func_00421CDC");
extern "C" s32 func_003EBAEC(void *arg0)
{
  s32 var_2;
  var_2 = 1;
  if (!((*((s32 *) (((s8 *) arg0) + 0x808))) == 0))
  {
    return var_2;
  }
  var_2 = func_00421CDC__003EBAEC(0) != 0;
  return var_2;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003EB4B8__003EBB18(void *) __asm__("func_003EB4B8");
extern "C" s32 func_003EBB18(void *arg0) {
    s32 temp_2;

    if (M2C_FIELD(arg0, s32 *, 0x808) == 0) {
        func_003EB4B8__003EBB18(arg0);
    }
    temp_2 = (M2C_FIELD(arg0, s32 *, 0x808) * 2) + 0x108;
    return (temp_2 <= 0xAFFF) ? 0xB000 : temp_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EB4E4", func_003EBB18);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1 on to func_003EBB18 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__003EBB68(...);
extern "C" s32 func_003EBB18__003EBB68(int) __asm__("func_003EBB18");
extern "C" s32 func_0055A554__003EBB68(s32) __asm__("func_0055A554");

extern "C" int func_003EBB68(int param_1) {
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = func_003EBB18__003EBB68(param_1);
  iVar3 = iVar1 + 0x7fe;
  if (-1 < iVar1 + 0x3ff) {
    iVar3 = iVar1 + 0x3ff;
  }
  iVar2 = func_0055A554__003EBB68(param_1 + 0x28c);
  iVar4 = *(int *)(param_1 + 0x65c) + 0x3ff;
  iVar1 = *(int *)(param_1 + 0x65c) + 0x7fe;
  if (-1 < iVar4) {
    iVar1 = iVar4;
  }
  iVar4 = iVar2 + 0x7fe;
  if (-1 < iVar2 + 0x3ff) {
    iVar4 = iVar2 + 0x3ff;
  }
  iVar3 = (iVar3 >> 10) * 3 + (iVar4 >> 10) + (iVar1 >> 10) + 5;
  if (iVar3 < 200) {
    iVar3 = 200;
  }
  return iVar3 << 10;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EB4E4", func_003EBB68);
#endif

/* m2c --context */
extern "C" s32 func_003EBB68__003EBC10(void *) __asm__("func_003EBB68");
extern "C" s32 func_0055B630__003EBC10(void *) __asm__("func_0055B630");
extern "C" s32 func_003EBC10(s32 arg0) {
    s64 sp[4];
    s32 temp_2;
    s32 var_2;

    temp_2 = func_0055B630__003EBC10(sp);
    if (!((temp_2 != 0) || (var_2 = 1, (((*(u64 *)((u8 *)sp + 0x0)) < func_003EBB68__003EBC10((void *) arg0)) != 0)))) {
        return var_2;
    }
    var_2 = temp_2 == -0xA;
    return var_2;
}

extern "C" int func_003EBC70(void) {
    return 0;
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1 on to func_003EBB68 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_00357928__003EBC78(s32, s32, s32) __asm__("func_00357928");
extern "C" s32 func_003EBB68__003EBC78(s32) __asm__("func_003EBB68");
extern "C" void func_003EBC78(s32 param_1, s32 param_2, s32 param_3) { s32 n = func_003EBB68__003EBC78(param_1); s32 id; if (param_3) id = 0x9c; else id = 0x8a; func_00357928__003EBC78(id, param_2, n / 1024); }
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EB4E4", func_003EBC78);
#endif
