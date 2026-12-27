#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_002180D4__00218AA4(s32, s32) __asm__("func_002180D4");
extern "C" f32 func_00439630__00218AA4(void *, void *, void *, void *) __asm__("func_00439630");
extern "C" s32 *func_00218AA4(void *arg0, s32 arg1, s32 arg2) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    f32 temp_f0;
    f32 var_f20;
    s32 var_16;
    s32 var_17;

    var_17 = 0;
    var_f20 = 3.4028235e38f;
    var_16 = arg1;
    do {
        temp_f0 = func_00439630__00218AA4((void *) arg2, (void *) var_16, arg1 + (func_002180D4__00218AA4(var_17, 4) * 0xC), &spv10.x);
        if (temp_f0 < var_f20) {
            var_f20 = temp_f0;
            spv0.x = spv10.x;
            spv0.y = spv10.y;
            spv0.z = spv10.z;
        }
        var_17 += 1;
        var_16 += 0xC;
    } while (var_17 < 4);
    M2C_FIELD(arg0, f32 *, 0) = spv0.x;
    M2C_FIELD(arg0, f32 *, 4) = spv0.y;
    M2C_FIELD(arg0, f32 *, 8) = spv0.z;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00218AA4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM not tested: no state finishes there */
/* 2026-12-15: a float was read through an int type (value converted); bits kept now (cvt_lint.py) */
/* equivalent: eq 80/80 seeds, cover 0.96 */
/* ghidra */
struct code_00218B94 {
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
extern "C" float D_006392B4__00218B94 __asm__("D_006392B4");
extern "C" s32 func_002180D4__00218B94(s32, s32) __asm__("func_002180D4");
extern "C" s32 func_00218178__00218B94(void *, void *) __asm__("func_00218178");
extern "C" s32 * func_00218AA4__00218B94(void *, s32, s32) __asm__("func_00218AA4");
extern "C" void func_00219B78__00218B94(s32, void *, void *, void *) __asm__("func_00219B78");
extern "C" s32 func_00439908__00218B94(void *, void *, void *, void *, void *) __asm__("func_00439908");

extern "C" s32 func_00218B94(void *param_1,s32 param_2,s32 param_3,void *param_4,void *param_5) {
  int iVar1;
  u32 *puVar2;
  s32 lVar3;
  s32 lVar4;
  s32 lVar5;
  u32 *puVar6;
  s32 lVar7;
  float fVar8;
  float fVar9;
  u8 _frame[0x110] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_110 = *(float *)(_frame + 0x0);
  float &fStack_10c = *(float *)(_frame + 0x4);
  u32 &uStack_100 = *(u32 *)(_frame + 0x10);
  u32 &uStack_fc = *(u32 *)(_frame + 0x14);
  u32 &uStack_f8 = *(u32 *)(_frame + 0x18);
  float &fStack_f0 = *(float *)(_frame + 0x20);
  float &fStack_ec = *(float *)(_frame + 0x24);
  u32 &uStack_e0 = *(u32 *)(_frame + 0x30);
  u32 &uStack_dc = *(u32 *)(_frame + 0x34);
  float (&afStack_d0)[4] = *(float (*)[4])(_frame + 0x40);
  float &fStack_c0 = *(float *)(_frame + 0x50);
  float &fStack_bc = *(float *)(_frame + 0x54);
  u32 &uStack_b8 = *(u32 *)(_frame + 0x58);
  float &fStack_b0 = *(float *)(_frame + 0x60);
  float &fStack_ac = *(float *)(_frame + 0x64);
  float &fStack_a0 = *(float *)(_frame + 0x70);
  float &fStack_9c = *(float *)(_frame + 0x74);
  float &fStack_90 = *(float *)(_frame + 0x80);
  float &fStack_8c = *(float *)(_frame + 0x84);
  int &iStack_80 = *(int *)(_frame + 0x90);
  int &iStack_7c = *(int *)(_frame + 0x94);
  int &iStack_78 = *(int *)(_frame + 0x98);
  int &iStack_74 = *(int *)(_frame + 0x9C);
  float* &pfStack_70 = *(float* *)(_frame + 0xA0);
  u32* &puStack_6c = *(u32* *)(_frame + 0xA4);
  float* &pfStack_68 = *(float* *)(_frame + 0xA8);
  
  lVar5 = (s32)(int)param_1;
  iStack_74 = 0;
  lVar7 = 0;
  func_00219B78__00218B94(lVar5,&iStack_80,&iStack_7c,&iStack_78);
  pfStack_70 = &fStack_f0;
  pfStack_68 = &fStack_b0;
  uStack_e0 = *(u32 *)((int)param_3 + iStack_7c * 4);
  fStack_ec = *(float *)((int)param_2 + iStack_78 * 4);
  puStack_6c = &uStack_e0;
  fStack_f0 = *(float *)((int)param_2 + iStack_7c * 4);
  uStack_dc = *(u32 *)((int)param_3 + iStack_78 * 4);
  lVar4 = lVar5;
  fVar9 = D_006392B4__00218B94;
  do {
    lVar3 = func_002180D4__00218B94(lVar7,4);
    iVar1 = (int)lVar3 * 0xc;
    puVar6 = (u32 *)lVar4;
    afStack_d0[0] = *(float *)&puVar6[iStack_7c];
    afStack_d0[1] = *(float *)&puVar6[iStack_78];
    fStack_c0 = *(float *)((int)param_1 + iStack_7c * 4 + iVar1);
    fStack_bc = *(float *)((int)param_1 + iStack_78 * 4 + iVar1);
    lVar4 = func_00439908__00218B94(pfStack_70,puStack_6c,afStack_d0,&fStack_c0,pfStack_68);
    if (lVar4 != 0) {
      fStack_a0 = fStack_b0 - fStack_f0;
      iStack_74 = 1;
      fStack_9c = fStack_ac - fStack_ec;
      fVar8 = fStack_9c * fStack_9c + fStack_a0 * fStack_a0;
      if (fVar8 < fVar9) {
        fStack_a0 = fStack_b0 - afStack_d0[0];
        fStack_9c = fStack_ac - afStack_d0[1];
        fStack_8c = fStack_ac - fStack_bc;
        fStack_90 = fStack_b0 - fStack_c0;
        fStack_10c = fStack_ac;
        fStack_110 = fStack_b0;
        fVar9 = fVar8;
        if (fStack_8c * fStack_8c + fStack_90 * fStack_90 <=
            fStack_9c * fStack_9c + fStack_a0 * fStack_a0) {
          puVar2 = (u32 *)((int)lVar3 * 0xc + (int)param_1);
          uStack_100 = *puVar2;
          uStack_fc = puVar2[1];
          uStack_f8 = puVar2[2];
        }
        else {
          uStack_100 = *puVar6;
          uStack_fc = puVar6[1];
          uStack_f8 = puVar6[2];
        }
      }
    }
    lVar7 = (s32)((int)lVar7 + 1);
    lVar4 = (s32)(int)(puVar6 + 3);
  } while (lVar7 < 4);
  lVar4 = 0;
  if (iStack_74 != 0) {
    if ((s32)(int)param_4 != 0) {
      func_00218178__00218B94(param_1,afStack_d0);
      *(float *)((int)param_4 + iStack_7c * 4) = fStack_110;
      *(float *)((int)param_4 + iStack_78 * 4) = fStack_10c;
      *(float *)((int)param_4 + iStack_80 * 4) = afStack_d0[iStack_80];
      func_00218AA4__00218B94(&fStack_c0,lVar5,(s32)(int)param_4);
      *(float *)param_4 = fStack_c0;
      *(u32 *)((int)param_4 + 8) = uStack_b8;
      *(float *)((int)param_4 + 4) = fStack_bc;
    }
    if (param_5 != (void *)0x0) {
      *(u32 *)param_5 = uStack_100;
      *(u32 *)((int)param_5 + 8) = uStack_f8;
      *(u32 *)((int)param_5 + 4) = uStack_fc;
    }
    lVar4 = 1;
  }
  return lVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00218B94);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.85 */
/* ghidra */
struct code__00218E9C {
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
extern "C" float D_006392B8__00218E9C __asm__("D_006392B8");
extern "C" s32 func_00218178__00218E9C(void *, void *) __asm__("func_00218178");
extern "C" s32 func_00218574__00218E9C(s32, s32, s32, s32, s32) __asm__("func_00218574");
extern "C" void func_00219B78__00218E9C(void *, void *, void *, void *) __asm__("func_00219B78");

extern "C" float func_00218E9C(float *param_1,s32 param_2) {
  bool bVar1;
  s32 lVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  struct { float pos[4]; int i, a, b, pad; } sp;      /* i: the axis, a and b the other two */
  
  bVar1 = true;
  func_00219B78__00218E9C(param_1,&sp.i,&sp.a,&sp.b);
  iVar4 = 0;
  do {
    iVar5 = iVar4 + 1;
    lVar2 = func_00218574__00218E9C(param_1,sp.a,sp.b,iVar4,param_2);
    if (lVar2 == 0) {
      bVar1 = false;
    }
    iVar4 = iVar5;
  } while (iVar5 < 4);
  pfVar6 = (float *)param_2;
  if (bVar1) {
    func_00218178__00218E9C(param_1,sp.pos);
    fVar7 = (pfVar6[sp.i] - sp.pos[sp.i]) *
            (pfVar6[sp.i] - sp.pos[sp.i]);
  }
  else {
    pfVar3 = param_1 + 0xc;
    fVar8 = *param_1;
    fVar7 = D_006392B8__00218E9C;
    while( true ) {
      fVar8 = (pfVar6[2] - param_1[2]) * (pfVar6[2] - param_1[2]) +
              (pfVar6[1] - param_1[1]) * (pfVar6[1] - param_1[1]) +
              (*pfVar6 - fVar8) * (*pfVar6 - fVar8);
      if (fVar8 < fVar7) {
        fVar7 = fVar8;
      }
      param_1 = param_1 + 3;
      if ((int)pfVar3 <= (int)param_1) break;
      fVar8 = *param_1;
    }
  }
  return fVar7;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00218E9C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 282/282 seeds, cover 0.77 */
/* ghidra */
typedef void code_00218FBC(...);
extern "C" s32 func_002186B8__00218FBC(s32, s32) __asm__("func_002186B8");
extern "C" f32 func_00218E9C__00218FBC(void *, void *) __asm__("func_00218E9C");

extern "C" s32 func_00218FBC(void *param_1,void *param_2,void *param_3,void *param_4,void *param_5, void *param_6) {
  u16 uVar1;
  bool bVar2;
  u32 uVar3;
  s32 lVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  
  if (param_4 == (void *)0x0) {
    bVar2 = false;
    if ((((*(float *)param_1 < *(float *)param_2) &&
         (*(float *)param_2 < *(float *)((int)param_1 + 0xc))) &&
        (*(float *)((int)param_1 + 8) < *(float *)((int)param_2 + 8))) &&
       (*(float *)((int)param_2 + 8) < *(float *)((int)param_1 + 0x14))) {
      bVar2 = true;
    }
    if (!bVar2) {
      return 0;
    }
  }
  iVar5 = 0;
  if (*(u16 *)((int)param_1 + 0x2a) != 0) {
    iVar6 = 0;
    do {
      lVar4 = func_002186B8__00218FBC(*(int *)((int)param_1 + 0x24) + iVar6,param_2);
      if (lVar4 != 0) {
        if (param_3 == (void *)0x0) {
          return 1;
        }
        *(int *)param_3 = *(int *)((int)param_1 + 0x24) + iVar6;
        return 1;
      }
      uVar3 = (u32)*(u16 *)((int)param_1 + 0x2a);
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0x50;
    } while (iVar5 < (int)uVar3);
  } else {
    uVar3 = 0;
  }
  if ((param_4 != (void *)0x0) && (iVar5 = 0, uVar3 != 0)) {
    iVar6 = 0;
    do {
      fVar7 = func_00218E9C__00218FBC((void *)(*(int *)((int)param_1 + 0x24) + iVar6),param_2);
      if (fVar7 < *(float *)param_6) {
        *(float *)param_6 = fVar7;
        *(int *)param_5 = *(int *)((int)param_1 + 0x24) + iVar6;
        *(void **)param_4 = param_1;
        uVar1 = *(u16 *)((int)param_1 + 0x2a);
      }
      else {
        uVar1 = *(u16 *)((int)param_1 + 0x2a);
      }
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0x50;
    } while (iVar5 < (int)(u32)uVar1);
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00218FBC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 144/144 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 func_00219148__def(void *arg0, void *arg1) __asm__("func_00219148");
extern "C" f32 func_00219148__def(void *arg0, void *arg1) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 var_f0;
    void *temp_2;
    void *temp_3;

    if (arg0 == arg1) {
        return 0.0f;
    }
    temp_2 = arg0 + 0xC;
    temp_3 = arg1 + 0xC;
    temp_f2 = M2C_FIELD(temp_2, f32 *, 8) + M2C_FIELD(arg0, f32 *, 8);
    temp_f1 = M2C_FIELD(arg0, f32 *, 0xC) + M2C_FIELD(arg0, f32 *, 0);
    temp_f4 = M2C_FIELD(temp_2, f32 *, 4) + M2C_FIELD(arg0, f32 *, 4);
    spv10.z = temp_f2;
    temp_f6 = temp_f1 * 0.5f;
    temp_f7 = temp_f4 * 0.5f;
    temp_f2_2 = temp_f2 * 0.5f;
    spv10.x = temp_f1;
    spv10.y = temp_f4;
    spv0.z = temp_f2_2;
    spv0.x = temp_f6;
    spv0.y = temp_f7;
    temp_f3 = (M2C_FIELD(arg1, f32 *, 0xC) + M2C_FIELD(arg1, f32 *, 0)) * 0.5f;
    temp_f6_2 = temp_f3 - temp_f6;
    spv10.x = temp_f3;
    temp_f0 = (M2C_FIELD(temp_3, f32 *, 8) + M2C_FIELD(arg1, f32 *, 8)) * 0.5f;
    temp_f1_2 = (M2C_FIELD(temp_3, f32 *, 4) + M2C_FIELD(arg1, f32 *, 4)) * 0.5f;
    temp_f2_3 = temp_f0 - temp_f2_2;
    temp_f7_2 = temp_f1_2 - temp_f7;
    spv10.z = temp_f0;
    spv10.y = temp_f1_2;
    spv20.z = temp_f2_3;
    spv20.x = temp_f6_2;
    var_f0 = sqrtf((temp_f6_2 * temp_f6_2) + (temp_f7_2 * temp_f7_2) + (temp_f2_3 * temp_f2_3));
    spv20.y = temp_f7_2;
    if (var_f0 < 1.0f) {
        var_f0 = 1.0f;
    }
    return var_f0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00219148);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 51/51 seeds, cover 1.00 */
/* ghidra */
struct code_00219244 {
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
extern "C" float D_006392C4__00219244 __asm__("D_006392C4");
extern "C" void func_002180E4__00219244(s32, s32, void *, void *) __asm__("func_002180E4");
extern "C" s32 func_004397A8__00219244(void *, void *, void *, void *) __asm__("func_004397A8");

extern "C" s32 func_00219244(void *param_1,s32 param_2,s32 param_3,void *param_4,void *param_5,s32 param_6) {
  u16 uVar1;
  float fVar2;
  u16 *puVar3;
  s32 lVar4;
  int iVar5;
  int iVar6;
  u8 _frame[0xB0] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_b0 = *(float *)(_frame + 0x0);
  float &fStack_ac = *(float *)(_frame + 0x4);
  float &fStack_a8 = *(float *)(_frame + 0x8);
  float &fStack_a0 = *(float *)(_frame + 0x10);
  float &fStack_9c = *(float *)(_frame + 0x14);
  float &fStack_98 = *(float *)(_frame + 0x18);
  float &fStack_90 = *(float *)(_frame + 0x20);
  float &fStack_8c = *(float *)(_frame + 0x24);
  float &fStack_88 = *(float *)(_frame + 0x28);
  float &fStack_80 = *(float *)(_frame + 0x30);
  float &fStack_7c = *(float *)(_frame + 0x34);
  float &fStack_78 = *(float *)(_frame + 0x38);
  u32 &uStack_70 = *(u32 *)(_frame + 0x40);
  int &iStack_6c = *(int *)(_frame + 0x44);
  
  fVar2 = D_006392C4__00219244;
  lVar4 = 0;
  uStack_70 = (u32)param_2;
  iStack_6c = 0;
  if (*(short *)((int)param_1 + 0x28) != 0) {
    iVar6 = 0;
    iVar5 = 0;
    do {
      puVar3 = (u16 *)(iVar5 + *(int *)((int)param_1 + 0x20));
      uVar1 = puVar3[1];
      if (*puVar3 == uStack_70) {
        if (param_4 != (void *)0x0) {
          func_002180E4__00219244((s32)(int)(*(int *)((int)param_1 + 0x24) + (u32)puVar3[2] * 0x50),
                        (u32)puVar3[3],&fStack_b0,&fStack_a0);
          if (param_6 == 0) {
            fStack_80 = fStack_b0 + fStack_a0;
            fStack_7c = fStack_ac + fStack_9c;
            fStack_78 = fStack_a8 + fStack_98;
            fStack_90 = fStack_80 * fVar2;
            fStack_8c = fStack_7c * fVar2;
            fStack_88 = fStack_78 * fVar2;
            *(float *)param_4 = fStack_90;
            *(float *)((int)param_4 + 4) = fStack_8c;
            *(float *)((int)param_4 + 8) = fStack_88;
          }
          else {
            func_004397A8__00219244((void *)param_6,&fStack_b0,&fStack_a0,param_4);
          }
        }
        if (param_5 != (void *)0x0) {
          *(u32 *)param_5 =
               *(int *)((int)param_1 + 0x24) +
               (u32)*(u16 *)(iVar6 + *(int *)((int)param_1 + 0x20) + 4) * 0x50;
        }
        lVar4 = 1;
        if ((param_3 == -1) || (param_3 == (u32)uVar1)) {
          return 1;
        }
        uVar1 = *(u16 *)((int)param_1 + 0x28);
      }
      else {
        uVar1 = *(u16 *)((int)param_1 + 0x28);
      }
      iVar6 = iVar6 + 0xc;
      iVar5 = iVar5 + 0xc;
      iStack_6c = iStack_6c + 1;
    } while (iStack_6c < (int)(u32)uVar1);
  }
  return lVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00219244);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_002180E4__00219400(s32, u16, void *, f32 *, s32, s32, M2C_UNK) __asm__("func_002180E4");

extern "C" s32 func_00219400(void *arg0, void *arg1, void *arg2) {
    s64 sp[2];
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    s32 temp_17;
    s32 var_8;
    s32 var_9;
    void *temp_6;

    var_8 = 0;
    if (M2C_FIELD(arg0, u16 *, 0x28) == 0) {
        goto block_9;
    }
    var_9 = 0;
loop_2:
    temp_6 = var_9 + M2C_FIELD(arg0, s32 *, 0x20);
    if (M2C_FIELD(temp_6, s32 *, 0) == M2C_FIELD(arg1, s32 *, 0x1C)) {
        goto block_4;
    }
    goto block_8;
block_4:
    temp_17 = M2C_FIELD(arg0, s32 *, 0x24) + (M2C_FIELD(temp_6, u16 *, 4) * 0x50);
    if (arg2 == NULL) {
        goto block_7;
    }
    func_002180E4__00219400(temp_17, M2C_FIELD(temp_6, u16 *, 6), sp, &spv10.x, var_8, var_9, 0x50);
    temp_f1 = (*(f32 *)((u8 *)sp + 0x0)) + spv10.x;
    temp_f3 = (*(f32 *)((u8 *)sp + 0x4)) + spv10.y;
    spv30.x = temp_f1;
    temp_f2 = (*(f32 *)((u8 *)sp + 0x8)) + spv10.z;
    temp_f1_2 = temp_f1 * 0.5f;
    temp_f4 = temp_f3 * 0.5f;
    spv30.y = temp_f3;
    spv30.z = temp_f2;
    temp_f0 = temp_f2 * 0.5f;
    M2C_FIELD(arg2, f32 *, 0) = temp_f1_2;
    M2C_FIELD(arg2, f32 *, 4) = temp_f4;
    spv20.x = temp_f1_2;
    M2C_FIELD(arg2, f32 *, 8) = temp_f0;
    spv20.y = temp_f4;
    spv20.z = temp_f0;
block_7:
    return temp_17;
block_8:
    var_8 += 1;
    var_9 += 0xC;
    if (var_8 < (s32) M2C_FIELD(arg0, u16 *, 0x28)) {
        goto loop_2;
    }
block_9:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00219400);
#endif

#ifdef NON_MATCHING
/* equivalent: hand-fixed draft; eq PS2 cover 1.00, ARM pass (2026-12-18) */
extern "C" s32 func_00218FBC__00219504(void *, f32 *, s32 *, void *, s32 *, f32 *) __asm__("func_00218FBC");

extern "C" void *func_00219504(void *arg0, f32 *arg1, s32 *arg2, s32 arg3, void *arg4) {
    u8 _sm2f[0x20] __attribute__((aligned(16)));
    s32 &sp = *(s32 *)(_sm2f + 0x0);
    void * &sp0 = *(void * *)(_sm2f + 0x0);
    s32 &sp4 = *(s32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    s32 var_18;
    s32 var_23;
    void *temp_19;
    void *temp_3;
    void *var_16;
    void *var_2;

    var_18 = 0;
    var_23 = 0;
    sp0 = NULL;
    sp4 = 0;
    sp8 = 3.4028235e38f;
    if (arg4 != NULL) {
        if (func_00218FBC__00219504(arg4, arg1, arg2, (arg3 != 0) ? (void *)&sp0 : NULL, &sp4, &sp8) != 0) {
            return arg4;
        }
        goto block_11;
    }
    temp_19 = arg0 + 0x40;
    var_16 = temp_19;
loop_5:
    if (var_18 < M2C_FIELD(arg0, s32 *, 0x14)) {
        M2C_FIELD(arg0, void **, 0x10) = temp_19;
        if (func_00218FBC__00219504(var_16, arg1, arg2, (arg3 != 0) ? (void *)&sp0 : NULL, &sp4, &sp8) == 0) {
            var_16 += 0x34;
            var_18 += 1;
            goto loop_5;
        }
        var_23 = 1;
    }
    if (var_23 == 0) {
block_11:
        var_2 = NULL;
        if (arg3 != 0) {
            if (arg2 != NULL) {
                *arg2 = sp4;
            }
            return sp0;
        }
        
        return var_2;
    }
    temp_3 = arg0 + 0x40;
    M2C_FIELD(arg0, void **, 0x10) = temp_3;
    var_2 = temp_3 + (var_18 * 0x34);
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00219504);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.82 */
extern "C" M2C_UNK func_001395AC__00219640(void **, u32) __asm__("func_001395AC");
extern "C" M2C_UNK func_00217768__00219640(void *, M2C_UNK) __asm__("func_00217768");
extern "C" M2C_UNK func_002177F8__00219640(void *, s32, s32, void ***, M2C_UNK) __asm__("func_002177F8");
extern "C" M2C_UNK func_00217850__00219640(void *, M2C_UNK) __asm__("func_00217850");
extern "C" s32 func_00219244__00219640(void *, s32, M2C_UNK, s32, M2C_UNK, M2C_UNK) __asm__("func_00219244");
extern "C" M2C_UNK func_00253154__00219640(void *) __asm__("func_00253154");
extern "C" M2C_UNK func_003C7EF0__00219640(void **, u32) __asm__("func_003C7EF0");

extern "C" void *func_00219640(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    struct { s64 obj[5]; void **begin; void **end; void **p; void **cap; } sp;
    s32 var_19;
    u32 temp_5;
    void *temp_18;
    void *var_16;
    void *var_22;

    var_22 = NULL;
    if (arg1 == 0) {
        goto block_12;
    }
    func_00253154__00219640(&sp);
    func_002177F8__00219640(&sp, arg1, arg2, &sp.begin, 0);
    func_00217850__00219640(&sp, 0);
    if (M2C_FIELD(&sp, s32 *, 0x1C) == 0) {
        goto block_5;
    }
    if (((s32) ((s32) (sp.end) - (s32) (sp.begin)) >> 2) <= 0) {
        goto block_6;
    }
    var_22 = *sp.begin;
    if (arg3 == 0) {
        goto block_6;
    }
    func_00219244__00219640(var_22, arg2, -1, arg3, 0, 0);
block_5:
block_6:
    if (sp.begin == NULL) {
        goto block_10;
    }
    temp_5 = ((s32) ((s32) (sp.cap) - (s32) (sp.begin)) >> 2) * 4;
    if (temp_5 < 0x81U) {
        goto block_9;
    }
    func_003C7EF0__00219640(sp.begin, temp_5);
    goto block_10;
block_9:
    func_001395AC__00219640(sp.begin, temp_5);
block_10:
    func_00217768__00219640(&sp, 2);
    goto block_16;
block_11:
    M2C_FIELD(arg0, void **, 0x10) = temp_18;
    var_22 = var_16;
    goto block_16;
block_12:
    var_19 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x14) <= 0) {
        goto block_16;
    }
    var_16 = arg0 + 0x40;
    temp_18 = var_16;
loop_14:
    M2C_FIELD(arg0, void **, 0x10) = temp_18;
    var_19 += 1;
    if (func_00219244__00219640(var_16, arg2, -1, arg3, 0, 0) != 0) {
        goto block_11;
    }
    var_16 += 0x34;
    if (var_19 < M2C_FIELD(arg0, s32 *, 0x14)) {
        goto loop_14;
    }
block_16:
    return var_22;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00219640);
#endif

struct Unk002197C8_0;
struct Unk002197C8_0 {
    char pad0[0x2C];
    int f2C;
};

extern "C" int func_002197C8(int, Unk002197C8_0* a5, int a6) {
    a5->f2C = a6;
    return 1;
}

struct Unk002197D4_0;
struct Unk002197D4_0 {
    char pad0[0x2C];
    int f2C;
};

extern "C" int func_002197D4(int, Unk002197D4_0* a5) {
    return a5->f2C;
}

extern "C" void *func_002197DC(s32, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0x30) = 0;
    return arg1 + 0x30;
}

#ifdef NON_MATCHING
/* equivalent: eq 204/204 seeds, cover 0.79 */
/* ghidra */
struct code__002197E8 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" int D_005E2710__002197E8 __asm__("D_005E2710");
extern "C" s32 func_003E6880__002197E8(s32, s32) __asm__("func_003E6880");
extern "C" s32 func_003FBF78__002197E8(void *) __asm__("func_003FBF78");

extern "C" int func_002197E8(int param_1,s32 param_2) {
  int iVar1;
  int iVar2;
  s32 uVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar8 = (int)param_2;
  iVar1 = *(int *)(iVar8 + 0x30);
  iVar5 = 0;
  if (iVar1 < (int)(u32)*(u16 *)(iVar8 + 0x28)) {
    psVar4 = (short *)(*(int *)(iVar8 + 0x20) + iVar1 * 0xc);
    if ((*psVar4 != *(short *)(iVar8 + 0x1c)) || ((*(u32 *)(psVar4 + 4) & 2) != 0)) {
      *(int *)(iVar8 + 0x30) = iVar1 + 1;
      iVar1 = (**(code__002197E8 **)(*(int *)(param_1 + 0x24) + 0x24))
                        (param_1 + *(short *)(*(int *)(param_1 + 0x24) + 0x20),param_2);
      return iVar1;
    }
    uVar3 = func_003E6880__002197E8(*(u32 *)(D_005E2710__002197E8 + 0x1c4),*(u16 *)(iVar8 + 0x1c));
    iVar2 = func_003FBF78__002197E8(uVar3);
    iVar6 = 0;
    iVar1 = *(int *)(*(int *)(iVar8 + 0x30) * 0xc + *(int *)(iVar8 + 0x20));
    iVar5 = 0;
    if (0 < *(int *)(iVar2 + 0x14)) {
      iVar5 = iVar2 + 0x40;
      *(int *)(iVar2 + 0x10) = iVar5;
      if (*(int *)(iVar2 + 0x5c) != iVar1) {
        for (iVar7 = 1; iVar6 = iVar6 + 0x34, iVar5 = 0, iVar7 < *(int *)(iVar2 + 0x14);
            iVar7 = iVar7 + 1) {
          *(int *)(iVar2 + 0x10) = iVar2 + 0x40;
          iVar5 = iVar2 + 0x40 + iVar6;
          if (*(int *)(iVar5 + 0x1c) == iVar1) break;
        }
      }
    }
    *(int *)(iVar8 + 0x30) = *(int *)(iVar8 + 0x30) + 1;
  }
  return iVar5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_002197E8);
#endif

extern "C" M2C_UNK func_00219148(s32, s32);

extern "C" void func_00219928(s32, s32 arg1, s32 arg2) {
    func_00219148(arg1, arg2);
}

extern "C" void func_00219948(s32, s32 arg1, s32 arg2) {
    func_00219148(arg1, arg2);
}

extern "C" f32 func_00219968(void) {
    return 1.0f;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_00219244__00219978(void *, void *, s32, void *, s32, s32) __asm__("func_00219244");
extern "C" f32 func_00219978(s32 arg0, s32 arg1, s32 arg2) {
    f32 var_f0;
    var_f0 = 0.0f;
    if (!(func_00219244__00219978((void *) arg1, (s32) arg2, -1, 0, 0, 0) == 0)) {
        return var_f0;
    }
    var_f0 = 1.0f;
    return var_f0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00219978);
#endif

struct Unk002199BC_0;
struct Unk002199BC_0 {
    char pad0[0x44];
    int f44;
};

extern "C" int func_002199BC(int, Unk002199BC_0* a5, int a6) {
    a5->f44 = a6;
    return 1;
}

struct Unk002199C8_0;
struct Unk002199C8_0 {
    char pad0[0x44];
    int f44;
};

extern "C" int func_002199C8(int, Unk002199C8_0* a5) {
    return a5->f44;
}

struct Unk002199D0_0;
struct Unk002199D0_0 {
    char pad0[0x48];
    short f48;
    short f4A;
};

extern "C" int func_002199D0(int, Unk002199D0_0* a5) {
    a5->f48 = 0;
    a5->f4A = 0;
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__002199E0(...);

extern "C" u32 func_002199E0(s32 param_1,int param_2) {
  u16 uVar1;
  u32 uVar2;
  
  while( true ) {
    uVar1 = *(u16 *)(param_2 + 0x48);
    if (3 < uVar1) {
      return 0;
    }
    if (*(u16 *)(param_2 + 0x4a) < (u16)*(u8 *)(param_2 + 0x40 + (u32)uVar1)) break;
    *(u16 *)(param_2 + 0x4a) = 0;
    *(u16 *)(param_2 + 0x48) = uVar1 + 1;
  }
  uVar2 = *(u32 *)
           ((u32)*(u16 *)(param_2 + 0x4a) * 4 + *(int *)(param_2 + 0x30 + (u32)uVar1 * 4));
  *(u16 *)(param_2 + 0x4a) = *(u16 *)(param_2 + 0x4a) + 1;
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_002199E0);
#endif

extern "C" M2C_UNK func_00219BF8(s32, s32);

extern "C" void func_00219A50(s32, s32 arg1, s32 arg2) {
    func_00219BF8(arg1, arg2);
}

extern "C" void func_00219A70(s32, s32 arg1, s32 arg2) {
    func_00219BF8(arg1, arg2);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
/* m2c --context */
extern "C" f32 D_00682970__00219A90 __asm__("D_00682970");
extern "C" f32 D_00682980__00219A90 __asm__("D_00682980");
extern "C" f32 D_00682990__00219A90 __asm__("D_00682990");
extern "C" f32 D_006829A0__00219A90 __asm__("D_006829A0");

extern "C" s32 *func_00219A90(void *arg0, void *arg1) {
    f32 *var_2;
    f32 *var_2_2;
    f32 var_f2;
    u8 temp_3;

    temp_3 = M2C_FIELD(arg1, u8 *, 0x4C);
    switch (temp_3) {
    case 1:
        M2C_FIELD(arg0, f32 *, 0) = (f32) D_00682970__00219A90;
        var_2 = &D_00682970__00219A90;
block_10:
        M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(var_2, f32 *, 4);
        M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(var_2, f32 *, 8);
        break;
    case 2:
        var_f2 = D_00682970__00219A90;
        var_2_2 = &D_00682970__00219A90;
block_6:
        M2C_FIELD(arg0, f32 *, 0) = (f32) -var_f2;
        M2C_FIELD(arg0, f32 *, 8) = (f32) -M2C_FIELD(var_2_2, f32 *, 8);
        M2C_FIELD(arg0, f32 *, 4) = (f32) -M2C_FIELD(var_2_2, f32 *, 4);
        break;
    case 4:
        M2C_FIELD(arg0, f32 *, 0) = (f32) D_00682980__00219A90;
        var_2 = &D_00682980__00219A90;
        goto block_10;
    case 8:
        var_f2 = D_00682980__00219A90;
        var_2_2 = &D_00682980__00219A90;
        goto block_6;
    case 16:
        M2C_FIELD(arg0, f32 *, 0) = (f32) D_00682990__00219A90;
        var_2 = &D_00682990__00219A90;
        goto block_10;
    case 32:
        M2C_FIELD(arg0, f32 *, 0) = (f32) D_00682990__00219A90;
        var_2 = &D_00682990__00219A90;
        goto block_10;
    default:
        M2C_FIELD(arg0, f32 *, 0) = (f32) D_006829A0__00219A90;
        var_2 = &D_006829A0__00219A90;
        goto block_10;
    }
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00219A90);
#endif

/* ghidra */
typedef void code(...);

extern "C" void func_00219B78(int param_1,u32 *param_2,u32 *param_3,u32 *param_4) {
  u32 uVar1;
  u32 uVar2;
  
  *param_3 = 0;
  *param_4 = 1;
  *param_2 = 2;
  switch(*(u8 *)(param_1 + 0x4c)) {
  case 1:
  case 2:
    *param_2 = 0;
    *param_3 = 1;
    *param_4 = 2;
    return;
  default:
    goto switchD_00219bb0_caseD_3;
  case 4:
  case 8:
    uVar1 = 1;
    uVar2 = 2;
    break;
  case 0x10:
  case 0x20:
    uVar1 = 2;
    uVar2 = 1;
  }
  *param_2 = uVar1;
  *param_3 = 0;
  *param_4 = uVar2;
switchD_00219bb0_caseD_3:
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.94 */
extern "C" s32 func_00218060__00219BF8(void *, void *) __asm__("func_00218060");
extern "C" void func_00218178__00219BF8(void *, void *) __asm__("func_00218178");
extern "C" void func_00219B78__00219BF8(void *, void *, void *, void *) __asm__("func_00219B78");
extern "C" f32 D_006393E0__00219BF8 __asm__("D_006393E0");
extern "C" f32 D_006393E4__00219BF8 __asm__("D_006393E4");

extern "C" f32 func_00219BF8__def(void *arg0, void *arg1) __asm__("func_00219BF8");
extern "C" f32 func_00219BF8__def(void *arg0, void *arg1) {
    u8 f[0x50] __attribute__((aligned(16)));
#define a ((f32 *)(f + 0))
#define b ((f32 *)(f + 0x10))
#define d ((f32 *)(f + 0x20))
    if (arg1 == arg0) return 0.0f;
    func_00218178__00219BF8(arg0, a);
    func_00218178__00219BF8(arg1, b);
    d[0] = b[0] - a[0];
    d[1] = b[1] - a[1];
    d[2] = b[2] - a[2];
    func_00219B78__00219BF8(arg0, f + 0x40, f + 0x44, f + 0x48);
    f32 *p1 = d + *(s32 *)(f + 0x44);
    f32 *p2 = d + *(s32 *)(f + 0x48);
    *(s32 *)(f + 0x30) = (s32)*p1;
    *(s32 *)(f + 0x34) = (s32)*p2;
    s32 r = func_00218060__00219BF8(f + 0x30, p2);
    f32 v = (f32)r;
    if (r < 0) v += D_006393E0__00219BF8;
    if (v <= D_006393E4__00219BF8) v = D_006393E4__00219BF8;
    return v;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00219BF8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 84/84 seeds, cover 1.00 */
extern "C" M2C_UNK func_00219E1C__00219D0C(void *, s32, s32, s32, s32, s32) __asm__("func_00219E1C");

extern "C" void func_00219D0C(void *arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 *sp0;
    s32 sp4;
    s32 temp_10;
    s32 temp_19;
    s32 temp_20;
    s32 temp_22;
    s32 var_18;
    void *temp_30;
    void *var_16;

    var_18 = 0;
    temp_10 = M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 8) = arg3;
    M2C_FIELD(arg0, void **, 0x10) = (void *) (arg1 + 0x40);
    temp_22 = (temp_10 * 0x34) + 0x40;
    temp_19 = temp_22 + (M2C_FIELD(arg0, s32 *, 0x30) * 0x50);
    temp_20 = temp_19 + (M2C_FIELD(arg0, s32 *, 0x34) * 0xC);
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (arg1 + temp_19);
    sp0 = arg2;
    sp4 = temp_20 + (M2C_FIELD(arg0, s32 *, 0x38) * 4);
    if (temp_10 > 0) {
        var_16 = arg0 + 0x40;
        temp_30 = var_16;
        do {
            M2C_FIELD(arg0, void **, 0x10) = temp_30;
            var_18 += 1;
            func_00219E1C__00219D0C(var_16, arg1, arg3, temp_22, temp_19, temp_20);
            var_16 += 0x34;
        } while (var_18 < M2C_FIELD(arg0, s32 *, 0x14));
    }
    *sp0 = sp4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00219D0C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00219E1C(...);
extern "C" void func_00219EE0__00219E1C(void *, s32, s32, s32) __asm__("func_00219EE0");

extern "C" void func_00219E1C(int param_1,s32 param_2,u32 param_3,s32 param_4,int param_5, s32 param_6) {
  int iVar1;
  u32 uVar2;
  
  uVar2 = 0;
  *(u32 *)(param_1 + 0x18) = param_3;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + (int)param_2 + param_5;
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + (int)param_2 + (int)param_4;
  if (*(short *)(param_1 + 0x2a) != 0) {
    iVar1 = 0;
    do {
      func_00219EE0__00219E1C(*(int *)(param_1 + 0x24) + iVar1,param_2,param_4,param_6);
      uVar2 = uVar2 + 1 & 0xffff;
      iVar1 = uVar2 * 0x50;
    } while (uVar2 < *(u16 *)(param_1 + 0x2a));
  }
  *(u32 *)(param_1 + 0x30) = 0;
  *(u32 *)(param_1 + 0x2c) = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00219E1C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00219EE0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *temp_4;
    s32 *temp_4_3;
    s32 temp_2;
    s32 temp_4_2;
    s32 var_8_2;
    u32 var_8;
    u8 *temp_24;
    u8 *temp_3;
    u8 *var_2;
    void *temp_15;
    void *var_10;

    var_8 = 0;
    temp_24 = arg0 + 0x40;
    temp_15 = arg0 + 0x30;
    var_2 = temp_24;
    do {
        temp_2 = var_8 * 4;
        if (*var_2 != 0) {
            var_10 = arg0 + 0x30;
            temp_4 = temp_15 + temp_2;
            *temp_4 = *temp_4 + arg1 + arg3;
        } else {
            var_10 = arg0 + 0x30;
            *(s32 *)(temp_15 + temp_2) = 0;
        }
        temp_3 = temp_24 + var_8;
        var_8_2 = 0;
        if (*temp_3 != 0) {
            do {
                temp_4_2 = var_8_2 * 4;
                var_8_2 += 1;
                temp_4_3 = temp_4_2 + *(s32 *)(var_10 + temp_2);
                *temp_4_3 = arg1 + arg2 + (*temp_4_3 * 0x50);
            } while (var_8_2 < (s32) *temp_3);
        }
        var_8 = (var_8 + 1) & 0xFF;
        var_2 = temp_24 + var_8;
    } while (var_8 < 4U);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00219EE0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK *func_00139810__00219F9C(M2C_UNK) __asm__("func_00139810");
extern "C" M2C_UNK func_0021A440__00219F9C(void *, M2C_UNK, M2C_UNK *) __asm__("func_0021A440");
extern "C" M2C_UNK func_00457A7C__00219F9C(void *) __asm__("func_00457A7C");
extern "C" M2C_UNK *D_005E06AC__00219F9C __asm__("D_005E06AC");
extern "C" M2C_UNK D_006393E8__00219F9C __asm__("D_006393E8");

extern "C" void *func_00219F9C(void *arg0) {
    M2C_UNK *sp50;
    M2C_UNK *temp_2;
    M2C_UNK *temp_4;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    func_00457A7C__00219F9C(arg0 + 0x88);
    M2C_FIELD(arg0, s8 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    func_0021A440__00219F9C(arg0, 0, &D_006393E8__00219F9C);
    sp50 = D_005E06AC__00219F9C;
    temp_2 = func_00139810__00219F9C(0xC);
    if ((temp_2 + 8) != 0) {
        M2C_FIELD(temp_2, void **, 8) = arg0;
    }
    temp_4 = M2C_FIELD(sp50, M2C_UNK **, 4);
    M2C_FIELD(temp_2, M2C_UNK **, 0) = sp50;
    M2C_FIELD(temp_2, M2C_UNK **, 4) = temp_4;
    *temp_4 = temp_2;
    M2C_FIELD(sp50, M2C_UNK **, 4) = temp_2;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00219F9C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.82 */
/* ghidra */
typedef void code_0021A054(...);
extern "C" int * D_005E06AC__0021A054 __asm__("D_005E06AC");
extern "C" void func_001395AC__0021A054(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__0021A054(s32) __asm__("func_003C7EF0");
extern "C" void func_00457DD0__0021A054(s32, s32) __asm__("func_00457DD0");

extern "C" void func_0021A054(void *param_1,s32 param_2) {
  int *piVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  int *piVar5;
  int *piVar6;
  u32 uVar7;
  
  piVar6 = D_005E06AC__0021A054;
  piVar1 = (int *)*D_005E06AC__0021A054;
  while (piVar5 = piVar1, piVar5 != piVar6) {
    piVar1 = (int *)*piVar5;
    if (param_1 == (void *)piVar5[2]) {
      iVar2 = *piVar5;
      piVar3 = (int *)piVar5[1];
      *piVar3 = iVar2;
      *(int **)(iVar2 + 4) = piVar3;
      if (piVar5 != (int *)0x0) {
        func_001395AC__0021A054(piVar5,0xc);
      }
    }
  }
  func_00457DD0__0021A054((s32)((int)param_1 + 0x88),2);
  pvVar4 = *(void **)((int)param_1 + 0x30);
  if ((s32)(int)pvVar4 == 0) {
LAB_0021a134:
    pvVar4 = *(void **)((int)param_1 + 0x20);
  }
  else {
    uVar7 = (u32)((*(int *)((int)param_1 + 0x3c) - (int)pvVar4 >> 2) << 2);
    if (uVar7 < 0x81) {
      func_001395AC__0021A054(pvVar4,uVar7);
      goto LAB_0021a134;
    }
    func_003C7EF0__0021A054((s32)(int)pvVar4);
    pvVar4 = *(void **)((int)param_1 + 0x20);
  }
  if ((s32)(int)pvVar4 == 0) {
LAB_0021a174:
    pvVar4 = *(void **)((int)param_1 + 0x10);
  }
  else {
    uVar7 = (u32)((*(int *)((int)param_1 + 0x2c) - (int)pvVar4 >> 2) << 2);
    if (uVar7 < 0x81) {
      func_001395AC__0021A054(pvVar4,uVar7);
      goto LAB_0021a174;
    }
    func_003C7EF0__0021A054((s32)(int)pvVar4);
    pvVar4 = *(void **)((int)param_1 + 0x10);
  }
  if ((s32)(int)pvVar4 != 0) {
    uVar7 = (u32)((*(int *)((int)param_1 + 0x1c) - (int)pvVar4 >> 2) << 2);
    if (0x80 < uVar7) {
      func_003C7EF0__0021A054((s32)(int)pvVar4);
      pvVar4 = *(void **)param_1;
      goto LAB_0021a1b8;
    }
    func_001395AC__0021A054(pvVar4,uVar7);
  }
  pvVar4 = *(void **)param_1;
LAB_0021a1b8:
  if ((s32)(int)pvVar4 != 0) {
    uVar7 = (u32)((*(int *)((int)param_1 + 0xc) - (int)pvVar4 >> 2) << 2);
    if (uVar7 < 0x81) {
      func_001395AC__0021A054(pvVar4,uVar7);
    }
    else {
      func_003C7EF0__0021A054((s32)(int)pvVar4);
    }
  }
  if ((param_2 & 1U) != 0) {
    func_003C7EF0__0021A054((s32)(int)param_1);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_0021A054);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00218AA4", D_006393E8);

#ifdef NON_MATCHING
/* equivalent: eq 147/147 seeds, cover 1.00 */
extern "C" void func_0021A440__0021A224(...) __asm__("func_0021A440");
extern "C" s32 func_0021AE04__0021A224(...) __asm__("func_0021AE04");
extern "C" void func_0021B0A8__0021A224(void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_0021B0A8");
extern "C" s32 func_0021B694__0021A224(s32, s32, void *) __asm__("func_0021B694");
extern "C" s32 func_003FBD80__0021A224(s32) __asm__("func_003FBD80");
extern "C" M2C_UNK D_006393E8__0021A224 __asm__("D_006393E8");
extern "C" M2C_UNK D_006393F0__0021A224 __asm__("D_006393F0");
extern "C" M2C_UNK D_00639420__0021A224 __asm__("D_00639420");
extern "C" M2C_UNK D_00639448__0021A224 __asm__("D_00639448");

extern "C" void func_0021A224(void *arg0, s32 arg1, void *arg2, void *arg3, s32 arg4, s32 parg5, s32 parg6, s32 parg7) {
    M2C_UNK *var_6;
    s32 temp_16;
    s32 temp_17;
    s32 temp_2_2;
    s32 temp_5;
    s32 temp_6_2;
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_6;

    temp_2 = arg0 + 0x40;
    temp_4 = arg0 + 0x4C;
    temp_3 = arg0 + 0x64;
    temp_6 = arg0 + 0x58;
    M2C_FIELD(arg0, f32 *, 0x40) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x4C) = (f32) M2C_FIELD(arg3, f32 *, 0);
    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(arg3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x64) = (f32) M2C_FIELD(arg0, f32 *, 0x40);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x58) = (f32) M2C_FIELD(arg0, f32 *, 0x64);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(temp_3, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(temp_3, f32 *, 8);
    if (arg4 != 0) {
        M2C_FIELD(arg0, s8 *, 0x94) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x94) = 0;
    }
    func_0021A440__0021A224(arg0, 0, &D_006393E8__0021A224);
    temp_6_2 = M2C_FIELD(arg0, s32 *, 0);
    temp_5 = M2C_FIELD(arg0, s32 *, 0x30);
    M2C_FIELD(arg0, s32 *, 4) = temp_6_2;
    M2C_FIELD(arg0, s32 *, 0x34) = temp_5;
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x80) = arg1;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    temp_16 = func_0021AE04__0021A224(arg2, temp_5, temp_6_2);
    temp_2_2 = func_0021AE04__0021A224(arg3);
    if (func_0021B694__0021A224(temp_16, temp_2_2, arg0) != 0) {
        func_0021B0A8__0021A224(arg0, (s32)arg1, (s32)arg2, (s32)arg3, (s32)arg4, (s32)parg5, (s32)parg6, (s32)parg7);
        return;
    }
    if (temp_16 == 0) {
        var_6 = &D_006393F0__0021A224;
        goto block_9;
    }
    if (temp_2_2 == 0) {
        var_6 = &D_00639420__0021A224;
block_9:
        func_0021A440__0021A224(arg0, 1, var_6);
        return;
    }
    temp_17 = func_003FBD80__0021A224(temp_16);
    func_0021A440__0021A224(arg0, 1, &D_00639448__0021A224, temp_17, func_003FBD80__0021A224(temp_2_2));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_0021A224);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* ghidra */
typedef void code(...);

extern "C" u32 func_0021A3D0(int *param_1) {
  int iVar1;
  u32 uVar2;
  
  if (param_1[5] - param_1[4] >> 2 == 0) {
    iVar1 = *param_1;
  }
  else {
    if ((*(u16 *)(*(int *)(param_1[5] + -4) + 0x60) >> 3 & 1) == 0) {
      return 0;
    }
    iVar1 = *param_1;
  }
  uVar2 = 1;
  if ((param_1[1] - iVar1 >> 2 != 0) &&
     (uVar2 = 0, (*(u16 *)(*(int *)(param_1[1] + -4) + 0x60) >> 3 & 1) != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_0021A3D0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 105/105 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" u8 D_00639478__0021A440[] __asm__("D_00639478");

extern "C" u8 *func_0013E0E4__0021A440(void *) __asm__("func_0013E0E4");
extern "C" s32 func_00457AB0__0021A440(void *, const void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0021A440(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__0021A440(void *, void *) __asm__("func_00457E14");
extern "C" s32 func_00458338__0021A440(void *, void *, void *) __asm__("func_00458338");
extern "C" s32 func_0058C988__0021A440(void *, const void *, void *) __asm__("func_0058C988");

extern "C" void func_0021A440(u8 *obj, s32 value, const u8 *format,
                              s64 a3, s64 a4, s64 a5, s64 a6, s64 a7)
{
    u64 storage[0x8C0 / 8];
    u8 *frame = (u8 *)storage;

    *(s64 *)(frame + 0x898) = a3;
    *(s32 *)(obj + 0x84) = value;
    *(s64 *)(frame + 0x8A0) = a4;
    *(s64 *)(frame + 0x8A8) = a5;
    *(s64 *)(frame + 0x8B0) = a6;
    *(s64 *)(frame + 0x8B8) = a7;

    func_0058C988__0021A440(frame, format, frame + 0x898);

    u8 *source = *(u8 **)(obj + 0x80);
    if (source != 0) {
        u8 *name = func_0013E0E4__0021A440(source);
        func_00457AB0__0021A440(frame + 0x820, name + 0x10, -1);
        func_00457AB0__0021A440(frame + 0x830, D_00639478__0021A440, -1);
        func_00458338__0021A440(frame + 0x810, frame + 0x820, frame + 0x830);
        func_00457AB0__0021A440(frame + 0x840, frame, -1);
        func_00458338__0021A440(frame + 0x800, frame + 0x810, frame + 0x840);
        func_00457E14__0021A440(obj + 0x88, frame + 0x800);
        func_00457DD0__0021A440(frame + 0x800, 2);
        func_00457DD0__0021A440(frame + 0x840, 2);
        func_00457DD0__0021A440(frame + 0x810, 2);
        func_00457DD0__0021A440(frame + 0x830, 2);
        func_00457DD0__0021A440(frame + 0x820, 2);
    } else {
        func_00457AB0__0021A440(frame + 0x800, frame, -1);
        func_00457E14__0021A440(obj + 0x88, frame + 0x800);
        func_00457DD0__0021A440(frame + 0x800, 2);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_0021A440);
#endif

#ifdef NON_MATCHING
/* equivalent: hand-fixed draft; eq PS2 cover 0.80, ARM pass (2026-12-18) */
extern "C" void func_00218200__0021A5A8(f32 *, s32, s32) __asm__("func_00218200");
extern "C" void func_00218AA4__0021A5A8(f32 *, s32, f32 *) __asm__("func_00218AA4");
extern "C" s32 func_00218B94__0021A5A8(s32, void *, void *, f32 *, f32 *) __asm__("func_00218B94");
extern "C" s32 func_0021AF90__0021A5A8(void *, s32) __asm__("func_0021AF90");
extern "C" s32 func_0021B040__0021A5A8(void *) __asm__("func_0021B040");
extern "C" s32 func_0021B0A8__0021A5A8(void *) __asm__("func_0021B0A8");

extern "C" s32 func_0021A5A8(void *arg0, void *arg1, f32 fparg0) {
    u8 _sm2f[0x70] __attribute__((aligned(16)));
    f32 *v0 = (f32 *)(_sm2f + 0x0);
    f32 *v10 = (f32 *)(_sm2f + 0x10);
    f32 *v20 = (f32 *)(_sm2f + 0x20);
    f32 *v30 = (f32 *)(_sm2f + 0x30);
    f32 *v40 = (f32 *)(_sm2f + 0x40);
    f32 *v50 = (f32 *)(_sm2f + 0x50);
    f32 *v60 = (f32 *)(_sm2f + 0x60);
    s32 *begin, *end;
    s32 cur, last, n, ok1, ok2;
    f32 x, y, z;

    if (func_0021B040__0021A5A8(arg0) == 0) {
        return 0;
    }
    if (func_0021B0A8__0021A5A8(arg0) == 0) {
        return 0;
    }
    begin = M2C_FIELD(arg0, s32 **, 0x30);
    end = M2C_FIELD(arg0, s32 **, 0x34);
    if ((u32) ((s32) ((u8 *) end - (u8 *) begin) >> 2) < 2U) {
        return 1;
    }
    cur = func_0021AF90__0021A5A8(arg1, 0);
    if (cur != M2C_FIELD(arg0, s32 *, 0x7C)) {
        return 0;
    }
    end = M2C_FIELD(arg0, s32 **, 0x34);
    last = end[-1];
    if (cur == last) {
        return 1;
    }
    begin = M2C_FIELD(arg0, s32 **, 0x30);
    n = (s32) ((u8 *) end - (u8 *) begin) >> 2;
    if ((u32) n < 3U) {
        v0[0] = M2C_FIELD(arg0, f32 *, 0x70);
        v0[1] = M2C_FIELD(arg0, f32 *, 0x74);
        v0[2] = M2C_FIELD(arg0, f32 *, 0x78);
    } else {
        func_00218200__0021A5A8(v10, last, begin[n - 2]);
        v0[0] = v10[0];
        v0[1] = v10[1];
        v0[2] = v10[2];
    }
    ok1 = func_00218B94__0021A5A8(last, arg1, v0, v10, NULL);
    ok2 = func_00218B94__0021A5A8(cur, v0, arg1, NULL, v20);
    if (ok1 == 0) {
        return 0;
    }
    if (ok2 == 0) {
        return 0;
    }
    x = v20[0] - v10[0];
    y = v20[1] - v10[1];
    z = v20[2] - v10[2];
    v30[0] = x;
    v30[1] = y;
    v30[2] = z;
    if (!((fparg0 * fparg0) < ((x * x) + (y * y) + (z * z)))) {
        return 0;
    }
    func_00218AA4__0021A5A8(v40, cur, v10);
    func_00218AA4__0021A5A8(v50, last, v10);
    x = v40[0] - v50[0];
    y = v40[1] - v50[1];
    z = v40[2] - v50[2];
    v60[0] = x;
    v60[1] = y;
    v60[2] = z;
    return (((x * x) + (y * y) + (z * z)) < 0.0001f) ? 1 : 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_0021A5A8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 51/51 seeds, cover 1.00 */
/* ghidra */
struct code__0021A7E8 {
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
extern "C" s32 func_00218200__0021A7E8(void *, s32, s32) __asm__("func_00218200");
extern "C" s32 func_0021A900__0021A7E8(s32) __asm__("func_0021A900");
extern "C" s32 func_0021A944__0021A7E8(void *) __asm__("func_0021A944");
extern "C" s32 func_0021B040__0021A7E8(void *) __asm__("func_0021B040");

extern "C" s32 func_0021A7E8(s32 param_1,s32 param_2) {
  s32 lVar1;
  int iVar2;
  u32 *puVar3;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_30 = *(u32 *)(_frame + 0x0);
  u32 &uStack_2c = *(u32 *)(_frame + 0x4);
  u32 &uStack_28 = *(u32 *)(_frame + 0x8);
  
  lVar1 = func_0021B040__0021A7E8(param_2);
  iVar2 = (int)param_2;
  puVar3 = (u32 *)param_1;
  if (lVar1 == 0) {
    *puVar3 = *(u32 *)(iVar2 + 100);
    puVar3[1] = *(u32 *)(iVar2 + 0x68);
    puVar3[2] = *(u32 *)(iVar2 + 0x6c);
  }
  else {
    *(u32 *)(iVar2 + 0x58) = *(u32 *)(iVar2 + 100);
    *(u32 *)(iVar2 + 0x5c) = *(u32 *)(iVar2 + 0x68);
    *(u32 *)(iVar2 + 0x60) = *(u32 *)(iVar2 + 0x6c);
    if (*(char *)(iVar2 + 0x94) == '\0') {
      lVar1 = func_0021A944__0021A7E8(param_2);
    }
    else {
      lVar1 = func_0021A900__0021A7E8(param_2);
    }
    *(int *)(iVar2 + 0x7c) = (int)lVar1;
    if (lVar1 != 0) {
      if (*(int *)(iVar2 + 0x30) == *(int *)(iVar2 + 0x34)) {
        *(u32 *)(iVar2 + 100) = *(u32 *)(iVar2 + 0x70);
        *(u32 *)(iVar2 + 0x68) = *(u32 *)(iVar2 + 0x74);
        uStack_28 = *(u32 *)(iVar2 + 0x78);
      }
      else {
        func_00218200__0021A7E8(&uStack_30,lVar1,*(u32 *)(*(int *)(iVar2 + 0x34) + -4));
        *(u32 *)(iVar2 + 100) = uStack_30;
        *(u32 *)(iVar2 + 0x68) = uStack_2c;
      }
      *(u32 *)(iVar2 + 0x6c) = uStack_28;
    }
    *puVar3 = *(u32 *)(iVar2 + 100);
    puVar3[1] = *(u32 *)(iVar2 + 0x68);
    puVar3[2] = *(u32 *)(iVar2 + 0x6c);
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_0021A7E8);
#endif

struct St21 { s32 *base; s32 *top; s32 pop() { s32 v = top[-1]; top--; return v; } };
struct P21 { char pad[0x30]; St21 st; };
extern "C" s32 func_0021B0A8__0021A900(P21 *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_0021B0A8");
extern "C" s32 func_0021A900(P21 *p, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    if (func_0021B0A8__0021A900(p, arg1, arg2, arg3, arg4, arg5, arg6, arg7) != 0) return p->st.pop();
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.89; arm 24/24 states, cover 0.85 (structured inputs) */
extern "C" u8 D_00639480__0021A944[] __asm__("D_00639480");
extern "C" void func_001395AC__0021A944(void *, u32) __asm__("func_001395AC");
extern "C" void *func_00139810__0021A944(u32) __asm__("func_00139810");
extern "C" void func_00218200__0021A944(void *, s32, s32) __asm__("func_00218200");
extern "C" s32 func_002186B8__0021A944(s32, void *) __asm__("func_002186B8");
extern "C" void func_00218AA4__0021A944(void *, s32, void *) __asm__("func_00218AA4");
extern "C" s32 func_00218B94__0021A944(s32, void *, void *, void *, void *) __asm__("func_00218B94");
extern "C" s32 func_0021A900__0021A944(void *) __asm__("func_0021A900");
extern "C" void *func_003C7EA0__0021A944(u32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__0021A944(void *) __asm__("func_003C7EF0");
extern "C" void *func_0058BAD8__0021A944(void *, void *, u32) __asm__("func_0058BAD8");

struct Frame {
    u8 *vec_start;
    u8 *vec_finish;
    u32 pad08;
    u8 *vec_end;
    u32 pad10[4];
    f32 v20[4];
    f32 v30[4];
    f32 v40[4];
    f32 v50[4];
    f32 v60[4];
    f32 v70[4];
    s32 val;
    u32 pad84[7];
};

extern "C" s32 func_0021A944(void *arg0) {
    u8 *self = (u8 *)arg0;
    Frame frame;
    frame.vec_start = 0;
    frame.vec_finish = 0;
    frame.vec_end = 0;

    while ((u32)((s32)(*(u32 *)(self + 0x34) - *(u32 *)(self + 0x30)) >> 2) >= 2U) {
        s32 cur = func_0021A900__0021A944(self);
        if (cur == 0) {
            if (frame.vec_start != 0) {
                u32 bytes = (u32)((s32)(frame.vec_end - frame.vec_start) >> 2) << 2;
                if (bytes < 0x81U) {
                    func_001395AC__0021A944(frame.vec_start, bytes);
                } else {
                    func_003C7EF0__0021A944(frame.vec_start);
                }
            }
            return 0;
        }

        frame.val = *(s32 *)(*(u32 *)(self + 0x34) - 4);
        func_00218200__0021A944(frame.v20, cur, frame.val);

        u32 finish = *(u32 *)(self + 0x34);
        u32 start = *(u32 *)(self + 0x30);
        s32 count = (s32)(finish - start) >> 2;
        if ((u32)count < 2U) {
            frame.v30[0] = *(f32 *)(self + 0x70);
            frame.v30[1] = *(f32 *)(self + 0x74);
            frame.v30[2] = *(f32 *)(self + 0x78);
        } else {
            s32 prev_elem = *(s32 *)(start + ((u32)(count - 2) << 2));
            func_00218200__0021A944(frame.v40, frame.val, prev_elem);
            frame.v30[0] = frame.v40[0];
            frame.v30[1] = frame.v40[1];
            frame.v30[2] = frame.v40[2];
        }

        if (frame.vec_finish != frame.vec_end) {
            if (frame.vec_finish != 0) {
                *(s32 *)frame.vec_finish = frame.val;
            }
            frame.vec_finish += 4;
        } else {
            s32 old_size = (s32)(frame.vec_finish - frame.vec_start) >> 2;
            u32 new_cap = (u32)old_size + (u32)(old_size != 0 ? old_size : 1);
            u8 *new_start;
            u32 new_bytes;
            if (new_cap != 0U) {
                new_bytes = new_cap << 2;
                if (new_bytes < 0x81U) {
                    new_start = (u8 *)func_00139810__0021A944(new_bytes);
                } else {
                    new_start = (u8 *)func_003C7EA0__0021A944(new_bytes);
                }
            } else {
                new_start = 0;
                new_bytes = 0;
            }

            u8 *new_finish;
            if (frame.vec_finish != frame.vec_start) {
                u32 copy_bytes = (u32)(frame.vec_finish - frame.vec_start);
                new_finish = (u8 *)func_0058BAD8__0021A944(new_start, frame.vec_start, copy_bytes) + copy_bytes;
            } else {
                new_finish = new_start;
            }

            *(s32 *)new_finish = frame.val;
            new_finish += 4;

            if (frame.vec_start != 0) {
                u32 old_bytes = (u32)((s32)(frame.vec_end - frame.vec_start) >> 2) << 2;
                if (old_bytes < 0x81U) {
                    func_001395AC__0021A944(frame.vec_start, old_bytes);
                } else {
                    func_003C7EF0__0021A944(frame.vec_start);
                }
            }

            frame.vec_start = new_start;
            frame.vec_end = new_start + new_bytes;
            frame.vec_finish = new_finish;
        }

        u8 *it = frame.vec_start;
        s32 prev = cur;
        if (it != frame.vec_finish) {
            f32 eps = *(f32 *)D_00639480__0021A944;
            do {
                frame.val = *(s32 *)it;
                s32 hit = 0;
                if (func_002186B8__0021A944(frame.val, self + 0x64) == 0) {
                    hit = func_00218B94__0021A944(frame.val, self + 0x64, frame.v30, frame.v40, 0);
                }
                if (hit == 0) {
                    if (frame.vec_start != 0) {
                        u32 bytes = (u32)((s32)(frame.vec_end - frame.vec_start) >> 2) << 2;
                        if (bytes < 0x81U) {
                            func_001395AC__0021A944(frame.vec_start, bytes);
                        } else {
                            func_003C7EF0__0021A944(frame.vec_start);
                        }
                    }
                    return cur;
                }

                func_00218AA4__0021A944(frame.v50, prev, frame.v40);
                func_00218AA4__0021A944(frame.v60, frame.val, frame.v40);

                f32 dx = frame.v50[0] - frame.v60[0];
                f32 dy = frame.v50[1] - frame.v60[1];
                f32 dz = frame.v50[2] - frame.v60[2];
                frame.v70[0] = dx;
                frame.v70[1] = dy;
                frame.v70[2] = dz;
                f32 dist2 = dx * dx + dy * dy + dz * dz;
                if (eps < dist2) {
                    if (frame.vec_start != 0) {
                        u32 bytes = (u32)((s32)(frame.vec_end - frame.vec_start) >> 2) << 2;
                        if (bytes < 0x81U) {
                            func_001395AC__0021A944(frame.vec_start, bytes);
                        } else {
                            func_003C7EF0__0021A944(frame.vec_start);
                        }
                    }
                    return cur;
                }

                it += 4;
                prev = frame.val;
            } while (it != frame.vec_finish);
        }
    }

    s32 ret = func_0021A900__0021A944(self);
    if (frame.vec_start != 0) {
        u32 bytes = (u32)((s32)(frame.vec_end - frame.vec_start) >> 2) << 2;
        if (bytes < 0x81U) {
            func_001395AC__0021A944(frame.vec_start, bytes);
        } else {
            func_003C7EF0__0021A944(frame.vec_start);
        }
    }
    return ret;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_0021A944);
#endif

extern "C" s32 func_0021A3D0__0021ADB4(void *) __asm__("func_0021A3D0");
extern "C" M2C_UNK func_0021A440__0021ADB4(void *, M2C_UNK, M2C_UNK *) __asm__("func_0021A440");

extern "C" void func_0021ADB4(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x84) == 0) && (func_0021A3D0__0021ADB4(arg0) == 0)) {
        func_0021A440__0021ADB4(arg0, 1, (void *)"One or more of the necessary regions on our path is not loaded.");
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 *D_005E2710__0021AE04 __asm__("D_005E2710");

extern "C" void func_001395AC__0021AE04(void *, s32) __asm__("func_001395AC");
extern "C" s32 *func_00219504__0021AE04(void *, void *, void *, s32, void *) __asm__("func_00219504");
extern "C" void func_003C7EF0__0021AE04(void *) __asm__("func_003C7EF0");
extern "C" f32 func_003DE928__0021AE04(s32) __asm__("func_003DE928");
extern "C" void func_003E60EC__0021AE04(void *, void *, void *) __asm__("func_003E60EC");
extern "C" void *func_003FBF78__0021AE04(void *) __asm__("func_003FBF78");

extern "C" s32 *func_0021AE04(u8 *arg)
{
    struct List {
        u8 *begin;
        u8 *end;
        s32 unknown;
        u8 *capacity;
    } list;

    u8 *best = 0;
    u8 *it;
    u8 *obj;
    void *result;
    f32 bestLife;
    f32 objLife;
    u32 size;

    list.begin = 0;
    list.end = 0;
    list.capacity = 0;

    func_003E60EC__0021AE04(*(u8 **)(D_005E2710__0021AE04 + 0x1C4), arg, &list);

    it = list.begin;
    if (it != list.end) {
        do {
            obj = *(u8 **)it;
            if (!best) {
                best = obj;
            } else if (!(*(u16 *)(best + 0x60) & 0x80)) {
                if (*(u16 *)(obj + 0x60) & 0x80)
                    best = obj;
            } else if (*(u16 *)(obj + 0x60) & 0x80) {
                bestLife = func_003DE928__0021AE04(*(s32 *)(best + 0x70));
                objLife = func_003DE928__0021AE04(*(s32 *)(obj + 0x70));
                if (bestLife < objLife)
                    best = obj;
            }
            it += 4;
        } while (it != list.end);

        for (it = list.begin; it != list.end; it += 4) {
            obj = *(u8 **)it;
            if (*(u16 *)(obj + 0x60) & 0x400) {
                result = func_003FBF78__0021AE04(obj);
                if (result && func_00219504__0021AE04(result, arg, 0, 0, 0)) {
                    best = obj;
                    break;
                }
            }
        }
    }

    if (list.begin) {
        size = ((u32)list.capacity - (u32)list.begin) & ~3U;
        if (size < 0x81)
            func_001395AC__0021AE04(list.begin, (s32)size);
        else
            func_003C7EF0__0021AE04(list.begin);
    }

    return (s32 *)best;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_0021AE04);
#endif

extern "C" s32 func_00219504__0021AF90(s32, s32, void *, M2C_UNK, M2C_UNK) __asm__("func_00219504");
extern "C" s32 func_0021AE04__0021AF90(s32) __asm__("func_0021AE04");
extern "C" s32 func_003FBF78__0021AF90(s32) __asm__("func_003FBF78");

extern "C" s32 func_0021AF90(s32 arg0, s32 *arg1) {
    s64 sp[2];
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;

    if (arg1 != NULL) {
        *arg1 = 0;
    }
    temp_2 = func_0021AE04__0021AF90(arg0);
    if (temp_2 == 0) {
        return 0;
    }
    temp_2_2 = func_003FBF78__0021AF90(temp_2);
    if (temp_2_2 == 0) {
        return 0;
    }
    temp_2_3 = func_00219504__0021AF90(temp_2_2, arg0, sp, 0, 0);
    if (arg1 != NULL) {
        *arg1 = temp_2_3;
    }
    return (*(s32 *)((u8 *)sp + 0x0));
}

/* m2c --context */
extern "C" void func_0021A440__0021B00C(void *, s32, s32, ...) __asm__("func_0021A440");

extern "C" void func_0021B00C(void *arg0) {
    func_0021A440__0021B00C(arg0, 2, (s32) "Aborted externally");
}

extern "C" int func_0021B030(int a4) {
    return (a4 + 100);
}

extern "C" int func_0021B038(int a4) {
    return (a4 + 88);
}

extern "C" s32 func_0021B040(void *arg0) {
    s32 var_5;

    var_5 = 0;
    if ((M2C_FIELD(arg0, s32 *, 0) != M2C_FIELD(arg0, s32 *, 4)) || (M2C_FIELD(arg0, s32 *, 0x20) != M2C_FIELD(arg0, s32 *, 0x24)) || (M2C_FIELD(arg0, s32 *, 0x30) != M2C_FIELD(arg0, s32 *, 0x34))) {
        var_5 = M2C_FIELD(arg0, s32 *, 0x84) == 0;
    }
    return var_5;
}

extern "C" s32 func_0021B080(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0x94) != 0;
}

extern "C" s32 func_0021B08C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x84) != 0;
}

extern "C" int func_0021B098(int a4) {
    return (a4 + 76);
}

extern "C" void func_0021B0A0(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 443/443 seeds, cover 0.98; arm 24/24 states, cover 0.15 (drafted by LLM) */
extern "C" s32 func_00218FBC__0021B0A8(void *, void *, void *, void *, void *, void *) __asm__("func_00218FBC");
extern "C" s32 func_00219244__0021B0A8(void *, s32, s32, void *, void *, void *) __asm__("func_00219244");
extern "C" s32 func_00219400__0021B0A8(void *, void *, void *) __asm__("func_00219400");
extern "C" void func_0021A440__0021B0A8(void *, s32, void *, ...) __asm__("func_0021A440");
extern "C" s32 func_0021AF90__0021B0A8(void *, void *) __asm__("func_0021AF90");
extern "C" s32 func_0021B35C__0021B0A8(void *) __asm__("func_0021B35C");
extern "C" s32 func_0021BC34__0021B0A8(s32, s32, void *) __asm__("func_0021BC34");
extern "C" s32 func_003FBD80__0021B0A8(void *) __asm__("func_003FBD80");
extern "C" u8 D_006394E0__0021B0A8[] __asm__("D_006394E0");
extern "C" u8 D_00639508__0021B0A8[] __asm__("D_00639508");
extern "C" u8 D_00639530__0021B0A8[] __asm__("D_00639530");
extern "C" u8 D_00639558__0021B0A8[] __asm__("D_00639558");
extern "C" u8 D_00639580__0021B0A8[] __asm__("D_00639580");
extern "C" f32 D_006395B4__0021B0A8 __asm__("D_006395B4");

struct Frame_0021B0A8 {
    f32 pos[4];
    s32 start;
    u8 *path;
    s32 alternate;
    f32 distance;
    s32 destination;
    u8 *cell;
    s32 unused[2];
};

extern "C" s32 func_0021B0A8(void *arg0)
{
    Frame_0021B0A8 f;
    u8 *p = (u8 *)arg0;
    u8 *list = p + 0x30;
    u8 *end;
    u8 *quad;
    u8 *msg;
    s32 name;

    if (*(s32 *)(p + 0x84) != 0)
        return 0;

    if (*(s32 *)(p + 0x30) != *(s32 *)(p + 0x34))
        return 1;

    if (func_0021B35C__0021B0A8(p) == 0)
        return 0;

    end = *(u8 **)(p + 0x24);
    if (*(u8 **)(p + 0x20) == end) {
        func_0021A440__0021B0A8(p, 1, D_006394E0__0021B0A8);
        return 0;
    }

    quad = *(u8 **)(end - 4);
    *(u8 **)(p + 0x24) = end - 4;

    f.start = 0;
    f.alternate = 0;
    f.distance = D_006395B4__0021B0A8;
    f.path = 0;

    func_00218FBC__0021B0A8(quad, p + 0x64, &f.start, &f.path,
                  &f.alternate, &f.distance);

    if (f.start == 0 && f.alternate != 0)
        f.start = f.alternate;

    if (f.start == 0 || (f.alternate != 0 && f.path != quad)) {
        msg = D_00639508__0021B0A8;
        goto fail;
    }

    end = *(u8 **)(p + 0x24);
    f.destination = 0;

    if (*(u8 **)(p + 0x20) != end) {
        f.destination = func_00219400__0021B0A8(quad, *(u8 **)(end - 4), p + 0x70);
    } else if (*(s32 *)(p + 0x00) == *(s32 *)(p + 0x04)) {
        if (func_00218FBC__0021B0A8(quad, p + 0x4C, &f.destination, 0, 0, 0) == 0) {
            func_0021A440__0021B0A8(p, 1, D_00639530__0021B0A8);
            return 0;
        }

        *(f32 *)(p + 0x70) = *(f32 *)(p + 0x4C);
        *(f32 *)(p + 0x74) = *(f32 *)(p + 0x50);
        *(f32 *)(p + 0x78) = *(f32 *)(p + 0x54);
    } else {
        s32 index;
        u8 *district;
        s32 districtName;

        func_0021AF90__0021B0A8(p + 0x4C, &f.cell);

        index = -1;
        if (f.cell != 0) {
            if (*(u8 **)(f.cell + 0x18) ==
                *(u8 **)(*(u8 **)(p + 0x04) - 4))
                index = *(u16 *)(f.cell + 0x1E);
        }

        district = *(u8 **)(*(u8 **)(p + 0x04) - 4);
        if (func_00219244__0021B0A8(quad, *(s32 *)(district + 0xD0), index,
                          f.pos, &f.destination, p + 0x64) == 0) {
            name = func_003FBD80__0021B0A8(*(u8 **)(quad + 0x18));
            districtName = func_003FBD80__0021B0A8(*(u8 **)(*(u8 **)(p + 0x04) - 4));
            func_0021A440__0021B0A8(p, 1, D_00639558__0021B0A8, name, districtName,
                          *(u16 *)(quad + 0x1E));
            return 0;
        }

        *(f32 *)(p + 0x70) = f.pos[0];
        *(f32 *)(p + 0x74) = f.pos[1];
        *(f32 *)(p + 0x78) = f.pos[2];
    }

    if (func_0021BC34__0021B0A8(f.start, f.destination, list) != 0)
        return 1;

    msg = D_00639580__0021B0A8;

fail:
    name = func_003FBD80__0021B0A8(*(u8 **)(quad + 0x18));
    func_0021A440__0021B0A8(p, 1, msg, name, *(u16 *)(quad + 0x1E));
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_0021B0A8);
#endif

#ifdef NON_MATCHING
/* equivalent: hand-fixed draft; eq PS2 cover 0.90, ARM pass (2026-12-18) */
/* m2c --context */
extern "C" void func_001395AC__0021B35C(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__0021B35C(s32) __asm__("func_00139810");
extern "C" s32 * func_00219504__0021B35C(void *, void *, void *, s32, void *) __asm__("func_00219504");
extern "C" s32 * func_00219640__0021B35C(void *, s32, s32, s32) __asm__("func_00219640");
extern "C" void func_0021A440__0021B35C(s32, s32, s32, ...) __asm__("func_0021A440");
extern "C" s32 func_0021B948__0021B35C(s32, s32, void *) __asm__("func_0021B948");
extern "C" void func_003C7EF0__0021B35C(s32) __asm__("func_003C7EF0");
extern "C" s32 func_003FBD80__0021B35C(void *) __asm__("func_003FBD80");
extern "C" s32 func_003FBF78__0021B35C(s32) __asm__("func_003FBF78");
extern "C" s32 func_003C7EA0__0021B35C(u32, s32 *) __asm__("func_003C7EA0");
extern "C" s32 func_0058BAD8__0021B35C(s32, s32, s32) __asm__("func_0058BAD8");
extern "C" M2C_UNK D_006395B8__0021B35C __asm__("D_006395B8");
extern "C" M2C_UNK D_006395D0__0021B35C __asm__("D_006395D0");
extern "C" M2C_UNK D_006395F8__0021B35C __asm__("D_006395F8");
extern "C" M2C_UNK D_00639620__0021B35C __asm__("D_00639620");
extern "C" M2C_UNK D_00639650__0021B35C __asm__("D_00639650");
extern "C" M2C_UNK D_00639680__0021B35C __asm__("D_00639680");

extern "C" s32 func_0021B35C(void *arg0) {
    u8 _sm2f[0x20] __attribute__((aligned(16)));
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    void * &sp0 = *(void * *)(_sm2f + 0x0);
    s32 &sp4 = *(s32 *)(_sm2f + 0x4);
    s32 &sp8 = *(s32 *)(_sm2f + 0x8);
    M2C_UNK *var_16_2;
    M2C_UNK *var_6;
    s32 *temp_17_2;
    s32 *var_2;
    s32 temp_16_2;
    s32 temp_17_3;
    s32 temp_2_2;
    s32 temp_2_4;
    s32 temp_3_2;
    s32 temp_4_2;
    s32 temp_5;
    s32 var_16;
    s32 var_18;
    s32 var_3;
    s32 var_3_2;
    u16 temp_18;
    u32 temp_2_3;
    u32 temp_5_2;
    u32 var_19;
    void **temp_16;
    void *temp_17;
    void *temp_2;
    void *temp_2_5;
    void *temp_3;
    void *temp_4;

    temp_2 = arg0 + 0x20;
    if (M2C_FIELD(arg0, s32 *, 0x84) != 0) {
        return 0;
    } else if (M2C_FIELD(arg0, s32 *, 0x20) == M2C_FIELD(temp_2, s32 *, 4)) {
        temp_3 = M2C_FIELD(arg0, void **, 4);
        if ((s32) (M2C_FIELD(arg0, s32 *, 0)) != (s32) (temp_3)) {
            temp_4 = M2C_FIELD(temp_3, void **, -4);
            temp_17 = arg0 + 0x10;
            M2C_FIELD(arg0, void **, 4) = (void *) (temp_3 - 4);
            sp0 = temp_4;
            temp_16 = M2C_FIELD(temp_17, void ***, 4);
            if ((s32) (temp_16) != (s32) (M2C_FIELD(temp_17, s32 *, 0xC))) {
                if (temp_16 != NULL) {
                    *temp_16 = temp_4;
                }
                M2C_FIELD(temp_17, void ***, 4) = M2C_FIELD(temp_17, void ***, 4) + 1;
            } else {
                sp8 = 1;
                temp_3_2 = (s32) ((s32) temp_16 - M2C_FIELD(arg0, s32 *, 0x10)) >> 2;
                sp4 = temp_3_2;
                temp_2_2 = temp_3_2 + *((temp_3_2 != 0) ? &sp4 : &sp8);
                temp_2_3 = temp_2_2 * 4;
                if (temp_2_2 != 0) {
                    var_19 = temp_2_3;
                    if (temp_2_3 >= 0x81U) {
                        var_18 = func_003C7EA0__0021B35C(var_19, &sp4);
                    } else {
                        var_18 = func_00139810__0021B35C((s32) var_19);
                    }
                } else {
                    var_18 = 0;
                    var_19 = 0;
                }
                temp_5 = M2C_FIELD(arg0, s32 *, 0x10);
                temp_16_2 = (s32) temp_16 - temp_5;
                if ((s32) (temp_16) != (s32) (temp_5)) {
                    var_3 = func_0058BAD8__0021B35C(var_18, temp_5, temp_16_2) + temp_16_2;
                } else {
                    var_3 = var_18;
                }
                var_16 = var_3;
                var_3_2 = sp8;
                if (var_3_2 != 0) {
                    do {
                        var_3_2 -= 1;
                        *(s32 *)var_16 = (s32) *sp;
                        var_16 += 4;
                    } while (var_3_2 != 0);
                }
                temp_4_2 = M2C_FIELD(arg0, s32 *, 0x10);
                if (temp_4_2 != 0) {
                    temp_5_2 = ((s32) (M2C_FIELD(temp_17, s32 *, 0xC) - temp_4_2) >> 2) * 4;
                    if (temp_5_2 >= 0x81U) {
                        func_003C7EF0__0021B35C(temp_4_2);
                    } else {
                        func_001395AC__0021B35C((void *) temp_4_2, (s32) temp_5_2);
                    }
                }
                M2C_FIELD(arg0, s32 *, 0x10) = var_18;
                M2C_FIELD(temp_17, s32 *, 0xC) = (s32) (var_19 + var_18);
                M2C_FIELD(temp_17, void ***, 4) = (void **) var_16;
            }
            if (!(((u16) M2C_FIELD(sp0, u16 *, 0x60) >> 0xA) & 1)) {
                var_16_2 = &D_006395D0__0021B35C;
                goto block_31;
            }
            temp_2_4 = func_003FBF78__0021B35C((s32) sp0);
            if (temp_2_4 == 0) {
                var_16_2 = &D_006395F8__0021B35C;
block_31:
                func_0021A440__0021B35C((s32) arg0, 1, (s32) var_16_2, func_003FBD80__0021B35C(sp0));
                return 0;
            } else {
                temp_17_2 = func_00219504__0021B35C((void *) temp_2_4, arg0 + 0x64, NULL, 1, NULL);
                temp_2_5 = M2C_FIELD(arg0, void **, 4);
                if ((s32) (M2C_FIELD(arg0, s32 *, 0)) != (s32) (temp_2_5)) {
                    var_2 = func_00219640__0021B35C((void *) temp_2_4, (s32) temp_17_2, M2C_FIELD(M2C_FIELD(temp_2_5, void **, -4), s32 *, 0xD0), 0);
                } else {
                    var_2 = func_00219504__0021B35C((void *) temp_2_4, arg0 + 0x4C, NULL, 0, NULL);
                }
                if (func_0021B948__0021B35C((s32) temp_17_2, (s32) var_2, temp_2) == 0) {
                    if (temp_17_2 == NULL) {
                        var_6 = &D_00639620__0021B35C;
                        goto block_44;
                    }
                    if (var_2 != NULL) {
                        temp_18 = M2C_FIELD(temp_17_2, u16 *, 0x1E);
                        temp_17_3 = func_003FBD80__0021B35C(M2C_FIELD(temp_17_2, void **, 0x18));
                        func_0021A440__0021B35C((s32) arg0, 1, (s32) &D_00639680__0021B35C, temp_17_3, temp_18, func_003FBD80__0021B35C(M2C_FIELD(var_2, void **, 0x18)), M2C_FIELD(var_2, u16 *, 0x1E));
                        return 0;
                    } else {
                        var_6 = &D_00639650__0021B35C;
block_44:
                        goto block_7;
                    }
                }
            }
        } else {
            var_6 = &D_006395B8__0021B35C;
block_7:
            func_0021A440__0021B35C((s32) arg0, 1, (s32) var_6);
            return 0;
        }
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_0021B35C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 354/354 seeds, cover 0.98; arm 24/24 states, cover 0.42 (drafted by LLM) */
extern "C" void func_001395AC__0021B694(void *, s32) __asm__("func_001395AC");
extern "C" void *func_00139810__0021B694(s32) __asm__("func_00139810");
extern "C" void func_00217768__0021B694(void *, s32) __asm__("func_00217768");
extern "C" void func_00217850__0021B694(void *, s32) __asm__("func_00217850");
extern "C" void func_00252110__0021B694(void *) __asm__("func_00252110");
extern "C" void *func_003C7EA0__0021B694(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__0021B694(void *) __asm__("func_003C7EF0");
extern "C" void func_003FBF9C__0021B694(void *, void *, void *) __asm__("func_003FBF9C");
extern "C" void *func_0058BAD8__0021B694(void *, void *, s32) __asm__("func_0058BAD8");

extern "C" s32 func_0021B694(void *arg0, void *arg1, void *arg2) {
    struct Frame {
        s32 w[0x1C];
    } f;
    u8 *vec = (u8 *)arg2;

    f.w[0x18] = (s32)arg0;
    if (arg0 == 0) {
        return 0;
    }
    if (arg1 == 0) {
        return 0;
    }

    if (arg0 == arg1) {
        u8 *end = *(u8 **)(vec + 4);
        if (end != *(u8 **)(vec + 0xC)) {
            if (end != 0) {
                *(s32 *)end = (s32)arg1;
            }
            *(u8 **)(vec + 4) = *(u8 **)(vec + 4) + 4;
        } else {
            s32 n;
            s32 len;
            s32 bytes;
            s32 *sel;
            u8 *mem;
            u8 *begin;
            u8 *p;
            s32 count;

            f.w[0x1A] = 1;
            n = (s32)(end - *(u8 **)(vec + 0)) >> 2;
            f.w[0x19] = n;
            sel = &f.w[0x1A];
            if (n != 0) {
                sel = &f.w[0x19];
            }
            len = n + *sel;
            if (len != 0) {
                bytes = len << 2;
                if ((u32)bytes < 0x81) {
                    mem = (u8 *)func_00139810__0021B694(bytes);
                } else {
                    mem = (u8 *)func_003C7EA0__0021B694(bytes);
                }
            } else {
                mem = 0;
                bytes = 0;
            }
            begin = *(u8 **)(vec + 0);
            if (end != begin) {
                s32 size = (s32)(end - begin);
                p = (u8 *)func_0058BAD8__0021B694(mem, begin, size) + size;
            } else {
                p = mem;
            }
            for (count = f.w[0x1A]; count != 0; count--) {
                *(s32 *)p = f.w[0x18];
                p += 4;
            }
            {
                u8 *cap = *(u8 **)(vec + 0xC);
                u8 *old = *(u8 **)(vec + 0);
                s32 cnt = (s32)(cap - old) >> 2;
                if (old != 0) {
                    s32 sz = cnt << 2;
                    if ((u32)sz < 0x81) {
                        func_001395AC__0021B694(old, sz);
                    } else {
                        func_003C7EF0__0021B694(old);
                    }
                }
            }
            *(u8 **)(vec + 0) = mem;
            *(u8 **)(vec + 0xC) = mem + bytes;
            *(u8 **)(vec + 4) = p;
        }
    } else {
        func_00252110__0021B694(f.w);
        func_003FBF9C__0021B694(f.w, (void *)f.w[0x18], arg1);
        func_00217850__0021B694(f.w, 0);
        if (f.w[7] == 0) {
            u8 *old = (u8 *)f.w[10];
            if (old != 0) {
                s32 sz = ((s32)((u8 *)f.w[13] - old) >> 2) << 2;
                if ((u32)sz < 0x81) {
                    func_001395AC__0021B694(old, sz);
                } else {
                    func_003C7EF0__0021B694(old);
                }
            }
            func_00217768__0021B694(f.w, 2);
            return 0;
        }
        {
            s32 begin = *(s32 *)(vec + 0);
            s32 end = *(s32 *)(vec + 4);
            s32 tmpEnd = f.w[11];
            s32 tmpBegin = f.w[10];
            s32 cap = *(s32 *)(vec + 0xC);
            s32 capA;
            s32 capB;
            u8 *old;

            f.w[10] = begin;
            f.w[11] = end;
            f.w[21] = cap;
            *(s32 *)(vec + 0) = tmpBegin;
            *(s32 *)(vec + 4) = tmpEnd;
            capA = f.w[12];
            capB = f.w[13];
            *(s32 *)(vec + 8) = capA;
            *(s32 *)(vec + 0xC) = capB;
            capA = f.w[20];
            capB = f.w[21];
            f.w[12] = capA;
            f.w[13] = capB;

            old = (u8 *)f.w[10];
            if (old != 0) {
                s32 sz = ((s32)((u8 *)f.w[13] - old) >> 2) << 2;
                if ((u32)sz < 0x81) {
                    func_001395AC__0021B694(old, sz);
                } else {
                    func_003C7EF0__0021B694(old);
                }
            }
            func_00217768__0021B694(f.w, 2);
        }
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_0021B694);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.79; ARM 24/24 states, cover 0.39; hand fix: dropped bnel delay-slot store sp[0] = 0 */
extern "C" M2C_UNK func_001395AC__0021B948(s32 *, u32) __asm__("func_001395AC");
extern "C" s32 *func_00139810__0021B948(u32, s32 *, s32) __asm__("func_00139810");
extern "C" M2C_UNK func_00217768__0021B948(void *, M2C_UNK) __asm__("func_00217768");
extern "C" M2C_UNK func_002177F8__0021B948(void *, s32, s32, s32 **, M2C_UNK) __asm__("func_002177F8");
extern "C" M2C_UNK func_00217850__0021B948(void *, M2C_UNK) __asm__("func_00217850");
extern "C" s32 *func_003C7EA0__0021B948(u32, s32 *, s32) __asm__("func_003C7EA0");
extern "C" M2C_UNK func_003C7EF0__0021B948(s32 *, u32) __asm__("func_003C7EF0");
extern "C" s32 func_0058BAD8__0021B948(s32 *, s32 *, s32) __asm__("func_0058BAD8");
extern "C" M2C_UNK D_0063E5D0__0021B948 __asm__("D_0063E5D0");
extern "C" M2C_UNK D_0063F960__0021B948 __asm__("D_0063F960");

extern "C" s32 func_0021B948(s32 arg0, s32 arg1, void *arg2) {
    u8 _sm2f[0x80] __attribute__((aligned(16)));
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    s32 &sp4 = *(s32 *)(_sm2f + 0x4);
    M2C_UNK &spC = *(M2C_UNK *)(_sm2f + 0xC);
    s32 &sp14 = *(s32 *)(_sm2f + 0x14);
    s32 &sp18 = *(s32 *)(_sm2f + 0x18);
    s32 &sp1C = *(s32 *)(_sm2f + 0x1C);
    M2C_UNK * &sp24 = *(M2C_UNK * *)(_sm2f + 0x24);
    s32 * &sp28 = *(s32 * *)(_sm2f + 0x28);
    s32 * &sp2C = *(s32 * *)(_sm2f + 0x2C);
    s32 &sp30 = *(s32 *)(_sm2f + 0x30);
    s32 &sp34 = *(s32 *)(_sm2f + 0x34);
    M2C_UNK &sp40 = *(M2C_UNK *)(_sm2f + 0x40);
    s32 &sp60 = *(s32 *)(_sm2f + 0x60);
    s32 &sp64 = *(s32 *)(_sm2f + 0x64);
    s32 &sp68 = *(s32 *)(_sm2f + 0x68);
    s32 *temp_16;
    s32 *temp_4;
    s32 *temp_4_2;
    s32 *temp_5;
    s32 *temp_5_4;
    s32 *var_16;
    s32 *var_18;
    s32 *var_2_2;
    s32 temp_16_2;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_2;
    s32 var_3;
    u32 temp_2_3;
    u32 temp_5_2;
    u32 temp_5_3;
    u32 temp_5_5;
    u32 var_19;

    sp60 = arg1;
    if (arg0 == 0) {
        goto block_30;
    }
    var_2 = 0;
    if (arg1 == 0) {
        goto block_37;
    }
    if (arg0 == arg1) {
        goto block_4;
    }
    sp[0] = 0;
    goto block_24;
block_4:
    temp_16 = M2C_FIELD(arg2, s32 **, 4);
    if (temp_16 == M2C_FIELD(arg2, void **, 0xC)) {
        goto block_9;
    }
    if (temp_16 == NULL) {
        goto block_8;
    }
    *temp_16 = arg0;
block_8:
    M2C_FIELD(arg2, s32 **, 4) = M2C_FIELD(arg2, s32 **, 4) + 1;
    goto block_36;
block_9:
    sp68 = 1;
    temp_2 = (s32) ((u8 *) temp_16 - (u8 *) M2C_FIELD(arg2, s32 **, 0)) >> 2;
    sp64 = temp_2;
    temp_2_2 = temp_2 + *((temp_2 != 0) ? &sp64 : &sp68);
    temp_2_3 = temp_2_2 * 4;
    if (temp_2_2 == 0) {
        goto block_13;
    }
    var_19 = temp_2_3;
    if (temp_2_3 < 0x81U) {
        goto block_12;
    }
    var_18 = func_003C7EA0__0021B948(var_19, &sp64, arg0);
    goto block_14;
block_12:
    var_18 = func_00139810__0021B948(var_19, &sp64, arg0);
    goto block_14;
block_13:
    var_18 = NULL;
    var_19 = 0;
block_14:
    temp_5 = M2C_FIELD(arg2, s32 **, 0);
    if (temp_16 == temp_5) {
        goto block_16;
    }
    temp_16_2 = (s32) ((u8 *) temp_16 - (u8 *) temp_5);
    var_2_2 = func_0058BAD8__0021B948(var_18, temp_5, temp_16_2) + temp_16_2;
    goto block_17;
block_16:
    var_2_2 = var_18;
block_17:
    var_3 = sp68;
    var_16 = var_2_2;
    if (var_3 == 0) {
        goto block_19;
    }
loop_18:
    var_3 -= 1;
    *var_16 = sp60;
    var_16 += 1;
    if (var_3 != 0) {
        goto loop_18;
    }
block_19:
    temp_4 = M2C_FIELD(arg2, s32 **, 0);
    if (temp_4 == NULL) {
        goto block_23;
    }
    temp_5_2 = ((s32) ((u8 *) M2C_FIELD(arg2, void **, 0xC) - (u8 *) temp_4) >> 2) * 4;
    if (temp_5_2 < 0x81U) {
        goto block_22;
    }
    func_003C7EF0__0021B948(temp_4, temp_5_2);
    goto block_23;
block_22:
    func_001395AC__0021B948(temp_4, temp_5_2);
block_23:
    M2C_FIELD(arg2, s32 **, 0) = var_18;
    M2C_FIELD(arg2, void **, 0xC) = (void *) ((u8 *) var_18 + var_19);
    M2C_FIELD(arg2, s32 **, 4) = var_16;
    goto block_36;
block_24:
    sp4 = 0;
    sp24 = &D_0063F960__0021B948;
    M2C_FIELD(&sp4, s32 *, 4) = 0;
    M2C_FIELD(&spC, s32 *, 4) = 0;
    sp24 = &D_0063E5D0__0021B948;
    sp14 = 0;
    sp18 = 0;
    sp1C = 0;
    sp28 = NULL;
    M2C_FIELD(&sp28, s32 *, 4) = 0;
    sp34 = 0;
    func_002177F8__0021B948(sp, arg0, sp60, &sp28, 0);
    func_00217850__0021B948(sp, 0);
    temp_4_2 = sp28;
    if (sp1C != 0) {
        goto block_31;
    }
    if (temp_4_2 == NULL) {
        goto block_29;
    }
    temp_5_3 = ((s32) (M2C_FIELD(&sp28, s32 *, 0xC) - (s32) temp_4_2) >> 2) * 4;
    if (temp_5_3 < 0x81U) {
        goto block_28;
    }
    func_003C7EF0__0021B948(temp_4_2, temp_5_3);
    goto block_29;
block_28:
    func_001395AC__0021B948(temp_4_2, temp_5_3);
block_29:
    func_00217768__0021B948(sp, 2);
block_30:
    return 0;
block_31:
    temp_5_4 = sp2C;
    sp28 = M2C_FIELD(arg2, s32 **, 0);
    sp2C = M2C_FIELD(arg2, s32 **, 4);
    M2C_FIELD(arg2, s32 **, 0) = temp_4_2;
    M2C_FIELD(&sp40, void **, 4) = (void *) M2C_FIELD(arg2, void **, 0xC);
    M2C_FIELD(arg2, s32 **, 4) = temp_5_4;
    M2C_UFIELD(arg2, 8) = M2C_ULD(sp30);
    M2C_ULD(sp30) = M2C_ULD(sp40);
    if (sp28 == NULL) {
        goto block_35;
    }
    temp_5_5 = ((s32) (M2C_FIELD(&sp28, s32 *, 0xC) - (s32) sp28) >> 2) * 4;
    if (temp_5_5 < 0x81U) {
        goto block_34;
    }
    func_003C7EF0__0021B948(sp28, temp_5_5);
    goto block_35;
block_34:
    func_001395AC__0021B948(sp28, temp_5_5);
block_35:
    func_00217768__0021B948(sp, 2);
block_36:
    var_2 = 1;
block_37:
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_0021B948);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00218AA4", D_00639700);
