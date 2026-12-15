#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1, param_2, param_3, fparg3 on to func_0051A720 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0051BCE8(...);
extern "C" float D_0067A924;
extern "C" int D_00611FFC;
extern "C" s32 func_0051A720__0051BCE8(s32, float, float, float, f32) __asm__("func_0051A720");

extern "C" void func_0051BCE8(float param_1,float param_2,float param_3, f32 fparg3) {
  int iVar1;
  float fVar2;
  
  iVar1 = D_00611FFC;
  fVar2 = D_0067A924 / (param_3 - param_2);
  *(u32 *)(D_00611FFC + 0x220) = 1;
  *(float *)(iVar1 + 0x360) = param_1;
  *(float *)(iVar1 + 0x364) = param_2;
  *(float *)(iVar1 + 0x368) = param_3;
  *(float *)(iVar1 + 0x36c) = fVar2;
  func_0051A720__0051BCE8(1, param_1, param_2, param_3, fparg3);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051BCE8);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1, param_2, fparg2, fparg3 on to func_0051A720 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" float D_0067A928;
extern "C" int D_00611FFC;
extern "C" s32 func_0051A720__0051BD40(s32, float, float, f32, f32) __asm__("func_0051A720");

extern "C" void func_0051BD40(float param_1,float param_2, f32 fparg2, f32 fparg3) {
  int iVar1;
  float fVar2;
  
  iVar1 = D_00611FFC;
  fVar2 = D_0067A928 / (param_2 - param_1);
  *(u32 *)(D_00611FFC + 0x220) = 0;
  *(u32 *)(iVar1 + 0x360) = 0;
  *(float *)(iVar1 + 0x364) = param_1;
  *(float *)(iVar1 + 0x368) = param_2;
  *(float *)(iVar1 + 0x36c) = fVar2;
  func_0051A720__0051BD40(1, param_1, param_2, fparg2, fparg3);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051BD40);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own fparg0, fparg1, fparg2, fparg3 on to func_0051A720 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK func_0051A720__0051BD94(M2C_UNK, void *, f32, f32, f32, f32) __asm__("func_0051A720");
extern "C" void *D_00611FFC__0051BD94 __asm__("D_00611FFC");

extern "C" void func_0051BD94(void *arg0, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    void *temp_5;

    temp_5 = D_00611FFC__0051BD94 + 0x80;
    M2C_FIELD(D_00611FFC__0051BD94, s128 *, 0x80) = (s128) M2C_FIELD(arg0, s128 *, 0);
    M2C_FIELD(temp_5, s128 *, 0x10) = (s128) M2C_FIELD(arg0, s128 *, 0x10);
    M2C_FIELD(temp_5, s128 *, 0x20) = (s128) M2C_FIELD(arg0, s128 *, 0x20);
    M2C_FIELD(temp_5, s128 *, 0x30) = (s128) M2C_FIELD(arg0, s128 *, 0x30);
    func_0051A720__0051BD94(1, temp_5, fparg0, fparg1, fparg2, fparg3);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051BD94);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0051BD94__0051BDDC(void *) __asm__("func_0051BD94");
extern "C" M2C_UNK func_00579600__0051BDDC(s128 *, s32) __asm__("func_00579600");

extern "C" void func_0051BDDC(s32 arg0) {
    s128 sp[4];       /* a 4x4 matrix: built at sp+0x40, copied to sp, passed on */
    s128 sp40[4];
    s32 i;

    func_00579600__0051BDDC(sp40, arg0);
    for (i = 0; i < 4; i++) {
        sp[i] = sp40[i];
    }
    func_0051BD94__0051BDDC(sp);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051BDDC);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own fparg0, fparg1, fparg2, fparg3 on to func_0051BE7C explicitly (tools/passthrough_fix.py) */
/* 2026-12-14: passes its own arg1 on to func_0051BE7C explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK func_0051BE7C__0051BE30(void *, s32, f32, f32, f32, f32) __asm__("func_0051BE7C");

extern "C" void func_0051BE30(void *arg0, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    s64 sp[8];
    func_0051BE7C__0051BE30(sp, arg1, fparg0, fparg1, fparg2, fparg3);
    M2C_FIELD(arg0, s128 *, 0) = (*(s128 *)((u8 *)sp + 0x0));
    M2C_FIELD(arg0, s128 *, 0x10) = (s128) M2C_FIELD(sp, s128 *, 0x10);
    M2C_FIELD(arg0, s128 *, 0x20) = (s128) M2C_FIELD(sp, s128 *, 0x20);
    M2C_FIELD(arg0, s128 *, 0x30) = (s128) M2C_FIELD(sp, s128 *, 0x30);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051BE30);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051BE7C);

extern "C" u8 func_0051C0EC__0051C0A4(void *) __asm__("func_0051C0EC");
extern "C" void func_0051C0A4(void *arg0)
{
  s64 sp[2];
  func_0051C0EC__0051C0A4(sp);
  *((f32 *) (((s8 *) arg0) + 0)) = *((f32 *) (((s8 *) sp) + 0x0));
  *((f32 *) (((s8 *) arg0) + 4)) = *((f32 *) (((u8 *) sp) + 0x4));
  *((f32 *) (((s8 *) arg0) + 8)) = *((f32 *) (0x8 + ((u8 *) sp)));
  *((f32 *) (((u8 *) arg0) + 0xC)) = *((f32 *) (((u8 *) sp) + 0xC));
}

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051C0EC);

struct P_51C2AC { s32 a, b; };
struct G_51C2AC { char pad[0x1D0]; P_51C2AC p[3]; };
extern "C" G_51C2AC *D_00611FFC__0051C2AC __asm__("D_00611FFC");
extern "C" void func_0051C2AC(s32 arg0, s32 arg1, s32 arg2) {
    switch (arg0) {
    case 0: D_00611FFC__0051C2AC->p[0].a = arg1; D_00611FFC__0051C2AC->p[0].b = arg2; return;
    case 1: D_00611FFC__0051C2AC->p[1].a = arg1; D_00611FFC__0051C2AC->p[1].b = arg2; return;
    case 2: D_00611FFC__0051C2AC->p[2].a = arg1; D_00611FFC__0051C2AC->p[2].b = arg2; return;
    }
}

extern "C" s32 D_0061202C;
extern "C" s32 D_00612030;

extern "C" void func_0051C314(s32 arg0, s32 arg1) {
    D_0061202C = arg0;
    D_00612030 = arg1;
}

extern "C" s32 D_00612034;
extern "C" s32 D_00612038;

extern "C" void func_0051C328(s32 arg0, s32 arg1) {
    D_00612034 = arg0;
    D_00612038 = arg1;
}

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051C33C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0051C42C(...);
extern "C" int D_00611F70__0051C42C __asm__("D_00611F70");
extern "C" u32 D_00612004__0051C42C __asm__("D_00612004");
extern "C" int D_0061200C__0051C42C __asm__("D_0061200C");
extern "C" u32 D_00612008__0051C42C __asm__("D_00612008");
extern "C" u32 D_0061203C__0051C42C __asm__("D_0061203C");
extern "C" u32 D_00611FFC__0051C42C __asm__("D_00611FFC");
extern "C" s32 func_004D34D4__0051C42C(s32, s32, s32) __asm__("func_004D34D4");
extern "C" void func_0051A1EC__0051C42C() __asm__("func_0051A1EC");
extern "C" s32 * func_0051E204__0051C42C(void *) __asm__("func_0051E204");
extern "C" s32 func_0058BBD4__0051C42C(s32, s32, s32) __asm__("func_0058BBD4");

extern "C" void func_0051C42C() {
  u32 uVar1;
  u32 uVar2;
  s32 lVar3;
  
  uVar2 = D_0061200C__0051C42C;
  uVar1 = D_00612004__0051C42C;
  D_00612004__0051C42C = func_004D34D4__0051C42C((D_00611F70__0051C42C + 2) * 4,0x40,0);
  D_0061200C__0051C42C = (D_00611F70__0051C42C + 2) * 4;
  D_00612008__0051C42C = D_00612004__0051C42C;
  lVar3 = func_004D34D4__0051C42C(0x3d0,0x40,0);
  D_0061203C__0051C42C = (u32)lVar3;
  if (lVar3 != 0) {
    func_0051E204__0051C42C(lVar3);
  }
  D_00611FFC__0051C42C = D_0061203C__0051C42C;
  func_0058BBD4__0051C42C(D_0061203C__0051C42C,0,0x3d0);
  func_0051A1EC__0051C42C();
  D_00612004__0051C42C = uVar1;
  D_0061200C__0051C42C = uVar2;
  D_00612008__0051C42C = uVar1;
  D_00611FFC__0051C42C = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051C42C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0051C514(void *arg0, void *arg1) {
    s32 var_3;
    void *var_4;
    void *var_5;

    var_4 = arg0;
    var_5 = arg1;
    var_3 = 0xF;
    do {
        M2C_FIELD(var_4, s128 *, 0) = (s128) M2C_FIELD(var_5, s128 *, 0);
        M2C_FIELD(var_4, s128 *, 0x10) = (s128) M2C_FIELD(var_5, s128 *, 0x10);
        M2C_FIELD(var_4, s128 *, 0x20) = (s128) M2C_FIELD(var_5, s128 *, 0x20);
        M2C_FIELD(var_4, s128 *, 0x30) = (s128) M2C_FIELD(var_5, s128 *, 0x30);
        var_5 += 0x40;
        var_3 -= 1;
        var_4 += 0x40;
    } while (var_3 != 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051C514);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051C550);

#ifdef NON_MATCHING
/* equivalent: eq 70/70 seeds, cover 1.00 */
/* ghidra */
typedef void code_0051C73C(...);
extern "C" int D_00612008__0051C73C __asm__("D_00612008");
extern "C" int D_00611FFC__0051C73C __asm__("D_00611FFC");
extern "C" void * D_00612000__0051C73C __asm__("D_00612000");
extern "C" void func_0051C550__0051C73C(void *, s32) __asm__("func_0051C550");
extern "C" s32 * func_0051E204__0051C73C(void *) __asm__("func_0051E204");

extern "C" s32 func_0051C73C(s32 param_1) {
  void *pvVar1;
  
  pvVar1 = (void *)(D_00612008__0051C73C + 0xfU & 0xfffffff0);
  D_00612008__0051C73C = (int)pvVar1 + 0x3d0;
  if (pvVar1 != (void *)0x0) {
    pvVar1 = func_0051E204__0051C73C(pvVar1);
    if ((s32)(int)pvVar1 != 0) {
      if (D_00611FFC__0051C73C == 0) {
        D_00612000__0051C73C = pvVar1;
      }
      else {
        if (*(int *)(D_00611FFC__0051C73C + 0x1cc) == 0) {
          *(void **)(D_00611FFC__0051C73C + 0x1c8) = pvVar1;
        }
        else {
          *(void **)(*(int *)(D_00611FFC__0051C73C + 0x1cc) + 0x1c4) = pvVar1;
        }
        *(void **)(D_00611FFC__0051C73C + 0x1cc) = pvVar1;
      }
      func_0051C550__0051C73C(pvVar1,param_1);
      return (s32)(int)pvVar1;
    }
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051C73C);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: 64/128-bit pointers stepped by byte counts; fixed to one element (stride lint) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void *D_00611FFC__0051C7E0 __asm__("D_00611FFC");

extern "C" void func_0051C7E0(s32 arg0) {
    s128 *var_3;
    s128 *var_3_2;
    s128 *var_3_3;
    s128 *var_4;
    s128 *var_4_2;
    s128 *var_5;
    s32 var_5_2;
    s32 var_5_3;
    s32 var_6;
    void *temp_3;

    var_5 = (s128 *)0x11004000;
    var_6 = 3;
    temp_3 = M2C_FIELD(D_00611FFC__0051C7E0, void **, 0x1C0);
    D_00611FFC__0051C7E0 = temp_3;
    var_3 = temp_3 + 0x230;
    do {
        var_6 -= 1;
        *var_5 = *var_3;
        var_3 += 1;
        var_5 += 1;
    } while (var_6 != -1);
    var_5_2 = 3;
    var_4 = D_00611FFC__0051C7E0 + 0x2B0;
    var_3_2 = (s128 *)0x11004040;
    do {
        var_5_2 -= 1;
        *var_3_2 = *var_4;
        var_4 += 1;
        var_3_2 += 1;
    } while (var_5_2 != -1);
    var_5_3 = 3;
    var_4_2 = D_00611FFC__0051C7E0 + 0x270;
    var_3_3 = (s128 *)0x11004080;
    do {
        var_5_3 -= 1;
        *var_3_3 = *var_4_2;
        var_4_2 += 1;
        var_3_3 += 1;
    } while (var_5_3 != -1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051C7E0);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: 64/128-bit pointers stepped by byte counts; fixed to one element (stride lint) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 D_00611FFC__0051C894 __asm__("D_00611FFC");

extern "C" s32 func_0051C894(s32 arg0) {
    s128 *var_3;
    s128 *var_3_2;
    s128 *var_3_3;
    s128 *var_4_2;
    s128 *var_4_3;
    s128 *var_5;
    s32 temp_8;
    s32 var_4;
    s32 var_5_2;
    s32 var_5_3;

    var_5 = arg0 + 0x230;
    temp_8 = D_00611FFC__0051C894;
    D_00611FFC__0051C894 = arg0;
    var_3 = (s128 *)0x11004000;
    var_4 = 3;
    do {
        var_4 -= 1;
        *var_3 = *var_5;
        var_5 += 1;
        var_3 += 1;
    } while (var_4 != -1);
    var_5_2 = 3;
    var_4_2 = D_00611FFC__0051C894 + 0x2B0;
    var_3_2 = (s128 *)0x11004040;
    do {
        var_5_2 -= 1;
        *var_3_2 = *var_4_2;
        var_4_2 += 1;
        var_3_2 += 1;
    } while (var_5_2 != -1);
    var_5_3 = 3;
    var_4_3 = D_00611FFC__0051C894 + 0x270;
    var_3_3 = (s128 *)0x11004080;
    do {
        var_5_3 -= 1;
        *var_3_3 = *var_4_3;
        var_4_3 += 1;
        var_3_3 += 1;
    } while (var_5_3 != -1);
    return temp_8;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051C894);
#endif

/* m2c --context */
extern "C" void func_0051C944(void *arg0, void *arg1) {
    s64 sp[2];
    void *temp_2;
    void *var_16;
    void *var_17;

    var_16 = arg1;
    var_17 = arg0;
    if (var_16 != NULL) {
        do {
            temp_2 = M2C_FIELD(var_16, void **, 4);
            M2C_FIELD(temp_2, void (**)(void *, void *), 0x14)(var_16 + M2C_FIELD(temp_2, s16 *, 0x10), sp);
            M2C_FIELD(var_17, void **, 0) = var_16;
            M2C_FIELD(var_17, s32 *, 4) = (*(s32 *)((u8 *)sp + 0x4));
            var_16 = M2C_FIELD(var_16, void **, 0);
            var_17 += 8;
        } while (var_16 != NULL);
    }
}

/* ghidra */
typedef void code(...);

extern "C" void func_0051C9A4(int param_1, u32 *param_2, int param_3)
{
  u32 uVar1;
  s32 *puVar2;
  __typeof__(-8) xtmp_2 = -8;
  __typeof__(8 * param_3) xtmp_0 = 8 * param_3;
  uVar1 = 0;
  puVar2 = (u32 *) (param_1 + (xtmp_0 + xtmp_2));
  for (; param_3 != 0; param_3 = param_3 + (-1))
  {
    *((u32 *) (*puVar2)) = uVar1;
    uVar1 = *puVar2;
    __typeof__(-2) xtmp_1 = -2;
    puVar2 = puVar2 + xtmp_1;
  }

  *param_2 = uVar1;
  return;
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1 on to func_0050B300 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 78/78 seeds, cover 1.00 */
/* ghidra */
typedef void code_0051C9DC(...);
extern "C" int D_00611FFC__0051C9DC __asm__("D_00611FFC");
extern "C" int D_0060AAF8__0051C9DC __asm__("D_0060AAF8");
extern "C" s32 func_0050B300__0051C9DC(s32) __asm__("func_0050B300");
extern "C" void func_0050B5F8__0051C9DC(s32) __asm__("func_0050B5F8");
extern "C" void func_0050C760__0051C9DC(s32, void *) __asm__("func_0050C760");
extern "C" s32 func_00514908__0051C9DC(s32) __asm__("func_00514908");
extern "C" void func_00518470__0051C9DC(s32) __asm__("func_00518470");
extern "C" void func_005187C0__0051C9DC(void *, s64) __asm__("func_005187C0");
extern "C" void func_005188F4__0051C9DC(s32) __asm__("func_005188F4");
extern "C" s32 func_0051A720__0051C9DC(s32) __asm__("func_0051A720");
extern "C" s32 func_0051D384__0051C9DC(s32, s32, s32, s32) __asm__("func_0051D384");
extern "C" s32 func_0051DEC4__0051C9DC(s32, s32, s32, s32) __asm__("func_0051DEC4");
extern "C" s32 func_005783C8__0051C9DC(s32, s32) __asm__("func_005783C8");
extern "C" s32 func_005783D8__0051C9DC(s32) __asm__("func_005783D8");

extern "C" u8 D_0067A948__0051C9DC __asm__("D_0067A948");
extern "C" u8 D_0067A960__0051C9DC __asm__("D_0067A960");
extern "C" void func_0051C9DC(s32 param_1) {
  int iVar1;
  int iVar2;
  u32 uVar3;
  code_0051C9DC *pcVar4;
  u32 *puVar5;
  
  func_0050B300__0051C9DC(param_1);
  iVar1 = D_00611FFC__0051C9DC;
  D_00611FFC__0051C9DC = *(int *)(D_00611FFC__0051C9DC + 0x1c8);
  if (D_00611FFC__0051C9DC != 0) {
    do {
      iVar2 = D_00611FFC__0051C9DC;
      func_0051C9DC(param_1);
      D_00611FFC__0051C9DC = *(int *)(iVar2 + 0x1c4);
    } while (D_00611FFC__0051C9DC != 0);
  }
  D_00611FFC__0051C9DC = iVar1;
  if (*(int *)(iVar1 + 0x358) != 0) {
    func_0051A720__0051C9DC(0);
  }
  func_005188F4__0051C9DC(param_1);
  if (*(int *)(D_00611FFC__0051C9DC + 0x314) == 0) {
    pcVar4 = *(code_0051C9DC **)(D_00611FFC__0051C9DC + 0x1d0);
  }
  else {
    func_00518470__0051C9DC(param_1);
    pcVar4 = *(code_0051C9DC **)(D_00611FFC__0051C9DC + 0x1d0);
  }
  if (pcVar4 != (code_0051C9DC *)0x0) {
    (*pcVar4)(param_1,*(u32 *)(D_00611FFC__0051C9DC + 0x1d4));
  }
  if (D_0060AAF8__0051C9DC != 0) {
    func_005783C8__0051C9DC(2,((s32)&D_0067A948__0051C9DC));
  }
  func_0051D384__0051C9DC(param_1,*(u32 *)(D_00611FFC__0051C9DC + 0x2f0),*(u32 *)(D_00611FFC__0051C9DC + 0x2f8),
                0);
  if (D_0060AAF8__0051C9DC != 0) {
    func_005783D8__0051C9DC(2);
  }
  if (*(code_0051C9DC **)(D_00611FFC__0051C9DC + 0x1d8) != (code_0051C9DC *)0x0) {
    (**(code_0051C9DC **)(D_00611FFC__0051C9DC + 0x1d8))(param_1,*(u32 *)(D_00611FFC__0051C9DC + 0x1dc));
  }
  if (D_0060AAF8__0051C9DC != 0) {
    func_005783C8__0051C9DC(2,((s32)&D_0067A960__0051C9DC));
  }
  if (*(int *)(D_00611FFC__0051C9DC + 0x2fc) != 0) {
    func_005187C0__0051C9DC((void *)param_1,1);
    func_0051DEC4__0051C9DC(param_1,*(u32 *)(D_00611FFC__0051C9DC + 0x2f4),
                  *(u32 *)(D_00611FFC__0051C9DC + 0x2fc),0);
  }
  if (D_0060AAF8__0051C9DC != 0) {
    func_005783D8__0051C9DC(2);
  }
  if (*(code_0051C9DC **)(D_00611FFC__0051C9DC + 0x1e0) != (code_0051C9DC *)0x0) {
    (**(code_0051C9DC **)(D_00611FFC__0051C9DC + 0x1e0))(param_1,*(u32 *)(D_00611FFC__0051C9DC + 0x1e4));
  }
  func_0050B5F8__0051C9DC(param_1);
  puVar5 = *(u32 **)(D_00611FFC__0051C9DC + 0x1e8);
  if (puVar5[0xe] < 2) {
    uVar3 = *puVar5;
  }
  else {
    func_00514908__0051C9DC(param_1);
    puVar5 = *(u32 **)(D_00611FFC__0051C9DC + 0x1e8);
    uVar3 = *puVar5;
  }
  if ((uVar3 & 0x100) == 0) {
    func_0050C760__0051C9DC(param_1,puVar5);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051C9DC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051CBC4);

#ifdef NON_MATCHING
/* equivalent: eq 79/79 seeds, cover 1.00 */
/* ghidra */
struct code__0051CD18 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" void func_0051CBC4__0051CD18(s32, s32, s32, void *, s32) __asm__("func_0051CBC4");

extern "C" void func_0051CD18(s32 param_1,int param_2) {
  u32 *puVar1;
  int iVar2;
  int iVar3;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_40 = *(u32 *)(_frame + 0x0);
  u32 &uStack_3c = *(u32 *)(_frame + 0x4);
  
  iVar3 = param_2 - (int)param_1 >> 3;
  if (1 < iVar3) {
    iVar2 = (iVar3 + -2) / 2;
    puVar1 = (u32 *)(iVar2 * 8 + (int)param_1);
    while( true ) {
      uStack_40 = *puVar1;
      uStack_3c = puVar1[1];
      func_0051CBC4__0051CD18(param_1,iVar2,iVar3,&uStack_40,0);
      puVar1 = puVar1 + -2;
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051CD18);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 49/49 seeds, cover 1.00 */
/* hand repair: an unaligned 8-byte copy (ldl/ldr, sdl/sdr); the old 8 bytes go to the callee by address */
extern "C" void func_0051CBC4__0051CDB0(u8 *, s32, s32, void *, s32) __asm__("func_0051CBC4");

extern "C" void func_0051CDB0(u8 *src, u8 *end) {
    u32 saved[2];
    u8 *dst = end - 8;
    saved[0] = ((u32 *)dst)[0];
    saved[1] = ((u32 *)dst)[1];
    __builtin_memcpy(dst, src, 8);
    func_0051CBC4__0051CDB0(src, 0, (s32)(dst - src) >> 3, saved, 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051CDB0);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: 64-bit params made 32-bit to match callers (ARM passes 64-bit ints in register pairs; tools/abi_lint.py) */
/* equivalent: eq 53/53 seeds, cover 1.00 */
/* ghidra */
struct code__0051CE10 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" void func_0051CBC4__0051CE10(s32, s32, s32, void *, s32) __asm__("func_0051CBC4");
extern "C" void func_0051CD18__0051CE10(s32, s32, s32) __asm__("func_0051CD18");
extern "C" void func_0051CDB0__0051CE10(s32, void *, s32) __asm__("func_0051CDB0");

extern "C" void func_0051CE10(s32 param_1,s64 *param_2,s64 *param_3) {
  u32 uVar1;
  s64 *puVar2;
  s64 *puVar3;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_40 = *(u32 *)(_frame + 0x0);
  u32 &uStack_3c = *(u32 *)(_frame + 0x4);
  
  func_0051CD18__0051CE10(param_1,param_2,0);
  puVar3 = (s64 *)param_1;
  if (param_2 < param_3) {
    uVar1 = *(u32 *)((int)param_2 + 4);
    puVar2 = param_2;
    while( true ) {
      if (uVar1 < *(u32 *)((int)puVar3 + 4)) {
        uStack_40 = *(u32 *)puVar2;
        *puVar2 = *puVar3;
        uStack_3c = uVar1;
        func_0051CBC4__0051CE10(param_1,0,(int)param_2 - (int)puVar3 >> 3,&uStack_40,0);
      }
      if (param_3 <= puVar2 + 1) break;
      uVar1 = *(u32 *)((int)puVar2 + 0xc);
      puVar2 = puVar2 + 1;
    }
  }
  for (; 1 < (int)param_2 - (int)puVar3 >> 3; param_2 = param_2 + -1) {
    func_0051CDB0__0051CE10(param_1,param_2,0);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051CE10);
#endif

/* m2c --context */
extern "C" void func_0051CE10__0051CEF8(void *, s32, s32, s32, s32) __asm__("func_0051CE10");
extern "C" void func_0051CEF8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0051CE10__0051CEF8(arg0, arg1, arg2, 0, 0);
}

#ifdef NON_MATCHING
/* equivalent: eq 48/48 seeds, cover 1.00 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0051CF18(...);

extern "C" s64 * func_0051CF18(s64 *param_1,s64 *param_2,int param_3) {
  u32 uVar1;
  u32 uVar2;
  s64 uVar3;
  s64 *puVar4;
  
  while( true ) {
    uVar1 = *(u32 *)(param_3 + 4);
    puVar4 = param_2 + -1;
    uVar2 = *(u32 *)((int)param_1 + 4);
    while (uVar2 < uVar1) {
      uVar2 = *(u32 *)((int)param_1 + 0xc);
      param_1 = param_1 + 1;
    }
    if (uVar1 < *(u32 *)((int)param_2 + -4)) {
      for (puVar4 = param_2 + -2; uVar1 < *(u32 *)((int)puVar4 + 4); puVar4 = puVar4 + -1) {
      }
    }
    if (puVar4 <= param_1) break;
    uVar3 = *param_1;
    *param_1 = *puVar4;
    param_1 = param_1 + 1;
    *puVar4 = uVar3;
    param_2 = puVar4;
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051CF18);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 159/159 seeds, cover 0.91 */
/* ghidra */
struct code_0051CFD4 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" void func_0051CEF8__0051CFD4(void *, s32, s32, s32) __asm__("func_0051CEF8");
extern "C" void * func_0051CF18__0051CFD4(void *, void *, s32, s32) __asm__("func_0051CF18");

extern "C" void func_0051CFD4(s32 param_1,s32 param_2,s32 param_3,s32 param_4) {
  u32 uVar1;
  u32 uVar2;
  void *pvVar3;
  u32 *puVar4;
  u32 *puVar5;
  u32 *puVar6;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_30 = *(u32 *)(_frame + 0x0);
  u32 &uStack_2c = *(u32 *)(_frame + 0x4);
  
  puVar5 = (u32 *)param_1;
  while( true ) {
    pvVar3 = (void *)param_2;
    if ((int)pvVar3 - (int)puVar5 >> 3 < 0x11) {
      return;
    }
    if (param_4 == 0) break;
    uVar1 = puVar5[1];
    param_4 = (s32)((int)param_4 + -1);
    puVar6 = puVar5 + (((int)pvVar3 - (int)puVar5 >> 3) - ((int)pvVar3 - (int)puVar5 >> 0x1f) >> 1)
                      * 2;
    uVar2 = puVar6[1];
    puVar4 = (u32 *)((int)pvVar3 + -8);
    if (uVar1 < uVar2) {
      if (uVar2 < *(u32 *)((int)pvVar3 + -4)) {
        puVar4 = puVar6;
      }
      else {
        if (*(u32 *)((int)pvVar3 + -4) <= uVar1) {
          puVar4 = puVar5;
        }
      }
    }
    else if (uVar1 < *(u32 *)((int)pvVar3 + -4)) {
      puVar4 = puVar5;
    }
    else if (*(u32 *)((int)pvVar3 + -4) <= uVar2) {
      puVar4 = puVar6;
    }
    uStack_30 = *puVar4;
    uStack_2c = puVar4[1];
    pvVar3 = func_0051CF18__0051CFD4(puVar5,pvVar3,(s32)(int)&uStack_30,0);
    func_0051CFD4((s32)(int)pvVar3,param_2,0,param_4);
    param_2 = (s32)(int)pvVar3;
  }
  func_0051CEF8__0051CFD4(puVar5,param_2,param_2,0);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051CFD4);
#endif

extern "C" void func_0051D0FC(void *arg0, void *arg1) {
    void *var_4;
    void *var_6;

    var_4 = arg0;
    var_6 = var_4 - 8;
    if ((u32) M2C_FIELD(arg1, u32 *, 4) < (u32) M2C_FIELD(var_6, u32 *, 4)) {
        do {
            M2C_UFIELD(var_4, 0) = M2C_UFIELD(var_6, 0);
            var_4 = var_6;
            var_6 = var_4 - 8;
        } while ((u32) M2C_FIELD(arg1, u32 *, 4) < (u32) M2C_FIELD(var_6, u32 *, 4));
    }
    M2C_UFIELD(var_4, 0) = M2C_UFIELD(arg1, 0);
}

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051D154);

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
struct E_0051D228 { s32 a, b; };
extern "C" void func_0051D0FC__0051D228(E_0051D228 *, E_0051D228 *, s32) __asm__("func_0051D0FC");

extern "C" void func_0051D228(E_0051D228 *first, E_0051D228 *last) {
    for (; first != last; first++) {
        E_0051D228 t = *first;
        func_0051D0FC__0051D228(first, &t, 0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051D228);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 79/79 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0051D154__0051D284(void *, s32, s32) __asm__("func_0051D154");
extern "C" void func_0051D228__0051D284(void *, s32, s32, s32) __asm__("func_0051D228");
extern "C" void func_0051D284(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_16;

    if (((s32) (arg1 - arg0) >> 3) >= 0x11) {
        temp_16 = arg0 + 0x80;
        func_0051D154__0051D284((void *) arg0, temp_16, 0);
        func_0051D228__0051D284((void *) temp_16, arg1, 0, 0);
        return;
    }
    func_0051D154__0051D284((void *) arg0, arg1, 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051D284);
#endif

/* m2c --context */
extern "C" void func_0051D284__0051D2FC(s32, s32, s32) __asm__("func_0051D284");
extern "C" M2C_UNK func_0051CFD4__0051D2FC(s32, s32, M2C_UNK, s32, M2C_UNK) __asm__("func_0051CFD4");

extern "C" void func_0051D2FC(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_3;
    s32 var_7;

    if (arg0 != arg1) {
        var_3 = (s32) (arg1 - arg0) >> 3;
        var_7 = 0;
        if (var_3 != 1) {
            do {
                var_3 = var_3 >> 1;
                var_7 += 1;
            } while (var_3 != 1);
        }
        func_0051CFD4__0051D2FC(arg0, arg1, 0, var_7 * 2, 0);
        func_0051D284__0051D2FC(arg0, arg1, 0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051D384);

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051D574);

#ifdef NON_MATCHING
/* equivalent: eq 79/79 seeds, cover 1.00 */
/* ghidra */
struct code__0051D6FC {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" void func_0051D574__0051D6FC(s32, s32, s32, void *, s32) __asm__("func_0051D574");

extern "C" void func_0051D6FC(s32 param_1,int param_2) {
  u32 *puVar1;
  int iVar2;
  int iVar3;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_40 = *(u32 *)(_frame + 0x0);
  u32 &uStack_3c = *(u32 *)(_frame + 0x4);
  
  iVar3 = param_2 - (int)param_1 >> 3;
  if (1 < iVar3) {
    iVar2 = (iVar3 + -2) / 2;
    puVar1 = (u32 *)(iVar2 * 8 + (int)param_1);
    while( true ) {
      uStack_40 = *puVar1;
      uStack_3c = puVar1[1];
      func_0051D574__0051D6FC(param_1,iVar2,iVar3,&uStack_40,0);
      puVar1 = puVar1 + -2;
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051D6FC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 49/49 seeds, cover 1.00 */
/* hand repair: an unaligned 8-byte copy (ldl/ldr, sdl/sdr); the old 8 bytes go to the callee by address */
extern "C" void func_0051D574__0051D794(u8 *, s32, s32, void *, s32) __asm__("func_0051D574");

extern "C" void func_0051D794(u8 *src, u8 *end) {
    u32 saved[2];
    u8 *dst = end - 8;
    saved[0] = ((u32 *)dst)[0];
    saved[1] = ((u32 *)dst)[1];
    __builtin_memcpy(dst, src, 8);
    func_0051D574__0051D794(src, 0, (s32)(dst - src) >> 3, saved, 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051D794);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051D7F4);

/* m2c --context */
extern "C" void func_0051D7F4__0051D908(void *, s32, s32, s32, s32) __asm__("func_0051D7F4");
extern "C" void func_0051D908(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0051D7F4__0051D908(arg0, arg1, arg2, 0, 0);
}

#ifdef NON_MATCHING
/* equivalent: eq 48/48 seeds, cover 1.00 */
/* m2c --context */
extern "C" void *func_0051D928(void *arg0, void *arg1, void *arg2, s32 arg3) {
    u8 _sm2f[0x20] __attribute__((aligned(16)));
    u32 &sp0 = *(u32 *)(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    s32 var_3;
    s32 var_3_2;
    void *var_4;
    void *var_5;

    var_4 = arg0;
    var_5 = arg1;
loop_1:
    temp_f1 = M2C_FIELD(arg2, f32 *, 4);
    var_5 -= 8;
loop_2:
    temp_f0 = M2C_FIELD(var_4, f32 *, 4);
    var_3 = 1;
    if (!(temp_f1 < temp_f0)) {
        var_3 = 0;
        if (!(temp_f0 < temp_f1)) {
            var_3 = (u32) M2C_FIELD(var_4, u32 *, 0) < (u32) M2C_FIELD(arg2, u32 *, 0);
        }
    }
    if (var_3 != 0) {
        var_4 += 8;
        goto loop_2;
    }
loop_9:
    temp_f0_2 = M2C_FIELD(var_5, f32 *, 4);
    var_3_2 = 1;
    if (!(temp_f0_2 < temp_f1)) {
        var_3_2 = 0;
        if (!(temp_f1 < temp_f0_2)) {
            var_3_2 = (u32) M2C_FIELD(arg2, u32 *, 0) < (u32) M2C_FIELD(var_5, u32 *, 0);
        }
    }
    if (var_3_2 != 0) {
        var_5 -= 8;
        goto loop_9;
    }
    if ((u32) var_4 < (u32) var_5) {
        sp4 = M2C_FIELD(var_4, f32 *, 4);
        sp0 = M2C_FIELD(var_4, u32 *, 0);
        M2C_UFIELD(var_4, 0) = M2C_UFIELD(var_5, 0);
        var_4 += 8;
        M2C_UFIELD(var_5, 0) = M2C_ULD(sp0);
        goto loop_1;
    }
    return var_4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051D928);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051D9F4);

struct E_0051DBF8 { u32 k; f32 f; };

static inline int lt_0051DBF8(const E_0051DBF8 &a, const E_0051DBF8 &b) {
    if (a.f > b.f) return 1;
    if (a.f < b.f) return 0;
    return a.k < b.k;
}

extern "C" void func_0051DBF8(E_0051DBF8 *last, E_0051DBF8 *val) {
    E_0051DBF8 *next = last - 1;
    while (lt_0051DBF8(*val, *next)) {
        *last = *next;
        last = next;
        next--;
    }
    *last = *val;
}

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051DC68);

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
struct E_0051DD68 { s32 a, b; };
extern "C" void func_0051DBF8__0051DD68(E_0051DD68 *, E_0051DD68 *, s32) __asm__("func_0051DBF8");

extern "C" void func_0051DD68(E_0051DD68 *first, E_0051DD68 *last) {
    for (; first != last; first++) {
        E_0051DD68 t = *first;
        func_0051DBF8__0051DD68(first, &t, 0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051DD68);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 79/79 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0051DC68__0051DDC4(void *, s32, s32) __asm__("func_0051DC68");
extern "C" void func_0051DD68__0051DDC4(void *, s32, s32, s32) __asm__("func_0051DD68");
extern "C" void func_0051DDC4(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_16;

    if (((s32) (arg1 - arg0) >> 3) >= 0x11) {
        temp_16 = arg0 + 0x80;
        func_0051DC68__0051DDC4((void *) arg0, temp_16, 0);
        func_0051DD68__0051DDC4((void *) temp_16, arg1, 0, 0);
        return;
    }
    func_0051DC68__0051DDC4((void *) arg0, arg1, 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051DDC4);
#endif

/* m2c --context */
extern "C" void func_0051DDC4__0051DE3C(s32, s32, s32) __asm__("func_0051DDC4");
extern "C" M2C_UNK func_0051D9F4__0051DE3C(s32, s32, M2C_UNK, s32, M2C_UNK) __asm__("func_0051D9F4");

extern "C" void func_0051DE3C(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_3;
    s32 var_7;

    if (arg0 != arg1) {
        var_3 = (s32) (arg1 - arg0) >> 3;
        var_7 = 0;
        if (var_3 != 1) {
            do {
                var_3 = var_3 >> 1;
                var_7 += 1;
            } while (var_3 != 1);
        }
        func_0051D9F4__0051DE3C(arg0, arg1, 0, var_7 * 2, 0);
        func_0051DDC4__0051DE3C(arg0, arg1, 0);
    }
}
