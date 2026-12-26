#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 408/408 seeds, cover 0.97 */
/* ghidra */
struct code_001E248C {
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
extern "C" float D_006323E0__001E248C __asm__("D_006323E0");
extern "C" float D_006323E4__001E248C __asm__("D_006323E4");
extern "C" float D_006323E8__001E248C __asm__("D_006323E8");
extern "C" float D_006323EC__001E248C __asm__("D_006323EC");
extern "C" float D_00681F50__001E248C __asm__("D_00681F50");
extern "C" float D_006323F0__001E248C __asm__("D_006323F0");
extern "C" float D_00681F58__001E248C __asm__("D_00681F58");
extern "C" float D_00681F68__001E248C __asm__("D_00681F68");
extern "C" float D_00681F54__001E248C __asm__("D_00681F54");
extern "C" float D_00681F64__001E248C __asm__("D_00681F64");
extern "C" float D_00681F60__001E248C __asm__("D_00681F60");
extern "C" float D_006323F4__001E248C __asm__("D_006323F4");
extern "C" s32 func_00103540__001E248C(void *, void *) __asm__("func_00103540");
extern "C" s32 func_001037B4__001E248C(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" s32 func_00159BD0__001E248C(void *) __asm__("func_00159BD0");
extern "C" void func_001D6E20__001E248C(s32, f32) __asm__("func_001D6E20");
extern "C" void func_0030AD58__001E248C(void *) __asm__("func_0030AD58");
extern "C" void func_003FC198__001E248C(s32) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__001E248C(void *, s32, s32, void *) __asm__("func_003FC2C8");

extern "C" void func_001E248C(void *param_1,float param_2) {
  float *pfVar1;
  float fVar2;
  void *pvVar3;
  int iVar4;
  float *pfVar5;
  s32 lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  u8 _frame[0x130] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_130 = *(float *)(_frame + 0x0);
  float &fStack_12c = *(float *)(_frame + 0x4);
  float &fStack_128 = *(float *)(_frame + 0x8);
  float &fStack_120 = *(float *)(_frame + 0x10);
  float &fStack_11c = *(float *)(_frame + 0x14);
  float &fStack_118 = *(float *)(_frame + 0x18);
  float &fStack_f0 = *(float *)(_frame + 0x40);
  float &fStack_ec = *(float *)(_frame + 0x44);
  float &fStack_e8 = *(float *)(_frame + 0x48);
  float &fStack_e0 = *(float *)(_frame + 0x50);
  float &fStack_dc = *(float *)(_frame + 0x54);
  float &fStack_d8 = *(float *)(_frame + 0x58);
  float &fStack_d0 = *(float *)(_frame + 0x60);
  float &fStack_cc = *(float *)(_frame + 0x64);
  float &fStack_c8 = *(float *)(_frame + 0x68);
  float &fStack_c4 = *(float *)(_frame + 0x6C);
  float &fStack_c0 = *(float *)(_frame + 0x70);
  float &fStack_bc = *(float *)(_frame + 0x74);
  float &fStack_b8 = *(float *)(_frame + 0x78);
  float &fStack_b4 = *(float *)(_frame + 0x7C);
  float &fStack_b0 = *(float *)(_frame + 0x80);
  float &fStack_ac = *(float *)(_frame + 0x84);
  float &fStack_a8 = *(float *)(_frame + 0x88);
  float &fStack_a4 = *(float *)(_frame + 0x8C);
  float &fStack_a0 = *(float *)(_frame + 0x90);
  float &fStack_9c = *(float *)(_frame + 0x94);
  float &fStack_98 = *(float *)(_frame + 0x98);
  float &fStack_94 = *(float *)(_frame + 0x9C);
  float &fStack_90 = *(float *)(_frame + 0xA0);
  float &fStack_8c = *(float *)(_frame + 0xA4);
  u32 &uStack_88 = *(u32 *)(_frame + 0xA8);
  u32 &uStack_84 = *(u32 *)(_frame + 0xAC);
  u32 &uStack_80 = *(u32 *)(_frame + 0xB0);
  u32 &uStack_78 = *(u32 *)(_frame + 0xB8);
  u32 &uStack_74 = *(u32 *)(_frame + 0xBC);
  u8 &uStack_70 = *(u8 *)(_frame + 0xC0);
  u8 &uStack_6f = *(u8 *)(_frame + 0xC1);
  u8 &uStack_6e = *(u8 *)(_frame + 0xC2);
  u8 &uStack_6d = *(u8 *)(_frame + 0xC3);
  float &fStack_60 = *(float *)(_frame + 0xD0);
  float &fStack_5c = *(float *)(_frame + 0xD4);
  float &fStack_58 = *(float *)(_frame + 0xD8);
  float &fStack_50 = *(float *)(_frame + 0xE0);
  float &fStack_4c = *(float *)(_frame + 0xE4);
  float &fStack_48 = *(float *)(_frame + 0xE8);
  float &fStack_40 = *(float *)(_frame + 0xF0);
  float &fStack_3c = *(float *)(_frame + 0xF4);
  float &fStack_38 = *(float *)(_frame + 0xF8);
  
  fVar2 = D_006323E0__001E248C;
  if (*(int *)((int)param_1 + 0xe0) != 0) {
    fStack_12c = -*(float *)((int)param_1 + 0xe8);
    fStack_130 = -*(float *)((int)param_1 + 0xe4);
    fStack_128 = -*(float *)((int)param_1 + 0xec);
    fVar11 = fStack_128 * fStack_128 + fStack_12c * fStack_12c + fStack_130 * fStack_130;
    if (D_006323E0__001E248C < fVar11) {
      fVar11 = D_006323E4__001E248C / sqrtf(fVar11);
      fStack_128 = fStack_128 * fVar11;
      fStack_130 = fStack_130 * fVar11;
      fStack_12c = fStack_12c * fVar11;
    }
    pvVar3 = (void *)(**(code_001E248C **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                               ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68)
                               );
    if ((*(u32 *)((int)pvVar3 + 8) & 0x10000000) == 0) {
      iVar4 = *(int *)((int)pvVar3 + 0x30);
    }
    else {
      func_0030AD58__001E248C(pvVar3);
      iVar4 = *(int *)((int)pvVar3 + 0x30);
    }
    fStack_120 = *(float *)(iVar4 + 0x20);
    fStack_11c = *(float *)(iVar4 + 0x24);
    fStack_118 = *(float *)(iVar4 + 0x28);
    fVar11 = fStack_118 * fStack_118 + fStack_11c * fStack_11c + fStack_120 * fStack_120;
    if (fVar2 < fVar11) {
      fVar11 = D_006323E4__001E248C / sqrtf(fVar11);
      fStack_118 = fStack_118 * fVar11;
      fStack_120 = fStack_120 * fVar11;
      fStack_11c = fStack_11c * fVar11;
    }
    if (D_006323E8__001E248C <= fStack_118 * fStack_128 + fStack_11c * fStack_12c + fStack_120 * fStack_130)
    {
      pvVar3 = (void *)(**(code_001E248C **)(*(int *)((int)param_1 + 0x10) + 100))
                                 ((int)param_1 +
                                  (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
      lVar6 = func_00103540__001E248C(pvVar3,(void *)0x0);
      if (lVar6 == 0) goto LAB_001e2a64;
      iVar4 = *(int *)((int)param_1 + 0xe0);
    }
    else {
      iVar4 = *(int *)((int)param_1 + 0xe0);
    }
    fVar11 = *(float *)(iVar4 + 0xc) * D_006323EC__001E248C;
    if (fVar11 < D_006323E4__001E248C) {
      fVar11 = D_006323E4__001E248C;
    }
    fVar9 = D_006323E4__001E248C;
    lVar6 = func_00159BD0__001E248C(param_1);
    pfVar1 = *(float **)((int)param_1 + 0xe0);
    pfVar5 = (float *)lVar6;
    fVar10 = *pfVar5;
    fVar7 = pfVar5[1];
    fVar12 = pfVar5[2];
    fStack_f0 = *pfVar1 + fVar11 * fStack_130;
    fStack_ec = pfVar1[1] + fVar11 * fStack_12c;
    uStack_6e = 0;
    fStack_e8 = pfVar1[2] + fVar11 * fStack_128;
    uStack_6d = 0;
    fStack_e0 = fStack_f0 - fVar10;
    uStack_70 = 0;
    fStack_dc = fStack_ec - fVar7;
    uStack_6f = 0;
    fStack_d8 = fStack_e8 - fVar12;
    uStack_78 = 0;
    uStack_74 = 0;
    fVar11 = sqrtf(fStack_d8 * fStack_d8 + fStack_dc * fStack_dc + fStack_e0 * fStack_e0);
    uStack_84 = 0;
    fStack_ac = D_00681F50__001E248C;
    fStack_9c = D_00681F64__001E248C;
    fStack_a0 = D_00681F60__001E248C;
    fStack_98 = D_00681F68__001E248C;
    fStack_94 = D_00681F50__001E248C;
    fStack_90 = D_00681F54__001E248C;
    fStack_8c = D_00681F58__001E248C;
    fStack_a8 = D_00681F54__001E248C;
    fStack_a4 = D_00681F58__001E248C;
    fStack_b8 = D_00681F60__001E248C;
    fStack_b4 = D_00681F64__001E248C;
    fStack_b0 = D_00681F68__001E248C;
    uStack_80 = 0;
    uStack_88 = 0;
    fStack_d0 = fVar10;
    fStack_cc = fVar7;
    fStack_c8 = fVar12;
    fStack_c4 = fStack_f0;
    fStack_c0 = fStack_ec;
    fStack_bc = fStack_e8;
    if (D_006323F0__001E248C < fVar11) {
      lVar6 = func_003FC2C8__001E248C(&fStack_d0,0x4003,0,(void *)0x0);
      if (lVar6 != 0) {
        fStack_e0 = -fStack_e0;
        fStack_dc = -fStack_dc;
        fStack_d8 = -fStack_d8;
        if (D_006323F4__001E248C < fVar11) {
          fVar8 = fVar9 / fVar11;
          fStack_d8 = fStack_d8 * fVar8;
          fStack_e0 = fStack_e0 * fVar8;
          fStack_dc = fStack_dc * fVar8;
        }
        fStack_4c = (fStack_d8 * fStack_a4 + fStack_dc * fStack_a8 + fStack_e0 * fStack_ac) /
                    (fStack_a4 * fStack_a4 + fStack_a8 * fStack_a8 + fStack_ac * fStack_ac);
        fStack_4c = fStack_4c + fStack_4c;
        fStack_48 = fStack_4c * fStack_a4;
        fStack_50 = fStack_4c * fStack_ac;
        fStack_d8 = fStack_48 - fStack_d8;
        fStack_4c = fStack_4c * fStack_a8;
        fStack_e0 = fStack_50 - fStack_e0;
        fStack_dc = fStack_4c - fStack_dc;
        fVar8 = fStack_d8 * fStack_d8 + fStack_dc * fStack_dc + fStack_e0 * fStack_e0;
        if (fVar2 < fVar8) {
          fVar9 = fVar9 / sqrtf(fVar8);
          fStack_d8 = fStack_d8 * fVar9;
          fStack_e0 = fStack_e0 * fVar9;
          fStack_dc = fStack_dc * fVar9;
        }
        fStack_d0 = fStack_b8 + fStack_e0;
        fStack_cc = fStack_b4 + fStack_dc;
        fStack_c8 = fStack_b0 + fStack_d8;
        fVar11 = fVar11 - sqrtf((fStack_b0 - fVar12) * (fStack_b0 - fVar12) +
                               (fStack_b4 - fVar7) * (fStack_b4 - fVar7) +
                               (fStack_b8 - fVar10) * (fStack_b8 - fVar10));
        fStack_40 = fVar11 * fStack_e0;
        fStack_3c = fVar11 * fStack_dc;
        fStack_38 = fVar11 * fStack_d8;
        fStack_c4 = fStack_d0 + fStack_40;
        fStack_c0 = fStack_cc + fStack_3c;
        fStack_bc = fStack_c8 + fStack_38;
        fStack_60 = fStack_c4;
        fStack_5c = fStack_c0;
        fStack_58 = fStack_bc;
        lVar6 = func_003FC2C8__001E248C(&fStack_d0,0x4003,0,(void *)0x0);
        if (lVar6 == 0) {
          fStack_f0 = fStack_c4;
          fStack_ec = fStack_c0;
          fStack_e8 = fStack_bc;
        }
        else {
          fStack_50 = fVar11 * fStack_ac;
          fStack_4c = fVar11 * fStack_a8;
          fStack_48 = fVar11 * fStack_a4;
          fStack_f0 = fStack_b8 + fStack_50;
          fStack_ec = fStack_b4 + fStack_4c;
          fStack_e8 = fStack_b0 + fStack_48;
          fStack_60 = fStack_f0;
          fStack_5c = fStack_ec;
          fStack_58 = fStack_e8;
        }
      }
    }
    pvVar3 = (void *)(**(code_001E248C **)(*(int *)((int)param_1 + 0x10) + 100))
                               ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60)
                               );
    func_001037B4__001E248C(pvVar3,&fStack_f0,1,1,0,D_006323E4__001E248C);
    func_003FC198__001E248C((s32)(int)&fStack_d0);
  }
LAB_001e2a64:
  func_001D6E20__001E248C((s32)(int)param_1,param_2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E248C", func_001E248C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 496/496 seeds, cover 0.98; arm 24/24 states, cover 0.20 (drafted by LLM) */
extern "C" f32 D_006323F8__001E2A90 __asm__("D_006323F8");
extern "C" f32 D_006323FC__001E2A90 __asm__("D_006323FC");
extern "C" f32 D_00632400__001E2A90 __asm__("D_00632400");
extern "C" f32 D_00632404__001E2A90 __asm__("D_00632404");
extern "C" s32 func_00103540__001E2A90(void *, void *) __asm__("func_00103540");
extern "C" u8 *func_00159CD4__001E2A90(void *) __asm__("func_00159CD4");
extern "C" void func_0030AD58__001E2A90(void *) __asm__("func_0030AD58");

extern "C" void func_001E2A90(void *arg0)
{
    u8 *p = (u8 *)arg0;
    u8 *vt;
    u8 *entry;
    u8 *obj;
    u8 *pos;
    u8 *other;
    u8 *dir;
    f32 temp[12];
    f32 best = D_006323F8__001E2A90;
    f32 dist;
    f32 radius;
    f32 len1;
    f32 len2;
    f32 inv1;
    f32 inv2;
    f32 dot;
    s32 i;

    *(u8 **)(p + 0xE0) = 0;

    for (i = 0; i < 2; i++) {
        entry = p + 0xB8 + i * 0x14;
        if (*(s8 *)(entry + 0x10) == 0)
            continue;

        vt = *(u8 **)(p + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
            p + *(s16 *)(vt + 0x68));

        if (*(s32 *)(obj + 0x08) & 0x10000000)
            func_0030AD58__001E2A90(obj);

        pos = *(u8 **)(obj + 0x30) + 0x30;
        temp[0] = *(f32 *)(entry + 0x00) - *(f32 *)(pos + 0x00);
        temp[1] = *(f32 *)(entry + 0x04) - *(f32 *)(pos + 0x04);
        temp[2] = *(f32 *)(entry + 0x08) - *(f32 *)(pos + 0x08);

        vt = *(u8 **)(p + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
            p + *(s16 *)(vt + 0x60));

        if (*(u8 **)(obj + 0x44)) {
            vt = *(u8 **)(p + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
                p + *(s16 *)(vt + 0x60));

            other = *(u8 **)(obj + 0x44);
            vt = *(u8 **)(other + 0x150);
            if (((s32 (*)(void *))*(u32 *)(vt + 0x2D4))(
                    other + *(s16 *)(vt + 0x2D0)) == 1) {
                temp[1] = 0.0f;
            }
        }

        dist = temp[0] * temp[0] + temp[1] * temp[1]
             + temp[2] * temp[2];

        if (dist < D_006323FC__001E2A90) {
            dir = func_00159CD4__001E2A90(p);
            temp[2] = -*(f32 *)(dir + 0x08);
            temp[0] = -*(f32 *)(dir + 0x00);
            temp[1] = -*(f32 *)(dir + 0x04);
            temp[4] = temp[0];
            temp[5] = temp[1];
            temp[6] = temp[2];
        }

        radius = *(f32 *)(entry + 0x0C);
        if (dist < best && dist < radius * radius) {
            best = dist;
            *(f32 *)(p + 0xE4) = temp[0];
            *(f32 *)(p + 0xE8) = temp[1];
            *(f32 *)(p + 0xEC) = temp[2];
            *(u8 **)(p + 0xE0) = entry;
        }
    }

    if (!(0.0f < *(f32 *)(p + 0x50)) || !*(u8 **)(p + 0xE0)) {
        *(f32 *)(p + 0x4C) = 0.0f;
        return;
    }

    *(f32 *)(p + 0x4C) = D_00632400__001E2A90;

    vt = *(u8 **)(p + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
        p + *(s16 *)(vt + 0x60));
    other = *(u8 **)(obj + 0x44);

    vt = *(u8 **)(p + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        p + *(s16 *)(vt + 0x68));

    if (*(s32 *)(obj + 0x08) & 0x10000000)
        func_0030AD58__001E2A90(obj);

    pos = *(u8 **)(obj + 0x30) + 0x30;
    temp[0] = *(f32 *)(other + 0xC4) - *(f32 *)(pos + 0x00);
    temp[1] = *(f32 *)(other + 0xC8) - *(f32 *)(pos + 0x04);
    temp[2] = *(f32 *)(other + 0xCC) - *(f32 *)(pos + 0x08);
    temp[8] = *(f32 *)(p + 0xE4);
    temp[9] = *(f32 *)(p + 0xE8);
    temp[10] = *(f32 *)(p + 0xEC);

    len1 = EE_SQRT(temp[0] * temp[0] + temp[1] * temp[1]
                 + temp[2] * temp[2]);
    len2 = EE_SQRT(temp[8] * temp[8] + temp[9] * temp[9]
                 + temp[10] * temp[10]);

    if ((*(s32 *)(p + 0x18) >> 3) & 1)
        return;

    vt = *(u8 **)(p + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
        p + *(s16 *)(vt + 0x60));

    if (func_00103540__001E2A90(obj, 0))
        return;

    if (D_006323FC__001E2A90 < len1 && D_006323FC__001E2A90 < len2) {
        inv2 = EE_DIV(D_00632404__001E2A90, len2);
        inv1 = EE_DIV(D_00632404__001E2A90, len1);

        temp[10] *= inv2;
        temp[8] *= inv2;
        temp[9] *= inv2;
        temp[2] *= inv1;
        temp[0] *= inv1;
        temp[1] *= inv1;

        dot = temp[0] * temp[8] + temp[1] * temp[9]
            + temp[2] * temp[10];

        if (dot < 0.0f)
            *(f32 *)(p + 0x4C) = 0.0f;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E248C", func_001E2A90);
#endif

extern "C" s32 func_001D78F0(void *, u32);
extern "C" void func_001E2E84(void *arg0, s32 arg1)
{
  void *temp_3;
  void *temp_4;
  temp_3 = *((void **) (0x10 + ((s8 *) arg0)));
  temp_4 = *((void **) (((u8 *) (*((void *(**)(void *)) (((s8 *) temp_3) + 0x64)))((*((s16 *) (((u8 *) temp_3) + 0x60))) + arg0)) + 0x34));
  if (!(NULL == temp_4))
  {
    if (2 & (*((u32 *) (((s8 *) temp_4) + 0x2BC))))
    {
      *((u8 *) (((u8 *) arg0) + 0xF0)) = 1;
    }
    else
    {
      *((u8 *) (0xF0 + ((s8 *) arg0))) = 0;
    }
    *((u32 *) (((u8 *) temp_4) + 0x2BC)) = (s32) ((*((s32 *) (((s8 *) temp_4) + 0x2BC))) & (~2));
  }
  else
  {
    *((s8 *) (0xF0 + ((u8 *) arg0))) = 0;
  }
  func_001D78F0(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001D7B8C__001E2F08(void *, s32) __asm__("func_001D7B8C");
extern "C" void func_001E2F08(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 var_2;
    void *temp_3;
    void *temp_4;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_4 = M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), void **, 0x34);
    if (temp_4 != NULL) {
        if (M2C_FIELD(arg0, s8 *, 0xF0) != 0) {
            M2C_FIELD(temp_4, s32 *, 0x2BC) |= 2;
        } else {
            M2C_FIELD(temp_4, s32 *, 0x2BC) &= ~2;
        }
    }
    func_001D7B8C__001E2F08(arg0, arg1);
}

extern "C" void func_001E2F80(void) {
}

extern "C" s32 func_001D7C90__001E2F88(void *, s64 *, s32, f32) __asm__("func_001D7C90");
extern "C" M2C_UNK func_003B2608__001E2F88(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00632408__001E2F88 __asm__("D_00632408");
extern "C" M2C_UNK D_00632420__001E2F88 __asm__("D_00632420");
extern "C" M2C_UNK D_00632438__001E2F88 __asm__("D_00632438");
extern "C" M2C_UNK D_00632450__001E2F88 __asm__("D_00632450");

extern "C" s32 func_001E2F88(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s32 var_2_6;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_4_4;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;

    func_003B2608__001E2F88(sp, &D_00632408__001E2F88, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_9;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_12;
    }
    var_2_2 = 1;
    if (fparg0 != 0.0f) {
        goto block_7;
    }
    var_2_2 = 0;
block_7:
    if (var_2_2 == 0) {
        goto block_10;
    }
    M2C_FIELD(arg0, s8 *, 0xC8) = 1;
    goto block_38;
block_9:
    var_2 = 0;
    goto block_4;
block_10:
    M2C_FIELD(arg0, s8 *, 0xC8) = 0;
    goto block_38;
block_11:
    var_2_3 = 0;
    goto block_16;
block_12:
    func_003B2608__001E2F88(sp, &D_00632420__001E2F88, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_13:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_11;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_13;
    }
    var_2_3 = 1;
block_16:
    if (var_2_3 == 0) {
        goto block_19;
    }
    M2C_FIELD(arg0, f32 *, 0xC4) = fparg0;
    goto block_38;
block_18:
    var_2_4 = 0;
    goto block_23;
block_19:
    func_003B2608__001E2F88(sp, &D_00632438__001E2F88, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_20:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_18;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_20;
    }
    var_2_4 = 1;
block_23:
    if (var_2_4 == 0) {
        goto block_30;
    }
    var_2_5 = 1;
    if (fparg0 != 0.0f) {
        goto block_26;
    }
    var_2_5 = 0;
block_26:
    if (var_2_5 == 0) {
        goto block_28;
    }
    M2C_FIELD(arg0, s8 *, 0xDC) = 1;
    goto block_38;
block_28:
    M2C_FIELD(arg0, s8 *, 0xDC) = 0;
    goto block_38;
block_29:
    var_2_6 = 0;
    goto block_34;
block_30:
    func_003B2608__001E2F88(sp, &D_00632450__001E2F88, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_31:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_29;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_31;
    }
    var_2_6 = 1;
block_34:
    if (var_2_6 == 0) {
        goto block_36;
    }
    M2C_FIELD(arg0, f32 *, 0xD8) = fparg0;
    goto block_38;
block_36:
    return func_001D7C90__001E2F88(arg0, arg1, arg2, fparg0);
block_38:
    return 1;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001E248C", D_00632408);

INCLUDE_RODATA("asm/nonmatchings/cod/001E248C", D_00632420);

INCLUDE_RODATA("asm/nonmatchings/cod/001E248C", D_00632438);

INCLUDE_RODATA("asm/nonmatchings/cod/001E248C", D_00632450);

extern "C" s32 func_001D8098__001E3198(void *, s64 *, f32 *, s32) __asm__("func_001D8098");
extern "C" M2C_UNK func_003B2608__001E3198(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00632408__001E3198 __asm__("D_00632408");
extern "C" M2C_UNK D_00632420__001E3198 __asm__("D_00632420");
extern "C" M2C_UNK D_00632438__001E3198 __asm__("D_00632438");
extern "C" M2C_UNK D_00632450__001E3198 __asm__("D_00632450");

extern "C" s32 func_001E3198(void *arg0, s64 *arg1, f32 *arg2, s32 arg3) {
    s64 sp[4];
    f32 var_f1;
    s32 temp_2;
    s32 var_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_4_4;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    s8 var_2_2;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;

    func_003B2608__001E3198(sp, &D_00632408__001E3198, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_11;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 != 0) {
        goto block_6;
    }
    goto block_13;
block_6:
    var_2_2 = M2C_FIELD(arg0, s8 *, 0xC8);
block_8:
    temp_2 = var_2_2 != 0;
    var_f1 = (f32) temp_2;
    if (temp_2 >= 0) {
        goto block_10;
    }
    var_f1 += 4294967296.0f;
block_10:
    *arg2 = var_f1;
    goto block_35;
block_11:
    var_2 = 0;
    goto block_4;
block_12:
    var_2_3 = 0;
    goto block_17;
block_13:
    func_003B2608__001E3198(sp, &D_00632420__001E3198, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_14:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_12;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_14;
    }
    var_2_3 = 1;
block_17:
    if (var_2_3 == 0) {
        goto block_20;
    }
    return 1;
block_19:
    var_2_4 = 0;
    goto block_24;
block_20:
    func_003B2608__001E3198(sp, &D_00632438__001E3198, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_21:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_19;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_21;
    }
    var_2_4 = 1;
block_24:
    if (var_2_4 != 0) {
        goto block_26;
    }
    goto block_29;
block_26:
    var_2_2 = M2C_FIELD(arg0, s8 *, 0xDC);
    goto block_8;
block_28:
    var_2_5 = 0;
    goto block_33;
block_29:
    func_003B2608__001E3198(sp, &D_00632450__001E3198, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_30:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_28;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_30;
    }
    var_2_5 = 1;
block_33:
    if (var_2_5 != 0) {
        goto block_36;
    }
    return func_001D8098__001E3198(arg0, arg1, arg2, arg3);
block_35:
block_36:
    return 1;
}

#ifdef NON_MATCHING
/* equivalent: eq 210/210 seeds, cover 1.00 */
extern "C" s32 func_001C8B70__001E3380(void *, s64 *, void *, s32) __asm__("func_001C8B70");
extern "C" M2C_UNK func_003B2608__001E3380(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00632468__001E3380 __asm__("D_00632468");
extern "C" M2C_UNK D_00632480__001E3380 __asm__("D_00632480");

extern "C" s32 func_001E3380(void *arg0, s64 *arg1, void *arg2, s32 arg3) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_5;
    s64 *var_5_2;
    u32 var_6;
    u32 var_6_2;
    void *var_3;

    func_003B2608__001E3380(sp, &D_00632468__001E3380, 0x33);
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
    var_3 = arg0 + 0xB8;
    if (var_2 == 0) {
        goto block_8;
    }
    M2C_FIELD(arg0, f32 *, 0xB8) = (f32) M2C_FIELD(arg2, f32 *, 0);
    goto block_17;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__001E3380(sp, &D_00632480__001E3380, 0x33);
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
    goto block_16;
block_14:
    return func_001C8B70__001E3380(arg0, arg1, arg2, arg3);
block_16:
    var_3 = arg0 + 0xCC;
    M2C_FIELD(arg0, f32 *, 0xCC) = (f32) M2C_FIELD(arg2, f32 *, 0);
block_17:
    M2C_FIELD(var_3, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(var_3, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E248C", func_001E3380);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/001E248C", D_00632468);

INCLUDE_RODATA("asm/nonmatchings/cod/001E248C", D_00632480);
