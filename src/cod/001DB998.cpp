#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_001C8A4C__001DB998(void *, s64 *, f32 *, s32) __asm__("func_001C8A4C");
extern "C" M2C_UNK func_003B2608__001DB998(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00632188__001DB998 __asm__("D_00632188");
extern "C" M2C_UNK D_00632198__001DB998 __asm__("D_00632198");

extern "C" s32 func_001DB998(void *arg0, s64 *arg1, f32 *arg2, s32 arg3) {
    s64 sp[4];
    f32 var_f0;
    s32 var_2;
    s32 var_2_2;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_5;
    s64 *var_5_2;
    u32 var_6;
    u32 var_6_2;

    func_003B2608__001DB998(sp, &D_00632188__001DB998, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_6;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_8;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x58);
    goto block_16;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__001DB998(sp, &D_00632198__001DB998, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_9:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_7;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_9;
    }
    var_2_2 = 1;
block_12:
    if (var_2_2 == 0) {
        goto block_14;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x5C);
    goto block_16;
block_14:
    return func_001C8A4C__001DB998(arg0, arg1, arg2, arg3);
block_16:
    *arg2 = var_f0;
    return 1;
}

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001DBAAC(void) {
    func_001C8BA0();
}

extern "C" M2C_UNK func_001C8BCC();

extern "C" void func_001DBAC8(void *arg0) {
    func_001C8BCC();
    M2C_FIELD(arg0, s8 *, 0x60) = 0;
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1, arg1, arg2 on to func_001C87AC explicitly (tools/passthrough_fix.py) */
/* 2026-12-14: 64-bit params made 32-bit to match callers (ARM passes 64-bit ints in register pairs; tools/abi_lint.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__001DBAF0(...);
extern "C" int D_005E1CB8__001DBAF0 __asm__("D_005E1CB8");
extern "C" u32 D_006321AC__001DBAF0 __asm__("D_006321AC");
extern "C" u32 D_006321A8__001DBAF0 __asm__("D_006321A8");
extern "C" u32 D_006321B0__001DBAF0 __asm__("D_006321B0");
extern "C" u32 D_006321B4__001DBAF0 __asm__("D_006321B4");
extern "C" u8 D_00636358__001DBAF0 __asm__("D_00636358");
extern "C" s32 func_001C87AC__001DBAF0(s32, s32, s32) __asm__("func_001C87AC");

extern "C" s64 func_001DBAF0(s32 param_1, s32 arg1, s32 arg2) {
  int iVar1;
  u32 uVar2;
  int iVar3;
  
  func_001C87AC__001DBAF0(param_1, arg1, arg2);
  iVar1 = D_005E1CB8__001DBAF0;
  iVar3 = (int)param_1;
  *(u32 *)(iVar3 + 0x70) = 0;
  *(u8 **)(iVar3 + 0x10) = &D_00636358__001DBAF0;
  if (iVar1 == 0) {
    *(u32 *)(iVar3 + 0x70) = 0;
    uVar2 = D_006321A8__001DBAF0;
    *(u32 *)(iVar3 + 0x5c) = D_006321AC__001DBAF0;
    *(u32 *)(iVar3 + 0x58) = uVar2;
    uVar2 = D_006321B0__001DBAF0;
    *(u32 *)(iVar3 + 0x74) = 0xff0000;
    *(u32 *)(iVar3 + 100) = uVar2;
    *(u32 *)(iVar3 + 0x68) = D_006321B4__001DBAF0;
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001DB998", func_001DBAF0);
#endif

extern "C" M2C_UNK func_001C8888__001DBB80(void *, s32) __asm__("func_001C8888");
extern "C" M2C_UNK D_00636358__001DBB80 __asm__("D_00636358");

extern "C" void func_001DBB80(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00636358__001DBB80;
    func_001C8888__001DBB80(arg0, arg1);
}

INCLUDE_RODATA("asm/nonmatchings/cod/001DB998", D_006321B8);
