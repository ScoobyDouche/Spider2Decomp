#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00306690", func_00306690);

extern "C" void func_003067A4(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* m2c --context */
extern "C" s32 func_00457A7C__003067AC(s32) __asm__("func_00457A7C");
extern "C" s32 func_00457E60__003067AC(s32, s32) __asm__("func_00457E60");
extern "C" void func_003067AC(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    M2C_UNK temp_5;
    M2C_UNK temp_6;
    M2C_UNK temp_7;
    u32 temp_2;
    u32 temp_2_10;
    u32 temp_2_4;
    u32 temp_2_7;
    void *temp_18;
    void *temp_19;
    void *temp_2_11;
    void *temp_2_12;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_4;
    void *temp_4_10;
    void *temp_4_11;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_4_5;
    void *temp_4_6;
    void *temp_4_7;
    void *temp_4_8;
    void *temp_4_9;
    void *var_20;
    void *var_21;

    temp_18 = arg0 + 0x34;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s8 *, 8) = 0;
    if (temp_18 != NULL) {
        func_00457A7C__003067AC((s32) temp_18);
    }
    temp_19 = arg0 + 0x40;
    var_20 = arg0 + 0x4C;
    if (temp_19 != NULL) {
        func_00457A7C__003067AC((s32) temp_19);
        var_20 = arg0 + 0x4C;
    }
    var_21 = arg0 + 0x58;
    if (var_20 != NULL) {
        func_00457A7C__003067AC((s32) var_20);
        var_21 = arg0 + 0x58;
    }
    if (var_21 != NULL) {
        func_00457A7C__003067AC((s32) var_21);
    }
    M2C_FIELD(arg0, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(M2C_FIELD(arg4, void **, 4), M2C_UNK *, 0));
    temp_3 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_3 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x10) = M2C_UNALIGNED32(M2C_FIELD(temp_3, M2C_UNK *, 4));
    temp_4 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_4 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x14) = M2C_UNALIGNED32(M2C_FIELD(temp_4, M2C_UNK *, 4));
    temp_3_2 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_3_2 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x18) = M2C_UNALIGNED32(M2C_FIELD(temp_3_2, M2C_UNK *, 4));
    temp_4_2 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_4_2 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x1C) = M2C_UNALIGNED32(M2C_FIELD(temp_4_2, M2C_UNK *, 4));
    temp_3_3 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_3_3 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x20) = M2C_UNALIGNED32(M2C_FIELD(temp_3_3, M2C_UNK *, 4));
    temp_4_3 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_4_3 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x24) = M2C_UNALIGNED32(M2C_FIELD(temp_4_3, M2C_UNK *, 4));
    temp_3_4 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_3_4 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x28) = M2C_UNALIGNED32(M2C_FIELD(temp_3_4, M2C_UNK *, 4));
    temp_4_4 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_4_4 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x2C) = M2C_UNALIGNED32(M2C_FIELD(temp_4_4, M2C_UNK *, 4));
    temp_3_5 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_3_5 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x30) = M2C_UNALIGNED32(M2C_FIELD(temp_3_5, M2C_UNK *, 4));
    temp_4_5 = M2C_FIELD(arg4, void **, 4) + 4;
    temp_2 = 4 - ((s32) temp_4_5 & 3);
    M2C_FIELD(arg4, void **, 4) = temp_4_5;
    if (temp_2 < 4U) {
        M2C_FIELD(arg4, void **, 4) = (void *) (temp_4_5 + temp_2);
    }
    temp_2_2 = M2C_FIELD(arg4, void **, 4);
    sp0 = M2C_UNALIGNED32(M2C_FIELD(temp_2_2, M2C_UNK *, 0));
    temp_2_3 = temp_2_2 + 4;
    M2C_FIELD(arg4, void **, 4) = temp_2_3;
    func_00457E60__003067AC((s32) temp_18, (s32) temp_2_3);
    temp_4_6 = M2C_FIELD(arg4, void **, 4) + sp0;
    temp_2_4 = 4 - ((s32) temp_4_6 & 3);
    M2C_FIELD(arg4, void **, 4) = temp_4_6;
    if (temp_2_4 < 4U) {
        M2C_FIELD(arg4, void **, 4) = (void *) (temp_4_6 + temp_2_4);
    }
    temp_2_5 = M2C_FIELD(arg4, void **, 4);
    sp4 = M2C_UNALIGNED32(M2C_FIELD(temp_2_5, M2C_UNK *, 0));
    temp_2_6 = temp_2_5 + 4;
    M2C_FIELD(arg4, void **, 4) = temp_2_6;
    func_00457E60__003067AC((s32) temp_19, (s32) temp_2_6);
    temp_4_7 = M2C_FIELD(arg4, void **, 4) + sp4;
    temp_2_7 = 4 - ((s32) temp_4_7 & 3);
    M2C_FIELD(arg4, void **, 4) = temp_4_7;
    if (temp_2_7 < 4U) {
        M2C_FIELD(arg4, void **, 4) = (void *) (temp_4_7 + temp_2_7);
    }
    temp_2_8 = M2C_FIELD(arg4, void **, 4);
    sp8 = M2C_UNALIGNED32(M2C_FIELD(temp_2_8, M2C_UNK *, 0));
    temp_2_9 = temp_2_8 + 4;
    M2C_FIELD(arg4, void **, 4) = temp_2_9;
    func_00457E60__003067AC((s32) var_20, (s32) temp_2_9);
    temp_4_8 = M2C_FIELD(arg4, void **, 4) + sp8;
    temp_2_10 = 4 - ((s32) temp_4_8 & 3);
    M2C_FIELD(arg4, void **, 4) = temp_4_8;
    if (temp_2_10 < 4U) {
        M2C_FIELD(arg4, void **, 4) = (void *) (temp_4_8 + temp_2_10);
    }
    temp_2_11 = M2C_FIELD(arg4, void **, 4);
    spC = M2C_UNALIGNED32(M2C_FIELD(temp_2_11, M2C_UNK *, 0));
    temp_2_12 = temp_2_11 + 4;
    M2C_FIELD(arg4, void **, 4) = temp_2_12;
    func_00457E60__003067AC((s32) var_21, (s32) temp_2_12);
    temp_3_6 = M2C_FIELD(arg4, void **, 4) + spC;
    M2C_FIELD(arg4, void **, 4) = temp_3_6;
    M2C_FIELD(arg0, M2C_UNK *, 0x64) = M2C_UNALIGNED32(M2C_FIELD(temp_3_6, M2C_UNK *, 0));
    temp_4_9 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_4_9 + 4);
    temp_5 = M2C_UNALIGNED32(M2C_FIELD(temp_4_9, M2C_UNK *, 4));
    M2C_FIELD(arg0, M2C_UNK *, 0x68) = temp_5;
    temp_3_7 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_3_7 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x6C) = M2C_UNALIGNED32(M2C_FIELD(temp_3_7, M2C_UNK *, 4));
    temp_4_10 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_4_10 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x70) = M2C_UNALIGNED32(M2C_FIELD(temp_4_10, M2C_UNK *, 4));
    temp_3_8 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_3_8 + 4);
    temp_7 = M2C_UNALIGNED32(M2C_FIELD(temp_3_8, M2C_UNK *, 4));
    M2C_FIELD(arg0, M2C_UNK *, 0x74) = temp_7;
    temp_4_11 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_4_11 + 4);
    temp_6 = M2C_UNALIGNED32(M2C_FIELD(temp_4_11, M2C_UNK *, 4));
    M2C_FIELD(arg0, M2C_UNK *, 0x78) = temp_6;
    M2C_FIELD(arg4, void **, 4) = (void *) (M2C_FIELD(arg4, void **, 4) + 4);
    temp_3_9 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(temp_3_9, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_3_9, s16 *, 0x58), temp_5, temp_6, temp_7);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00306690", func_003067AC);
#endif

extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_00306B70(s32 arg0) {
    func_00457DD0(arg0 + 0x34, 2);
    func_00457DD0(arg0 + 0x40, 2);
    func_00457DD0(arg0 + 0x4C, 2);
    func_00457DD0(arg0 + 0x58, 2);
}

extern "C" void func_00306C20__00306BC0(void *) __asm__("func_00306C20");
extern "C" void *D_005E1978__00306BC0 __asm__("D_005E1978");
extern "C" void *D_005E197C__00306BC0 __asm__("D_005E197C");

extern "C" void func_00306BC0(void *arg0) {
    void *temp_2;

    func_00306C20__00306BC0(arg0);
    if (M2C_FIELD(arg0, s32 *, 4) & 0x200) {
        M2C_FIELD(arg0, void **, 0xD0) = (void *) D_005E197C__00306BC0;
        D_005E197C__00306BC0 = arg0;
    } else {
        M2C_FIELD(arg0, void **, 0xD0) = (void *) D_005E1978__00306BC0;
        D_005E1978__00306BC0 = arg0;
    }
    temp_2 = M2C_FIELD(arg0, void **, 0xD0);
    if (temp_2 != NULL) {
        M2C_FIELD(temp_2, void **, 0xD4) = arg0;
    }
}

/* ghidra */
typedef void code(...);
extern "C" int D_005E1978;
extern "C" int D_005E197C;

extern "C" void func_00306C20(int param_1)
{
  int iVar1;
  if (!(0 == (*((int *) (param_1 + 0xd4)))))
  {
    *((s32 *) ((*((int *) (param_1 + 0xd4))) + 0xd0)) = *((s32 *) (0xd0 + param_1));
  }
  else
  {
    if (D_005E1978 == param_1)
    {
      D_005E1978 = *((int *) (0xd0 + param_1));
    }
    else
    {
      if (D_005E197C != param_1)
      {
        iVar1 = *((int *) (0xd0 + param_1));
        goto LAB_00306c68;
      }
      D_005E197C = *((int *) (0xd0 + param_1));
    }
  }
  iVar1 = *((int *) (0xd0 + param_1));
  LAB_00306c68:
  if (!(!(!(iVar1 == 0))))
  {
    *((s32 *) (iVar1 + 0xd4)) = *((s32 *) (param_1 + 0xd4));
    *((s32 *) (param_1 + 0xd4)) = 0;
  }
  else
  {
    *((s32 *) (param_1 + 0xd4)) = 0;
  }

  *((u32 *) (param_1 + 0xd0)) = 0;
  return;
}

INCLUDE_ASM("asm/nonmatchings/cod/00306690", func_00306C84);

#ifdef NON_MATCHING
/* 2026-12-14: passes its own p, p2, p3 on to func_00310D24 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 27/27 seeds, cover 1.00 */
extern "C" f32 D_00648320__00306FF4 __asm__("D_00648320");
extern "C" f32 D_006852C8__00306FF4[3] __asm__("D_006852C8");
extern "C" void func_002FB0C8__00306FF4(void *) __asm__("func_002FB0C8");
extern "C" void func_0030201C__00306FF4(void *, s32) __asm__("func_0030201C");
extern "C" s32 func_00302130__00306FF4(void *) __asm__("func_00302130");
extern "C" void func_00303644__00306FF4(void *, s32) __asm__("func_00303644");
extern "C" void func_00306BC0__00306FF4(void *, s32, s32, void *) __asm__("func_00306BC0");
extern "C" void func_00310D24__00306FF4(u8 *, s32, s32) __asm__("func_00310D24");
extern "C" u8 *func_0040FD8C__00306FF4(void *) __asm__("func_0040FD8C");
typedef u8 *(*vf_00306FF4)(u8 *, s32, s32, void *);

extern "C" void func_00306FF4(u8 *p, s32 p2, s32 p3) {
  func_00310D24__00306FF4(p, p2, p3);
  u8 *r = func_0040FD8C__00306FF4(p + 0x198);
  u8 *vt;
  if (r != 0) {
    vt = *(u8 **)r;
    ((vf_00306FF4)*(void **)(vt + 0x7c))(r + *(s16 *)(vt + 0x78), p2, p3, r);
  }
  if (p2 != 0) {
    *(u8 *)(p + 0xf7) = 0;
    *(f32 *)(p + 0x118) = D_00648320__00306FF4;
  } else {
#define GET ((vf_00306FF4)*(void **)(*(u8 **)p + 0x234))(p + *(s16 *)(*(u8 **)p + 0x230), 0, p3, r)
    if (func_00302130__00306FF4(GET) != 0) {
      func_0030201C__00306FF4(GET, 0);
    }
    func_002FB0C8__00306FF4(GET);
    u8 *m = GET;
    f32 *d = (f32 *)(m + 0x2c);
    d[0] = D_006852C8__00306FF4[0];
    d[1] = D_006852C8__00306FF4[1];
    d[2] = D_006852C8__00306FF4[2];
    func_00303644__00306FF4(GET, 0);
  }
  func_00306BC0__00306FF4(p, p2, p3, r);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00306690", func_00306FF4);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00306690", func_00307134);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_00313808__00307424(void *, s32, s32) __asm__("func_00313808");
extern "C" void func_003B239C__00307424(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_00307134__00307424(void *) __asm__("func_00307134");
extern "C" s32 D_005E1CB8__00307424 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0064B9D0__00307424 __asm__("D_0064B9D0");

extern "C" s32 *func_00307424(void *arg0, s32 arg1, s32 arg2) {
    void *temp_16;
    void *temp_17;

    temp_16 = arg0 + 0x120;
    func_00313808__00307424(arg0, arg1, arg2);
    temp_17 = arg0 + 0x140;
    M2C_FIELD(arg0, s8 *, 0xF0) = 0;
    M2C_FIELD(arg0, s8 *, 0xF1) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0064B9D0__00307424;
    M2C_FIELD(arg0, s8 *, 0xF2) = 0;
    M2C_FIELD(arg0, s8 *, 0xF3) = 0;
    M2C_FIELD(arg0, s8 *, 0xF4) = 0;
    M2C_FIELD(arg0, s8 *, 0xF5) = 0;
    M2C_FIELD(arg0, s8 *, 0xF6) = 0;
    M2C_FIELD(arg0, s8 *, 0xF7) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    func_003B239C__00307424(temp_16);
    func_003B239C__00307424(temp_17);
    M2C_FIELD(arg0, s32 *, 0x170) = 0;
    M2C_FIELD(arg0, s32 *, 0x174) = 0;
    M2C_FIELD(arg0, s8 *, 0x184) = 0;
    M2C_FIELD(temp_16, s32 *, 0x44) = 0;
    M2C_FIELD(temp_16, f32 *, 0x40) = 1.0f;
    M2C_FIELD(temp_16, s32 *, 0x48) = 0;
    func_003B239C__00307424(temp_17);
    M2C_FIELD(temp_17, s8 *, 0x1F) = 3;
    M2C_FIELD(temp_16, s32 *, 0x4C) = 0;
    func_003B239C__00307424(temp_16);
    M2C_FIELD(temp_16, s16 *, 0x5C) = 0;
    M2C_FIELD(temp_16, s16 *, 0x5E) = 0;
    M2C_FIELD(temp_16, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x174) = 0;
    M2C_FIELD(temp_16, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s8 *, 0x184) = 0;
    M2C_FIELD(temp_16, s32 *, 0x60) = 5;
    M2C_FIELD(arg0, s32 *, 0x198) = 0;
    if (D_005E1CB8__00307424 == 0) {
        M2C_FIELD(arg0, s32 *, 0xD0) = 0;
        M2C_FIELD(arg0, s32 *, 0xD4) = 0;
        func_00307134__00307424(arg0);
    }
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00306690", func_00307424);
#endif

extern "C" int func_00307524(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00306690", func_0030752C);
