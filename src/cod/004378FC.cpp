#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_0043C1D8__ext(s32, M2C_UNK) __asm__("func_0043C1D8");

#ifdef NON_MATCHING
/* equivalent: eq 40/40 seeds, cover 1.00 */
/* ghidra */
struct code_004378FC {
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
extern "C" float D_00669790__004378FC __asm__("D_00669790");
extern "C" float D_00669794__004378FC __asm__("D_00669794");
extern "C" void func_00433304__004378FC(void *, void *, void *, void *) __asm__("func_00433304");
extern "C" s32 func_00436A30__004378FC(s32, s32, s32, s32, f32) __asm__("func_00436A30");
extern "C" void * func_00449180__004378FC(void *, void *, void *) __asm__("func_00449180");
extern "C" s32 func_00449A54__004378FC(void *) __asm__("func_00449A54");

extern "C" s32 func_004378FC(void *param_1,void *param_2,void *param_3,void *param_4,void *param_5, float param_6) {
  bool bVar1;
  float *pfVar2;
  s32 lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  u8 _frame[0xD0] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_d0 = *(float *)(_frame + 0x0);
  float &fStack_cc = *(float *)(_frame + 0x4);
  float &fStack_c8 = *(float *)(_frame + 0x8);
  float &fStack_c4 = *(float *)(_frame + 0xC);
  float &fStack_c0 = *(float *)(_frame + 0x10);
  float &fStack_bc = *(float *)(_frame + 0x14);
  float &fStack_b8 = *(float *)(_frame + 0x18);
  float &fStack_b4 = *(float *)(_frame + 0x1C);
  float &fStack_b0 = *(float *)(_frame + 0x20);
  float &fStack_ac = *(float *)(_frame + 0x24);
  float &fStack_a8 = *(float *)(_frame + 0x28);
  float &fStack_a4 = *(float *)(_frame + 0x2C);
  float &fStack_a0 = *(float *)(_frame + 0x30);
  float &fStack_9c = *(float *)(_frame + 0x34);
  float &fStack_98 = *(float *)(_frame + 0x38);
  float &fStack_94 = *(float *)(_frame + 0x3C);
  float &fStack_90 = *(float *)(_frame + 0x40);
  float &fStack_8c = *(float *)(_frame + 0x44);
  float &fStack_88 = *(float *)(_frame + 0x48);
  float &fStack_80 = *(float *)(_frame + 0x50);
  float &fStack_7c = *(float *)(_frame + 0x54);
  float &fStack_78 = *(float *)(_frame + 0x58);
  float &fStack_70 = *(float *)(_frame + 0x60);
  float &fStack_6c = *(float *)(_frame + 0x64);
  float &fStack_68 = *(float *)(_frame + 0x68);
  float (&afStack_50)[4] = *(float (*)[4])(_frame + 0x80);
  
  lVar3 = (**(code_004378FC **)(*(int *)((int)param_2 + 0xc) + 100))
                    ((int)param_2 + (int)*(short *)(*(int *)((int)param_2 + 0xc) + 0x60));
  if (lVar3 == 1) {
    fVar4 = *(float *)((int)param_2 + 0x10);
    fStack_d0 = *(float *)((int)param_3 + 0x20) * *(float *)((int)param_2 + 0x18) +
                *(float *)((int)param_3 + 0x10) * *(float *)((int)param_2 + 0x14) +
                *(float *)param_3 * fVar4 + *(float *)((int)param_3 + 0x30);
    fVar5 = *(float *)((int)param_2 + 0x1c);
    fStack_cc = *(float *)((int)param_3 + 0x24) * *(float *)((int)param_2 + 0x18) +
                *(float *)((int)param_3 + 0x14) * *(float *)((int)param_2 + 0x14) +
                *(float *)((int)param_3 + 4) * fVar4 + *(float *)((int)param_3 + 0x34);
    fStack_c8 = *(float *)((int)param_3 + 0x28) * *(float *)((int)param_2 + 0x18) +
                *(float *)((int)param_3 + 0x18) * *(float *)((int)param_2 + 0x14) +
                *(float *)((int)param_3 + 8) * fVar4 + *(float *)((int)param_3 + 0x38);
    fStack_c4 = *(float *)((int)param_3 + 0x20) * *(float *)((int)param_2 + 0x24) +
                *(float *)((int)param_3 + 0x10) * *(float *)((int)param_2 + 0x20) +
                *(float *)param_3 * fVar5 + *(float *)((int)param_3 + 0x30);
    fStack_c0 = *(float *)((int)param_3 + 0x24) * *(float *)((int)param_2 + 0x24) +
                *(float *)((int)param_3 + 0x14) * *(float *)((int)param_2 + 0x20) +
                *(float *)((int)param_3 + 4) * fVar5 + *(float *)((int)param_3 + 0x34);
    fStack_b8 = *(float *)((int)param_2 + 0x28);
    fStack_bc = *(float *)((int)param_3 + 0x28) * *(float *)((int)param_2 + 0x24) +
                *(float *)((int)param_3 + 0x18) * *(float *)((int)param_2 + 0x20) +
                *(float *)((int)param_3 + 8) * fVar5 + *(float *)((int)param_3 + 0x38);
    fStack_b0 = fStack_d0;
    fStack_ac = fStack_cc;
    fStack_a8 = fStack_c8;
    fStack_a4 = fStack_c4;
    fStack_a0 = fStack_c0;
    fStack_9c = fStack_bc;
    fStack_98 = fStack_b8;
    fStack_90 = fStack_c4;
    fStack_8c = fStack_c0;
    fStack_88 = fStack_bc;
    fStack_80 = fStack_d0;
    fStack_7c = fStack_cc;
    fStack_78 = fStack_c8;
    fStack_70 = fStack_c4;
    fStack_6c = fStack_c0;
    fStack_68 = fStack_bc;
    func_00433304__004378FC(&fStack_d0,&fStack_c4,param_1,afStack_50);
    fStack_c8 = fStack_c8 + afStack_50[0] * (fStack_bc - fStack_c8);
    fStack_cc = fStack_cc + afStack_50[0] * (fStack_c0 - fStack_cc);
    fStack_d0 = fStack_d0 + afStack_50[0] * (fStack_c4 - fStack_d0);
    fVar4 = fStack_c8 - *(float *)((int)param_1 + 8);
    fVar6 = fStack_cc - *(float *)((int)param_1 + 4);
    fVar5 = fStack_d0 - *(float *)param_1;
    if (fVar4 * fVar4 + fVar6 * fVar6 + fVar5 * fVar5 <
        (fStack_b8 + param_6) * (fStack_b8 + param_6)) {
      fVar6 = *(float *)param_1 - fStack_d0;
      fVar7 = *(float *)((int)param_1 + 4) - fStack_cc;
      fVar4 = *(float *)((int)param_1 + 8) - fStack_c8;
      fVar5 = fVar4 * fVar4 + fVar7 * fVar7 + fVar6 * fVar6;
      bVar1 = D_00669790__004378FC < fVar5;
      *(float *)param_5 = fVar6;
      *(float *)((int)param_5 + 4) = fVar7;
      *(float *)((int)param_5 + 8) = fVar4;
      if (bVar1) {
        fVar5 = D_00669794__004378FC / sqrtf(fVar5);
        *(float *)((int)param_5 + 8) = fVar4 * fVar5;
        *(float *)param_5 = fVar6 * fVar5;
        *(float *)((int)param_5 + 4) = fVar7 * fVar5;
      }
      fVar4 = *(float *)param_5;
      fVar5 = *(float *)((int)param_5 + 4);
      *(float *)((int)param_4 + 8) = fStack_c8 + fStack_b8 * *(float *)((int)param_5 + 8);
      *(float *)param_4 = fStack_d0 + fStack_b8 * fVar4;
      *(float *)((int)param_4 + 4) = fStack_cc + fStack_b8 * fVar5;
      return 1;
    }
  }
  else {
    lVar3 = (**(code_004378FC **)(*(int *)((int)param_2 + 0xc) + 100))
                      ((int)param_2 + (int)*(short *)(*(int *)((int)param_2 + 0xc) + 0x60));
    if (lVar3 != 2) {
      return 0;
    }
    lVar3 = func_00449A54__004378FC(param_3);
    pfVar2 = (float *)lVar3;
    fStack_d0 = *pfVar2;
    fStack_cc = pfVar2[1];
    fStack_c8 = pfVar2[2];
    fStack_c4 = pfVar2[3];
    fStack_c0 = pfVar2[4];
    fStack_bc = pfVar2[5];
    fStack_b8 = pfVar2[6];
    fStack_b4 = pfVar2[7];
    fStack_b0 = pfVar2[8];
    fStack_ac = pfVar2[9];
    fStack_a8 = pfVar2[10];
    fStack_a4 = pfVar2[0xb];
    fStack_a0 = pfVar2[0xc];
    fStack_9c = pfVar2[0xd];
    fStack_98 = pfVar2[0xe];
    fStack_94 = pfVar2[0xf];
    func_00449180__004378FC(&fStack_90,&fStack_d0,param_1);
    lVar3 = func_00436A30__004378FC((s32)(int)&fStack_90,(s32)(int)param_2,(s32)(int)param_4,
                          (s32)(int)param_5,param_6);
    if (lVar3 != 0) {
      fVar9 = *(float *)param_4;
      fVar4 = *(float *)((int)param_4 + 4);
      fVar7 = *(float *)((int)param_4 + 8);
      fVar10 = *(float *)((int)param_3 + 4);
      fVar6 = *(float *)((int)param_3 + 0x24);
      fVar13 = *(float *)((int)param_3 + 0x14);
      fVar14 = *(float *)((int)param_3 + 8);
      fVar12 = *(float *)((int)param_3 + 0x28);
      fVar11 = *(float *)((int)param_3 + 0x18);
      fVar5 = *(float *)((int)param_3 + 0x34);
      fVar8 = *(float *)((int)param_3 + 0x38);
      *(float *)param_4 =
           *(float *)((int)param_3 + 0x20) * fVar7 +
           *(float *)((int)param_3 + 0x10) * fVar4 + *(float *)param_3 * fVar9 +
           *(float *)((int)param_3 + 0x30);
      *(float *)((int)param_4 + 4) = fVar6 * fVar7 + fVar13 * fVar4 + fVar10 * fVar9 + fVar5;
      *(float *)((int)param_4 + 8) = fVar12 * fVar7 + fVar11 * fVar4 + fVar14 * fVar9 + fVar8;
      fVar5 = *(float *)param_3;
      fVar9 = *(float *)param_5;
      fVar11 = *(float *)((int)param_5 + 4);
      fVar12 = *(float *)((int)param_5 + 8);
      fVar4 = *(float *)((int)param_3 + 0x10);
      fVar7 = *(float *)((int)param_3 + 4);
      fVar10 = *(float *)((int)param_3 + 0x20);
      fVar6 = *(float *)((int)param_3 + 0x14);
      fVar8 = *(float *)((int)param_3 + 0x24);
      *(float *)((int)param_5 + 8) =
           *(float *)((int)param_3 + 0x28) * fVar12 +
           *(float *)((int)param_3 + 0x18) * fVar11 + *(float *)((int)param_3 + 8) * fVar9;
      *(float *)param_5 = fVar10 * fVar12 + fVar4 * fVar11 + fVar5 * fVar9;
      *(float *)((int)param_5 + 4) = fVar8 * fVar12 + fVar6 * fVar11 + fVar7 * fVar9;
      return 1;
    }
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_004378FC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
extern "C" f32 func_004333DC__00437E54(void *, void *, void *) __asm__("func_004333DC");
extern "C" s32 func_00436CA8__00437E54(void *, void *, void *) __asm__("func_00436CA8");
typedef u8 *(*fn0_00437E54)(void *, void *, void *, s32);
typedef void (*fn1_00437E54)(void *, void *);
typedef f32 (*fn2_00437E54)(void *);

extern "C" s32 func_00437E54(u8 *p, u8 *q, f32 *m, s32 parg3) {
  u8 f[0x30] __attribute__((aligned(16)));
  u8 *vt = *(u8 **)q;
  u8 *o = ((fn0_00437E54)*(void **)(vt + 0x3dc))(q + *(s16 *)(vt + 0x3d8), q, m, parg3);
  vt = *(u8 **)(o + 0xc);
  ((fn1_00437E54)*(void **)(vt + 0x3c))(f + 0x10, o + *(s16 *)(vt + 0x38));
  f32 *v = (f32 *)(f + 0x10);
  f32 x = m[0] * v[0] + m[4] * v[1] + m[8] * v[2];
  f32 y = m[1] * v[0] + m[5] * v[1] + m[9] * v[2];
  f32 z = m[2] * v[0] + m[6] * v[1] + m[10] * v[2];
  x = x + m[12];
  y = y + m[13];
  z = z + m[14];
  f32 *a = (f32 *)f;
  f32 *b = (f32 *)(f + 0x20);
  a[0] = x; a[1] = y; b[0] = x; a[2] = z; b[1] = y; b[2] = z;
  vt = *(u8 **)(o + 0xc);
  f32 r = ((fn2_00437E54)*(void **)(vt + 0x44))(o + *(s16 *)(vt + 0x40));
  if (o == 0) return 0;
  f32 d = func_004333DC__00437E54(f, p, p + 0xc);
  f32 s = r + *(f32 *)(p + 0x18);
  s = s * s;
  if (d <= s) return func_00436CA8__00437E54(p, o, m);
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_00437E54);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.85 */
extern "C" s32 func_00438104__00437FA4(void *, s32, void **, s32, void *, void *) __asm__("func_00438104");
extern "C" s32 func_00438468__00437FA4(void *, s32, s32, void *, f32) __asm__("func_00438468");

extern "C" s32 func_00437FA4(void *arg0, s32 arg1, void **arg2, s32 arg3, void *arg4, void *arg5, f32 fparg0) {
    struct { f32 x, y, z; } spv10;
    s64 sp[2];
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f7;
    void *temp_3;

    temp_3 = *arg2;
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x3DC)((void *)arg2 + M2C_FIELD(temp_3, s16 *, 0x3D8)) != 0) {
        return func_00438104__00437FA4(arg0, arg1, arg2, arg3, arg4, arg5);
    }
    if (func_00438468__00437FA4(arg0, arg1, arg3 + 0x30, sp, fparg0) != 0) {
        M2C_FIELD(arg4, f32 *, 0) = (*(f32 *)((u8 *)sp + 0x0));
        M2C_FIELD(arg4, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x8));
        M2C_FIELD(arg4, f32 *, 4) = (*(f32 *)((u8 *)sp + 0x4));
        temp_f7 = M2C_FIELD(arg0, f32 *, 8) - (*(f32 *)((u8 *)sp + 0x8));
        temp_f3 = M2C_FIELD(arg0, f32 *, 0) - (*(f32 *)((u8 *)sp + 0x0));
        sp18 = temp_f7;
        temp_f4 = M2C_FIELD(arg0, f32 *, 4) - (*(f32 *)((u8 *)sp + 0x4));
        sp10 = temp_f3;
        spv10.x = temp_f3;
        spv10.y = temp_f4;
        spv10.z = temp_f7;
        temp_f1 = (temp_f3 * temp_f3) + (temp_f4 * temp_f4) + (temp_f7 * temp_f7);
        sp14 = temp_f4;
        M2C_FIELD(arg5, f32 *, 0) = temp_f3;
        M2C_FIELD(arg5, f32 *, 4) = temp_f4;
        M2C_FIELD(arg5, f32 *, 8) = temp_f7;
        if (temp_f1 > 9.9999994e-11f) {
            temp_f0 = 1.0f / sqrtf(temp_f1);
            M2C_FIELD(arg5, f32 *, 8) = (f32) (temp_f7 * temp_f0);
            M2C_FIELD(arg5, f32 *, 0) = (f32) (temp_f3 * temp_f0);
            M2C_FIELD(arg5, f32 *, 4) = (f32) (temp_f4 * temp_f0);
        }
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_00437FA4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
extern "C" f32 func_004333DC__00438104(void *, s32, s32) __asm__("func_004333DC");
extern "C" s32 func_00437500__00438104(s32, s32, void *, void *, s32, s32) __asm__("func_00437500");

extern "C" s32 func_00438104(s32 p1, s32 p2, u8 *obj, f32 *m, s32 p5, s32 p6) {
  u8 f[0x30] __attribute__((aligned(16)));
  u8 *vt = *(u8 **)obj;
  u8 *r = ((u8 *(*)(u8 *, s32, u8 *, f32 *))*(void **)(vt + 0x3dc))(obj + *(s16 *)(vt + 0x3d8), p2, obj, m);
  vt = *(u8 **)obj;
  f32 rad = ((f32 (*)(u8 *))*(void **)(vt + 0x4cc))(obj + *(s16 *)(vt + 0x4c8));
  vt = *(u8 **)(r + 0xc);
  ((void (*)(void *, u8 *))*(void **)(vt + 0x3c))(f + 0x10, r + *(s16 *)(vt + 0x38));
  f32 x = *(f32 *)(f + 0x10), y = *(f32 *)(f + 0x14), z = *(f32 *)(f + 0x18);
  f32 a = m[0] * x + m[4] * y + m[8] * z + m[12];
  f32 b = m[1] * x + m[5] * y + m[9] * z + m[13];
  f32 c = m[2] * x + m[6] * y + m[10] * z + m[14];
  *(f32 *)(f + 0) = a;
  *(f32 *)(f + 4) = b;
  *(f32 *)(f + 0x20) = a;
  *(f32 *)(f + 8) = c;
  *(f32 *)(f + 0x24) = b;
  *(f32 *)(f + 0x28) = c;
  if (r == 0) return 0;
  f32 d = func_004333DC__00438104(f, p1, p2);
  if (!(d <= rad * rad)) return 0;
  return func_00437500__00438104(p1, p2, r, m, p5, p6);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_00438104);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.93 */
/* m2c --context */
extern "C" void func_0030AD58__00438288(void *) __asm__("func_0030AD58");
extern "C" s32 func_004378FC__00438288(void *, void *, void *, void *, void *, f32) __asm__("func_004378FC");
extern "C" s32 func_00438288(void *arg0, void *arg1, s32 arg2, s32 arg3, void *arg4, s32 arg5, f32 fparg0) {
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f8;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *var_16;

    var_16 = arg4;
    temp_3 = M2C_FIELD(arg1, void **, 0);
    temp_2 = M2C_FIELD(temp_3, void *(**)(void *), 0x3DC)(arg1 + M2C_FIELD(temp_3, s16 *, 0x3D8));
    if (temp_2 != NULL) {
        temp_2_2 = M2C_FIELD(arg1, void **, 0);
        temp_f20 = M2C_FIELD(temp_2_2, f32 (**)(void *), 0x4CC)(arg1 + M2C_FIELD(temp_2_2, s16 *, 0x4C8));
        if (var_16 == NULL) {
            if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
                func_0030AD58__00438288(arg1);
            }
            var_16 = M2C_FIELD(arg1, void **, 0x30);
        }
        temp_2_3 = M2C_FIELD(temp_2, void **, 0xC);
        M2C_FIELD(temp_2_3, void (**)(f32 *, void *), 0x3C)(&spv10.x, temp_2 + M2C_FIELD(temp_2_3, s16 *, 0x38));
        temp_f8 = temp_f20 + fparg0;
        temp_f2 = (M2C_FIELD(var_16, f32 *, 0) * spv10.x) + (M2C_FIELD(var_16, f32 *, 0x10) * spv10.y) + (M2C_FIELD(var_16, f32 *, 0x20) * spv10.z) + M2C_FIELD(var_16, f32 *, 0x30);
        spv20.x = temp_f2;
        temp_f5 = M2C_FIELD(arg0, f32 *, 0) - temp_f2;
        temp_f1 = (M2C_FIELD(var_16, f32 *, 4) * spv10.x) + (M2C_FIELD(var_16, f32 *, 0x14) * spv10.y) + (M2C_FIELD(var_16, f32 *, 0x24) * spv10.z) + M2C_FIELD(var_16, f32 *, 0x34);
        spv20.y = temp_f1;
        temp_f6 = M2C_FIELD(arg0, f32 *, 4) - temp_f1;
        temp_f0 = (M2C_FIELD(var_16, f32 *, 8) * spv10.x) + (M2C_FIELD(var_16, f32 *, 0x18) * spv10.y) + (M2C_FIELD(var_16, f32 *, 0x28) * spv10.z) + M2C_FIELD(var_16, f32 *, 0x38);
        spv10.x = temp_f5;
        temp_f7 = M2C_FIELD(arg0, f32 *, 8) - temp_f0;
        spv10.y = temp_f6;
        spv20.z = temp_f0;
        spv10.z = temp_f7;
        if (((temp_f5 * temp_f5) + (temp_f6 * temp_f6) + (temp_f7 * temp_f7)) <= ((temp_f8 * temp_f8) + 0.0001f)) {
            return func_004378FC__00438288(arg0, temp_2, var_16, (void *) arg2, (void *) arg3, fparg0);
        }
        
        return 0;
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_00438288);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00438468(void *arg0, void *arg1, void *arg2, void *arg3, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f13;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f5_4;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f8;
    f32 temp_f9;

    temp_f4 = M2C_FIELD(arg0, f32 *, 8);
    temp_f11 = M2C_FIELD(arg0, f32 *, 0);
    temp_f9 = M2C_FIELD(arg1, f32 *, 8) - temp_f4;
    temp_f10 = M2C_FIELD(arg1, f32 *, 0) - temp_f11;
    temp_f13 = M2C_FIELD(arg0, f32 *, 4);
    temp_f8 = M2C_FIELD(arg1, f32 *, 4) - temp_f13;
    temp_f6 = temp_f4 - M2C_FIELD(arg2, f32 *, 8);
    temp_f5 = temp_f11 - M2C_FIELD(arg2, f32 *, 0);
    temp_f7 = (temp_f10 * temp_f10) + (temp_f8 * temp_f8) + (temp_f9 * temp_f9);
    temp_f0 = temp_f13 - M2C_FIELD(arg2, f32 *, 4);
    spv0.x = temp_f10;
    spv0.y = temp_f8;
    spv0.z = temp_f9;
    spv10.x = temp_f5;
    spv10.z = temp_f6;
    spv10.y = temp_f0;
    if (temp_f7 < 0.000001f) {
        if (((temp_f5 * temp_f5) + (temp_f0 * temp_f0) + (temp_f6 * temp_f6)) < (fparg0 * fparg0)) {
            M2C_FIELD(arg3, f32 *, 0) = temp_f11;
            M2C_FIELD(arg3, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 4);
            M2C_FIELD(arg3, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 8);
            return 1;
        }
        goto block_13;
    }
    temp_f5_2 = 2.0f * ((temp_f10 * temp_f5) + (temp_f8 * temp_f0) + (temp_f9 * temp_f6));
    temp_f1 = (temp_f5_2 * temp_f5_2) - (temp_f7 * ((((temp_f5 * temp_f5) + (temp_f0 * temp_f0) + (temp_f6 * temp_f6)) - (fparg0 * fparg0)) * 4.0f));
    if (temp_f1 >= 0.0f) {
        temp_f1_2 = sqrtf(temp_f1);
        temp_f5_3 = -temp_f5_2;
        temp_f0_2 = 1.0f / (2.0f * temp_f7);
        temp_f3 = (temp_f5_3 + temp_f1_2) * temp_f0_2;
        temp_f2 = (temp_f5_3 - temp_f1_2) * temp_f0_2;
        if ((temp_f3 >= -0.0001f) && (temp_f2 <= 1.0001f)) {
            if ((temp_f2 >= -0.0001f) && (temp_f2 <= 1.0001f)) {
                temp_f0_3 = temp_f2 * temp_f9;
                temp_f1_3 = temp_f2 * temp_f10;
                temp_f4_2 = temp_f4 + temp_f0_3;
                temp_f2_2 = temp_f2 * temp_f8;
                spv30.z = temp_f0_3;
                temp_f3_2 = temp_f11 + temp_f1_3;
                spv30.x = temp_f1_3;
                temp_f0_4 = temp_f13 + temp_f2_2;
                spv30.y = temp_f2_2;
                M2C_FIELD(arg3, f32 *, 0) = temp_f3_2;
                M2C_FIELD(arg3, f32 *, 8) = temp_f4_2;
                M2C_FIELD(arg3, f32 *, 4) = temp_f0_4;
                spv20.x = temp_f3_2;
                spv20.y = temp_f0_4;
                spv20.z = temp_f4_2;
                return 1;
            }
            if ((temp_f3 >= -0.0001f) && (temp_f3 <= 1.0001f)) {
                temp_f0_5 = temp_f3 * spv0.x;
                temp_f1_4 = temp_f3 * spv0.y;
                temp_f4_3 = temp_f3 * spv0.z;
                temp_f5_4 = M2C_FIELD(arg0, f32 *, 8) + temp_f4_3;
                temp_f3_3 = M2C_FIELD(arg0, f32 *, 4) + temp_f1_4;
                temp_f2_3 = M2C_FIELD(arg0, f32 *, 0) + temp_f0_5;
                spv40.x = temp_f0_5;
                spv40.y = temp_f1_4;
                spv40.z = temp_f4_3;
                M2C_FIELD(arg3, f32 *, 0) = temp_f2_3;
                M2C_FIELD(arg3, f32 *, 4) = temp_f3_3;
                M2C_FIELD(arg3, f32 *, 8) = temp_f5_4;
                spv20.x = temp_f2_3;
                spv20.y = temp_f3_3;
                spv20.z = temp_f5_4;
                return 1;
            }
            M2C_FIELD(arg3, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0);
            M2C_FIELD(arg3, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 4);
            M2C_FIELD(arg3, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 8);
            return 1;
        }
    }
block_13:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_00438468);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_004386D8(void *arg0, void *arg1, void *arg2, void *arg3, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f12;
    f32 temp_f13;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f5_4;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f8;
    f32 temp_f9;
    s32 var_2;
    s32 var_2_2;
    s32 var_3;
    void *temp_2;

    temp_f13 = M2C_FIELD(arg0, f32 *, 8);
    temp_f10 = M2C_FIELD(arg0, f32 *, 0);
    temp_f9 = M2C_FIELD(arg1, f32 *, 8) - temp_f13;
    temp_f7 = M2C_FIELD(arg1, f32 *, 0) - temp_f10;
    temp_f11 = M2C_FIELD(arg0, f32 *, 4);
    temp_f8 = M2C_FIELD(arg1, f32 *, 4) - temp_f11;
    temp_f5 = temp_f13 - M2C_FIELD(arg2, f32 *, 8);
    temp_f4 = temp_f10 - M2C_FIELD(arg2, f32 *, 0);
    temp_f6 = (temp_f7 * temp_f7) + (temp_f8 * temp_f8) + (temp_f9 * temp_f9);
    temp_f0 = temp_f11 - M2C_FIELD(arg2, f32 *, 4);
    spv0.x = temp_f7;
    spv0.y = temp_f8;
    spv0.z = temp_f9;
    spv10.x = temp_f4;
    spv10.z = temp_f5;
    spv10.y = temp_f0;
    if (temp_f6 < 0.000001f) {
        if (((temp_f4 * temp_f4) + (temp_f0 * temp_f0) + (temp_f5 * temp_f5)) == (fparg0 * fparg0)) {
            M2C_FIELD(arg3, f32 *, 0) = temp_f10;
            M2C_FIELD(arg3, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 4);
            M2C_FIELD(arg3, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 8);
            return 1;
        }
        return 0;
    }
    temp_f5_2 = 2.0f * ((temp_f7 * temp_f4) + (temp_f8 * temp_f0) + (temp_f9 * temp_f5));
    temp_f1 = (temp_f5_2 * temp_f5_2) - (temp_f6 * ((((temp_f4 * temp_f4) + (temp_f0 * temp_f0) + (temp_f5 * temp_f5)) - (fparg0 * fparg0)) * 4.0f));
    var_3 = 0;
    if (temp_f1 >= 0.0f) {
        temp_f1_2 = sqrtf(temp_f1);
        temp_f5_3 = -temp_f5_2;
        temp_f0_2 = 1.0f / (2.0f * temp_f6);
        temp_f5_4 = (temp_f5_3 - temp_f1_2) * temp_f0_2;
        temp_f12 = (temp_f5_3 + temp_f1_2) * temp_f0_2;
        if (temp_f5_4 >= -0.0001f) {
            if (temp_f5_4 <= 1.0001f) {
                temp_f0_3 = temp_f5_4 * temp_f7;
                var_3 = 1;
                temp_f1_3 = temp_f5_4 * temp_f8;
                temp_f2 = temp_f5_4 * temp_f9;
                temp_f4_2 = temp_f10 + temp_f0_3;
                spv30.x = temp_f0_3;
                temp_f3 = temp_f11 + temp_f1_3;
                spv30.y = temp_f1_3;
                temp_f0_4 = temp_f13 + temp_f2;
                spv30.z = temp_f2;
                M2C_FIELD(arg3, f32 *, 0) = temp_f4_2;
                M2C_FIELD(arg3, f32 *, 4) = temp_f3;
                M2C_FIELD(arg3, f32 *, 8) = temp_f0_4;
                spv20.x = temp_f4_2;
                spv20.y = temp_f3;
                spv20.z = temp_f0_4;
            }
        }
        if ((temp_f12 >= -0.0001f) && (temp_f12 <= 1.0001f)) {
            var_2_2 = 1;
            if (!(fabsf(temp_f5_4 - temp_f12) < 0.0001f)) {
                var_2_2 = 0;
            }
            var_2 = var_3;
            if (var_2_2 == 0) {
                temp_f1_4 = temp_f12 * spv0.x;
                temp_f2_2 = temp_f12 * spv0.y;
                temp_f3_2 = temp_f12 * spv0.z;
                temp_2 = (var_3 * 0xC) + arg3;
                var_3 += 1;
                temp_f0_5 = M2C_FIELD(arg0, f32 *, 4) + temp_f2_2;
                temp_f4_3 = M2C_FIELD(arg0, f32 *, 0) + temp_f1_4;
                spv40.x = temp_f1_4;
                spv20.y = temp_f0_5;
                spv40.y = temp_f2_2;
                spv20.z = M2C_FIELD(arg0, f32 *, 8) + temp_f3_2;
                spv40.z = temp_f3_2;
                spv20.x = temp_f4_3;
                M2C_FIELD(temp_2, f32 *, 0) = temp_f4_3;
                M2C_FIELD(temp_2, f32 *, 4) = temp_f0_5;
                M2C_FIELD(temp_2, f32 *, 8) = spv20.z;
                goto block_15;
            }
        } else {
            goto block_15;
        }
    } else {
block_15:
        var_2 = var_3;
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_004386D8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* m2c --context */
extern "C" s32 func_00438964(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, f32 fparg0, f32 fparg1) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    struct { f32 x, y, z; } spv60;
    struct { f32 x, y, z; } spv70;
    f32 sp7C;
    f32 sp80[4];
    f32 *var_2;
    f32 *var_2_2;
    f32 *var_2_3;
    f32 *var_2_4;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f0_8;
    f32 temp_f0_9;
    f32 temp_f11;
    f32 temp_f14;
    f32 temp_f14_2;
    f32 temp_f15;
    f32 temp_f16;
    f32 temp_f17;
    f32 temp_f18;
    f32 temp_f19;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f3_5;
    f32 temp_f3_6;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f5_4;
    f32 temp_f5_5;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f7_3;
    f32 temp_f8;
    f32 temp_f8_2;
    f32 temp_f9;
    f32 var_f0;

    temp_f16 = M2C_FIELD(arg0, f32 *, 0) - M2C_FIELD(arg2, f32 *, 0);
    temp_f7 = -M2C_FIELD(arg3, f32 *, 8);
    temp_f8 = M2C_FIELD(arg3, f32 *, 0);
    temp_f20 = fparg0 * fparg0;
    temp_f9 = (temp_f7 * temp_f7) + (temp_f8 * temp_f8);
    temp_f18 = M2C_FIELD(arg0, f32 *, 4) - M2C_FIELD(arg2, f32 *, 4);
    temp_f5 = M2C_FIELD(arg0, f32 *, 8) - M2C_FIELD(arg2, f32 *, 8);
    temp_f19 = M2C_FIELD(arg1, f32 *, 4);
    temp_f15 = M2C_FIELD(arg1, f32 *, 8);
    temp_f17 = M2C_FIELD(arg1, f32 *, 0);
    sp80[0] = -1.0f;
    sp7C = -1.0f;
    spv70.z = 0.0f;
    spv0.x = temp_f16;
    spv0.y = temp_f18;
    spv0.z = temp_f5;
    spv10.x = temp_f17;
    spv10.y = temp_f19;
    spv10.z = temp_f15;
    spv20.x = temp_f7;
    spv20.y = 0.0f;
    spv20.z = temp_f8;
    if (temp_f9 >= 1e-8f) {
        temp_f4 = sqrtf(temp_f9);
        temp_f3 = M2C_FIELD(arg3, f32 *, 4);
        temp_f11 = 1.0f - temp_f3;
        temp_f0 = 1.0f / temp_f4;
        temp_f1 = temp_f8 * temp_f0;
        temp_f0_2 = temp_f7 * temp_f0;
        spv20.z = temp_f1;
        temp_f14 = ((temp_f0_2 * temp_f16) + (temp_f1 * temp_f5)) * temp_f11;
        temp_f14_2 = ((temp_f0_2 * temp_f17) + (temp_f1 * temp_f15)) * temp_f11;
        spv20.x = temp_f0_2;
        temp_f8_2 = (temp_f15 * temp_f3) + (temp_f1 * temp_f14_2) + (temp_f0_2 * temp_f19 * temp_f4);
        temp_f7_2 = (temp_f17 * temp_f3) + (temp_f0_2 * temp_f14_2) + (-(temp_f1 * temp_f19) * temp_f4);
        temp_f5_2 = (temp_f19 * temp_f3) + (((temp_f1 * temp_f17) - (temp_f0_2 * temp_f15)) * temp_f4);
        spv0.x = (temp_f16 * temp_f3) + (temp_f0_2 * temp_f14) + (-(temp_f1 * temp_f18) * temp_f4);
        spv0.z = (temp_f5 * temp_f3) + (temp_f1 * temp_f14) + (temp_f0_2 * temp_f18 * temp_f4);
        spv10.z = temp_f8_2;
        spv30.z = temp_f8_2;
        spv0.y = (temp_f18 * temp_f3) + (((temp_f1 * temp_f16) - (temp_f0_2 * temp_f5)) * temp_f4);
        spv10.x = temp_f7_2;
        spv30.x = temp_f7_2;
        spv10.y = temp_f5_2;
        spv30.y = temp_f5_2;
    }
    if (spv10.y != 0.0f) {
        temp_f7_3 = 1.0f / spv10.y;
        temp_f6 = (fparg1 - spv0.y) * temp_f7_3;
        spv70.z = temp_f6;
        if ((temp_f6 >= 0.0f) && (temp_f6 <= 1.0f)) {
            temp_f4_2 = temp_f6 * spv10.y;
            temp_f0_3 = temp_f6 * spv10.x;
            temp_f1_2 = temp_f6 * spv10.z;
            temp_f3_2 = spv0.x + temp_f0_3;
            spv50.x = temp_f0_3;
            temp_f5_3 = spv0.y + temp_f4_2;
            temp_f2 = spv0.z + temp_f1_2;
            spv50.y = temp_f4_2;
            spv50.z = temp_f1_2;
            spv30.y = temp_f5_3;
            spv40.x = temp_f3_2;
            spv40.y = temp_f5_3;
            spv40.z = temp_f2;
            spv30.x = temp_f3_2;
            spv30.z = temp_f2;
            if (((temp_f3_2 * temp_f3_2) + (temp_f2 * temp_f2)) <= temp_f20) {
                sp7C = temp_f6;
            }
        }
        temp_f5_4 = (-fparg1 - spv0.y) * temp_f7_3;
        spv70.z = temp_f5_4;
        if ((temp_f5_4 >= 0.0f) && (temp_f5_4 <= 1.0f)) {
            temp_f0_4 = temp_f5_4 * spv10.x;
            temp_f1_3 = temp_f5_4 * spv10.z;
            temp_f3_3 = spv0.x + temp_f0_4;
            temp_f2_2 = spv0.z + temp_f1_3;
            spv60.z = temp_f1_3;
            temp_f4_3 = temp_f5_4 * spv10.y;
            spv60.x = temp_f0_4;
            temp_f0_5 = spv0.y + temp_f4_3;
            spv40.x = temp_f3_3;
            spv40.z = temp_f2_2;
            spv60.y = temp_f4_3;
            spv30.x = temp_f3_3;
            spv30.y = temp_f0_5;
            spv30.z = temp_f2_2;
            spv40.y = temp_f0_5;
            if (((temp_f3_3 * temp_f3_3) + (temp_f2_2 * temp_f2_2)) <= temp_f20) {
                sp80[0] = temp_f5_4;
            }
        }
    }
    temp_f2_3 = (spv10.x * spv10.x) + (spv10.z * spv10.z);
    temp_f0_6 = 2.0f * ((spv10.x * spv0.x) + (spv10.z * spv0.z));
    temp_f3_4 = (temp_f0_6 * temp_f0_6) - (temp_f2_3 * ((((spv0.x * spv0.x) + (spv0.z * spv0.z)) - temp_f20) * 4.0f));
    if ((temp_f3_4 >= 0.0f) && (temp_f2_3 != 0.0f)) {
        temp_f3_5 = sqrtf(temp_f3_4);
        temp_f0_7 = -temp_f0_6;
        temp_f2_4 = 1.0f / (2.0f * temp_f2_3);
        spv70.z = -1.0f;
        temp_f1_4 = (temp_f0_7 + temp_f3_5) * temp_f2_4;
        temp_f0_8 = (temp_f0_7 - temp_f3_5) * temp_f2_4;
        spv70.x = temp_f1_4;
        spv70.y = temp_f0_8;
        if ((temp_f1_4 >= 0.0f) && (temp_f1_4 <= 1.0f)) {
            if ((temp_f0_8 >= 0.0f) && (temp_f0_8 <= 1.0f)) {
                var_2 = &spv70.x;
                if (temp_f0_8 < temp_f1_4) {
                    var_2 = &spv70.y;
                }
                spv70.z = *var_2;
            } else {
                spv70.z = spv70.x;
            }
        } else if (spv70.y >= 0.0f) {
            if (spv70.y <= 1.0f) {
                spv70.z = spv70.y;
            }
        }
    }
    if ((spv70.z >= 0.0f) && (fparg1 < fabsf(spv0.y + (spv10.y * spv70.z)))) {
        spv70.z = -1.0f;
    }
    if (spv70.z >= 0.0f) {
        if (sp7C >= 0.0f) {
            var_2_2 = &spv70.z;
            if (sp7C < spv70.z) {
                var_2_2 = &sp7C;
            }
            spv70.z = *var_2_2;
        }
        if (sp80[0] >= 0.0f) {
            var_2_3 = &spv70.z;
            if (sp80[0] < spv70.z) {
                var_2_3 = sp80;
            }
            var_f0 = *var_2_3;
            goto block_44;
        }
    } else if (sp7C >= 0.0f) {
        spv70.z = sp7C;
        if (sp80[0] >= 0.0f) {
            var_2_4 = &spv70.z;
            if (sp80[0] < sp7C) {
                var_2_4 = sp80;
            }
            var_f0 = *var_2_4;
            goto block_44;
        }
    } else {
        var_f0 = sp80[0];
        if (var_f0 >= 0.0f) {
block_44:
            spv70.z = var_f0;
        }
    }
    if (!(spv70.z >= 0.0f)) {
        return 0;
    }
    temp_f0_9 = spv70.z * M2C_FIELD(arg1, f32 *, 8);
    temp_f1_5 = spv70.z * M2C_FIELD(arg1, f32 *, 0);
    temp_f4_4 = spv70.z * M2C_FIELD(arg1, f32 *, 4);
    temp_f5_5 = M2C_FIELD(arg0, f32 *, 8) + temp_f0_9;
    temp_f3_6 = M2C_FIELD(arg0, f32 *, 4) + temp_f4_4;
    spv40.z = temp_f0_9;
    temp_f2_5 = M2C_FIELD(arg0, f32 *, 0) + temp_f1_5;
    spv40.x = temp_f1_5;
    spv40.y = temp_f4_4;
    M2C_FIELD(arg4, f32 *, 8) = temp_f5_5;
    M2C_FIELD(arg4, f32 *, 4) = temp_f3_6;
    M2C_FIELD(arg4, f32 *, 0) = temp_f2_5;
    spv30.x = temp_f2_5;
    spv30.y = temp_f3_6;
    spv30.z = temp_f5_5;
    return 1;
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_00438964);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.94 */
/* m2c --context */
extern "C" void func_004334B0__00438F04(s32, s32, s32, s32, void *, s32) __asm__("func_004334B0");
extern "C" void func_00433A68__00438F04(void *, void *) __asm__("func_00433A68");
extern "C" s32 func_00438F04(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, void *arg5, void *arg6, s32 arg7, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4, f32 fparg5) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    f32 sp50;
    f32 sp54[3];
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f10;
    f32 temp_f10_2;
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f13;
    f32 temp_f14;
    f32 temp_f15;
    f32 temp_f16;
    f32 temp_f17;
    f32 temp_f18;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f3_5;
    f32 temp_f3_6;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f8;
    f32 temp_f9;
    f32 temp_f9_2;
    s32 var_2;

    func_004334B0__00438F04((s32) arg0, (s32) arg1, (s32) arg2, (s32) arg3, &sp50, (s32) sp54);
    temp_f15 = M2C_FIELD(arg0, f32 *, 8);
    temp_f13 = M2C_FIELD(arg0, f32 *, 0);
    temp_f18 = M2C_FIELD(arg1, f32 *, 8);
    temp_f16 = M2C_FIELD(arg1, f32 *, 0);
    temp_f11 = M2C_FIELD(arg2, f32 *, 8);
    temp_f9 = M2C_FIELD(arg2, f32 *, 0);
    temp_f14 = M2C_FIELD(arg0, f32 *, 4);
    temp_f17 = M2C_FIELD(arg1, f32 *, 4);
    temp_f1 = M2C_FIELD(arg3, f32 *, 0) - temp_f9;
    temp_f3 = M2C_FIELD(arg3, f32 *, 8) - temp_f11;
    temp_f10 = M2C_FIELD(arg2, f32 *, 4);
    temp_f5 = sp54[0] * temp_f1;
    spv40.z = temp_f3;
    temp_f2 = M2C_FIELD(arg3, f32 *, 4) - temp_f10;
    temp_f3_2 = sp54[0] * temp_f3;
    temp_f8 = temp_f9 + temp_f5;
    spv30.x = temp_f5;
    spv40.x = temp_f1;
    temp_f0 = sp54[0] * temp_f2;
    temp_f5_2 = temp_f11 + temp_f3_2;
    temp_f9_2 = temp_f13 + (sp50 * (temp_f16 - temp_f13));
    spv30.z = temp_f3_2;
    temp_f10_2 = temp_f10 + temp_f0;
    temp_f3_3 = temp_f14 + (sp50 * (temp_f17 - temp_f14));
    temp_f11_2 = temp_f15 + (sp50 * (temp_f18 - temp_f15));
    spv30.y = temp_f0;
    spv40.y = temp_f2;
    temp_f0_2 = temp_f9_2 - temp_f8;
    temp_f1_2 = temp_f3_3 - temp_f10_2;
    temp_f2_2 = temp_f11_2 - temp_f5_2;
    spv20.x = temp_f0_2;
    spv20.y = temp_f1_2;
    spv10.x = temp_f8;
    spv10.y = temp_f10_2;
    temp_f1_3 = sqrtf((temp_f0_2 * temp_f0_2) + (temp_f1_2 * temp_f1_2) + (temp_f2_2 * temp_f2_2));
    spv10.z = temp_f5_2;
    spv0.x = temp_f9_2;
    spv0.y = temp_f3_3;
    spv0.z = temp_f11_2;
    spv20.z = temp_f2_2;
    var_2 = 0;
    if (!(!((fparg0 + fparg1) < temp_f1_3))) {
        return var_2;
    }
    if (temp_f1_3 > 0.0001f) {
        temp_f2_3 = temp_f8 - temp_f9_2;
        temp_f3_4 = temp_f10_2 - temp_f3_3;
        temp_f0_3 = 1.0f / temp_f1_3;
        spv30.x = temp_f2_3;
        spv30.y = temp_f3_4;
        temp_f1_4 = temp_f5_2 - temp_f11_2;
        temp_f2_4 = temp_f2_3 * temp_f0_3;
        temp_f3_5 = temp_f3_4 * temp_f0_3;
        spv30.z = temp_f1_4;
        temp_f1_5 = temp_f1_4 * temp_f0_3;
        M2C_FIELD(arg6, f32 *, 0) = temp_f2_4;
        M2C_FIELD(arg6, f32 *, 4) = temp_f3_5;
        M2C_FIELD(arg6, f32 *, 8) = temp_f1_5;
        spv20.x = temp_f2_4;
        spv20.y = temp_f3_5;
        spv20.z = temp_f1_5;
    } else {
        spv30.x = temp_f13 - temp_f16;
        spv30.y = temp_f14 - temp_f17;
        spv30.z = temp_f15 - temp_f18;
        func_00433A68__00438F04(&spv20.x, &spv30.x);
        temp_f4 = (spv20.x * spv20.x) + (spv20.y * spv20.y) + (spv20.z * spv20.z);
        M2C_FIELD(arg6, f32 *, 0) = spv20.x;
        M2C_FIELD(arg6, f32 *, 4) = spv20.y;
        M2C_FIELD(arg6, f32 *, 8) = spv20.z;
        if (temp_f4 > 9.9999994e-11f) {
            temp_f0_4 = 1.0f / sqrtf(temp_f4);
            M2C_FIELD(arg6, f32 *, 8) = (f32) (spv20.z * temp_f0_4);
            M2C_FIELD(arg6, f32 *, 0) = (f32) (spv20.x * temp_f0_4);
            M2C_FIELD(arg6, f32 *, 4) = (f32) (spv20.y * temp_f0_4);
        }
    }
    var_2 = 1;
    M2C_FIELD(arg4, f32 *, 0) = (f32) (spv0.x + (fparg0 * M2C_FIELD(arg6, f32 *, 0)));
    M2C_FIELD(arg4, f32 *, 4) = (f32) (spv0.y + (fparg0 * M2C_FIELD(arg6, f32 *, 4)));
    M2C_FIELD(arg4, f32 *, 8) = (f32) (spv0.z + (fparg0 * M2C_FIELD(arg6, f32 *, 8)));
    temp_f0_5 = fparg1 * M2C_FIELD(arg6, f32 *, 8);
    temp_f1_6 = fparg1 * M2C_FIELD(arg6, f32 *, 0);
    temp_f2_5 = fparg1 * M2C_FIELD(arg6, f32 *, 4);
    temp_f3_6 = spv10.z - temp_f0_5;
    temp_f7 = spv10.x - temp_f1_6;
    temp_f6 = spv10.y - temp_f2_5;
    spv30.x = temp_f1_6;
    spv30.y = temp_f2_5;
    spv30.z = temp_f0_5;
    M2C_FIELD(arg5, f32 *, 8) = temp_f3_6;
    M2C_FIELD(arg5, f32 *, 0) = temp_f7;
    M2C_FIELD(arg5, f32 *, 4) = temp_f6;
    spv20.x = temp_f7;
    spv20.y = temp_f6;
    spv20.z = temp_f3_6;
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_00438F04);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 D_00698488__00439218[] __asm__("D_00698488");
extern "C" void func_00433304__00439218(void *, void *, void *, void *) __asm__("func_00433304");
extern "C" s32 func_004386D8__00439218(void *, void *, void *, void *, f32) __asm__("func_004386D8");
extern "C" s32 func_00438964__00439218(void *, void *, void *, void *, void *, f32, f32) __asm__("func_00438964");

extern "C" s32 func_00439218(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5, f32 radius)
{
    u8 frame[0x100] __attribute__((aligned(16)));
    u8 *start = (u8 *)a0;
    u8 *end = (u8 *)a1;
    u8 *base = (u8 *)a2;
    u8 *tip = (u8 *)a3;
    u8 *normal = (u8 *)a5;
    u8 *points = frame + 0x10;
    f32 x = *(f32 *)(tip + 0x00) - *(f32 *)(base + 0x00);
    f32 y = *(f32 *)(tip + 0x04) - *(f32 *)(base + 0x04);
    *(u8 **)(frame + 0x94) = (u8 *)a4;
    f32 z = *(f32 *)(tip + 0x08) - *(f32 *)(base + 0x08);
    f32 length = EE_SQRT(x * x + y * y + z * z);

    *(f32 *)(frame + 0x00) = x;
    *(f32 *)(frame + 0x04) = y;
    *(f32 *)(frame + 0x08) = z;

    if (length < 9.999999747e-05f) {
        *(f32 *)(frame + 0x00) = *(f32 *)(D_00698488__00439218 + 0x00);
        *(f32 *)(frame + 0x04) = *(f32 *)(D_00698488__00439218 + 0x04);
        *(f32 *)(frame + 0x08) = *(f32 *)(D_00698488__00439218 + 0x08);
    } else {
        f32 scale = EE_DIV(1.0f, length);
        *(f32 *)(frame + 0x08) = z * scale;
        *(f32 *)(frame + 0x00) = x * scale;
        *(f32 *)(frame + 0x04) = y * scale;
    }

    *(f32 *)(frame + 0x60) = *(f32 *)(end + 0x00) - *(f32 *)(start + 0x00);
    *(f32 *)(frame + 0x64) = *(f32 *)(end + 0x04) - *(f32 *)(start + 0x04);
    *(f32 *)(frame + 0x68) = *(f32 *)(end + 0x08) - *(f32 *)(start + 0x08);

    f32 radiusSq = radius * radius;
    s32 count = func_00438964__00439218(start, frame + 0x60, base, frame, points, radius, length) != 0;
    *(s32 *)(frame + 0x98) = 0;

    count += func_004386D8__00439218(start, end, base, points + count * 12, radius);
    count += func_004386D8__00439218(start, end, tip, points + count * 12, radius);

    s32 i;
    for (i = 0; i < count; ++i) {
        u8 *point = points + i * 12;
        func_00433304__00439218(base, tip, point, frame + 0x90);

        f32 bx = *(f32 *)(base + 0x00);
        f32 by = *(f32 *)(base + 0x04);
        f32 bz = *(f32 *)(base + 0x08);
        f32 dx = *(f32 *)(tip + 0x00) - bx;
        f32 dy = *(f32 *)(tip + 0x04) - by;
        f32 dz = *(f32 *)(tip + 0x08) - bz;
        f32 t = *(f32 *)(frame + 0x90);
        f32 tx = t * dx;
        f32 ty = t * dy;

        *(f32 *)(frame + 0x80) = dx;
        *(f32 *)(frame + 0x84) = dy;

        f32 cx = bx + tx;
        f32 tz = t * dz;
        f32 cy = by + ty;

        *(f32 *)(frame + 0x70) = tx;
        *(f32 *)(frame + 0x74) = ty;

        f32 cz = bz + tz;

        *(f32 *)(frame + 0x78) = tz;
        *(f32 *)(frame + 0x88) = dz;
        *(f32 *)(frame + 0x60) = cx;
        *(f32 *)(frame + 0x64) = cy;
        *(f32 *)(frame + 0x68) = cz;

        f32 vz = cz - *(f32 *)(point + 0x08);
        f32 vx = cx - *(f32 *)(point + 0x00);
        f32 vy = cy - *(f32 *)(point + 0x04);

        *(f32 *)(frame + 0x78) = vz;
        f32 distanceSq = vx * vx + vy * vy + vz * vz;
        *(f32 *)(frame + 0x70) = vx;
        f32 error = distanceSq - radiusSq;
        if (error < 0.0f)
            error = -error;
        *(f32 *)(frame + 0x74) = vy;

        if (error < 0.009999999776f) {
            f32 sx = *(f32 *)(start + 0x00) - *(f32 *)(point + 0x00);
            f32 sy = *(f32 *)(start + 0x04) - *(f32 *)(point + 0x04);
            f32 sz = *(f32 *)(start + 0x08) - *(f32 *)(point + 0x08);

            *(f32 *)(frame + 0x70) = sx;
            f32 startSq = sx * sx + sy * sy + sz * sz;
            *(f32 *)(frame + 0x74) = sy;
            *(f32 *)(frame + 0x78) = sz;

            if (startSq < 3.402823466e+38f) {
                f32 px = *(f32 *)(point + 0x00);
                f32 nz = *(f32 *)(point + 0x08) - cz;
                f32 nx = px - cx;
                *(s32 *)(frame + 0x98) = 1;

                f32 py = *(f32 *)(point + 0x04);
                f32 pz = *(f32 *)(point + 0x08);
                u8 *out = *(u8 **)(frame + 0x94);

                *(f32 *)(out + 0x08) = pz;
                *(f32 *)(out + 0x04) = py;
                *(f32 *)(out + 0x00) = px;

                f32 ny = py - cy;
                *(f32 *)(frame + 0x70) = nx;
                *(f32 *)(normal + 0x00) = nx;
                *(f32 *)(normal + 0x04) = ny;
                *(f32 *)(normal + 0x08) = nz;
                *(f32 *)(frame + 0x74) = ny;
                *(f32 *)(frame + 0x78) = nz;
            }
        }
    }

    if (*(s32 *)(frame + 0x98) == 0)
        return 0;

    f32 nx = *(f32 *)(normal + 0x00);
    f32 ny = *(f32 *)(normal + 0x04);
    f32 nz = *(f32 *)(normal + 0x08);
    f32 normalSq = nx * nx + ny * ny + nz * nz;

    if (9.99999944e-11f < normalSq) {
        f32 scale = EE_DIV(1.0f, EE_SQRT(normalSq));
        *(f32 *)(normal + 0x08) = nz * scale;
        *(f32 *)(normal + 0x00) = nx * scale;
        *(f32 *)(normal + 0x04) = ny * scale;
    }

    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_00439218);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 func_00439630(void *arg0, void *arg1, void *arg2, void *arg3) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f6;
    f32 var_f2;

    temp_f3 = M2C_FIELD(arg2, f32 *, 4) - M2C_FIELD(arg1, f32 *, 4);
    temp_f1_2 = M2C_FIELD(arg2, f32 *, 8) - M2C_FIELD(arg1, f32 *, 8);
    temp_f4 = M2C_FIELD(arg2, f32 *, 0) - M2C_FIELD(arg1, f32 *, 0);
    spv0.y = temp_f3;
    spv0.z = temp_f1_2;
    temp_f6 = sqrtf((temp_f4 * temp_f4) + (temp_f3 * temp_f3) + (temp_f1_2 * temp_f1_2));
    spv0.x = temp_f4;
    if (temp_f6 > 0.0f) {
        temp_f0_2 = 1.0f / temp_f6;
        spv0.x = temp_f4 * temp_f0_2;
        spv0.y = temp_f3 * temp_f0_2;
        spv0.z = temp_f1_2 * temp_f0_2;
    }
    temp_f2_2 = M2C_FIELD(arg0, f32 *, 0) - M2C_FIELD(arg1, f32 *, 0);
    temp_f1_3 = M2C_FIELD(arg0, f32 *, 4) - M2C_FIELD(arg1, f32 *, 4);
    temp_f0_3 = M2C_FIELD(arg0, f32 *, 8) - M2C_FIELD(arg1, f32 *, 8);
    spv10.x = temp_f2_2;
    var_f2 = (temp_f2_2 * spv0.x) + (temp_f1_3 * spv0.y) + (temp_f0_3 * spv0.z);
    spv10.y = temp_f1_3;
    spv10.z = temp_f0_3;
    if (var_f2 < 0.0f) {
        var_f2 = 0.0f;
    } else if (temp_f6 < var_f2) {
        var_f2 = temp_f6;
    }
    temp_f3_2 = var_f2 * spv0.x;
    temp_f4_2 = var_f2 * spv0.y;
    temp_f5 = var_f2 * spv0.z;
    temp_f1_4 = M2C_FIELD(arg1, f32 *, 0) + temp_f3_2;
    temp_f2_3 = M2C_FIELD(arg1, f32 *, 4) + temp_f4_2;
    temp_f0_4 = M2C_FIELD(arg1, f32 *, 8) + temp_f5;
    spv30.x = temp_f3_2;
    spv30.y = temp_f4_2;
    spv30.z = temp_f5;
    M2C_FIELD(arg3, f32 *, 0) = temp_f1_4;
    M2C_FIELD(arg3, f32 *, 4) = temp_f2_3;
    M2C_FIELD(arg3, f32 *, 8) = temp_f0_4;
    temp_f0 = temp_f0_4 - M2C_FIELD(arg0, f32 *, 8);
    temp_f2 = temp_f2_3 - M2C_FIELD(arg0, f32 *, 4);
    temp_f1 = temp_f1_4 - M2C_FIELD(arg0, f32 *, 0);
    spv20.x = temp_f1;
    spv20.y = temp_f2;
    spv20.z = temp_f0;
    return (temp_f1 * temp_f1) + (temp_f2 * temp_f2) + (temp_f0 * temp_f0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_00439630);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__004397A8(...);
extern "C" float D_00669804__004397A8 __asm__("D_00669804");

extern "C" u32 func_004397A8(float *param_1,float *param_2,float *param_3,float *param_4) {
  u32 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_40 = *(float *)(_frame + 0x0);
  float &fStack_3c = *(float *)(_frame + 0x4);
  float &fStack_38 = *(float *)(_frame + 0x8);
  
  uVar1 = 1;
  fStack_3c = param_3[1] - param_2[1];
  fStack_40 = *param_3 - *param_2;
  fStack_38 = param_3[2] - param_2[2];
  fVar4 = sqrtf(fStack_38 * fStack_38 + fStack_3c * fStack_3c + fStack_40 * fStack_40);
  if (0.0f < fVar4) {
    fVar2 = D_00669804__004397A8 / fVar4;
    fStack_38 = fStack_38 * fVar2;
    fStack_40 = fStack_40 * fVar2;
    fStack_3c = fStack_3c * fVar2;
  }
  fVar2 = (param_1[2] - param_2[2]) * fStack_38 +
          (param_1[1] - param_2[1]) * fStack_3c + (*param_1 - *param_2) * fStack_40;
  if (fVar2 < 0.0f) {
    fVar4 = 0.0f;
  }
  else if (fVar2 <= fVar4) goto LAB_004398b0;
  uVar1 = 0;
  fVar2 = fVar4;
LAB_004398b0:
  fVar3 = param_2[2];
  fVar4 = param_2[1];
  *param_4 = *param_2 + fVar2 * fStack_40;
  param_4[1] = fVar4 + fVar2 * fStack_3c;
  param_4[2] = fVar3 + fVar2 * fStack_38;
  return uVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_004397A8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* m2c --context */
extern "C" f32 D_0066980C__00439908 __asm__("D_0066980C");

extern "C" s32 func_00439908(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f10;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f8;
    f32 temp_f9;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f1;
    f32 var_f2;
    f32 var_f2_2;
    f32 var_f4;

    temp_f4 = M2C_FIELD(arg0, f32 *, 0);
    temp_f3 = M2C_FIELD(arg1, f32 *, 0);
    temp_f10 = temp_f3 - temp_f4;
    temp_f8 = M2C_FIELD(arg2, f32 *, 0) - M2C_FIELD(arg3, f32 *, 0);
    if (!(temp_f10 < 0.0f)) {
        goto block_2;
    }
    var_f2 = temp_f3;
    var_f1 = temp_f4;
    goto block_3;
block_2:
    var_f1 = temp_f3;
    var_f2 = temp_f4;
block_3:
    if (temp_f8 > 0.0f) {
        goto block_5;
    }
    goto block_9;
block_5:
    if (var_f1 < M2C_FIELD(arg3, f32 *, 0)) {
        goto block_8;
    }
    if (!(M2C_FIELD(arg2, f32 *, 0) < var_f2)) {
        goto block_11;
    }
block_8:
    return 0;
block_9:
    if (var_f1 < M2C_FIELD(arg2, f32 *, 0)) {
        goto block_8;
    }
    if (M2C_FIELD(arg3, f32 *, 0) < var_f2) {
        goto block_8;
    }
block_11:
    temp_f0 = M2C_FIELD(arg0, f32 *, 4);
    temp_f1 = M2C_FIELD(arg3, f32 *, 4);
    var_f4 = M2C_FIELD(arg1, f32 *, 4);
    temp_f9 = var_f4 - temp_f0;
    temp_f3_2 = M2C_FIELD(arg2, f32 *, 4);
    temp_f1_2 = temp_f3_2 - temp_f1;
    var_f2_2 = temp_f0;
    if (temp_f9 < 0.0f) {
        goto block_13;
    }
    var_f2_2 = var_f4;
    var_f4 = temp_f0;
block_13:
    if (!(temp_f1_2 > 0.0f)) {
        goto block_17;
    }
    if (var_f2_2 < temp_f1) {
        goto block_8;
    }
    if (!(temp_f3_2 < var_f4)) {
        goto block_19;
    }
    goto block_8;
block_17:
    if (var_f2_2 < temp_f3_2) {
        goto block_8;
    }
    if (temp_f1 < var_f4) {
        goto block_8;
    }
block_19:
    temp_f6 = temp_f0 - temp_f3_2;
    temp_f0_2 = M2C_FIELD(arg0, f32 *, 0);
    temp_f2 = (temp_f9 * temp_f8) - (temp_f10 * temp_f1_2);
    temp_f5 = temp_f0_2 - M2C_FIELD(arg2, f32 *, 0);
    temp_f3_3 = (temp_f1_2 * temp_f5) - (temp_f8 * temp_f6);
    if (!(temp_f2 > 0.0f)) {
        goto block_23;
    }
    if (temp_f3_3 < 0.0f) {
        goto block_8;
    }
    if (!(temp_f2 < temp_f3_3)) {
        goto block_25;
    }
    goto block_8;
block_23:
    if (temp_f3_3 > 0.0f) {
        goto block_8;
    }
    if (temp_f3_3 < temp_f2) {
        goto block_8;
    }
block_25:
    temp_f0_3 = (temp_f10 * temp_f6) - (temp_f9 * temp_f5);
    if (!(temp_f2 > 0.0f)) {
        goto block_29;
    }
    if (temp_f0_3 < 0.0f) {
        goto block_8;
    }
    if (!(temp_f2 < temp_f0_3)) {
        goto block_31;
    }
    goto block_8;
block_29:
    if (temp_f0_3 > 0.0f) {
        goto block_8;
    }
    if (temp_f0_3 < temp_f2) {
        goto block_8;
    }
block_31:
    if (fabsf(temp_f2) < 0.0001f) {
        goto block_8;
    }
    temp_f4_2 = temp_f3_3 * temp_f10;
    if (!(temp_f4_2 > 0.0f)) {
        goto block_34;
    }
    if (temp_f2 > 0.0f) {
        goto block_38;
    }
block_34:
    if (!(temp_f4_2 < 0.0f)) {
        goto block_36;
    }
    if (temp_f2 < 0.0f) {
        goto block_38;
    }
block_36:
    if (temp_f4_2 != 0.0f) {
        goto block_39;
    }
    if (temp_f2 != 0.0f) {
        goto block_39;
    }
block_38:
    var_f0 = temp_f2 * D_0066980C__00439908;
    goto block_40;
block_39:
    var_f0 = -temp_f2 * D_0066980C__00439908;
block_40:
    temp_f4_3 = temp_f3_3 * temp_f9;
    M2C_FIELD(arg4, f32 *, 0) = (f32) (temp_f0_2 + ((temp_f4_2 + var_f0) / temp_f2));
    if (!(temp_f4_3 > 0.0f)) {
        goto block_42;
    }
    if (temp_f2 > 0.0f) {
        goto block_46;
    }
block_42:
    if (!(temp_f4_3 < 0.0f)) {
        goto block_44;
    }
    if (temp_f2 < 0.0f) {
        goto block_46;
    }
block_44:
    if (temp_f4_3 != 0.0f) {
        goto block_47;
    }
    if (temp_f2 != 0.0f) {
        goto block_47;
    }
block_46:
    var_f0_2 = temp_f2 * D_0066980C__00439908;
    goto block_48;
block_47:
    var_f0_2 = -temp_f2 * D_0066980C__00439908;
block_48:
    M2C_FIELD(arg4, f32 *, 4) = (f32) (M2C_FIELD(arg0, f32 *, 4) + ((temp_f4_3 + var_f0_2) / temp_f2));
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_00439908);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 100/100 seeds, cover 0.94 */
extern "C" u8 *func_003D0500__00439C14(void *, void *, s32, s32, void *, void *, void *, void *) __asm__("func_003D0500");
extern "C" s32 func_003D1DC0__00439C14(void *, void *, s32, s32, void *) __asm__("func_003D1DC0");
extern "C" void func_003FB348__00439C14(void *, void *, f32) __asm__("func_003FB348");
extern "C" void func_0058BBD4__00439C14(void *, s32, s32) __asm__("func_0058BBD4");
extern "C" u8 D_005E3CA8__00439C14[] __asm__("D_005E3CA8");

extern "C" s32 func_00439C14(f32 *a, f32 *b, s32 parg2, s32 x, f32 *o1, f32 *o2, s32 *o3, s32 *o4, s32 *o5) {
    u8 f[0xB0] __attribute__((aligned(16)));
    u8 *l = func_003D0500__00439C14(a, b, x, x, o1, o2, o3, o4);
    func_0058BBD4__00439C14(f, 0, 0x30);
    f32 *v = (f32 *)(f + 0x30);
    v[0] = a[0]; v[1] = a[1]; v[2] = a[2];
    v[3] = b[0]; v[4] = b[1]; v[5] = b[2];
    *(s32 *)(f + 0x64) = 0;
    *(s32 *)(f + 0x60) = 0;
    s32 r = func_003D1DC0__00439C14(l, f + 0x30, 0, 0, f);
    if (r != 0) {
        o1[0] = *(f32 *)(f + 0x10);
        o1[1] = *(f32 *)(f + 0x14);
        o1[2] = *(f32 *)(f + 0x18);
        o2[0] = *(f32 *)(f + 4);
        o2[2] = *(f32 *)(f + 0xc);
        o2[1] = *(f32 *)(f + 8);
        if (o5 != 0 && *(s32 *)(f + 0x24) == 0) {
            *o5 = *(s32 *)(f + 0x28);
        } else if (o4 != 0 && *(s32 *)(f + 0x24) != 0) {
            s32 t = *(s32 *)(f + 0x2c);
            *o4 = t == 0 ? *(s32 *)(f + 0x28) : t;
        }
        if (o3 != 0) {
            *(s32 *)(f + 0x70) = 0;
            func_003FB348__00439C14(o1, f + 0x70, 0.0f);
            if (*(s32 *)(f + 0x70) != 0) *o3 = *(s32 *)(f + 0x74);
            else *o3 = 0;
        }
    }
    u8 **n = (u8 **)l;
    while (n != 0) {
        u8 **nx = (u8 **)*n;
        *n = *(u8 **)(D_005E3CA8__00439C14 + 4);
        *(u8 ***)(D_005E3CA8__00439C14 + 4) = n;
        n = nx;
    }
    return r;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_00439C14);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_003E3E0C__00439DC4(s32, s32, s32, s32, s32, f32) __asm__("func_003E3E0C");
extern "C" s32 func_0043A92C__00439DC4(void *, void *, s32, void *, void *, void *, void *, f32) __asm__("func_0043A92C");
extern "C" s32 D_005E1AD0__00439DC4 __asm__("D_005E1AD0");
extern "C" void *D_005E2710__00439DC4 __asm__("D_005E2710");
extern "C" s32 D_005E54A8__00439DC4 __asm__("D_005E54A8");

extern "C" struct V3_00439DC4 { f32 x, y, z;
  V3_00439DC4() {}
  V3_00439DC4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
  V3_00439DC4 operator-(const V3_00439DC4 &o) const { return V3_00439DC4(x - o.x, y - o.y, z - o.z); }
  f32 lenSq() const { return x*x + y*y + z*z; } };
extern "C" s32 func_00439DC4(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4, s32 arg5, s32 arg6, f32 fparg0) {
    f32 var_f20;
    s32 var_19;
    s32 var_2;

    var_f20 = fparg0;
    var_19 = 0;
    if (arg2 & 1) {
        var_19 = func_003E3E0C__00439DC4(M2C_FIELD(D_005E2710__00439DC4, s32 *, 0x1C4), (s32) arg0, (s32) arg3, arg4, 0, fparg0);
    }
    if (arg1 != 0) {
        var_2 = var_19;
        if (arg2 & 0x176) {
            if (var_19 != 0) {
                V3_00439DC4 v3d = *(V3_00439DC4 *)((char *)arg3 + 0) - *(V3_00439DC4 *)((char *)arg0 + 0);
                var_f20 = sqrtf(v3d.lenSq());
            }
            D_005E54A8__00439DC4 += 1;
            D_005E1AD0__00439DC4 += 1;
            var_19 = (var_19 != 0) | (func_0043A92C__00439DC4(arg0, (void *) arg1, arg2, arg3, (void *) arg4, (void *) arg5, (void *) arg6, var_f20) != 0);
            goto block_7;
        }
    } else {
block_7:
        var_2 = var_19;
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_00439DC4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 241/241 seeds, cover 0.93 */
/* ghidra */
struct code__00439F20 {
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
extern "C" s32 func_0030AD58__00439F20(s32) __asm__("func_0030AD58");
extern "C" s32 func_00314654__00439F20(void *) __asm__("func_00314654");
extern "C" s32 func_00314684__00439F20(void *) __asm__("func_00314684");
extern "C" s32 func_00438104__00439F20(s32, s32, void *, void *, s32, s32) __asm__("func_00438104");
extern "C" s32 * func_00449180__00439F20(void *, void *, void *) __asm__("func_00449180");

extern "C" bool func_00439F20(s32 param_1,u32 *param_2,int param_3) {
  u32 uVar1;
  int iVar2;
  s32 lVar3;
  u32 uVar4;
  int *piVar5;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_60 = *(u32 *)(_frame + 0x0);
  u32 &uStack_5c = *(u32 *)(_frame + 0x4);
  u32 &uStack_58 = *(u32 *)(_frame + 0x8);
  u32 &uStack_50 = *(u32 *)(_frame + 0x10);
  u32 &uStack_4c = *(u32 *)(_frame + 0x14);
  u32 &uStack_48 = *(u32 *)(_frame + 0x18);
  
  uVar1 = param_2[0xc];
  piVar5 = (int *)param_1;
  if (((((uVar1 & 2) == 0) || (lVar3 = func_00314654__00439F20((void *)param_1), lVar3 == 0)) &&
      (((uVar1 & 4) == 0 || ((piVar5[1] & 0x80000U) == 0)))) &&
     (((((uVar1 & 0x20) == 0 || ((piVar5[2] & 0x100000U) != 0)) ||
       (lVar3 = (**(code__00439F20 **)(*piVar5 + 0x3dc))((int)piVar5 + (int)*(short *)(*piVar5 + 0x3d8)),
       lVar3 == 0)) ||
      (lVar3 = (**(code__00439F20 **)(*piVar5 + 0x20c))((int)piVar5 + (int)*(short *)(*piVar5 + 0x208)),
      lVar3 != 0)))) {
    if ((uVar1 & 0x40) != 0) {
      iVar2 = (**(code__00439F20 **)(*piVar5 + 0x3dc))((int)piVar5 + (int)*(short *)(*piVar5 + 0x3d8));
      lVar3 = (**(code__00439F20 **)(*(int *)(iVar2 + 0xc) + 100))
                        (iVar2 + *(short *)(*(int *)(iVar2 + 0xc) + 0x60));
      if (lVar3 == 1) goto LAB_0043a038;
    }
    if ((uVar1 & 0x10) == 0) {
      return false;
    }
    lVar3 = func_00314684__00439F20(param_1);
    if (lVar3 == 0) {
      return false;
    }
  }
LAB_0043a038:
  if ((uVar1 & 0x1c000) != 0) {
    if ((uVar1 & 0x4000) != 0) {
      iVar2 = (**(code__00439F20 **)(*piVar5 + 0x3dc))((int)piVar5 + (int)*(short *)(*piVar5 + 0x3d8));
      lVar3 = (**(code__00439F20 **)(*(int *)(iVar2 + 0xc) + 100))
                        (iVar2 + *(short *)(*(int *)(iVar2 + 0xc) + 0x60));
      if (lVar3 == 1) {
        return false;
      }
    }
    if (((uVar1 & 0x8000) != 0) && ((piVar5[1] & 0x200U) == 0)) {
      return false;
    }
    if ((uVar1 & 0x10000) != 0) {
      if ((piVar5[1] & 0x20000U) != 0) {
        return false;
      }
      lVar3 = (**(code__00439F20 **)(*piVar5 + 0x84))((int)piVar5 + (int)*(short *)(*piVar5 + 0x80));
      if (lVar3 == 0) {
        return false;
      }
    }
  }
  param_2[0xf] = *param_2;
  param_2[0x10] = param_2[1];
  param_2[0x11] = param_2[2];
  if (((uVar1 & 0x80) != 0) &&
     (lVar3 = (**(code__00439F20 **)(*piVar5 + 0x4fc))((int)piVar5 + (int)*(short *)(*piVar5 + 0x4f8)),
     lVar3 != 0)) {
    uVar4 = 0;
    if (piVar5[0x29] != 0) {
      uVar4 = *(u32 *)(piVar5[0x29] + 0xc);
    }
    func_00449180__00439F20(&uStack_60,uVar4,param_2 + 0xf);
    param_2[0xf] = uStack_60;
    param_2[0x10] = uStack_5c;
    param_2[0x11] = uStack_58;
  }
  if (param_3 == 0) {
    if ((piVar5[2] & 0x10000000U) == 0) {
      param_3 = piVar5[0xc];
    }
    else {
      func_0030AD58__00439F20(param_1);
      param_3 = piVar5[0xc];
    }
  }
  lVar3 = func_00438104__00439F20(param_2 + 0xf,param_2 + 3,param_1,param_3,&uStack_60,&uStack_50);
  if (lVar3 != 0) {
    param_2[6] = uStack_60;
    param_2[7] = uStack_5c;
    param_2[8] = uStack_58;
    param_2[9] = uStack_50;
    param_2[10] = uStack_4c;
    param_2[0xb] = uStack_48;
    param_2[0xd] = piVar5;
    param_2[3] = param_2[6];
    param_2[4] = param_2[7];
    param_2[5] = param_2[8];
  }
  return lVar3 != 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_00439F20);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/004378FC", D_0066980C);

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_0030AD58__0043A21C(void *) __asm__("func_0030AD58");
extern "C" u8 *func_0031B8A0__0043A21C(void *) __asm__("func_0031B8A0");
extern "C" u8 *func_0031B94C__0043A21C(void *, void *) __asm__("func_0031B94C");
extern "C" u8 *func_0040FE40__0043A21C(void *) __asm__("func_0040FE40");
extern "C" f32 func_004333DC__0043A21C(void *, void *, void *) __asm__("func_004333DC");
extern "C" s32 func_00439F20__0043A21C(void *, void *, void *) __asm__("func_00439F20");
extern "C" f32 D_0066981C__0043A21C __asm__("D_0066981C");
extern "C" f32 D_00669820__0043A21C __asm__("D_00669820");

extern "C" s32 func_0043A21C(u8 *obj, u8 *arg, u8 *transform)
{
    struct Frame {
        f32 matrix[16];
        f32 a[4];
        f32 b[4];
        s32 handle;
        u8 *sentinel;
        s32 result;
        u8 *matrixPtr;
        u8 *point;
    } frame;
    u8 *vt;
    u8 *owner;
    u8 *container;
    u8 *list;
    u8 *head;
    u8 *node;
    u8 *src;
    u8 *point;
    s32 count;
    s32 i;
    f32 radius;
    f32 one;
    f32 threshold;
    f32 dot;

    frame.result = 0;
    if (*(s32 *)(obj + 0x4) & 0x4000) {
        vt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x3DC))
                (obj + *(s16 *)(vt + 0x3D8))) {
            frame.result = func_00439F20__0043A21C(obj, arg, transform) != 0;
        }
    }

    if (*(s32 *)(arg + 0x38) == 0 && frame.result != 0)
        return frame.result;

    owner = 0;
    vt = *(u8 **)obj;
    if (((s32 (*)(void *))*(u32 *)(vt + 0xBC))
            (obj + *(s16 *)(vt + 0xB8)))
        owner = obj;

    if (owner != 0) {
        frame.handle = *(s32 *)(*(u8 **)(owner + 0xD0) + 0x24);
        container = func_0040FE40__0043A21C(&frame.handle);
    } else {
        container = 0;
        if (*(s32 *)(obj + 0x4) & 4)
            container = obj;
    }

    if (container == 0)
        return frame.result;

    list = *(u8 **)(container + 0x10C);
    if (list == 0)
        return frame.result;

    head = *(u8 **)(list + 0x4);
    count = 0;
    node = *(u8 **)head;
    frame.sentinel = head;
    while (node != head) {
        node = *(u8 **)node;
        count++;
    }

    if (count == 0)
        return frame.result;

    vt = *(u8 **)obj;
    radius = ((f32 (*)(void *))*(u32 *)(vt + 0x4CC))
        (obj + *(s16 *)(vt + 0x4C8));

    if (*(s32 *)(obj + 0x8) & 0x10000000)
        func_0030AD58__0043A21C(obj);

    point = arg + 0xC;
    if (!(func_004333DC__0043A21C(*(u8 **)(obj + 0x30) + 0x30, arg, point)
          <= radius * radius))
        return frame.result;

    frame.matrix[1] = 0.0f;
    frame.matrix[2] = 0.0f;
    one = D_0066981C__0043A21C;
    frame.matrix[3] = 0.0f;
    frame.matrix[15] = one;
    frame.matrix[0] = one;
    frame.matrix[4] = 0.0f;
    frame.matrix[5] = one;
    frame.matrix[6] = 0.0f;
    frame.matrix[7] = 0.0f;
    frame.matrix[8] = 0.0f;
    frame.matrix[9] = 0.0f;
    frame.matrix[10] = one;
    frame.matrix[11] = 0.0f;
    frame.matrix[12] = 0.0f;
    frame.matrix[13] = 0.0f;
    frame.matrix[14] = 0.0f;

    if (owner != 0)
        list = func_0031B8A0__0043A21C(owner);
    else
        list = *(u8 **)(container + 0x10C);

    head = *(u8 **)(list + 0x4);
    node = *(u8 **)head;
    if (node == head)
        return frame.result;

    frame.point = point;
    frame.matrixPtr = owner != 0 ? (u8 *)frame.matrix : (u8 *)0;
    threshold = D_00669820__0043A21C;

    do {
        if (owner != 0) {
            src = func_0031B94C__0043A21C(owner, *(u8 **)(node + 0x8));
            for (i = 0; i < 16; i++)
                frame.matrix[i] = *(f32 *)(src + i * 4);
        }

        if (func_0043A21C(*(u8 **)(node + 0x8), arg, frame.matrixPtr))
            frame.result = 1;

        frame.a[1] = *(f32 *)(frame.point + 0x4) - *(f32 *)(arg + 0x40);
        frame.a[0] = *(f32 *)(arg + 0xC) - *(f32 *)(arg + 0x3C);
        frame.a[2] = *(f32 *)(frame.point + 0x8) - *(f32 *)(arg + 0x44);
        frame.b[0] = *(f32 *)(arg + 0x18) - *(f32 *)(arg + 0x3C);
        frame.b[1] = *(f32 *)(arg + 0x1C) - *(f32 *)(arg + 0x40);
        frame.b[2] = *(f32 *)(arg + 0x20) - *(f32 *)(arg + 0x44);

        dot = frame.a[0] * frame.b[0]
            + frame.a[1] * frame.b[1]
            + frame.a[2] * frame.b[2];

        if (dot <= threshold)
            node = head;
        else
            node = *(u8 **)node;
    } while (node != head);

    return frame.result;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043A21C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_0043A5DC {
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
extern "C" u32 D_00669824__0043A5DC __asm__("D_00669824");
extern "C" s32 func_0043A7A4__0043A5DC(s32, s32, s32) __asm__("func_0043A7A4");
extern "C" s32 func_0043A838__0043A5DC(float, float, float *, int, s32, s32) __asm__("func_0043A838");

extern "C" void func_0043A5DC(s32 param_1,s32 param_2,s32 param_3,float param_4,float param_5) {
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_60 = *(u32 *)(_frame + 0x0);
  u32 &uStack_5c = *(u32 *)(_frame + 0x4);
  u32 &uStack_58 = *(u32 *)(_frame + 0x8);
  u32 &uStack_54 = *(u32 *)(_frame + 0xC);
  u32 &uStack_50 = *(u32 *)(_frame + 0x10);
  u32 &uStack_4c = *(u32 *)(_frame + 0x14);
  u32 &uStack_48 = *(u32 *)(_frame + 0x18);
  u32 &uStack_44 = *(u32 *)(_frame + 0x1C);
  u32 &uStack_40 = *(u32 *)(_frame + 0x20);
  u32 &uStack_3c = *(u32 *)(_frame + 0x24);
  u32 &uStack_38 = *(u32 *)(_frame + 0x28);
  u32 &uStack_34 = *(u32 *)(_frame + 0x2C);
  u32 &uStack_30 = *(u32 *)(_frame + 0x30);
  u32 &uStack_2c = *(u32 *)(_frame + 0x34);
  u32 &uStack_28 = *(u32 *)(_frame + 0x38);
  u32 &uStack_24 = *(u32 *)(_frame + 0x3C);
  
  uStack_5c = 0;
  uStack_24 = D_00669824__0043A5DC;
  uStack_60 = D_00669824__0043A5DC;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = D_00669824__0043A5DC;
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = D_00669824__0043A5DC;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  func_0043A7A4__0043A5DC(param_3,param_2,&uStack_60);
  func_0043A838__0043A5DC(param_4,param_5,param_1,&uStack_60,0,0);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043A5DC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" f32 func_00584030__0043A688(void *, f32, f32, f32, f32) __asm__("func_00584030");

extern "C" s32 func_0043A688(void *arg0, void *arg1, void *arg2, f32 fparg0, f32 fparg1) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;

    if (!(fparg1 <= 0.0f)) {
        if (!(fparg0 <= 0.0f)) {
            temp_f3 = M2C_FIELD(arg0, f32 *, 8) - M2C_FIELD(arg1, f32 *, 8);
            temp_f1 = M2C_FIELD(arg0, f32 *, 0) - M2C_FIELD(arg1, f32 *, 0);
            temp_f0 = M2C_FIELD(arg0, f32 *, 4) - M2C_FIELD(arg1, f32 *, 4);
            temp_f21 = EE_SQRT((temp_f1 * temp_f1) + (temp_f0 * temp_f0) + (temp_f3 * temp_f3));
            temp_f4 = EE_DIV(1.0f, temp_f21);
            temp_f3_2 = temp_f3 * temp_f4;
            temp_f1_2 = temp_f1 * temp_f4;
            temp_f0_2 = temp_f0 * temp_f4;
            temp_f20 = (M2C_FIELD(arg2, f32 *, 0) * temp_f1_2) + (M2C_FIELD(arg2, f32 *, 4) * temp_f0_2) + (M2C_FIELD(arg2, f32 *, 8) * temp_f3_2);
            if (!(temp_f20 < func_00584030__0043A688(arg0, fparg0 * 0.5f, temp_f1_2, temp_f0_2, temp_f3_2))) {
                if (!(fparg1 < (temp_f20 * temp_f21))) {
                    return 1;
                }
                
                return 0;
            }
        }
        goto block_6;
    }
block_6:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043A688);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_0043A7A4 {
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
extern "C" float D_00669830__0043A7A4 __asm__("D_00669830");
extern "C" u32 D_00698488__0043A7A4 __asm__("D_00698488");
extern "C" u32 D_00698490__0043A7A4 __asm__("D_00698490");
extern "C" u32 D_0069848C__0043A7A4 __asm__("D_0069848C");
extern "C" u32 D_00698498__0043A7A4 __asm__("D_00698498");
extern "C" u32 D_006984A0__0043A7A4 __asm__("D_006984A0");
extern "C" u32 D_0069849C__0043A7A4 __asm__("D_0069849C");
extern "C" void func_00448F88__0043A7A4(void *, void *, void *, void *) __asm__("func_00448F88");

extern "C" s32 func_0043A7A4(void *param_1,s32 param_2,s32 param_3) {
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_20 = *(u32 *)(_frame + 0x0);
  u32 &uStack_1c = *(u32 *)(_frame + 0x4);
  u32 &uStack_18 = *(u32 *)(_frame + 0x8);
  
  uStack_20 = D_00698488__0043A7A4;
  uStack_1c = D_0069848C__0043A7A4;
  uStack_18 = D_00698490__0043A7A4;
  if (D_00669830__0043A7A4 < M2C_ABS(*(float *)((int)param_1 + 4))) {
    uStack_20 = D_00698498__0043A7A4;
    uStack_1c = D_0069849C__0043A7A4;
    uStack_18 = D_006984A0__0043A7A4;
  }
  func_00448F88__0043A7A4((void *)param_3,&uStack_20,param_1,(void *)param_2);
  return param_3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043A7A4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_0043A838(void *arg0, void *arg1, f32 *arg2, f32 *arg3, f32 fparg0, f32 fparg1) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f8;
    f32 temp_f9;
    void *temp_2;
    void *temp_3;

    temp_2 = arg1 + 0x30;
    temp_3 = arg1 + 0x10;
    temp_f8 = M2C_FIELD(arg0, f32 *, 8) - M2C_FIELD(temp_2, f32 *, 8);
    temp_f7 = M2C_FIELD(arg0, f32 *, 0) - M2C_FIELD(arg1, f32 *, 0x30);
    temp_f6 = M2C_FIELD(arg0, f32 *, 4) - M2C_FIELD(temp_2, f32 *, 4);
    temp_f3 = M2C_FIELD(arg1, f32 *, 0x10);
    temp_f1 = M2C_FIELD(temp_3, f32 *, 8);
    temp_f0 = M2C_FIELD(temp_3, f32 *, 4);
    temp_f5 = (temp_f7 * temp_f3) + (temp_f6 * temp_f0) + (temp_f8 * temp_f1);
    spv0.x = temp_f7;
    spv0.z = temp_f8;
    spv0.y = temp_f6;
    temp_f4 = temp_f5 * temp_f3;
    temp_f2 = temp_f5 * temp_f0;
    temp_f3_2 = temp_f5 * temp_f1;
    spv10.x = temp_f4;
    temp_f9 = (temp_f4 * temp_f4) + (temp_f2 * temp_f2) + (temp_f3_2 * temp_f3_2);
    spv10.y = temp_f2;
    spv10.z = temp_f3_2;
    if ((temp_f9 <= (fparg0 * fparg0)) && (temp_f5 > 0.0f)) {
        temp_f1_2 = temp_f6 - temp_f2;
        temp_f0_2 = temp_f7 - temp_f4;
        temp_f2_2 = temp_f8 - temp_f3_2;
        spv20.x = temp_f0_2;
        temp_f0_3 = (temp_f0_2 * temp_f0_2) + (temp_f1_2 * temp_f1_2) + (temp_f2_2 * temp_f2_2);
        spv20.y = temp_f1_2;
        spv20.z = temp_f2_2;
        if (temp_f0_3 <= (fparg1 * fparg1)) {
            if (arg2 != NULL) {
                *arg2 = temp_f9;
            }
            if (arg3 != NULL) {
                *arg3 = temp_f0_3;
            }
            return 1;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043A838);
#endif

#ifdef NON_MATCHING
extern "C" void func_003D6F50__0043A92C(s32, const f32*, void*) __asm__("func_003D6F50");
extern "C" void func_003D8F14__0043A92C(void*, s32) __asm__("func_003D8F14");
extern "C" f32 D_00669840__0043A92C __asm__("D_00669840");
extern "C" s32 D_005E54A8__0043A92C __asm__("D_005E54A8");
extern "C" s32 D_0066A688__0043A92C __asm__("D_0066A688");

extern "C" s32 func_0043A92C(const f32* pos, s32 obj, s32 a2, f32* out_pos, f32* out_norm, s32* out_obj, s32* out_hit, f32 f12) {
    s32 ret = 0;
    *(s32*)(obj + 0x64) = D_005E54A8__0043A92C;
    if (D_00669840__0043A92C < f12 && *(s32*)(obj + 0x0) != 0) {
        struct {
            s32 f0;
            void* vt;
            f32 p[3];
            f32 rad;
            s32 f18;
            s32 hit;
            s32 flag;
            f32 hp[3];
            f32 hn[3];
            s32 pad;
            f32 diff[3];
        } ctx;
        ctx.f0 = 0;
        ctx.vt = &D_0066A688__0043A92C;
        ctx.p[0] = pos[0];
        ctx.p[1] = pos[1];
        ctx.p[2] = pos[2];
        ctx.rad = f12;
        ctx.f18 = a2;
        ctx.hit = 0;
        ctx.flag = 0;
        func_003D6F50__0043A92C(*(s32*)(obj + 0x0), pos, &ctx);
        if (ctx.flag != 0) {
            ret = 1;
            if (out_hit != 0) {
                *out_hit = ctx.hit;
            }
            if (out_pos != 0) {
                out_pos[0] = ctx.hp[0];
                out_pos[1] = ctx.hp[1];
                out_pos[2] = ctx.hp[2];
            }
            if (out_norm != 0) {
                out_norm[0] = ctx.hn[0];
                out_norm[1] = ctx.hn[1];
                out_norm[2] = ctx.hn[2];
            }
            if (out_obj != 0) {
                *out_obj = obj;
            }
            ctx.diff[0] = pos[0] - ctx.hp[0];
            ctx.diff[1] = pos[1] - ctx.hp[1];
            ctx.diff[2] = pos[2] - ctx.hp[2];
        }
        func_003D8F14__0043A92C(&ctx, 2);
    }
    return ret;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043A92C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_0043AAA8 {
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
extern "C" u32 D_005E54A8__0043AAA8 __asm__("D_005E54A8");
extern "C" u8 D_0066A668__0043AAA8 __asm__("D_0066A668");
extern "C" s32 func_003D6F50__0043AAA8(void *, s32, s32, f32) __asm__("func_003D6F50");
extern "C" void func_003D8F14__0043AAA8(void *, s32) __asm__("func_003D8F14");

extern "C" s32 func_0043AAA8(void *param_1,void *param_2,s32 param_3,s32 param_4,float param_5) {
  s32 lVar1;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_40 = *(u32 *)(_frame + 0x0);
  u8* &puStack_3c = *(u8* *)(_frame + 0x4);
  u32 &uStack_38 = *(u32 *)(_frame + 0x8);
  u32 &uStack_34 = *(u32 *)(_frame + 0xC);
  u32 &uStack_30 = *(u32 *)(_frame + 0x10);
  float &fStack_2c = *(float *)(_frame + 0x14);
  int &iStack_28 = *(int *)(_frame + 0x18);
  u32 &uStack_24 = *(u32 *)(_frame + 0x1C);
  u32 &uStack_20 = *(u32 *)(_frame + 0x20);
  
  uStack_20 = (u32)param_4;
  *(u32 *)((int)param_2 + 100) = D_005E54A8__0043AAA8;
  if (*(void **)param_2 == (void *)0x0) {
    lVar1 = 0;
  }
  else {
    uStack_38 = *(u32 *)param_1;
    puStack_3c = &D_0066A668__0043AAA8;
    uStack_40 = 0;
    uStack_34 = *(u32 *)((int)param_1 + 4);
    uStack_30 = *(u32 *)((int)param_1 + 8);
    uStack_24 = (u32)param_3;
    iStack_28 = 0;
    fStack_2c = param_5;
    func_003D6F50__0043AAA8(*(void **)param_2,(s32)(int)param_1,(s32)(int)&uStack_40,param_5);
    lVar1 = (s32)iStack_28;
    func_003D8F14__0043AAA8(&uStack_40,2);
  }
  return lVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043AAA8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0043AB50(...);
extern "C" int D_005E54A8__0043AB50 __asm__("D_005E54A8");
extern "C" int D_005E1AC8__0043AB50 __asm__("D_005E1AC8");
extern "C" int D_005E2710__0043AB50 __asm__("D_005E2710");
extern "C" s32 func_003E3E0C__0043AB50(s32, s32, s32, s32, s32, f32) __asm__("func_003E3E0C");
extern "C" s32 func_0043AAA8__0043AB50(void *, void *, s32, s32, f32) __asm__("func_0043AAA8");

extern "C" s32 func_0043AB50(s32 param_1,s32 param_2,s32 param_3,s32 param_4,s32 param_5,float param_6) {
  s32 lVar1;
  s32 lVar2;
  
  lVar1 = 0;
  if ((param_5 != 0) && (param_2 != 0)) {
    D_005E54A8__0043AB50 = D_005E54A8__0043AB50 + 1;
    D_005E1AC8__0043AB50 = D_005E1AC8__0043AB50 + 1;
    lVar1 = func_0043AAA8__0043AB50((void *)param_1,(void *)param_2,param_3,param_4,param_6);
  }
  lVar2 = 1;
  if (lVar1 == 0) {
    lVar2 = func_003E3E0C__0043AB50((s32)*(int *)(D_005E2710__0043AB50 + 0x1c4),param_1,param_3,param_4,0,param_6);
  }
  return lVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043AB50);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/004378FC", D_00669830);

INCLUDE_RODATA("asm/nonmatchings/cod/004378FC", D_00669840);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__0043ABF8 {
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
extern "C" u32 D_00669854__0043ABF8 __asm__("D_00669854");
extern "C" int D_00669858__0043ABF8 __asm__("D_00669858");
extern "C" void func_0043AEB0__0043ABF8(void *) __asm__("func_0043AEB0");

extern "C" s32 func_0043ABF8(s32 param_1,int *param_2) {
  u32 uVar1;
  int iVar2;
  u32 *puVar3;
  s32 lVar4;
  u32 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  
  piVar9 = (int *)param_1;
  *(u8 *)(piVar9 + 0x28) = 0;
  *(u8 *)((int)piVar9 + 0xa1) = 0;
  *(u8 *)((int)piVar9 + 0xa2) = 0;
  *(u8 *)((int)piVar9 + 0xa3) = 0;
  *piVar9 = (int)param_2;
  lVar4 = (**(code__0043ABF8 **)(*param_2 + 0x3dc))((int)param_2 + (int)*(short *)(*param_2 + 0x3d8));
  piVar7 = (int *)*piVar9;
  if (lVar4 != 0) {
    iVar2 = (**(code__0043ABF8 **)(*piVar7 + 0x3dc))((int)piVar7 + (int)*(short *)(*piVar7 + 0x3d8));
    (**(code__0043ABF8 **)(*(int *)(iVar2 + 0xc) + 100))(iVar2 + *(short *)(*(int *)(iVar2 + 0xc) + 0x60));
    piVar7 = (int *)*piVar9;
  }
  iVar2 = (**(code__0043ABF8 **)(*piVar7 + 0x3dc))((int)piVar7 + (int)*(short *)(*piVar7 + 0x3d8));
  piVar9[2] = iVar2;
  iVar8 = 0;
  piVar9[3] = *(int *)(iVar2 + 0x10);
  uVar1 = D_00669854__0043ABF8;
  piVar9[4] = *(int *)(iVar2 + 0x14);
  piVar9[5] = *(int *)(iVar2 + 0x18);
  piVar9[6] = *(int *)(iVar2 + 0x1c);
  piVar9[7] = *(int *)(iVar2 + 0x20);
  piVar9[8] = *(int *)(iVar2 + 0x24);
  piVar9[9] = *(int *)(iVar2 + 0x28);
  piVar9[10] = piVar9[3];
  piVar9[0xb] = piVar9[4];
  piVar9[0xc] = piVar9[5];
  piVar9[0xd] = piVar9[6];
  piVar9[0xe] = piVar9[7];
  piVar9[0xf] = piVar9[8];
  piVar9[0x10] = piVar9[9];
  iVar2 = 0;
  do {
    iVar6 = iVar8 + 0x26;
    iVar8 = iVar8 + 1;
    piVar9[iVar6] = 0;
    iVar6 = 4;
    puVar3 = (u32 *)((int)piVar9 + iVar2 + 0x44);
    puVar5 = (u32 *)((int)piVar9 + iVar2 + 0x6c);
    do {
      *puVar3 = 0;
      iVar6 = iVar6 + -1;
      *puVar5 = uVar1;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    } while (-1 < iVar6);
    iVar2 = iVar8 * 0x14;
  } while (iVar8 < 2);
  *(u8 *)(piVar9 + 0x28) = 0;
  iVar2 = D_00669858__0043ABF8;
  *(u8 *)((int)piVar9 + 0xa1) = 1;
  piVar9[0x25] = iVar2;
  func_0043AEB0__0043ABF8(param_1);
  *(u8 *)((int)piVar9 + 0xa3) = 1;
  *(u8 *)((int)piVar9 + 0xa2) = 0;
  piVar9[1] = 0;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043ABF8);
#endif

extern "C" void func_0043AF88(void *, s32, s32);
extern "C" void func_0043ADC4(void *arg0, s32 arg1, s32 arg2) { s32 old = M2C_FIELD(arg0, s32 *, 4); M2C_FIELD(arg0, s32 *, 4) = arg1; if (arg1 != old) func_0043AF88(arg0, 1, arg2); }

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0043AF88__0043ADEC(void *, s32) __asm__("func_0043AF88");
extern "C" void func_0043ADEC(void *arg0, void *arg1, void *arg2, f32 fparg0) {
    void *temp_3;
    void *temp_7;

    temp_3 = arg0 + 0x28;
    temp_7 = arg0 + 0x34;
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x40) = fparg0;
    func_0043AF88__0043ADEC(arg0, M2C_FIELD(arg0, s32 *, 4) == 1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043ADEC);
#endif

struct S_0043AE50 { char p[0x44]; s32 a[10]; f32 f[13]; char q; char on; };
extern "C" void func_0043AE50(S_0043AE50 *s, s32 i, s32 v, f32 f) { s->a[i] = v; s->f[i] = f; s->on = 1; }

struct S_0043AE70 { char p[0x58]; s32 a[10]; f32 f[8]; char q; char on; };
extern "C" void func_0043AE70(S_0043AE70 *s, s32 i, s32 v, f32 f) { s->a[i] = v; s->f[i] = f; s->on = 1; }

struct Unk0043AE90_0;
struct Unk0043AE90_0 {
    char pad0[0x94];
    float f94;
};

extern "C" void func_0043AE90(Unk0043AE90_0* a4, float f12) {
    a4->f94 = f12;
}

extern "C" void func_0043AE98(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0xA0) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0xA0) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0043AEB0(void *arg0) {
    f32 *var_2;
    f32 *var_5;
    f32 var_f1;
    s32 *var_3_2;
    s32 temp_2;
    s32 var_3;
    s32 var_5_2;
    s32 var_6;
    s32 var_7;
    s32 var_8;
    void *temp_11;
    void *temp_9;

    var_8 = 0;
    temp_11 = arg0 + 0x44;
    temp_9 = arg0 + 0x6C;
    var_3 = 0 * 0x14;
    do {
        var_f1 = 0.0f;
        var_7 = 0;
        var_6 = 0;
        if (*(s32 *)(temp_11 + var_3) != 0) {
            temp_2 = var_8 * 0x14;
            var_5 = temp_2 + temp_9;
            var_3_2 = temp_2 + temp_11;
loop_3:
            var_6 += 1;
            var_7 += 1;
            var_3_2 += 1;
            var_f1 += *var_5;
            var_5 += 1;
            if (var_6 < 5) {
                if (*var_3_2 != 0) {
                    goto loop_3;
                }
            }
        }
        if ((var_f1 > 0.0f) && (var_7 > 0)) {
            var_5_2 = var_7;
            var_2 = (var_8 * 0x14) + temp_9;
            do {
                var_5_2 -= 1;
                *var_2 *= 1.0f / var_f1;
                var_2 += 1;
            } while (var_5_2 != 0);
        }
        var_8 += 1;
        var_3 = var_8 * 0x14;
    } while (var_8 < 2);
    M2C_FIELD(arg0, s8 *, 0xA1) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043AEB0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 1514/1514 seeds, cover 1.00; arm 85/85 states, cover 0.99 (drafted by LLM) */
extern "C" u8 D_00669860__0043AF88[] __asm__("D_00669860");
extern "C" f32 D_00669870__0043AF88 __asm__("D_00669870");
extern "C" f32 D_00669874__0043AF88 __asm__("D_00669874");
extern "C" f32 D_00669878__0043AF88 __asm__("D_00669878");
extern "C" f32 D_0066987C__0043AF88 __asm__("D_0066987C");
extern "C" f32 D_00669880__0043AF88 __asm__("D_00669880");
extern "C" f32 D_00669884__0043AF88 __asm__("D_00669884");
extern "C" f32 D_00669888__0043AF88 __asm__("D_00669888");
extern "C" f32 D_0066988C__0043AF88 __asm__("D_0066988C");
extern "C" f32 D_00669890__0043AF88 __asm__("D_00669890");
extern "C" u8 D_006984A8__0043AF88[] __asm__("D_006984A8");
extern "C" f32 func_002FE174__0043AF88(void *) __asm__("func_002FE174");
extern "C" void func_0030AD58__0043AF88(void *) __asm__("func_0030AD58");
extern "C" u8 *func_003244C0__0043AF88(void *, void *, s32) __asm__("func_003244C0");
extern "C" void func_003B239C__0043AF88(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__0043AF88(void *, void *, s32) __asm__("func_003B2608");
extern "C" void func_0043AEB0__0043AF88(void *) __asm__("func_0043AEB0");
extern "C" void func_00448F88__0043AF88(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" void *func_00449180__0043AF88(void *, void *, void *) __asm__("func_00449180");
extern "C" u8 *func_00449A54__0043AF88(void *) __asm__("func_00449A54");

extern "C" void func_0043AF88__def(void *arg0, s32 arg1) __asm__("func_0043AF88");
extern "C" void func_0043AF88__def(void *arg0, s32 arg1)
{
    u8 *p = (u8 *)arg0;
    f32 frame[60] __attribute__((aligned(16)));
    u8 *sp = (u8 *)frame;
    u8 *src;
    u8 *dst;
    u8 *obj;
    u8 *obj2;
    u8 *vt;
    u8 *mat;
    u8 *axisZ;
    u8 *axisY;
    u8 *nodes;
    u8 *weights;
    u8 *node;
    f32 *m = frame;
    f32 *up = frame + 16;
    f32 *base = frame + 20;
    f32 *points = frame + 24;
    f32 *v = frame + 32;
    f32 *tmp = frame + 36;
    f32 *delta = frame + 40;
    f32 *point;
    f32 radius;
    f32 absRadius;
    f32 scale;
    f32 len;
    f32 inv;
    f32 dot;
    f32 x;
    f32 y;
    f32 z;
    f32 t;
    f32 weight;
    s32 mode = *(s32 *)(p + 4);
    s32 scaled;
    s32 i;
    s32 j;
    s32 k;
    union {
        f32 f;
        u32 u;
    } bits;

    if (mode == 0 || mode == 1) {
        if (!arg1)
            return;
        src = p + (mode == 0 ? 0x0C : 0x28);
    } else if (mode == 2) {
        obj = *(u8 **)p;
        func_003B239C__0043AF88(sp);
        func_003B2608__0043AF88(sp, D_00669860__0043AF88, 0x2C);
        node = func_003244C0__0043AF88(obj, sp, 1);

        if (!node) {
            src = p + 0x28;
        } else {
            if (*(s32 *)(node + 8) & 0x10000000)
                func_0030AD58__0043AF88(node);

            mat = *(u8 **)(node + 0x30);
            obj = *(u8 **)p;
            for (i = 0; i < 16; ++i)
                frame[8 + i] = *(f32 *)(mat + i * 4);

            if (*(s32 *)(obj + 8) & 0x10000000)
                func_0030AD58__0043AF88(obj);

            mat = func_00449A54__0043AF88(*(u8 **)(obj + 0x30));

            frame[41] = 0.0f;
            frame[42] = 0.0f;
            frame[43] = 0.0f;
            frame[55] = D_00669870__0043AF88;
            frame[40] = D_00669870__0043AF88;
            frame[44] = 0.0f;
            frame[45] = D_00669870__0043AF88;
            frame[46] = 0.0f;
            frame[47] = 0.0f;
            frame[48] = 0.0f;
            frame[49] = 0.0f;
            frame[50] = D_00669870__0043AF88;
            frame[51] = 0.0f;
            frame[52] = 0.0f;
            frame[53] = 0.0f;
            frame[54] = 0.0f;

            {
                f32 a[16];
                f32 b[16];
                f32 result[16];

                for (i = 0; i < 16; ++i) {
                    a[i] = *(f32 *)(mat + i * 4);
                    b[i] = frame[8 + i];
                }

                for (i = 0; i < 4; ++i) {
                    for (j = 0; j < 4; ++j) {
                        t = a[j] * b[i * 4];
                        t = t + a[4 + j] * b[i * 4 + 1];
                        t = t + a[8 + j] * b[i * 4 + 2];
                        if (i == 3)
                            t = t + a[12 + j] * b[15];
                        result[i * 4 + j] = t;
                    }
                }

                for (i = 0; i < 16; ++i)
                    frame[40 + i] = result[i];
            }

            frame[43] = 0.0f;
            frame[47] = 0.0f;
            frame[51] = 0.0f;
            frame[55] = D_00669870__0043AF88;

            for (i = 0; i < 16; ++i) {
                frame[24 + i] = frame[40 + i];
                frame[8 + i] = frame[40 + i];
            }

            for (i = 0; i < 2; ++i) {
                src = p + 0x28 + i * 12;
                x = *(f32 *)(src + 0);
                y = *(f32 *)(src + 4);
                z = *(f32 *)(src + 8);

                for (j = 0; j < 3; ++j) {
                    t = frame[8 + j] * x;
                    t = t + frame[12 + j] * y;
                    t = t + frame[16 + j] * z;
                    t = t + frame[20 + j];
                    frame[28 + j] = t;
                }

                for (j = 0; j < 3; ++j) {
                    frame[24 + j] = frame[28 + j];
                    frame[i * 3 + j] = frame[28 + j];
                }
            }

            frame[6] = *(f32 *)(p + 0x40);
            src = sp;
        }
    } else if (mode == 3) {
        if (*(s8 *)(p + 0xA1))
            func_0043AEB0__0043AF88(p);

        obj = *(u8 **)p;
        if (*(s32 *)(obj + 8) & 0x10000000)
            func_0030AD58__0043AF88(obj);

        obj2 = *(u8 **)p;
        axisZ = *(u8 **)(obj + 0x30) + 0x20;
        if (*(s32 *)(obj2 + 8) & 0x10000000)
            func_0030AD58__0043AF88(obj2);

        obj = *(u8 **)p;
        axisY = *(u8 **)(obj2 + 0x30) + 0x10;
        if (*(s32 *)(obj + 8) & 0x10000000)
            func_0030AD58__0043AF88(obj);

        func_00448F88__0043AF88(sp, axisZ, axisY, *(u8 **)(obj + 0x30) + 0x30);

        x = m[4];
        y = m[5];
        z = m[6];
        up[0] = x;
        up[1] = y;
        up[2] = z;
        len = x * x;
        len = len + y * y;
        len = len + z * z;

        if (D_00669874__0043AF88 < len) {
            inv = EE_RSQRT(D_00669870__0043AF88, len);
            up[2] = z * inv;
            up[0] = x * inv;
            up[1] = y * inv;
        }

        if (*(s8 *)(p + 0xA0)) {
            obj = *(u8 **)p;
            vt = *(u8 **)obj;
            if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))
                    (obj + *(s16 *)(vt + 0x228))) {
                obj = *(u8 **)p;
                vt = *(u8 **)obj;
                obj2 = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
                    (obj + *(s16 *)(vt + 0x230));
                t = func_002FE174__0043AF88(obj2);

                for (i = 0; i < 3; ++i) {
                    frame[28 + i] = t * up[i];
                    base[i] = m[12 + i] - frame[28 + i];
                    points[i] = base[i];
                }
            }
        }

        scaled = *(s8 *)(p + 0xA2) != 0;
        radius = *(f32 *)(p + 0x94);
        *(s32 *)(sp + 0xE0) = scaled;

        if (scaled) {
            obj = *(u8 **)p;
            vt = *(u8 **)obj;
            ((void (*)(void *, void *))*(u32 *)(vt + 0x3AC))
                (sp + 0x60, obj + *(s16 *)(vt + 0x3A8));

            obj = *(u8 **)p;
            vt = *(u8 **)obj;
            ((void (*)(void *, void *))*(u32 *)(vt + 0x3AC))
                (sp + 0x70, obj + *(s16 *)(vt + 0x3A8));

            obj = *(u8 **)p;
            vt = *(u8 **)obj;
            scale = frame[24] + frame[29];
            ((void (*)(void *, void *))*(u32 *)(vt + 0x3AC))
                (sp + 0x80, obj + *(s16 *)(vt + 0x3A8));

            scale = scale + frame[34];
            scale = scale * D_00669878__0043AF88;
            bits.f = scale - D_00669870__0043AF88;
            bits.u &= 0x7FFFFFFF;

            if (bits.f < D_0066987C__0043AF88) {
                scaled = 0;
                *(s32 *)(sp + 0xE0) = 0;
            } else {
                radius = radius * scale;
            }
        }

        bits.f = radius;
        bits.u &= 0x7FFFFFFF;
        absRadius = bits.f;

        *(u8 **)(sp + 0xE4) = p + 0x44;
        *(u8 **)(sp + 0xE8) = p + 0x6C;

        for (i = 0; i < 2; ++i) {
            *(s32 *)(sp + 0xEC) = i + 1;
            point = points + i * 3;
            nodes = p + 0x44 + i * 0x14;
            weights = p + 0x6C + i * 0x14;

            point[0] = *(f32 *)(D_006984A8__0043AF88 + 0);
            point[1] = *(f32 *)(D_006984A8__0043AF88 + 4);
            point[2] = *(f32 *)(D_006984A8__0043AF88 + 8);

            if (!*(u8 **)nodes)
                continue;

            for (j = 0; j < 5; ++j) {
                node = *(u8 **)(nodes + j * 4);
                if (!node)
                    break;

                if (*(s32 *)(node + 8) & 0x10000000)
                    func_0030AD58__0043AF88(node);

                mat = *(u8 **)(node + 0x30);
                v[0] = *(f32 *)(mat + 0x30);
                v[1] = *(f32 *)(mat + 0x34);
                v[2] = *(f32 *)(mat + 0x38);

                if (scaled) {
                    x = v[0] - m[12];
                    y = v[1] - m[13];
                    z = v[2] - m[14];

                    delta[0] = x;
                    delta[1] = y;
                    delta[2] = z;

                    for (k = 0; k < 3; ++k) {
                        t = m[k * 4] * x;
                        t = t + m[k * 4 + 1] * y;
                        t = t + m[k * 4 + 2] * z;
                        v[k] = t;
                        tmp[k] = t;
                    }

                    for (k = 0; k < 3; ++k) {
                        obj = *(u8 **)p;
                        vt = *(u8 **)obj;
                        ((void (*)(void *, void *))*(u32 *)(vt + 0x3AC))
                            (sp + 0x90, obj + *(s16 *)(vt + 0x3A8));
                        v[k] = v[k] * tmp[k];
                    }

                    func_00449180__0043AF88(sp + 0x90, sp, sp + 0x80);
                    x = tmp[0];
                    y = tmp[1];
                    z = tmp[2];
                    v[0] = x;
                    v[1] = y;
                    v[2] = z;
                }

                weight = *(f32 *)(weights + j * 4);
                tmp[0] = weight * v[0];
                tmp[1] = weight * v[1];
                tmp[2] = weight * v[2];

                point[0] = point[0] + tmp[0];
                point[1] = point[1] + tmp[1];
                point[2] = point[2] + tmp[2];
            }

            t = *(f32 *)(p + 0x98 + i * 4);
            v[0] = t * up[0];
            v[1] = t * up[1];
            v[2] = t * up[2];

            point[0] = point[0] + v[0];
            point[1] = point[1] + v[1];
            point[2] = point[2] + v[2];

            if (*(s8 *)(p + 0xA0)) {
                obj = *(u8 **)p;
                vt = *(u8 **)obj;

                if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))
                        (obj + *(s16 *)(vt + 0x228))) {
                    t = radius + D_00669880__0043AF88;

                    tmp[0] = t * up[0];
                    tmp[1] = t * up[1];
                    tmp[2] = t * up[2];

                    v[0] = point[0] - tmp[0];
                    v[1] = point[1] - tmp[1];
                    v[2] = point[2] - tmp[2];

                    x = v[0] - base[0];
                    y = v[1] - base[1];
                    z = v[2] - base[2];

                    tmp[0] = x;
                    tmp[1] = y;
                    tmp[2] = z;

                    len = x * x;
                    len = len + y * y;
                    len = len + z * z;
                    len = EE_SQRT(len);

                    if (D_00669884__0043AF88 < len) {
                        inv = EE_DIV(D_00669870__0043AF88, len);
                        x = x * inv;
                        y = y * inv;
                        z = z * inv;

                        tmp[0] = x;
                        tmp[1] = y;
                        tmp[2] = z;

                        dot = x * up[0];
                        dot = dot + y * up[1];
                        dot = dot + z * up[2];

                        if (dot < 0.0f) {
                            t = len * dot;
                            delta[0] = t * up[0];
                            delta[1] = t * up[1];
                            delta[2] = t * up[2];

                            point[0] = point[0] - delta[0];
                            point[1] = point[1] - delta[1];
                            point[2] = point[2] - delta[2];
                        }
                    }
                }
            }

            x = point[0] - m[12];
            y = point[1] - m[13];
            z = point[2] - m[14];

            tmp[0] = x;
            tmp[1] = y;
            tmp[2] = z;

            for (k = 0; k < 3; ++k) {
                t = m[k * 4] * x;
                t = t + m[k * 4 + 1] * y;
                t = t + m[k * 4 + 2] * z;
                v[k] = t;
            }

            point[0] = v[0];
            point[1] = v[1];
            point[2] = v[2];
        }

        frame[35] = points[3];
        frame[36] = points[4];
        frame[37] = points[5];
        frame[38] = absRadius;
        frame[32] = points[0];
        frame[33] = points[1];
        frame[34] = points[2];

        for (i = 0; i < 6; ++i) {
            if (!(D_00669888__0043AF88 < v[i] && v[i] < D_0066988C__0043AF88))
                return;
        }

        for (i = 0; i < 2; ++i) {
            x = v[i * 3];
            y = v[i * 3 + 1];
            z = v[i * 3 + 2];
            len = x * x;
            len = len + y * y;
            len = len + z * z;
            if (!(len < D_00669890__0043AF88))
                return;
        }

        src = sp + 0x80;
    } else {
        return;
    }

    dst = *(u8 **)(p + 8);
    *(f32 *)(dst + 0x10) = *(f32 *)(src + 0x00);
    *(f32 *)(dst + 0x14) = *(f32 *)(src + 0x04);
    *(f32 *)(dst + 0x18) = *(f32 *)(src + 0x08);
    *(f32 *)(dst + 0x1C) = *(f32 *)(src + 0x0C);
    *(f32 *)(dst + 0x20) = *(f32 *)(src + 0x10);
    *(f32 *)(dst + 0x24) = *(f32 *)(src + 0x14);
    *(f32 *)(dst + 0x28) = *(f32 *)(src + 0x18);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043AF88);
#endif

extern "C" void func_0043BEB8(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 448/448 seeds, cover 1.00; arm 24/24 states, cover 0.95 (drafted by LLM) */
struct Block32 {
    s8 b[32];
};

extern "C" s32 func_00324558__0043BEC0(void *, void *, s32) __asm__("func_00324558");
extern "C" void func_003B239C__0043BEC0(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__0043BEC0(void *, void *) __asm__("func_003B23C4");

extern "C" u8 D_00697D80__0043BEC0[] __asm__("D_00697D80");
extern "C" u8 D_006985E0__0043BEC0[] __asm__("D_006985E0");
extern "C" u8 D_00608B80__0043BEC0[] __asm__("D_00608B80");
extern "C" s32 D_00608BA0__0043BEC0 __asm__("D_00608BA0");

extern "C" void func_0043BEC0(void *self, s64 a1, void *obj, s64 a3, void *stream)
{
    u8 *s = (u8 *)self;
    u8 *st = (u8 *)stream;
    u8 *o;
    u8 *vt;
    u8 *p;
    s32 i;
    s32 j;
    s32 k;
    s32 eq;
    volatile s8 c;

    *(u8 *)(s + 0xA3) = 0;
    *(void **)(s + 0x0) = obj;

    o = (u8 *)obj;
    vt = *(u8 **)o;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x3DC))(o + *(s16 *)(vt + 0x3D8)) != 0) {
        u8 *r;
        u8 *vt2;
        o = *(u8 **)s;
        vt = *(u8 **)o;
        r = ((u8 *(*)(void *))*(u32 *)(vt + 0x3DC))(o + *(s16 *)(vt + 0x3D8));
        vt2 = *(u8 **)(r + 0xC);
        ((void (*)(void *))*(u32 *)(vt2 + 0x64))(r + *(s16 *)(vt2 + 0x60));
    }

    o = *(u8 **)s;
    vt = *(u8 **)o;
    *(s32 *)(s + 0x8) = ((s32 (*)(void *))*(u32 *)(vt + 0x3DC))(o + *(s16 *)(vt + 0x3D8));

    p = *(u8 **)(st + 0x4);
    c = *p;
    *(u8 **)(st + 0x4) = p + 1;
    *(s32 *)(s + 0x4) = c;

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 5; j++) {
            if (D_00608BA0__0043BEC0 == 0) {
                func_003B239C__0043BEC0(D_00697D80__0043BEC0);
                if (D_006985E0__0043BEC0 != D_00697D80__0043BEC0) {
                    func_003B23C4__0043BEC0(D_00697D80__0043BEC0, D_006985E0__0043BEC0);
                }
                D_00608BA0__0043BEC0 = 1;
            }

            *(Block32 *)D_00697D80__0043BEC0 = *(Block32 *)*(u8 **)(st + 0x4);
            *(u8 **)(st + 0x4) = *(u8 **)(st + 0x4) + 0x20;

            eq = 1;
            for (k = 0; k < 4; k++) {
                if (((u64 *)D_00697D80__0043BEC0)[k] != ((u64 *)D_006985E0__0043BEC0)[k]) {
                    eq = 0;
                    break;
                }
            }

            if (eq) {
                *(s32 *)(s + 0x44 + (j * 4 + i * 0x14)) = 0;
            } else {
                o = *(u8 **)s;
                eq = 1;
                if (*(u32 *)(o + 0x4) & 4) {
                    for (k = 0; k < 4; k++) {
                        if (((u64 *)D_00697D80__0043BEC0)[k] != ((u64 *)D_00608B80__0043BEC0)[k]) {
                            eq = 0;
                            break;
                        }
                    }
                }
                if (eq) {
                    *(u8 **)(s + 0x44 + (j * 4 + i * 0x14)) = o;
                } else {
                    s32 res = func_00324558__0043BEC0(*(void **)s, D_00697D80__0043BEC0, 1);
                    *(s32 *)(s + 0x44 + (j * 4 + i * 0x14)) = res;
                }
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043BEC0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 *func_0043C15C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, f32 *, 0x14) = -1.0f;
    M2C_FIELD(arg0, s32 *, 0x10) = -1;
    M2C_FIELD(arg0, s32 *, 0x20) = 1;
    M2C_FIELD(arg0, f32 *, 0) = -1.0f;
    M2C_FIELD(arg0, f32 *, 4) = -1.0f;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043C15C);
#endif

extern "C" void *func_0043C1A0(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 *arg4, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4, f32 fparg5) {
    M2C_FIELD(arg0, M2C_UNK32 *, 0x24) = 0;
    M2C_FIELD(arg0, f32 *, 0) = fparg0;
    M2C_FIELD(arg0, f32 *, 4) = fparg1;
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    M2C_FIELD(arg0, f32 *, 0x14) = fparg4;
    M2C_FIELD(arg0, f32 *, 8) = fparg2;
    M2C_FIELD(arg0, f32 *, 0xC) = fparg3;
    M2C_FIELD(arg0, f32 *, 0x18) = fparg5;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x20) = arg3;
    M2C_FIELD(arg0, f32 *, 0x24) = *arg4;
    return arg0;
}

extern "C" M2C_UNK func_003C7EF0__0043C1D8(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_0043C1D8(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__0043C1D8(arg0, temp_5);
    }
}

/* m2c --context */
extern "C" s32 * func_0043C15C__0043C1FC(void *) __asm__("func_0043C15C");
extern "C" s32 func_0043C2C8__0043C1FC(void *) __asm__("func_0043C2C8");
extern "C" s32 *func_0043C1FC(void *arg0) {
    func_0043C15C__0043C1FC(arg0 + 4);
    func_0043C15C__0043C1FC(arg0 + 0x2C);
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    func_0043C2C8__0043C1FC(arg0);
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 1;
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_003C7EF0(s32);
extern "C" M2C_UNK func_0043C1D8__ext(s32, M2C_UNK) __asm__("func_0043C1D8");

extern "C" void func_0043C270(s32 arg0, s32 arg1) {
    func_0043C1D8__ext(arg0 + 0x2C, 2);
    func_0043C1D8__ext(arg0 + 4, 2);
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0043C2C8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, f32 *, 0x18) = -1.0f;
    M2C_FIELD(arg0, s32 *, 0x24) = 1;
    M2C_FIELD(arg0, s32 *, 0x14) = -1;
    M2C_FIELD(arg0, f32 *, 4) = -1.0f;
    M2C_FIELD(arg0, f32 *, 8) = -1.0f;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    return -1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043C2C8);
#endif

extern "C" void *D_00608D28;

extern "C" void func_0043C304(void) {
    M2C_FIELD(D_00608D28, s32 *, 0x28) = (s32) (M2C_FIELD(D_00608D28, s32 *, 0x28) & 0xFFFFFFFD);
}

extern "C" M2C_UNK func_0043C370__ext() __asm__("func_0043C370");
extern "C" void *D_00608D28;

extern "C" M2C_UNK func_0043C370__0043C324(void *) __asm__("func_0043C370");
extern "C" void func_0043C324(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
        func_0043C370__0043C324(arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(D_00608D28, s32 *, 0x28) = (s32) (M2C_FIELD(D_00608D28, s32 *, 0x28) | 2);
}

/* m2c --context */
extern "C" void func_0043C2C8__0043C370(void *) __asm__("func_0043C2C8");
struct func_0043C370_V1B { char pad[4]; };
struct func_0043C370_V1 : func_0043C370_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
extern "C" void func_0043C370(void *arg0) {
    void *temp_2;
    void *temp_5;

    if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
        func_0043C2C8__0043C370(arg0);
        M2C_FIELD(arg0, s32 *, 0x54) = 0;
        M2C_FIELD(arg0, s32 *, 0x64) = 1;
        M2C_FIELD(arg0, s32 *, 0x60) = 0;
        M2C_FIELD(arg0, s32 *, 0x74) = 0;
        if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
            M2C_FIELD(arg0, s32 *, 0x20) = 0;
        }
        temp_5 = M2C_FIELD(arg0, void **, 0);
        if (temp_5 != NULL) {
            temp_2 = M2C_FIELD(temp_5, void **, 4);
            ((func_0043C370_V1 *)temp_5)->f();
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 767/767 seeds, cover 1.00; arm 24/24 states, cover 0.20 (drafted by LLM) */
extern "C" u8 *D_00608D28__0043C3E4 __asm__("D_00608D28");
extern "C" s32 func_0043C2C8__0043C3E4(void *) __asm__("func_0043C2C8");
extern "C" void func_0043C9B4__0043C3E4(void *, void *) __asm__("func_0043C9B4");

extern "C" void func_0043C3E4(void *arg0, f32 dt)
{
    u8 *p = (u8 *)arg0;
    u8 *obj;
    u8 *vt;
    u8 *src;
    u8 *dst;
    s32 temp[10];
    u8 *buf = (u8 *)temp;
    f32 t;
    f32 duration;
    f32 start;
    f32 value;
    f32 base;

    if (*(s32 *)(D_00608D28__0043C3E4 + 0x28) & 2)
        return;

    t = *(f32 *)(p + 0x5C) - dt;
    *(f32 *)(p + 0x5C) = t;
    if (t < 0.0f)
        *(f32 *)(p + 0x5C) = 0.0f;

    if (*(s32 *)(p + 0x78) != 0) {
        *(s32 *)(p + 0x78) = 0;

        if (*(s32 *)(p + 0x14) > 0) {
            *(s32 *)(p + 0x60) = 1;
            *(f32 *)(p + 0x54) = *(f32 *)(p + 0x08);
            *(f32 *)(p + 0x28) = 0.0f;
            value = *(f32 *)(p + 0x04);
            obj = *(u8 **)(p + 0x00);
            *(f32 *)(p + 0x1C) = value;
            vt = *(u8 **)(obj + 0x04);
            ((void (*)(void *, f32))*(u32 *)(vt + 0x74))(
                obj + *(s16 *)(vt + 0x70), value);
            return;
        }

        if (*(s32 *)(p + 0x74) != 0) {
            src = p + 0x2C;
            dst = p + 0x04;

            *(f32 *)(dst + 0x00) = *(f32 *)(src + 0x00);
            *(f32 *)(dst + 0x04) = *(f32 *)(src + 0x04);
            *(f32 *)(dst + 0x08) = *(f32 *)(src + 0x08);
            *(f32 *)(dst + 0x0C) = *(f32 *)(src + 0x0C);
            *(s32 *)(dst + 0x10) = *(s32 *)(src + 0x10);
            *(f32 *)(dst + 0x14) = *(f32 *)(src + 0x14);
            *(f32 *)(dst + 0x18) = *(f32 *)(src + 0x18);
            *(s32 *)(dst + 0x1C) = *(s32 *)(src + 0x1C);
            *(s32 *)(dst + 0x20) = *(s32 *)(src + 0x20);
            t = *(f32 *)(p + 0x50);
            *(f32 *)(p + 0x28) = t;

            *(f32 *)(buf + 0x00) = *(f32 *)(dst + 0x00);
            *(f32 *)(buf + 0x04) = *(f32 *)(dst + 0x04);
            *(f32 *)(buf + 0x08) = *(f32 *)(dst + 0x08);
            *(f32 *)(buf + 0x0C) = *(f32 *)(dst + 0x0C);
            *(s32 *)(buf + 0x10) = *(s32 *)(dst + 0x10);
            *(f32 *)(buf + 0x14) = *(f32 *)(dst + 0x14);
            *(f32 *)(buf + 0x18) = *(f32 *)(dst + 0x18);
            *(s32 *)(buf + 0x1C) = *(s32 *)(dst + 0x1C);
            *(f32 *)(buf + 0x24) = t;
            *(s32 *)(buf + 0x20) = *(s32 *)(dst + 0x20);

            func_0043C9B4__0043C3E4(p, buf);
            *(s32 *)(p + 0x74) = 0;
        }
        return;
    }

    if (*(s32 *)(p + 0x20) != 0 &&
        !(*(f32 *)(p + 0x5C) <= 0.0f))
        return;

    t = *(f32 *)(p + 0x54) - dt;
    *(f32 *)(p + 0x54) = t;
    if (t < 0.0f)
        *(f32 *)(p + 0x54) = 0.0f;

    t = *(f32 *)(p + 0x58) - dt;
    *(f32 *)(p + 0x58) = t;
    if (t < 0.0f)
        *(f32 *)(p + 0x58) = 0.0f;

    *(f32 *)(p + 0x28) = *(f32 *)(p + 0x28) + dt;

    if (*(f32 *)(p + 0x5C) <= 0.0f &&
        *(s32 *)(p + 0x60) != 0) {
        *(f32 *)(p + 0x54) = 0.0f;
        *(s32 *)(p + 0x14) = 0;
    }

    if (0.0f < *(f32 *)(p + 0x54)) {
        if (0.0f < *(f32 *)(p + 0x0C)) {
            duration = *(f32 *)(p + 0x08) * *(f32 *)(p + 0x0C);
            t = *(f32 *)(p + 0x28);

            if (t <= duration) {
                base = *(f32 *)(p + 0x04);
                value = base * EE_DIV(t, duration);
                *(f32 *)(p + 0x1C) = value;
                if (base < value)
                    *(f32 *)(p + 0x1C) = base;

                obj = *(u8 **)(p + 0x00);
                vt = *(u8 **)(obj + 0x04);
                ((void (*)(void *, f32))*(u32 *)(vt + 0x74))(
                    obj + *(s16 *)(vt + 0x70),
                    *(f32 *)(p + 0x1C));
            }
        }

        if (0.0f < *(f32 *)(p + 0x10)) {
            duration = *(f32 *)(p + 0x08);
            t = *(f32 *)(p + 0x28);
            start = duration - duration * *(f32 *)(p + 0x10);

            if (start <= t) {
                base = *(f32 *)(p + 0x04);
                value = base - base * EE_DIV(t - start, start);
                *(f32 *)(p + 0x1C) = value;
                if (value < 0.0f)
                    *(f32 *)(p + 0x1C) = 0.0f;

                obj = *(u8 **)(p + 0x00);
                vt = *(u8 **)(obj + 0x04);
                ((void (*)(void *, f32))*(u32 *)(vt + 0x74))(
                    obj + *(s16 *)(vt + 0x70),
                    *(f32 *)(p + 0x1C));
            }
        }
    }

    if (*(f32 *)(p + 0x54) != 0.0f)
        return;

    if (*(s32 *)(p + 0x60) != 0) {
        obj = *(u8 **)(p + 0x00);
        vt = *(u8 **)(obj + 0x04);
        ((void (*)(void *))*(u32 *)(vt + 0x84))(
            obj + *(s16 *)(vt + 0x80));

        *(f32 *)(p + 0x58) = *(f32 *)(p + 0x18);
        *(s32 *)(p + 0x14) = *(s32 *)(p + 0x14) - 1;
    }

    if (*(s32 *)(p + 0x14) > 0) {
        if (*(f32 *)(p + 0x58) == 0.0f)
            *(s32 *)(p + 0x78) = 1;
    } else if (*(s32 *)(p + 0x74) == 0) {
        *(s32 *)(p + 0x60) = 0;
        *(s32 *)(p + 0x64) = 1;
        func_0043C2C8__0043C3E4(p);
    } else {
        *(s32 *)(p + 0x78) = 1;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043C3E4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0043C2C8__0043C794(void *) __asm__("func_0043C2C8");
extern "C" void func_0043C794(void *arg0, void *arg1) {
    void *temp_4;

    if (M2C_FIELD(arg0, s32 *, 0x60) == 0) {
        func_0043C2C8__0043C794(arg0);
    }
    temp_4 = arg0 + 4;
    M2C_FIELD(arg1, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 4);
    M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(temp_4, f32 *, 4);
    M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(temp_4, f32 *, 8);
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) M2C_FIELD(temp_4, f32 *, 0xC);
    M2C_FIELD(arg1, s32 *, 0x10) = (s32) M2C_FIELD(temp_4, s32 *, 0x10);
    M2C_FIELD(arg1, f32 *, 0x14) = (f32) M2C_FIELD(temp_4, f32 *, 0x14);
    M2C_FIELD(arg1, f32 *, 0x18) = (f32) M2C_FIELD(temp_4, f32 *, 0x18);
    M2C_FIELD(arg1, s32 *, 0x1C) = (s32) M2C_FIELD(temp_4, s32 *, 0x1C);
    M2C_FIELD(arg1, s32 *, 0x20) = (s32) M2C_FIELD(temp_4, s32 *, 0x20);
    M2C_FIELD(arg1, f32 *, 0x24) = (f32) M2C_FIELD(arg0, f32 *, 0x28);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043C794);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 206/206 seeds, cover 0.97 */
/* m2c --context */
extern "C" s32 func_003541A4__0043C824(void *) __asm__("func_003541A4");
extern "C" void * func_00447DC4__0043C824(void *, s32) __asm__("func_00447DC4");
extern "C" void *D_005E20C4__0043C824 __asm__("D_005E20C4");
extern "C" void *D_00608D28__0043C824 __asm__("D_00608D28");

extern "C" void func_0043C824(void *arg0, s32 arg1, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f12;
    f32 var_f0;
    f32 var_f20;
    s32 temp_5;
    void *temp_2;
    void *temp_5_2;
    void *var_2;

    var_f20 = fparg0;
    if (func_003541A4__0043C824(D_005E20C4__0043C824) == 0) {
        goto block_20;
    }
    if (((((s32) M2C_FIELD(D_00608D28__0043C824, s32 *, 0x28) >> 1) & 1) ^ 1) == 0) {
        goto block_20;
    }
    if (M2C_FIELD(arg0, s32 *, 0x70) == 0) {
        goto block_20;
    }
    temp_5 = M2C_FIELD(D_00608D28__0043C824, s32 *, 0x60);
    if (temp_5 == 9) {
        goto block_11;
    }
    if (temp_5 < 0xA) {
        goto block_9;
    }
    if (temp_5 != 0xA) {
        goto block_7;
    }
    var_2 = M2C_FIELD(D_00608D28__0043C824, void **, 0x5C);
    goto block_13;
block_7:
    goto block_12;
block_9:
    if (temp_5 <= 0) {
        goto block_12;
    }
    var_2 = M2C_FIELD((D_00608D28__0043C824 + ((temp_5 - 1) * 4)), void **, 0x38);
    goto block_13;
block_11:
    var_2 = M2C_FIELD(D_00608D28__0043C824, void **, 0x58);
    goto block_13;
block_12:
    var_2 = func_00447DC4__0043C824(D_00608D28__0043C824, temp_5);
block_13:
    M2C_FIELD(arg0, void **, 0) = var_2;
    if (var_2 == NULL) {
        goto block_20;
    }
    var_f0 = 0.0f;
    if (var_f20 < 0.0f) {
        goto block_16;
    }
    var_f0 = 1.0f;
    if (!(var_f20 > 1.0f)) {
        goto block_17;
    }
block_16:
    var_f20 = var_f0;
block_17:
    M2C_FIELD(arg0, s32 *, 0x24) = arg1;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    temp_f0 = var_f20 + 0.2f;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = -1;
    M2C_FIELD(arg0, f32 *, 0x18) = -1.0f;
    M2C_FIELD(arg0, s32 *, 0x20) = 1;
    M2C_FIELD(arg0, s32 *, 0x60) = 1;
    M2C_FIELD(arg0, f32 *, 8) = -1.0f;
    M2C_FIELD(arg0, f32 *, 4) = temp_f0;
    if (!(temp_f0 > 1.0f)) {
        goto block_19;
    }
    M2C_FIELD(arg0, f32 *, 4) = 1.0f;
block_19:
    temp_f12 = M2C_FIELD(arg0, f32 *, 4);
    temp_5_2 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(arg0, f32 *, 0x1C) = temp_f12;
    temp_2 = M2C_FIELD(temp_5_2, void **, 4);
    M2C_FIELD(temp_2, void (**)(void *, s32, f32), 0x74)((void *)temp_5_2 + M2C_FIELD(temp_2, s16 *, 0x70), arg1, temp_f12);
    M2C_FIELD(arg0, f32 *, 0x5C) = 8.0f;
block_20:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043C824);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.90 */
/* ghidra */
typedef void code_0043C9B4(...);
extern "C" void * D_005E20C4__0043C9B4 __asm__("D_005E20C4");
extern "C" void * D_00608D28__0043C9B4 __asm__("D_00608D28");
extern "C" float D_006698AC__0043C9B4 __asm__("D_006698AC");
extern "C" float D_006698B0__0043C9B4 __asm__("D_006698B0");
extern "C" u32 D_006698B4__0043C9B4 __asm__("D_006698B4");
extern "C" s32 func_003541A4__0043C9B4(void *) __asm__("func_003541A4");
extern "C" void func_0043C1D8__0043C9B4(void *, s32) __asm__("func_0043C1D8");
extern "C" void func_0043C794__0043C9B4(void *, void *) __asm__("func_0043C794");
extern "C" void * func_00447DC4__0043C9B4(void *, s32) __asm__("func_00447DC4");

extern "C" void func_0043C9B4(void *param_1,void *param_2) {
  int iVar1;
  float fVar2;
  void *pvVar3;
  s32 lVar4;
  u32 uVar5;
  float fVar6;
  float fVar7;
  
  lVar4 = func_003541A4__0043C9B4(D_005E20C4__0043C9B4);
  if (((lVar4 == 0) || ((*(int *)((int)D_00608D28__0043C9B4 + 0x28) >> 1 & 1U) == 1)) ||
     (*(int *)((int)param_1 + 0x70) == 0)) goto LAB_0043cb58;
  lVar4 = (s32)*(int *)((int)D_00608D28__0043C9B4 + 0x60);
  if (lVar4 == 9) {
    pvVar3 = *(void **)((int)D_00608D28__0043C9B4 + 0x58);
  }
  else if (lVar4 < 10) {
    if (lVar4 < 1) goto LAB_0043ca4c;
    pvVar3 = *(void **)((int)D_00608D28__0043C9B4 + (*(int *)((int)D_00608D28__0043C9B4 + 0x60) + -1) * 4 + 0x38);
  }
  else if (lVar4 == 10) {
    pvVar3 = *(void **)((int)D_00608D28__0043C9B4 + 0x5c);
  }
  else {
LAB_0043ca4c:
    pvVar3 = func_00447DC4__0043C9B4(D_00608D28__0043C9B4,lVar4);
  }
  *(void **)param_1 = pvVar3;
  if (pvVar3 != (void *)0x0) {
    if (*(int *)((int)param_1 + 0x20) == 0) {
      uVar5 = *(u32 *)param_2;
    }
    else {
      if (*(int *)((int)param_1 + 0x24) != 0) {
        func_0043C794__0043C9B4(param_1,(void *)((int)param_1 + 0x2c));
        *(u32 *)((int)param_1 + 0x74) = 1;
      }
      uVar5 = *(u32 *)param_2;
    }
    *(u32 *)((int)param_1 + 4) = uVar5;
    fVar7 = D_006698AC__0043C9B4;
    *(u32 *)((int)param_1 + 8) = *(u32 *)((int)param_2 + 4);
    fVar2 = D_006698B0__0043C9B4;
    *(u32 *)((int)param_1 + 0xc) = *(u32 *)((int)param_2 + 8);
    *(u32 *)((int)param_1 + 0x10) = *(u32 *)((int)param_2 + 0xc);
    *(u32 *)((int)param_1 + 0x14) = *(u32 *)((int)param_2 + 0x10);
    *(u32 *)((int)param_1 + 0x18) = *(u32 *)((int)param_2 + 0x14);
    *(u32 *)((int)param_1 + 0x1c) = *(u32 *)((int)param_2 + 0x18);
    *(u32 *)((int)param_1 + 0x20) = *(u32 *)((int)param_2 + 0x1c);
    *(u32 *)((int)param_1 + 0x24) = *(u32 *)((int)param_2 + 0x20);
    *(u32 *)((int)param_1 + 0x28) = *(u32 *)((int)param_2 + 0x24);
    fVar7 = *(float *)((int)param_1 + 4) + fVar7;
    fVar6 = *(float *)((int)param_2 + 0x24);
    *(u32 *)((int)param_1 + 0x60) = 1;
    *(u32 *)((int)param_1 + 100) = 0;
    *(float *)((int)param_1 + 4) = fVar7;
    *(float *)((int)param_1 + 0x54) = *(float *)((int)param_1 + 8) - fVar6;
    if (fVar2 < fVar7) {
      *(float *)((int)param_1 + 4) = fVar2;
    }
    *(u32 *)((int)param_1 + 0x1c) = *(u32 *)((int)param_2 + 0x18);
    iVar1 = *(int *)(*(int *)param_1 + 4);
    (**(code_0043C9B4 **)(iVar1 + 0x74))(*(int *)param_1 + (int)*(short *)(iVar1 + 0x70));
    *(u32 *)((int)param_1 + 0x5c) = D_006698B4__0043C9B4;
  }
LAB_0043cb58:
  func_0043C1D8__0043C9B4(param_2,2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043C9B4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 107/107 seeds, cover 0.90 */
/* ghidra */
struct code_0043CB74 {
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
extern "C" void * D_005E20C4__0043CB74 __asm__("D_005E20C4");
extern "C" void * D_00608D28__0043CB74 __asm__("D_00608D28");
extern "C" float D_006698B8__0043CB74 __asm__("D_006698B8");
extern "C" float D_006698BC__0043CB74 __asm__("D_006698BC");
extern "C" u32 D_006698C0__0043CB74 __asm__("D_006698C0");
extern "C" s32 func_003541A4__0043CB74(void *) __asm__("func_003541A4");
extern "C" void func_0043C794__0043CB74(void *, void *) __asm__("func_0043C794");
extern "C" void * func_00447DC4__0043CB74(void *, s32) __asm__("func_00447DC4");

extern "C" void func_0043CB74(void *param_1,s32 param_2,float param_3,float param_4,float param_5, float param_6,float param_7) {
  int iVar1;
  float fVar2;
  float fVar3;
  void *pvVar4;
  s32 lVar5;
  
  lVar5 = func_003541A4__0043CB74(D_005E20C4__0043CB74);
  if (lVar5 == 0) {
    return;
  }
  if ((*(int *)((int)D_00608D28__0043CB74 + 0x28) >> 1 & 1U) == 1) {
    return;
  }
  if (*(int *)((int)param_1 + 0x70) == 0) {
    return;
  }
  lVar5 = (s32)*(int *)((int)D_00608D28__0043CB74 + 0x60);
  if (lVar5 == 9) {
    pvVar4 = *(void **)((int)D_00608D28__0043CB74 + 0x58);
  }
  else {
    if (lVar5 < 10) {
      if (0 < lVar5) {
        pvVar4 = *(void **)((int)D_00608D28__0043CB74 + (*(int *)((int)D_00608D28__0043CB74 + 0x60) + -1) * 4 + 0x38
                           );
        goto LAB_0043cc3c;
      }
    }
    else if (lVar5 == 10) {
      pvVar4 = *(void **)((int)D_00608D28__0043CB74 + 0x5c);
      goto LAB_0043cc3c;
    }
    pvVar4 = func_00447DC4__0043CB74(D_00608D28__0043CB74,lVar5);
  }
LAB_0043cc3c:
  *(void **)param_1 = pvVar4;
  if (pvVar4 != (void *)0x0) {
    if ((*(int *)((int)param_1 + 0x20) != 0) && (*(int *)((int)param_1 + 0x24) != 0)) {
      func_0043C794__0043CB74(param_1,(void *)((int)param_1 + 0x2c));
      *(u32 *)((int)param_1 + 0x74) = 1;
    }
    if (0.0f <= param_3) {
      if (D_006698B8__0043CB74 < param_3) {
        param_3 = D_006698B8__0043CB74;
      }
    }
    else {
      param_3 = 0.0f;
    }
    *(float *)((int)param_1 + 8) = param_4;
    *(float *)((int)param_1 + 0xc) = param_5;
    fVar3 = D_006698BC__0043CB74;
    *(float *)((int)param_1 + 0x10) = param_6;
    *(int *)((int)param_1 + 0x14) = (int)param_2;
    fVar2 = D_006698B8__0043CB74;
    *(float *)((int)param_1 + 0x18) = param_7;
    *(u32 *)((int)param_1 + 0x20) = 0;
    *(u32 *)((int)param_1 + 0x28) = 0;
    *(float *)((int)param_1 + 4) = param_3 + fVar3;
    if (fVar2 < param_3 + fVar3) {
      *(float *)((int)param_1 + 4) = fVar2;
    }
    *(u32 *)((int)param_1 + 0x60) = 1;
    *(u32 *)((int)param_1 + 0x54) = *(u32 *)((int)param_1 + 8);
    *(u32 *)((int)param_1 + 100) = 0;
    if (0.0f < *(float *)((int)param_1 + 0xc)) {
      *(u32 *)((int)param_1 + 0x1c) = 0;
      iVar1 = *(int *)(*(int *)param_1 + 4);
      (**(code_0043CB74 **)(iVar1 + 0x74))(*(int *)param_1 + (int)*(short *)(iVar1 + 0x70));
    }
    else {
      *(u32 *)((int)param_1 + 0x1c) = *(u32 *)((int)param_1 + 4);
      iVar1 = *(int *)(*(int *)param_1 + 4);
      (**(code_0043CB74 **)(iVar1 + 0x74))(*(int *)param_1 + (int)*(short *)(iVar1 + 0x70));
    }
    *(u32 *)((int)param_1 + 0x5c) = D_006698C0__0043CB74;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043CB74);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 202/202 seeds, cover 0.97 */
extern "C" M2C_UNK func_0043C370__0043CD88(void *, void *) __asm__("func_0043C370");
extern "C" M2C_UNK func_0043C824__0043CD88(void *, M2C_UNK, void *, f32) __asm__("func_0043C824");
extern "C" void *D_005E2710__0043CD88 __asm__("D_005E2710");
extern "C" f32 D_006698CC__0043CD88 __asm__("D_006698CC");

extern "C" void func_0043CD88(void *arg0, s32 arg1) {
    f32 var_f12;
    s32 var_2;
    void *temp_6;

    temp_6 = M2C_FIELD(D_005E2710__0043CD88, void **, 0xA0);
    if (temp_6 == NULL) {
        goto block_23;
    }
    if (arg1 != 1) {
        goto block_3;
    }
    goto block_19;
block_3:
    if (arg1 < 2) {
        goto block_6;
    }
    goto block_11;
block_6:
    if (arg1 != 0) {
        goto block_9;
    }
    goto block_18;
block_9:
    return;
block_11:
    if (arg1 != 2) {
        goto block_13;
    }
    goto block_20;
block_13:
    if (arg1 != 3) {
        goto block_16;
    }
    goto block_21;
block_16:
    return;
block_18:
    M2C_FIELD(temp_6, s32 *, 0x68) = (s32) (M2C_FIELD(temp_6, s32 *, 0x68) & 0xFFFDFFFF);
    func_0043C370__0043CD88(arg0, temp_6);
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    return;
block_19:
    var_f12 = 0.4f;
    var_2 = 0xFFEF0000;
    goto block_22;
block_20:
    var_f12 = 0.7f;
    var_2 = 0xFFF70000;
    goto block_22;
block_21:
    var_f12 = D_006698CC__0043CD88;
    var_2 = 0xFFFB0000;
block_22:
    M2C_FIELD(temp_6, s32 *, 0x68) = (s32) (M2C_FIELD(temp_6, s32 *, 0x68) & (var_2 | 0xFFFF));
    func_0043C824__0043CD88(arg0, 1, temp_6, var_f12);
    M2C_FIELD(arg0, s32 *, 0x6C) = 1;
block_23:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043CD88);
#endif

extern "C" void func_0043CE88(void) {
}

extern "C" void func_0043CE90(void) {
}

extern "C" void *func_003C7EA0__0043CE98(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK func_0045A3C4__0043CE98(void *, M2C_UNK) __asm__("func_0045A3C4");

extern "C" void *func_0043CE98(void *arg0, s32 arg1) {
    char sm2_pad[4];
    void *temp_2;

    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    temp_2 = func_003C7EA0__0043CE98(0x10);
    M2C_FIELD(temp_2, s32 *, 0) = 0;
    M2C_FIELD(temp_2, s32 *, 4) = 0;
    M2C_FIELD(temp_2, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, void **, 0xC) = temp_2;
    func_0045A3C4__0043CE98(temp_2, 0x20);
    return arg0;
}

extern "C" void func_001395AC__0043CEEC(void *, u32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__0043CEEC(void *) __asm__("func_003C7EF0");
struct Alloc_0043CEEC {
    static void deallocate(void *p, u32 n) {
        if (n > 128) func_003C7EF0__0043CEEC(p);
        else func_001395AC__0043CEEC(p, n);
    }
};
struct E_0043CEEC { char d[0x8]; ~E_0043CEEC() {} };
static inline void destroy_0043CEEC(E_0043CEEC *first, E_0043CEEC *last) { for (; first != last; ++first) first->~E_0043CEEC(); }
struct Vec_0043CEEC {
    E_0043CEEC *start, *finish, *x, *end_of_storage;
    ~Vec_0043CEEC() {
        destroy_0043CEEC(start, finish);
        if (start) Alloc_0043CEEC::deallocate(start, (end_of_storage - start) * sizeof(E_0043CEEC));
    }
};
struct X_0043CEEC { char pad[0xc]; Vec_0043CEEC *v; };
extern "C" void func_0043CEEC(X_0043CEEC *x, s32 flags) {
    Vec_0043CEEC *v = x->v;
    if (v) {
        v->~Vec_0043CEEC();
        func_003C7EF0__0043CEEC(v);
    }
    x->v = 0;
    if (flags & 1) func_003C7EF0__0043CEEC(x);
}

INCLUDE_RODATA("asm/nonmatchings/cod/004378FC", D_006698CC);

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.93; arm 24/24 states, cover 0.92 (structured inputs) */
extern "C" void func_001395AC__0043CFB0(void *, s32) __asm__("func_001395AC");
extern "C" void *func_00139810__0043CFB0(s32) __asm__("func_00139810");
extern "C" void func_002B0B34__0043CFB0(void *, s32, f32) __asm__("func_002B0B34");
extern "C" s32 func_002F6DF4__0043CFB0(void *, void *, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" f32 func_003AB3BC__0043CFB0(void *) __asm__("func_003AB3BC");
extern "C" void func_003B2608__0043CFB0(void *, void *, s32) __asm__("func_003B2608");
extern "C" void *func_003C7EA0__0043CFB0(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__0043CFB0(void *) __asm__("func_003C7EF0");
extern "C" void *func_00421BDC__0043CFB0(void *, void *, s32) __asm__("func_00421BDC");
extern "C" s32 func_0043D730__0043CFB0(void *) __asm__("func_0043D730");
extern "C" void func_0043D7FC__0043CFB0(void *) __asm__("func_0043D7FC");
extern "C" void *func_0043ECCC__0043CFB0(s32) __asm__("func_0043ECCC");
extern "C" s32 func_00457AB0__0043CFB0(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0043CFB0(void *, s32) __asm__("func_00457DD0");
extern "C" void *func_0058BBD4__0043CFB0(void *, s32, s32) __asm__("func_0058BBD4");

extern "C" u8 *D_005E2710__0043CFB0 __asm__("D_005E2710");
extern "C" f32 *D_00608BB8__0043CFB0 __asm__("D_00608BB8");
extern "C" u8 D_00669B00__0043CFB0[] __asm__("D_00669B00");
extern "C" u8 D_00669B10__0043CFB0[] __asm__("D_00669B10");
extern "C" f32 D_00669B24__0043CFB0 __asm__("D_00669B24");
extern "C" f32 D_00669B28__0043CFB0 __asm__("D_00669B28");
extern "C" f32 D_00669B2C__0043CFB0 __asm__("D_00669B2C");
extern "C" f32 D_00669B30__0043CFB0 __asm__("D_00669B30");
extern "C" f32 D_00669B34__0043CFB0 __asm__("D_00669B34");

struct Entry_0043CFB0 {
    s32 first;
    s32 second;
} __attribute__((packed));

struct Frame_0043CFB0 {
    s32 id;
    f32 points;
    u8 pad08[8];
    u8 name[0x20];
    s32 size;
    s32 amount;
    f32 value;
    f32 lower;
    f32 limited;
    f32 upper;
    s32 previous;
};

extern "C" s32 func_0043CFB0(u8 *self, s32 id, s32 mode, s32 bonus)
{
    Frame_0043CFB0 frame;
    u8 *obj = *(u8 **)(self + 0x00);
    u8 *vt = *(u8 **)(obj + 0x10);
    u8 *base = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        obj + *(s16 *)(vt + 0x68));
    vt = *(u8 **)(base + 0x00);
    u8 *state = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(
        base + *(s16 *)(vt + 0x210));

    if (*(s8 *)(*(u8 **)(state + 0x44) + 0x1EE6) != 0)
        return -1;

    u8 *info = (u8 *)func_0043ECCC__0043CFB0(id);
    u8 *vec;
    u8 *end;

    if (mode == 1) {
        vec = *(u8 **)(self + 0x0C);
        end = *(u8 **)(vec + 0x04);
        if (*(u8 **)(vec + 0x00) != end) {
            s32 type = *(s32 *)(info + 0x28);
            u8 *last = (u8 *)func_0043ECCC__0043CFB0(*(s32 *)(end - 8));
            if (type == *(s32 *)(last + 0x28)) {
                func_0043D7FC__0043CFB0(self);
                return -1;
            }
        }
    }

    vec = *(u8 **)(self + 0x0C);
    s32 count = (s32)(*(u32 *)(vec + 0x04) -
                      *(u32 *)(vec + 0x00)) >> 3;
    if ((u32)count >= 0x20) {
        func_0043D7FC__0043CFB0(self);
        return -1;
    }

    s32 points = 0;
    s32 type = *(s32 *)(info + 0x28);
    if (type == 0 || type == 4)
        points = (s32)(*(u32 *)(info + 0x20) + (u32)bonus);

    if (((s32)(*(u32 *)(vec + 0x04) -
               *(u32 *)(vec + 0x00)) >> 3) == 0)
        *(f32 *)(self + 0x04) = func_003AB3BC__0043CFB0(D_005E2710__0043CFB0 + 0x1A4);

    frame.previous = func_0043D730__0043CFB0(self);
    func_0058BBD4__0043CFB0(&frame, 0, 8);
    frame.id = id;
    frame.points = (f32)points;

    vec = *(u8 **)(self + 0x0C);
    end = *(u8 **)(vec + 0x04);
    Entry_0043CFB0 *entry = (Entry_0043CFB0 *)&frame;

    if (end != *(u8 **)(vec + 0x0C)) {
        if (end != 0) {
            Entry_0043CFB0 tmp = *entry;
            *(Entry_0043CFB0 *)end = tmp;
        }
        *(u32 *)(vec + 0x04) += 8;
    } else {
        frame.amount = 1;
        frame.size = (s32)((u32)end - *(u32 *)(vec + 0x00)) >> 3;
        s32 *growth = frame.size != 0 ? &frame.size : &frame.amount;
        u32 capacity = (u32)frame.size + (u32)*growth;
        u32 bytes = capacity << 3;
        u8 *buffer;

        if (capacity == 0)
            buffer = 0;
        else if (bytes <= 0x80)
            buffer = (u8 *)func_00139810__0043CFB0((s32)bytes);
        else
            buffer = (u8 *)func_003C7EA0__0043CFB0((s32)bytes);

        u8 *src = *(u8 **)(vec + 0x00);
        u8 *dst = buffer;

        while (src != end) {
            if (dst != 0) {
                Entry_0043CFB0 tmp = *(Entry_0043CFB0 *)src;
                *(Entry_0043CFB0 *)dst = tmp;
            }
            src = (u8 *)((u32)src + 8);
            dst = (u8 *)((u32)dst + 8);
        }

        s32 remaining = frame.amount;
        while (remaining != 0) {
            --remaining;
            if (dst != 0) {
                Entry_0043CFB0 tmp = *entry;
                *(Entry_0043CFB0 *)dst = tmp;
            }
            dst = (u8 *)((u32)dst + 8);
        }

        u8 *old = *(u8 **)(vec + 0x00);
        u32 oldBytes = (*(u32 *)(vec + 0x0C) - (u32)old) & ~7U;

        if (old != 0) {
            if (oldBytes <= 0x80)
                func_001395AC__0043CFB0(old, (s32)oldBytes);
            else
                func_003C7EF0__0043CFB0(old);
        }

        *(u8 **)(vec + 0x00) = buffer;
        *(u32 *)(vec + 0x0C) = (u32)buffer + bytes;
        *(u8 **)(vec + 0x04) = dst;
    }

    *(f32 *)(self + 0x08) = func_003AB3BC__0043CFB0(D_005E2710__0043CFB0 + 0x1A4);

    s32 total = func_0043D730__0043CFB0(self);
    s32 delta = (s32)((u32)total - (u32)frame.previous);
    f32 change = (f32)delta;
    func_002B0B34__0043CFB0(*(u8 **)(self + 0x00) + 0x528, 0, change);

    if (*(s32 *)(info + 0x28) == 0 && points > 0 && delta > 0) {
        frame.value = change;
        frame.lower = D_00669B24__0043CFB0;
        frame.limited = frame.value < frame.lower
                      ? frame.lower : frame.value;
        frame.upper = D_00669B28__0043CFB0;
        frame.limited = frame.upper < frame.limited
                      ? frame.upper : frame.limited;
        f32 intensity = frame.limited * D_00669B2C__0043CFB0;

        obj = *(u8 **)(self + 0x00);
        vt = *(u8 **)(obj + 0x10);
        base = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
            obj + *(s16 *)(vt + 0x68));
        vt = *(u8 **)(base + 0x00);
        u8 *receiver = ((u8 *(*)(void *))*(u32 *)(vt + 0x24))(
            base + *(s16 *)(vt + 0x20));

        func_003B2608__0043CFB0(frame.name, D_00669B00__0043CFB0, 0x18);
        f32 unused = D_00669B30__0043CFB0;
        func_002F6DF4__0043CFB0(receiver, frame.name, intensity,
                      unused, unused, unused, unused);
    }

    if (D_00608BB8__0043CFB0 == 0) {
        func_00457AB0__0043CFB0(frame.name, D_00669B10__0043CFB0, -1);
        D_00608BB8__0043CFB0 = (f32 *)func_00421BDC__0043CFB0(frame.name, 0, 0);
        func_00457DD0__0043CFB0(frame.name, 2);
    }

    if (D_00608BB8__0043CFB0 != 0) {
        vec = *(u8 **)(self + 0x0C);
        count = (s32)(*(u32 *)(vec + 0x04) -
                      *(u32 *)(vec + 0x00)) >> 3;
        f32 length = (f32)count;
        if (count < 0)
            length += D_00669B34__0043CFB0;
        if (*D_00608BB8__0043CFB0 < length)
            *D_00608BB8__0043CFB0 = length;
    }

    vec = *(u8 **)(self + 0x0C);
    return ((s32)(*(u32 *)(vec + 0x04) -
                  *(u32 *)(vec + 0x00)) >> 3) - 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043CFB0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0043EC4C__0043D51C(s32) __asm__("func_0043EC4C");
extern "C" M2C_UNK func_0043CFB0__0043D51C(s32, s32, s32, s32) __asm__("func_0043CFB0");

extern "C" void func_0043D51C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0043CFB0__0043D51C(arg0, func_0043EC4C__0043D51C(arg1), arg2, arg3);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043D51C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0043D570(...);
extern "C" void func_002B0B34__0043D570(float, int, s32) __asm__("func_002B0B34");
extern "C" int func_0043D730__0043D570(int) __asm__("func_0043D730");

extern "C" s32 func_0043D570(void *param_1,s32 param_2,float param_3) {
  int iVar1;
  int iVar2;
  
  if ((u32)param_2 <
      (u32)(s32)((*(int **)((int)param_1 + 0xc))[1] - **(int **)((int)param_1 + 0xc) >> 3)) {
    iVar1 = func_0043D730__0043D570(param_1);
    *(float *)(**(int **)((int)param_1 + 0xc) + (int)param_2 * 8 + 4) = param_3;
    iVar2 = func_0043D730__0043D570(param_1);
    func_002B0B34__0043D570((float)(iVar2 - iVar1),*(int *)param_1 + 0x528,0);
  }
  return (u32)((u32)param_2 <
                (u32)(s32)((*(int **)((int)param_1 + 0xc))[1] - **(int **)((int)param_1 + 0xc) >>
                             3));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043D570);
#endif

/* m2c --context */
extern "C" f32 func_0043D628(void *arg0, s32 arg1) {
    s32 temp_4;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0xC);
    temp_4 = M2C_FIELD(temp_3, s32 *, 0);
    if ((u32) arg1 >= (u32) ((s32) (M2C_FIELD(temp_3, s32 *, 4) - temp_4) >> 3)) {
        return 0.0f;
    }
    return M2C_FIELD((temp_4 + (arg1 << 3)), f32 *, 4);
}

/* m2c --context */
extern "C" void func_002B0B34__0043D65C(void *, s32, f32) __asm__("func_002B0B34");
extern "C" s32 func_0043D730__0043D65C(void *) __asm__("func_0043D730");
extern "C" void * func_0043ECCC__0043D65C(s32) __asm__("func_0043ECCC");
extern "C" void func_0043D65C(void *arg0, s32 arg1) {
    s32 temp_17;
    void *temp_16;
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0xC);
    if ((u32) arg1 < (u32) ((s32) (M2C_FIELD(temp_2, s32 *, 4) - M2C_FIELD(temp_2, s32 *, 0)) >> 3)) {
        temp_17 = func_0043D730__0043D65C(arg0);
        temp_16 = (void *)(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 0) + (arg1 * 8));
        M2C_FIELD(temp_16, f32 *, 4) = (f32) M2C_FIELD(func_0043ECCC__0043D65C(M2C_FIELD(temp_16, s32 *, 0)), s32 *, 0x20);
        s32 d = func_0043D730__0043D65C(arg0) - temp_17;
        func_002B0B34__0043D65C((void *)(M2C_FIELD(arg0, s32 *, 0) + 0x528), 0, (f32) d);
    }
}

/* m2c --context */
struct E43 { s32 a, b; };
struct V { E43 *begin, *end; u32 size() { return end - begin; } bool empty() { return begin == end; } E43 &back() { return *(end - 1); } };
extern "C" s32 func_0043D704(void *arg0) {
    V *v = M2C_FIELD(arg0, V **, 0xC); E43 *b = v->begin; v = (V*)v->end; if ((E43*)v - b != 0) return ((E43*)v)[-1].a; return -1;
}

#ifdef NON_MATCHING
/* equivalent: eq 32/32 seeds, cover 1.00 */
/* ghidra */
struct code__0043D730 {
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

extern "C" int func_0043D730__def(int param_1) __asm__("func_0043D730");
extern "C" int func_0043D730__def(int param_1) {
  u32 uVar1;
  int iVar2;
  float *pfVar3;
  u32 uVar4;
  int iVar5;
  float fVar6;
  
  uVar4 = 0;
  iVar2 = **(int **)(param_1 + 0xc);
  uVar1 = (*(int **)(param_1 + 0xc))[1] - iVar2 >> 3;
  iVar5 = 0;
  if (uVar1 != 0) {
    pfVar3 = (float *)(iVar2 + 4);
    do {
      fVar6 = *pfVar3;
      uVar4 = uVar4 + 1;
      pfVar3 = pfVar3 + 2;
      iVar5 = iVar5 + (int)fVar6;
    } while (uVar4 < uVar1);
  }
  iVar2 = (*(int **)(param_1 + 0xc))[1] - **(int **)(param_1 + 0xc) >> 3;
  if (iVar2 < 0) {
    iVar2 = iVar2 + 3;
  }
  uVar1 = iVar2 >> 2;
  if ((uVar1 & 1) == 0) {
    iVar2 = (uVar1 + 1) * ((int)(uVar1 - (iVar2 >> 0x1f)) >> 1);
  }
  else {
    iVar2 = (int)(uVar1 - (iVar2 >> 0x1f)) >> 1;
    iVar2 = (uVar1 + 1) * iVar2 + iVar2 + 1;
  }
  return iVar5 + iVar2 * 0x10;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043D730);
#endif

extern "C" s32 func_0043D7E4(void *arg0) {
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0xC);
    return (s32) (M2C_FIELD(temp_3, s32 *, 4) - M2C_FIELD(temp_3, s32 *, 0)) >> 3;
}

extern "C" M2C_UNK func_002B0A4C(s32);
extern "C" M2C_UNK func_0043D730(void *);
extern "C" M2C_UNK func_0043D854__ext(void *) __asm__("func_0043D854");

extern "C" void func_0043D7FC(void *arg0) {
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0xC);
    if (((s32) (M2C_FIELD(temp_2, s32 *, 4) - M2C_FIELD(temp_2, s32 *, 0)) >> 3) != 0) {
        func_0043D730(arg0);
        func_0043D854__ext(arg0);
        func_002B0A4C(M2C_FIELD(arg0, s32 *, 0) + 0x528);
    }
}

/* m2c --context */
extern "C" void func_0043D854(void *arg0) {
    s32 temp_3;
    s32 temp_4;
    s32 var_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0xC);
    temp_4 = M2C_FIELD(temp_5, s32 *, 0);
    temp_3 = M2C_FIELD(temp_5, s32 *, 4);
    if (temp_4 != temp_3) {
        var_2 = temp_4;
        do {
            var_2 += 8;
        } while (var_2 != temp_3);
    }
    M2C_FIELD(temp_5, s32 *, 4) = temp_4;
}
