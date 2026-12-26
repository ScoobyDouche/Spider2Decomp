#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003B2514__0042DF9C(void *, M2C_UNK *) __asm__("func_003B2514");
extern "C" M2C_UNK D_00666940__0042DF9C __asm__("D_00666940");

extern "C" s32 func_0042DF9C(s32 arg0) {
    func_003B2514__0042DF9C(arg0, &D_00666940__0042DF9C);
    return arg0;
}

extern "C" void func_0042DFCC(void) {
}

extern "C" f32 func_0042DFD4(void) {
    return 0.0f;
}

extern "C" s32 func_0042DFDC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x6C) == 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0042DFE8(s32 arg0, s32 arg1, s32 arg2) {
    s32 *var_4;
    s32 *var_5_2;
    s32 temp_2;
    s32 var_6;
    s32 var_6_2;
    s32 var_9;
    void **var_5;
    void **var_7;
    void *temp_7;
    void *temp_8;

    temp_7 = arg0 + 0x10;
    M2C_FIELD(temp_7, void **, 0x9B0) = temp_7;
    M2C_FIELD(temp_7, s32 *, 0x9B4) = 0;
    var_6 = 0;
    temp_8 = arg0 + 0x9D0;
    var_5 = arg0 + 0x970;
    var_9 = 0;
    var_4 = arg0 + 0x998;
    do {
        *var_4 = var_6;
        var_6 += 1;
        var_4 += 1;
        *var_5 = M2C_FIELD(temp_7, void **, 0x9B0) + var_9;
        var_9 += 0xF0;
        var_5 += 1;
    } while (var_6 < 0xA);
    M2C_FIELD(temp_7, s32 *, 0x9B4) = 0;
    M2C_FIELD(temp_8, void **, 0x70) = temp_8;
    M2C_FIELD(temp_8, s32 *, 0x74) = 0;
    var_6_2 = 0;
    var_7 = temp_8 + 0x38;
    var_5_2 = temp_8 + 0x54;
    do {
        *var_5_2 = var_6_2;
        temp_2 = var_6_2 * 8;
        var_5_2 += 1;
        var_6_2 += 1;
        *var_7 = M2C_FIELD(temp_8, void **, 0x70) + temp_2;
        var_7 += 1;
    } while (var_6_2 < 7);
    M2C_FIELD(temp_8, s32 *, 0x74) = 0;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042DFE8);
#endif

extern "C" M2C_UNK func_003C7EF0__0042E080(void *, s32, void *, s32) __asm__("func_003C7EF0");

struct A42 { char pad[0x2C]; s32 n; };

extern "C" void func_0042E080(void *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < ((A42 *)((char *)arg0 + 0x408))->n; i++) {}
    {
    s32 n2 = ((A42 *)((char *)arg0 + 0x90))->n;
    s32 t5 = arg1 & 1;
    s32 t7 = M2C_FIELD(arg0, s32 *, 0x2C);
    A42 *t60 = (A42 *)((char *)arg0 + 0x60);
    A42 *t6 = (A42 *)((char *)arg0 + 0x30);
    for (i = 0; i < n2; i++) {}
    for (i = 0; i < t60->n; i++) {}
    for (i = 0; i < t6->n; i++) {}
    for (i = 0; i < t7; i++) {}
    if (t5) {
        func_003C7EF0__0042E080(arg0, t5, t6, t7);
    }
    }
}

extern "C" s32 func_003DD78C(s32, s32, f32);

extern "C" s32 func_0042E18C(void *arg0, s32 arg1) {
    return func_003DD78C(arg1, arg0 + 4, M2C_FIELD(arg0, f32 *, 0x10)) != 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 562/562 seeds, cover 0.95; arm 24/24 states, cover 0.46 (drafted by LLM) */
extern "C" void func_0030AD58__0042E1B8(void *) __asm__("func_0030AD58");
extern "C" s32 *func_0031B94C__0042E1B8(void *, void *) __asm__("func_0031B94C");
extern "C" s32 func_003DCEF8__0042E1B8(s32, s32, void *, f32) __asm__("func_003DCEF8");

struct Frame_0042E1B8 {
    f32 v[4];
    f32 tmp[4];
    f32 m[16];
    f32 d[4];
};

extern "C" s32 func_0042E1B8(void *a0, void *a1, void *a2) {
    Frame_0042E1B8 f;
    u8 *self = (u8 *)a0;
    u8 *obj = (u8 *)a1;

    if (*(s32 *)(obj + 4) & 4) {
        u8 *vt = (u8 *)*(u32 *)obj;
        ((void (*)(void *, void *))*(u32 *)(vt + 0x4D4))(f.tmp, obj + *(s16 *)(vt + 0x4D0));

        f32 dx = f.tmp[0] - *(f32 *)(self + 4);
        f32 dy = f.tmp[1] - *(f32 *)(self + 8);
        f32 dz = f.tmp[2] - *(f32 *)(self + 0xC);
        f.v[1] = dy;
        f.v[0] = dx;
        f.v[2] = dz;
        f32 dist = dx * dx + dy * dy + dz * dz;

        u8 *vt2 = (u8 *)*(u32 *)obj;
        f32 r = ((f32 (*)(void *))*(u32 *)(vt2 + 0x4CC))(obj + *(s16 *)(vt2 + 0x4C8));
        f32 sum = *(f32 *)(self + 0x10) + r;
        return dist < sum * sum;
    }

    u8 *vt3 = (u8 *)*(u32 *)obj;
    u8 *p = ((u8 *(*)(void *))*(u32 *)(vt3 + 0x3DC))(obj + *(s16 *)(vt3 + 0x3D8));
    u8 *pvt = (u8 *)*(u32 *)(p + 0xC);
    if (((s32 (*)(void *))*(u32 *)(pvt + 0x64))(p + *(s16 *)(pvt + 0x60)) != 2) {
        return 0;
    }

    u8 *vt4 = (u8 *)*(u32 *)obj;
    u8 *q = ((u8 *(*)(void *))*(u32 *)(vt4 + 0x3DC))(obj + *(s16 *)(vt4 + 0x3D8));
    u8 *data = (u8 *)*(u32 *)(q + 0x10) + 0x10;

    f32 *mtx;
    if (a2 != 0) {
        mtx = (f32 *)func_0031B94C__0042E1B8(a2, obj);
    } else {
        if (*(u32 *)(obj + 8) & 0x10000000) {
            func_0030AD58__0042E1B8(obj);
        }
        mtx = (f32 *)*(u32 *)(obj + 0x30);
    }

    f.m[0] = mtx[0];
    f.m[1] = mtx[1];
    f.m[2] = mtx[2];
    f.m[3] = mtx[3];
    f.m[4] = mtx[4];
    f.m[5] = mtx[5];
    f.m[6] = mtx[6];
    f.m[7] = mtx[7];
    f.m[8] = mtx[8];
    f.m[9] = mtx[9];
    f.m[10] = mtx[10];
    f.m[11] = mtx[11];
    f.m[12] = mtx[12];
    f.m[13] = mtx[13];
    f.m[14] = mtx[14];
    f.m[15] = mtx[15];

    f32 dx = *(f32 *)(self + 4) - f.m[12];
    f32 dy = *(f32 *)(self + 8) - f.m[13];
    f32 dz = *(f32 *)(self + 0xC) - f.m[14];
    f.d[0] = dx;
    f.d[2] = dz;
    f.d[1] = dy;
    f.v[2] = f.m[8] * dx + f.m[9] * dy + f.m[10] * dz;
    f.v[0] = f.m[0] * dx + f.m[1] * dy + f.m[2] * dz;
    f.v[1] = f.m[4] * dx + f.m[5] * dy + f.m[6] * dz;

    return func_003DCEF8__0042E1B8((s32)(data + 0x10), (s32)data, f.v, *(f32 *)(self + 0x10));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042E1B8);
#endif

extern "C" void func_0042E41C(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 1;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__0042E450 {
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

extern "C" void func_0042E450(s32 param_1,int *param_2,u32 *param_3,u32 *param_4) {
  u32 *puVar1;
  u32 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  u32 uVar6;
  u32 uVar7;
  int iVar8;
  
  puVar1 = (u32 *)param_2[3];
  *param_3 = *param_3 + 3 & 0xfffffffc;
  *param_4 = *param_4 + 3 & 0xfffffffc;
  *puVar1 = *puVar1 + 3 & 0xfffffffc;
  iVar5 = param_2[1];
  iVar8 = 0;
  if (0 < *(int *)(iVar5 + 0x28)) {
    iVar3 = *param_2;
    while( true ) {
      uVar7 = iVar8 + *(int *)(iVar5 + 0x24);
      uVar6 = uVar7 + 0x1f;
      if (-1 < (int)uVar7) {
        uVar6 = uVar7;
      }
      if ((*(u32 *)(((int)uVar6 >> 5) * 4 + *(int *)(iVar3 + 0x60)) & 1 << (uVar7 & 0x1f)) == 0) {
        iVar5 = param_2[1];
      }
      else {
        puVar2 = (u32 *)*param_3;
        iVar5 = *(int *)*param_4;
        piVar4 = (int *)*param_4 + 1;
        *param_4 = (u32)piVar4;
        if (puVar2 != (u32 *)0x0) {
          *puVar2 = piVar4;
          *(u8 *)(puVar2 + 1) = 0;
        }
        *param_4 = *param_4 + iVar5;
        *param_3 = *param_3 + 8;
        *puVar1 = (u32)((int *)*puVar1 + *(int *)*puVar1 + 1);
        iVar5 = param_2[1];
      }
      iVar8 = iVar8 + 1;
      if (*(int *)(iVar5 + 0x28) <= iVar8) break;
      iVar3 = *param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042E450);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 122/122 seeds, cover 0.99 */
/* ghidra */
struct code_0042E554 {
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

extern "C" void func_0042E554(s32 param_1,void *param_2,void *param_3,void *param_4,s32 param_5,s32 param_6, s32 param_7,s32 param_8) {
  u32 *puVar1;
  u32 *puVar2;
  u8 *puVar3;
  int iVar4;
  u8 uVar5;
  int iVar6;
  u32 uVar7;
  u32 uVar8;
  s32 lVar9;
  u8 *puVar10;
  int iVar11;
  
  puVar1 = *(u32 **)((int)param_2 + 0xc);
  *(u32 *)param_4 = *(int *)param_4 + 3U & 0xfffffffc;
  *puVar1 = *puVar1 + 3 & 0xfffffffc;
  iVar6 = *(int *)((int)param_2 + 4);
  iVar11 = 0;
  if (0 < *(int *)(iVar6 + 0x28)) {
    iVar4 = *(int *)param_2;
    while( true ) {
      uVar8 = iVar11 + *(int *)(iVar6 + 0x24);
      uVar7 = uVar8 + 0x1f;
      if (-1 < (int)uVar8) {
        uVar7 = uVar8;
      }
      iVar11 = iVar11 + 1;
      if ((*(u32 *)(((int)uVar7 >> 5) * 4 + *(int *)(iVar4 + 0x60)) & 1 << (uVar8 & 0x1f)) != 0) {
        puVar2 = *(u32 **)param_4;
        puVar10 = *(u8 **)param_3;
        for (lVar9 = param_7; lVar9 != 0; lVar9 = (s32)((int)lVar9 + -1)) {
          if (*(char *)(puVar2 + 1) == '\0') {
            puVar3 = (u8 *)*puVar2;
            *(u8 *)(puVar2 + 1) = *puVar3;
            *puVar2 = puVar3 + 1;
            uVar5 = puVar3[1];
            *puVar2 = puVar3 + 2;
            *(u8 *)((int)puVar2 + 5) = uVar5;
            uVar5 = *(u8 *)((int)puVar2 + 5);
          }
          else {
            uVar5 = *(u8 *)((int)puVar2 + 5);
          }
          *puVar10 = uVar5;
          puVar10 = puVar10 + (int)param_8;
          *(char *)(puVar2 + 1) = *(char *)(puVar2 + 1) + -1;
        }
        *(int *)param_4 = *(int *)param_4 + 8;
        *(int *)param_3 = *(int *)param_3 + 1;
        *puVar1 = (u32)((int *)*puVar1 + *(int *)*puVar1 + 1);
      }
      iVar6 = *(int *)((int)param_2 + 4);
      if (*(int *)(iVar6 + 0x28) <= iVar11) break;
      iVar4 = *(int *)param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042E554);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code_0042E690 {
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

extern "C" void func_0042E690(s32 param_1,void *param_2,void *param_3,void *param_4) {
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  u32 uVar5;
  u32 uVar6;
  int iVar7;
  
  iVar7 = 0;
  iVar4 = *(int *)((int)param_2 + 4);
  piVar1 = *(int **)((int)param_2 + 0xc);
  if (0 < *(int *)(iVar4 + 0x28)) {
    iVar3 = *(int *)param_2;
    while( true ) {
      uVar6 = iVar7 + *(int *)(iVar4 + 0x24);
      uVar5 = uVar6 + 0x1f;
      if (-1 < (int)uVar6) {
        uVar5 = uVar6;
      }
      if ((*(u32 *)(((int)uVar5 >> 5) * 4 + *(int *)(iVar3 + 0x60)) & 1 << (uVar6 & 0x1f)) == 0) {
        iVar4 = *(int *)((int)param_2 + 4);
      }
      else {
        *(u32 *)param_4 = *(int *)param_4 + 3U & 0xfffffffc;
        *(int *)param_3 = *(int *)param_3 + 1;
        piVar2 = (int *)*piVar1;
        *piVar1 = (int)(piVar2 + *piVar2 + 1);
        iVar4 = *(int *)((int)param_2 + 4);
      }
      iVar7 = iVar7 + 1;
      if (*(int *)(iVar4 + 0x28) <= iVar7) break;
      iVar3 = *(int *)param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042E690);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 0.82 */
/* ghidra */
struct code_0042E748 {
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

extern "C" void func_0042E748(s32 param_1,void *param_2,s32 param_3,void *param_4,s32 param_5,s32 param_6) {
  u32 *puVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  u8 *puVar5;
  int iVar6;
  
  puVar1 = *(u32 **)((int)param_2 + 0xc);
  *puVar1 = *puVar1 + 3 & 0xfffffffc;
  iVar6 = 0;
  if (*(int *)(*(int *)((int)param_2 + 4) + 0x28) < 1) {
    return;
  }
  iVar2 = *(int *)(*(int *)((int)param_2 + 4) + 0x24);
  do {
    uVar4 = iVar6 + iVar2;
    iVar2 = *(int *)(uVar4 * 4 + (int)param_6);
    if (iVar2 < 0) {
      uVar3 = uVar4 + 0x1f;
      if (-1 < (int)uVar4) {
        uVar3 = uVar4;
      }
      if ((*(u32 *)(((int)uVar3 >> 5) * 4 + *(int *)(*(int *)param_2 + 0x60)) & 1 << (uVar4 & 0x1f)
          ) != 0) goto LAB_0042e82c;
      iVar2 = *(int *)((int)param_2 + 4);
    }
    else {
      uVar3 = uVar4 + 0x1f;
      if (-1 < (int)uVar4) {
        uVar3 = uVar4;
      }
      puVar5 = (u8 *)((int)param_3 + iVar2);
      if ((*(u32 *)(((int)uVar3 >> 5) * 4 + *(int *)(*(int *)param_2 + 0x60)) & 1 << (uVar4 & 0x1f)
          ) == 0) {
        *puVar5 = *(u8 *)((int)param_5 + iVar2);
      }
      else {
        *puVar5 = **(u8 **)param_4;
LAB_0042e82c:
        *(int *)param_4 = *(int *)param_4 + 1;
        *puVar1 = (u32)((int *)*puVar1 + *(int *)*puVar1 + 1);
      }
      iVar2 = *(int *)((int)param_2 + 4);
    }
    iVar6 = iVar6 + 1;
    if (*(int *)(iVar2 + 0x28) <= iVar6) {
      return;
    }
    iVar2 = *(int *)(iVar2 + 0x24);
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042E748);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 138/138 seeds, cover 1.00 */
/* ghidra */
struct code__0042E870 {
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

extern "C" void func_0042E870(s32 param_1,int *param_2,int param_3,s32 param_4,int param_5) {
  u32 *puVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  int iVar5;
  
  puVar1 = (u32 *)param_2[3];
  *puVar1 = *puVar1 + 3 & 0xfffffffc;
  iVar5 = 0;
  if (0 < *(int *)(param_2[1] + 0x28)) {
    iVar2 = *(int *)(param_2[1] + 0x24);
    while( true ) {
      uVar4 = iVar5 + iVar2;
      iVar2 = *(int *)(uVar4 * 4 + param_5);
      if (-1 < iVar2) {
        uVar3 = uVar4 + 0x1f;
        if (-1 < (int)uVar4) {
          uVar3 = uVar4;
        }
        if ((*(u32 *)(((int)uVar3 >> 5) * 4 + *(int *)(*param_2 + 0x60)) & 1 << (uVar4 & 0x1f)) !=
            0) {
          *(u8 *)(param_3 + iVar2) = *(u8 *)*puVar1;
        }
      }
      uVar3 = iVar5 + *(int *)(param_2[1] + 0x24);
      uVar4 = uVar3 + 0x1f;
      if (-1 < (int)uVar3) {
        uVar4 = uVar3;
      }
      if ((*(u32 *)(((int)uVar4 >> 5) * 4 + *(int *)(*param_2 + 0x60)) & 1 << (uVar3 & 0x1f)) == 0)
      {
        iVar2 = param_2[1];
      }
      else {
        *puVar1 = (u32)((int *)*puVar1 + *(int *)*puVar1 + 1);
        iVar2 = param_2[1];
      }
      iVar5 = iVar5 + 1;
      if (*(int *)(iVar2 + 0x28) <= iVar5) break;
      iVar2 = *(int *)(iVar2 + 0x24);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042E870);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 138/138 seeds, cover 1.00 */
/* ghidra */
struct code__0042E980 {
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

extern "C" void func_0042E980(s32 param_1,int *param_2,int param_3,int param_4,char param_5, s32 param_6,int param_7) {
  u32 *puVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  int iVar5;
  
  puVar1 = (u32 *)param_2[3];
  *puVar1 = *puVar1 + 3 & 0xfffffffc;
  iVar5 = 0;
  if (0 < *(int *)(param_2[1] + 0x28)) {
    iVar2 = *(int *)(param_2[1] + 0x24);
    while( true ) {
      uVar4 = iVar5 + iVar2;
      iVar2 = *(int *)(uVar4 * 4 + param_7);
      if (-1 < iVar2) {
        uVar3 = uVar4 + 0x1f;
        if (-1 < (int)uVar4) {
          uVar3 = uVar4;
        }
        if ((*(u32 *)(((int)uVar3 >> 5) * 4 + *(int *)(*param_2 + 0x60)) & 1 << (uVar4 & 0x1f)) !=
            0) {
          *(char *)(param_3 + iVar2) =
               (*(char *)(param_3 + iVar2) + (char)*(u32 *)*puVar1 * param_5) -
               *(char *)(param_4 + iVar2);
        }
      }
      uVar3 = iVar5 + *(int *)(param_2[1] + 0x24);
      uVar4 = uVar3 + 0x1f;
      if (-1 < (int)uVar3) {
        uVar4 = uVar3;
      }
      if ((*(u32 *)(((int)uVar4 >> 5) * 4 + *(int *)(*param_2 + 0x60)) & 1 << (uVar3 & 0x1f)) == 0)
      {
        iVar2 = param_2[1];
      }
      else {
        *puVar1 = (u32)((int *)*puVar1 + *(int *)*puVar1 + 1);
        iVar2 = param_2[1];
      }
      iVar5 = iVar5 + 1;
      if (*(int *)(iVar2 + 0x28) <= iVar5) break;
      iVar2 = *(int *)(iVar2 + 0x24);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042E980);
#endif

extern "C" void func_0042EAA8(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 1;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_0042EADC(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 1;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_0042EB10(s32, void *arg1, u8 **arg2, u8 **arg3) {
    s32 var_8;

    var_8 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_8 += 1;
            **arg2 = **arg3;
            *arg2 += 1;
            *arg3 += 1;
        } while (var_8 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__0042EB60 {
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

extern "C" void func_0042EB60(s32 param_1,int *param_2,int *param_3) {
  int iVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  int iVar5;
  
  iVar2 = param_2[1];
  iVar5 = 0;
  if (0 < *(int *)(iVar2 + 0x28)) {
    iVar1 = *param_2;
    while( true ) {
      uVar4 = iVar5 + *(int *)(iVar2 + 0x24);
      uVar3 = uVar4 + 0x1f;
      if (-1 < (int)uVar4) {
        uVar3 = uVar4;
      }
      if ((*(u32 *)(((int)uVar3 >> 5) * 4 + *(int *)(iVar1 + 0x60)) & 1 << (uVar4 & 0x1f)) == 0) {
        iVar2 = param_2[1];
      }
      else {
        *param_3 = *param_3 + 1;
        iVar2 = param_2[1];
      }
      iVar5 = iVar5 + 1;
      if (*(int *)(iVar2 + 0x28) <= iVar5) break;
      iVar1 = *param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042EB60);
#endif

extern "C" void func_0042EBE8(s32, s32 arg1, u8 *arg2, u8 *arg3, u8 *arg4, f32 fparg0) {
    s32 var_5;
    u8 *var_6;
    u8 *var_7;
    u8 *var_8;

    var_5 = arg1;
    var_6 = arg2;
    var_7 = arg3;
    var_8 = arg4;
    if (fparg0 < 1.0f) {
        if (var_5 > 0) {
            do {
                var_5 -= 1;
                *var_6 = *var_7;
                var_7 += 1;
                var_6 += 1;
            } while (var_5 != 0);
        }
    } else if (var_5 > 0) {
        do {
            var_5 -= 1;
            *var_6 = *var_8;
            var_8 += 1;
            var_6 += 1;
        } while (var_5 != 0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" float D_00668434__0042EC58 __asm__("D_00668434");

extern "C" void func_0042EC58(s32 param_1,int param_2,u32 *param_3,u32 *param_4, u32 *param_5,int *param_6) {
  float fVar1;
  float fVar2;
  u32 uVar3;
  
  fVar1 = D_00668434__0042EC58;
  if (0 < param_2) {
    do {
      fVar2 = *(float *)*param_6;
      *param_6 = (int)((float *)*param_6 + 1);
      if (fVar2 < fVar1) {
        uVar3 = *param_4;
      }
      else {
        uVar3 = *param_5;
      }
      *param_3 = uVar3;
      param_4 = param_4 + 1;
      param_2 = param_2 + -1;
      param_5 = param_5 + 1;
      param_3 = param_3 + 1;
    } while (param_2 != 0);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042EC58);
#endif

extern "C" void func_0042ECB0(void) {
}

extern "C" void func_0042ECB8(void) {
}

extern "C" void func_0042ECC0(void) {
}

extern "C" void func_0042ECC8(u32, s32 *arg1)
{
  s32 temp_2;
  temp_2 = (3 + (*arg1)) & (~3);
  *arg1 = temp_2;
  *arg1 = temp_2 + (((*((s32 *) temp_2)) * 4) + 4);
}

extern "C" M2C_UNK func_0042D520(M2C_UNK, M2C_UNK);

extern "C" void func_0042ECF4(void) {
    func_0042D520(1, 0xFFFF);
}

extern "C" M2C_UNK func_0042D520(M2C_UNK, M2C_UNK);

extern "C" void func_0042ED14(void) {
    func_0042D520(0, 0xFFFF);
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 0.76 */
/* ghidra */
struct code_0042ED34 {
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
extern "C" u32 D_00698540__0042ED34 __asm__("D_00698540");
extern "C" u32 D_00698544__0042ED34 __asm__("D_00698544");
extern "C" u32 D_00698548__0042ED34 __asm__("D_00698548");
extern "C" u32 D_0069854C__0042ED34 __asm__("D_0069854C");
extern "C" u32 D_00698550__0042ED34 __asm__("D_00698550");
extern "C" u32 D_00698554__0042ED34 __asm__("D_00698554");
extern "C" u32 D_00698558__0042ED34 __asm__("D_00698558");
extern "C" u32 D_0069855C__0042ED34 __asm__("D_0069855C");
extern "C" u32 D_00698560__0042ED34 __asm__("D_00698560");
extern "C" u32 D_00698564__0042ED34 __asm__("D_00698564");
extern "C" u32 D_00698568__0042ED34 __asm__("D_00698568");
extern "C" u32 D_0069856C__0042ED34 __asm__("D_0069856C");
extern "C" u32 D_00698570__0042ED34 __asm__("D_00698570");
extern "C" u32 D_00698574__0042ED34 __asm__("D_00698574");
extern "C" u32 D_00698578__0042ED34 __asm__("D_00698578");
extern "C" u32 D_0069857C__0042ED34 __asm__("D_0069857C");
extern "C" int func_00139810__0042ED34(int) __asm__("func_00139810");
extern "C" void func_0030B168__0042ED34(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__0042ED34(void *) __asm__("func_0030B1E4");
extern "C" s32 func_0030FFD8__0042ED34(s32, s32, s32) __asm__("func_0030FFD8");
extern "C" s32 func_003C7EA0__0042ED34(s32) __asm__("func_003C7EA0");

extern "C" u8 D_006985E0__0042ED34 __asm__("D_006985E0");
extern "C" s32 func_0042ED34(s32 param_1) {
  int iVar1;
  u32 *puVar2;
  int *piVar3;
  int *piVar4;
  s32 uVar5;
  int iVar6;
  
  iVar6 = (int)param_1;
  *(u32 *)(iVar6 + 4) = 0;
  iVar1 = func_00139810__0042ED34(0x18);
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 4) = iVar1;
  *(int *)(iVar6 + 4) = iVar1;
  *(u32 *)(iVar6 + 0xc) = 0;
  iVar1 = func_00139810__0042ED34(0x18);
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 4) = iVar1;
  *(int *)(iVar6 + 0xc) = iVar1;
  *(u32 *)(iVar6 + 0x10) = 0;
  *(u32 *)(iVar6 + 0x14) = 0;
  *(u32 *)(iVar6 + 0x1c) = 0;
  *(u32 *)(iVar6 + 0x24) = 0;
  puVar2 = (u32 *)func_00139810__0042ED34(0x20);
  *(u32 *)(iVar6 + 0x28) = 0;
  *(u32 **)(iVar6 + 0x24) = puVar2;
  *(u8 *)(iVar6 + 0x2c) = 0;
  *puVar2 = 0;
  *(u32 *)(*(int *)(iVar6 + 0x24) + 4) = 0;
  *(int *)(*(int *)(iVar6 + 0x24) + 8) = *(int *)(iVar6 + 0x24);
  *(int *)(*(int *)(iVar6 + 0x24) + 0xc) = *(int *)(iVar6 + 0x24);
  uVar5 = func_003C7EA0__0042ED34(0x90);
  uVar5 = func_0030FFD8__0042ED34(uVar5,((s32)&D_006985E0__0042ED34),0);
  piVar4 = (int *)uVar5;
  *(int **)(iVar6 + 0x30) = piVar4;
  puVar2 = (u32 *)piVar4[3];
  *puVar2 = D_00698540__0042ED34;
  puVar2[1] = D_00698544__0042ED34;
  puVar2[2] = D_00698548__0042ED34;
  puVar2[3] = D_0069854C__0042ED34;
  puVar2[4] = D_00698550__0042ED34;
  puVar2[5] = D_00698554__0042ED34;
  puVar2[6] = D_00698558__0042ED34;
  puVar2[7] = D_0069855C__0042ED34;
  puVar2[8] = D_00698560__0042ED34;
  puVar2[9] = D_00698564__0042ED34;
  puVar2[10] = D_00698568__0042ED34;
  puVar2[0xb] = D_0069856C__0042ED34;
  puVar2[0xc] = D_00698570__0042ED34;
  puVar2[0xd] = D_00698574__0042ED34;
  puVar2[0xe] = D_00698578__0042ED34;
  puVar2[0xf] = D_0069857C__0042ED34;
  func_0030B168__0042ED34(uVar5,0);
  func_0030B1E4__0042ED34(uVar5);
  (**(code_0042ED34 **)(*piVar4 + 0x5c))((int)piVar4 + (int)*(short *)(*piVar4 + 0x58));
  piVar4 = *(int **)(iVar6 + 4);
  if ((int *)*piVar4 == piVar4) {
    piVar3 = (int *)func_00139810__0042ED34(0x18);
    if (piVar3 + 2 != (int *)0x0) {
      piVar3[2] = 0;
      piVar3[3] = 0;
      piVar3[5] = 0;
      piVar3[2] = 0;
      piVar3[5] = 0;
      piVar3[3] = 0;
      piVar3[3] = 0;
    }
    puVar2 = (u32 *)piVar4[1];
    *piVar3 = (int)piVar4;
    piVar3[1] = (int)puVar2;
    *puVar2 = piVar3;
    piVar4[1] = (int)piVar3;
  }
  if ((int *)**(int **)(iVar6 + 0xc) == *(int **)(iVar6 + 0xc)) {
    iVar1 = *(int *)(iVar6 + 0xc);
    piVar4 = (int *)func_00139810__0042ED34(0x18);
    if (piVar4 + 2 != (int *)0x0) {
      piVar4[2] = 0;
      piVar4[3] = 0;
      piVar4[5] = 0;
      piVar4[2] = 0;
      piVar4[5] = 0;
      piVar4[3] = 0;
      piVar4[3] = 0;
    }
    puVar2 = *(u32 **)(iVar1 + 4);
    *piVar4 = iVar1;
    piVar4[1] = (int)puVar2;
    *puVar2 = piVar4;
    *(int **)(iVar1 + 4) = piVar4;
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042ED34);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 103/103 seeds, cover 0.97; arm 24/24 states, cover 0.97 (structured inputs) */
extern "C" void func_0045A144__0042F18C(void *, void *) __asm__("func_0045A144");
extern "C" void func_00430C3C__0042F18C(void *) __asm__("func_00430C3C");
extern "C" s32 func_004310EC__0042F18C(void *, void *, void *) __asm__("func_004310EC");
extern "C" void func_00430028__0042F18C(void *, void *) __asm__("func_00430028");
extern "C" void func_0030A43C__0042F18C(void) __asm__("func_0030A43C");
extern "C" void func_0045A090__0042F18C(void *) __asm__("func_0045A090");
extern "C" void func_00459FDC__0042F18C(void *) __asm__("func_00459FDC");
extern "C" void func_001395AC__0042F18C(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__0042F18C(void *) __asm__("func_003C7EF0");
extern "C" u8 *D_005E2710__0042F18C __asm__("D_005E2710");

/* a list of small arrays of objects: node = next, previous, first, last */
struct Node_0042F18C {
    Node_0042F18C *next, *prev;
    u8 **first, **last;
};
struct List_0042F18C {
    s32 pad;
    Node_0042F18C *head;
};
struct Walk_0042F18C {
    List_0042F18C *list;
    Node_0042F18C *node;
    u8 **at;
};
static inline void begin_0042F18C(Walk_0042F18C *w, List_0042F18C *list) {
    Node_0042F18C *n;
    u8 **at = 0;
    for (n = list->head->next; n != list->head; n = n->next) {
        at = n->first;
        if (at != n->last) break;
    }
    w->list = list;
    w->node = n;
    w->at = at;
}
static inline void end_0042F18C(Walk_0042F18C *w, List_0042F18C *list) {
    w->list = list;
    w->node = list->head;
    w->at = list->head->next != list->head ? list->head->prev->last : 0;
}
static inline s32 same_0042F18C(Walk_0042F18C *a, Walk_0042F18C *b) {
    if (a->list->head->next == a->list->head && b->list->head->next == b->list->head) return 1;
    return a->node == b->node && a->at == b->at;
}
static inline void step_0042F18C(Walk_0042F18C *w) {
    if (w->node == w->list->head) return;
    if (w->at != w->node->last) w->at++;
    while (w->at == w->node->last) {
        if (w->node == w->list->head) return;
        w->node = w->node->next;
        if (w->node == w->list->head) return;
        w->at = w->node->first;
    }
}
static inline void empty_0042F18C(List_0042F18C *list) {
    Node_0042F18C *n, *head = list->head;
    for (n = head->next; n != head; n = n->next) n->last = n->first;
}
static inline s32 ask_0042F18C(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void destroy_0042F18C(u8 *o) {
    u8 *vt = *(u8 **)o;
    ((void (*)(void *, s32))*(u32 *)(vt + 0xC))(o + *(s16 *)(vt + 8), 3);
}
static inline void drop_0042F18C(u8 *o) {
    if (*(u32 *)(o + 8) & 0x80000000) destroy_0042F18C(o);
    else ask_0042F18C(o, 0x28);
}
static inline void prune_0042F18C(u8 *tree) {
    u8 *head;
    if (*(s32 *)(tree + 8) == 0) return;
    func_0045A144__0042F18C(tree, *(void **)(*(u8 **)(tree + 4) + 4));
    head = *(u8 **)(tree + 4);
    *(u8 **)(head + 8) = head;
    *(s32 *)(*(u8 **)(tree + 4) + 4) = 0;
    head = *(u8 **)(tree + 4);
    *(u8 **)(head + 0xC) = head;
    *(s32 *)(tree + 8) = 0;
}
extern "C" void func_0042F18C(u8 *self, s32 how) {
    Walk_0042F18C at, end, now;
    List_0042F18C *mine = (List_0042F18C *)self;
    List_0042F18C *other = (List_0042F18C *)(self + 8);
    u8 *o;

    if (*(u8 **)(self + 0x30) != 0) destroy_0042F18C(*(u8 **)(self + 0x30));
    prune_0042F18C(self + 0x20);
    func_00430C3C__0042F18C(self);
    begin_0042F18C(&at, mine);
    end_0042F18C(&end, mine);
    for (; !same_0042F18C(&at, &end); step_0042F18C(&at)) {
        o = *at.at;
        if (o != 0 && (*(s32 *)(o + 4) & 4)) {
            now = at;
            if (func_004310EC__0042F18C(self, o, &now) != 0) drop_0042F18C(o);
        }
    }
    begin_0042F18C(&at, mine);
    end_0042F18C(&end, mine);
    for (; !same_0042F18C(&at, &end); step_0042F18C(&at)) {
        o = *at.at;
        if (o == 0 || ask_0042F18C(o, 0x190) != 0 || (*(s32 *)(o + 4) & 0x8000)) continue;
        if (ask_0042F18C(o, 0x110) != 0) {
            func_00430028__0042F18C(D_005E2710__0042F18C + 0xA8, o);
        } else {
            now = at;
            if (func_004310EC__0042F18C(self, o, &now) != 0) drop_0042F18C(o);
        }
    }
    empty_0042F18C(mine);
    begin_0042F18C(&at, other);
    end_0042F18C(&end, other);
    for (; !same_0042F18C(&at, &end); step_0042F18C(&at)) {
        if (*at.at != 0) drop_0042F18C(*at.at);
    }
    empty_0042F18C(other);
    func_0030A43C__0042F18C();
    prune_0042F18C(self + 0x20);
    if (*(void **)(self + 0x24) != 0) func_001395AC__0042F18C(*(void **)(self + 0x24), 0x20);
    o = *(u8 **)(self + 0x10);
    if (o != 0) {
        u32 size = ((*(u8 **)(self + 0x1C) - o) >> 3) << 3;
        if (size < 0x81) func_001395AC__0042F18C(o, size);
        else func_003C7EF0__0042F18C(o);
    }
    empty_0042F18C(other);
    func_0045A090__0042F18C(other);
    if (other->head != 0) func_001395AC__0042F18C(other->head, 0x18);
    empty_0042F18C(mine);
    func_00459FDC__0042F18C(self);
    if (mine->head != 0) func_001395AC__0042F18C(mine->head, 0x18);
    if (how & 1) func_003C7EF0__0042F18C(self);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042F18C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0042DF9C", D_00668434);

INCLUDE_RODATA("asm/nonmatchings/cod/0042DF9C", D_00668460);

INCLUDE_RODATA("asm/nonmatchings/cod/0042DF9C", D_00668490);

INCLUDE_RODATA("asm/nonmatchings/cod/0042DF9C", D_006684D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0042DF9C", D_00668508);

INCLUDE_RODATA("asm/nonmatchings/cod/0042DF9C", D_00668518);

#ifdef NON_MATCHING
/* equivalent: eq 251/251 seeds, cover 0.75 */
extern "C" M2C_UNK func_0042FF9C__0042FA1C(s32, s32, void **) __asm__("func_0042FF9C");
extern "C" M2C_UNK func_0043000C__0042FA1C(s32, s32, void **) __asm__("func_0043000C");
extern "C" M2C_UNK func_00430094__0042FA1C(s32, s32, void **) __asm__("func_00430094");
extern "C" M2C_UNK func_004300B0__0042FA1C(s32, s32, void **) __asm__("func_004300B0");
extern "C" M2C_UNK func_004300CC__0042FA1C(s32, s32, void **) __asm__("func_004300CC");
extern "C" M2C_UNK func_004300E8__0042FA1C(s32, s32, void **) __asm__("func_004300E8");
extern "C" M2C_UNK func_00430158__0042FA1C(s32, s32, void **) __asm__("func_00430158");
extern "C" M2C_UNK func_00430174__0042FA1C(s32, s32, void **) __asm__("func_00430174");
extern "C" M2C_UNK func_00430190__0042FA1C(s32, s32, void **) __asm__("func_00430190");
extern "C" M2C_UNK func_004301AC__0042FA1C(s32, s32, void **) __asm__("func_004301AC");
extern "C" M2C_UNK func_00430684__0042FA1C(s32, s32, void **) __asm__("func_00430684");

extern "C" void func_0042FA1C(s32 arg0, s32 arg1, s32 arg2, void **arg3) {
    u32 temp_2;
    void *temp_3;

    temp_3 = *arg3;
    temp_2 = M2C_FIELD(temp_3, u32 (**)(void *), 0x8C)((void *)arg3 + M2C_FIELD(temp_3, s16 *, 0x88));
    switch (temp_2) {
    case 5:
        func_00430094__0042FA1C(arg0, arg1, arg3);
        return;
    case 26:
        func_004300B0__0042FA1C(arg0, arg1, arg3);
        return;
    case 27:
        func_004300CC__0042FA1C(arg0, arg1, arg3);
        return;
    case 14:
        func_004300E8__0042FA1C(arg0, arg1, arg3);
        return;
    case 7:
        func_0043000C__0042FA1C(arg0, arg1, arg3);
        return;
    case 8:
        func_00430158__0042FA1C(arg0, arg1, arg3);
        return;
    case 19:
        func_00430174__0042FA1C(arg0, arg1, arg3);
        return;
    case 20:
        func_00430190__0042FA1C(arg0, arg1, arg3);
        return;
    case 9:
        func_004301AC__0042FA1C(arg0, arg2, arg3);
        return;
    case 0:
    case 4:
    case 10:
    case 11:
    case 12:
    case 13:
    case 16:
    case 17:
    case 28:
    case 29:
        func_0042FF9C__0042FA1C(arg0, arg1, arg3);
        return;
    case 15:
        func_00430684__0042FA1C(arg0, arg1, arg3);
        
    default:
        return;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042FA1C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 166/166 seeds, cover 0.93 */
extern "C" void func_0030B168__0042FB9C(void *, M2C_UNK, void *, void *) __asm__("func_0030B168");
extern "C" void func_0030B1E4__0042FB9C(void *) __asm__("func_0030B1E4");
extern "C" void func_00313A84__0042FB9C(void *, s32) __asm__("func_00313A84");
extern "C" void *func_003286F4__0042FB9C(s32, s32, s32, s32, M2C_UNK) __asm__("func_003286F4");
extern "C" s32 func_003AA4C0__0042FB9C(void *) __asm__("func_003AA4C0");
extern "C" void func_003B2514__0042FB9C(M2C_UNK *, s32, void *, void *, s32 *, s32) __asm__("func_003B2514");
extern "C" s32 func_003B2A8C__0042FB9C(M2C_UNK *, M2C_UNK *, s32 *) __asm__("func_003B2A8C");
extern "C" s32 func_003B81C8__0042FB9C(s32) __asm__("func_003B81C8");
extern "C" s32 func_003B8370__0042FB9C(s32) __asm__("func_003B8370");
extern "C" void func_003C8068__0042FB9C(void *) __asm__("func_003C8068");
extern "C" void func_0042FA1C__0042FB9C(s32, s32, s32, void *) __asm__("func_0042FA1C");
extern "C" void *D_005E2710__0042FB9C __asm__("D_005E2710");
extern "C" u32 D_005E5168__0042FB9C __asm__("D_005E5168");
extern "C" s32 D_00608318__0042FB9C __asm__("D_00608318");

extern "C" void *func_0042FB9C(s32 arg0, s32 *arg1, s32 arg2, void *arg3, s32, s32 arg5, void *arg6) {
    u8 _sm2f[0x80] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &spC = *(f32 *)(_sm2f + 0xC);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp3C = *(f32 *)(_sm2f + 0x3C);
    M2C_UNK &sp40 = *(M2C_UNK *)(_sm2f + 0x40);
    s8 &sp5F = *(s8 *)(_sm2f + 0x5F);
    M2C_UNK &sp60 = *(M2C_UNK *)(_sm2f + 0x60);
    s32 &sp64 = *(s32 *)(_sm2f + 0x64);
    s32 &sp68 = *(s32 *)(_sm2f + 0x68);
    s32 &sp6C = *(s32 *)(_sm2f + 0x6C);
    s32 *temp_2_8;
    s32 temp_17;
    s32 temp_18;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 temp_2_5;
    s32 temp_2_6;
    s32 temp_2_9;
    s32 temp_3_4;
    s32 var_16;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s32 var_3;
    void *temp_16;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_7;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_5;
    void *temp_6;
    void *temp_6_2;
    void *temp_7;
    void *temp_7_2;
    void *var_19;

    var_19 = NULL;
    sp68 = arg0;
    sp6C = arg2;
    if (!(((u32) D_005E5168__0042FB9C >> 4) & 1)) {
        goto block_2;
    }
    func_003C8068__0042FB9C(arg0);
block_2:
    temp_5 = arg3 + 0x10;
    temp_6 = arg3 + 0x20;
    temp_7 = arg3 + 0x30;
    sp0 = M2C_FIELD(arg3, f32 *, 0);
    sp4 = M2C_FIELD(arg3, f32 *, 4);
    sp8 = M2C_FIELD(arg3, f32 *, 8);
    spC = M2C_FIELD(arg3, f32 *, 0xC);
    sp10 = M2C_FIELD(arg3, f32 *, 0x10);
    M2C_FIELD(&sp10, f32 *, 4) = (f32) M2C_FIELD(temp_5, f32 *, 4);
    M2C_FIELD(&sp10, f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
    M2C_FIELD(&sp10, f32 *, 0xC) = (f32) M2C_FIELD(temp_5, f32 *, 0xC);
    sp20 = M2C_FIELD(arg3, f32 *, 0x20);
    M2C_FIELD(&sp20, f32 *, 4) = (f32) M2C_FIELD(temp_6, f32 *, 4);
    M2C_FIELD(&sp20, f32 *, 8) = (f32) M2C_FIELD(temp_6, f32 *, 8);
    M2C_FIELD(&sp20, f32 *, 0xC) = (f32) M2C_FIELD(temp_6, f32 *, 0xC);
    sp30 = M2C_FIELD(arg3, f32 *, 0x30);
    M2C_FIELD(&sp30, f32 *, 4) = (f32) M2C_FIELD(temp_7, f32 *, 4);
    M2C_FIELD(&sp30, f32 *, 8) = (f32) M2C_FIELD(temp_7, f32 *, 8);
    M2C_FIELD(&sp30, f32 *, 0xC) = (f32) M2C_FIELD(temp_7, f32 *, 0xC);
    if (D_00608318__0042FB9C != 0) {
        goto block_5;
    }
    func_003B2514__0042FB9C(&sp40, *arg1, temp_6, temp_7, &D_00608318__0042FB9C, D_00608318__0042FB9C);
    sp64 = 0;
    sp5F = 3;
    temp_2 = func_003B2A8C__0042FB9C(&sp40, &sp60, &sp64);
    if (temp_2 == 0) {
        goto block_5;
    }
    temp_17 = func_003B81C8__0042FB9C(sp64);
    temp_2_2 = func_003B8370__0042FB9C(sp64);
    var_19 = func_003286F4__0042FB9C(temp_17, temp_2_2, temp_2, sp6C, 0);
    func_0042FA1C__0042FB9C(sp68, temp_17, temp_2_2, var_19);
block_5:
    if (var_19 == NULL) {
        goto block_37;
    }
    temp_2_3 = M2C_FIELD(var_19, s32 *, 4);
    if (!(M2C_FIELD(var_19, s32 *, 4) & 0x2000)) {
        goto block_8;
    }
    var_2 = temp_2_3 | 0x2000;
    goto block_9;
block_8:
    var_2 = temp_2_3 & ~0x2000;
block_9:
    M2C_FIELD(var_19, s32 *, 4) = var_2;
    temp_2_4 = M2C_FIELD(var_19, s32 *, 4);
    if (!(M2C_FIELD(var_19, s32 *, 4) & 0x40)) {
        goto block_11;
    }
    var_2_2 = temp_2_4 | 0x40;
    goto block_12;
block_11:
    var_2_2 = temp_2_4 & ~0x40;
block_12:
    M2C_FIELD(var_19, s32 *, 4) = var_2_2;
    var_3 = 0;
    if ((arg5 >> 4) & 1) {
        goto block_14;
    }
    if (((u64) (u8) M2C_FIELD(var_19, s32 *, 4) >> 7) == 0) {
        goto block_15;
    }
block_14:
    var_3 = 1;
block_15:
    temp_2_5 = M2C_FIELD(var_19, s32 *, 4);
    if (var_3 == 0) {
        goto block_17;
    }
    var_2_3 = temp_2_5 | 0x80;
    goto block_18;
block_17:
    var_2_3 = temp_2_5 & ~0x80;
block_18:
    M2C_FIELD(var_19, s32 *, 4) = var_2_3;
    var_2_4 = 0;
    if ((arg5 >> 2) & 1) {
        goto block_20;
    }
    var_2_4 = 1;
block_20:
    temp_2_6 = M2C_FIELD(var_19, s32 *, 4);
    if (var_2_4 == 0) {
        goto block_22;
    }
    var_2_5 = temp_2_6 | 0x200;
    goto block_23;
block_22:
    var_2_5 = temp_2_6 & ~0x200;
block_23:
    M2C_FIELD(var_19, s32 *, 4) = var_2_5;
    temp_3 = M2C_FIELD(var_19, void **, 0);
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0xAC)((void *)var_19 + M2C_FIELD(temp_3, s16 *, 0xA8)) == 0) {
        goto block_25;
    }
    func_00313A84__0042FB9C(var_19, arg5);
block_25:
    temp_2_7 = M2C_FIELD(var_19, void **, 0xC);
    temp_3_2 = temp_2_7 + 0x10;
    temp_6_2 = temp_2_7 + 0x20;
    M2C_FIELD(temp_2_7, f32 *, 0) = sp0;
    temp_7_2 = temp_2_7 + 0x30;
    M2C_FIELD(temp_2_7, f32 *, 4) = sp4;
    M2C_FIELD(temp_2_7, f32 *, 8) = sp8;
    M2C_FIELD(temp_2_7, f32 *, 0xC) = spC;
    M2C_FIELD(temp_2_7, f32 *, 0x10) = sp10;
    M2C_FIELD(temp_3_2, f32 *, 4) = (f32) M2C_FIELD(&sp10, f32 *, 4);
    M2C_FIELD(temp_3_2, f32 *, 8) = (f32) M2C_FIELD(&sp10, f32 *, 8);
    M2C_FIELD(temp_3_2, f32 *, 0xC) = (f32) M2C_FIELD(&sp10, f32 *, 0xC);
    M2C_FIELD(temp_2_7, f32 *, 0x20) = sp20;
    M2C_FIELD(temp_6_2, f32 *, 4) = (f32) M2C_FIELD(&sp20, f32 *, 4);
    M2C_FIELD(temp_6_2, f32 *, 8) = (f32) M2C_FIELD(&sp20, f32 *, 8);
    M2C_FIELD(temp_6_2, f32 *, 0xC) = (f32) M2C_FIELD(&sp20, f32 *, 0xC);
    M2C_FIELD(temp_2_7, f32 *, 0x30) = sp30;
    M2C_FIELD(temp_7_2, f32 *, 4) = sp34;
    M2C_FIELD(temp_7_2, f32 *, 8) = sp38;
    M2C_FIELD(temp_7_2, f32 *, 0xC) = sp3C;
    func_0030B168__0042FB9C(var_19, 0, temp_6_2, temp_7_2);
    func_0030B1E4__0042FB9C(var_19);
    temp_3_3 = M2C_FIELD(var_19, void **, 0);
    M2C_FIELD(temp_3_3, M2C_UNK (**)(void *), 0x5C)((void *)var_19 + M2C_FIELD(temp_3_3, s16 *, 0x58));
    if (arg6 != NULL) {
        goto block_27;
    }
    goto block_34;
block_27:
    temp_2_8 = M2C_FIELD(arg6, s32 **, 4);
    temp_3_4 = *temp_2_8;
    temp_2_9 = temp_3_4 ^ (s32) temp_2_8;
    if (temp_2_9 != 0) {
        goto block_30;
    }
    goto block_34;
block_30:
    var_16 = temp_3_4;
    if (temp_2_9 == 0) {
        goto block_35;
    }
loop_32:
    temp_2_10 = M2C_FIELD(var_19, void **, 0);
    M2C_FIELD(temp_2_10, M2C_UNK (**)(void *, s32), 0x2E4)((void *)var_19 + M2C_FIELD(temp_2_10, s16 *, 0x2E0), M2C_FIELD(var_16, s32 *, 8));
    var_16 = M2C_FIELD(var_16, s32 *, 0);
    if ((s32) (var_16) != (s32) (M2C_FIELD(arg6, s32 **, 4))) {
        goto loop_32;
    }
    goto block_35;
block_34:
    temp_18 = M2C_FIELD(D_005E2710__0042FB9C, s32 *, 0x1C4);
    temp_16 = var_19 + M2C_FIELD(M2C_FIELD(var_19, void **, 0), s16 *, 0x2D0);
    M2C_FIELD((M2C_FIELD(var_19, void **, 0) + 0x2D0), M2C_UNK (**)(void *, s32, s32, M2C_UNK), 4)(temp_16, temp_18, func_003AA4C0__0042FB9C(D_005E2710__0042FB9C), 0);
block_35:
    if (var_19 == NULL) {
        goto block_37;
    }
    temp_2_11 = M2C_FIELD(var_19, void **, 0);
    M2C_FIELD(temp_2_11, M2C_UNK (**)(void *), 0x434)((void *)var_19 + M2C_FIELD(temp_2_11, s16 *, 0x430));
block_37:
    return var_19;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042FB9C);
#endif

/* m2c --context */
extern "C" M2C_UNK func_00430DE8__0042FF9C(void *, s32, void *) __asm__("func_00430DE8");

extern "C" void func_0042FF9C(void *arg0, s32 arg1, void *arg2) {
    s32 temp_2;
    void *temp_3;

    func_00430DE8__0042FF9C(arg0, arg1, arg2);
    temp_3 = M2C_FIELD(arg2, void **, 0);
    temp_2 = M2C_FIELD(temp_3, s32 (**)(void *), 0x8C)(arg2 + M2C_FIELD(temp_3, s16 *, 0x88));
    switch (temp_2) {
    case 4:
    case 5:
    case 6:
    case 7:
    case 10:
    case 14:
    case 26:
    case 27:
        M2C_FIELD(arg2, s32 *, 4) = (s32) (M2C_FIELD(arg2, s32 *, 4) & ~0x2000);
        break;
    }
}

extern "C" M2C_UNK func_0042FF9C__ext() __asm__("func_0042FF9C");

extern "C" M2C_UNK func_0042FF9C__0043000C(s32, s32, s32) __asm__("func_0042FF9C");
extern "C" void func_0043000C(s32 arg0, s32 arg1, s32 arg2) {
    func_0042FF9C__0043000C(arg0, arg1, arg2);
}

/* m2c --context */
extern "C" s32 func_004306A0__00430028(void *, void *, s32, s32, s32, s32, s32) __asm__("func_004306A0");

extern "C" void func_00430028(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    void *temp_2;
    void *temp_2_2;

    if (func_004306A0__00430028(arg0, arg1, arg2, arg3, arg4, arg5, arg6) == 0) {
        goto block_7;
    }
    if (M2C_FIELD(arg1, s32 *, 8) < 0) {
        goto block_3;
    }
    temp_2 = M2C_FIELD(arg1, void **, 0);
    goto block_6;
block_3:
    if (arg1 == NULL) {
        goto block_7;
    }
    temp_2_2 = M2C_FIELD(arg1, void **, 0);
    M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0xC)(arg1 + M2C_FIELD(temp_2_2, s16 *, 8), 3);
    return;
block_6:
    M2C_FIELD(temp_2, void (**)(void *), 0x2C)(arg1 + M2C_FIELD(temp_2, s16 *, 0x28));
block_7:
    return;
}

extern "C" M2C_UNK func_0042FF9C__ext() __asm__("func_0042FF9C");

extern "C" M2C_UNK func_0042FF9C__00430094(s32, s32, s32) __asm__("func_0042FF9C");
extern "C" void func_00430094(s32 arg0, s32 arg1, s32 arg2) {
    func_0042FF9C__00430094(arg0, arg1, arg2);
}

extern "C" M2C_UNK func_0042FF9C__ext() __asm__("func_0042FF9C");

extern "C" M2C_UNK func_0042FF9C__004300B0(s32, s32, s32) __asm__("func_0042FF9C");
extern "C" void func_004300B0(s32 arg0, s32 arg1, s32 arg2) {
    func_0042FF9C__004300B0(arg0, arg1, arg2);
}

extern "C" M2C_UNK func_0042FF9C__ext() __asm__("func_0042FF9C");

extern "C" M2C_UNK func_0042FF9C__004300CC(s32, s32, s32) __asm__("func_0042FF9C");
extern "C" void func_004300CC(s32 arg0, s32 arg1, s32 arg2) {
    func_0042FF9C__004300CC(arg0, arg1, arg2);
}

extern "C" M2C_UNK func_0042FF9C__ext() __asm__("func_0042FF9C");

extern "C" M2C_UNK func_0042FF9C__004300E8(s32, s32, s32) __asm__("func_0042FF9C");
extern "C" void func_004300E8(s32 arg0, s32 arg1, s32 arg2) {
    func_0042FF9C__004300E8(arg0, arg1, arg2);
}

extern "C" M2C_UNK func_0042FF9C__ext() __asm__("func_0042FF9C");

extern "C" M2C_UNK func_0042FF9C__00430104(s32, s32, s32) __asm__("func_0042FF9C");
extern "C" void func_00430104(s32 arg0, s32 arg1, s32 arg2) {
    func_0042FF9C__00430104(arg0, arg1, arg2);
}

extern "C" M2C_UNK func_0042FF9C__ext() __asm__("func_0042FF9C");

extern "C" M2C_UNK func_0042FF9C__00430120(s32, s32, s32) __asm__("func_0042FF9C");
extern "C" void func_00430120(s32 arg0, s32 arg1, s32 arg2) {
    func_0042FF9C__00430120(arg0, arg1, arg2);
}

extern "C" M2C_UNK func_0042FF9C__ext() __asm__("func_0042FF9C");

extern "C" M2C_UNK func_0042FF9C__0043013C(s32, s32, s32) __asm__("func_0042FF9C");
extern "C" void func_0043013C(s32 arg0, s32 arg1, s32 arg2) {
    func_0042FF9C__0043013C(arg0, arg1, arg2);
}

extern "C" M2C_UNK func_0042FF9C__ext() __asm__("func_0042FF9C");

extern "C" M2C_UNK func_0042FF9C__00430158(s32, s32, s32) __asm__("func_0042FF9C");
extern "C" void func_00430158(s32 arg0, s32 arg1, s32 arg2) {
    func_0042FF9C__00430158(arg0, arg1, arg2);
}

extern "C" M2C_UNK func_0042FF9C__ext() __asm__("func_0042FF9C");

extern "C" M2C_UNK func_0042FF9C__00430174(s32, s32, s32) __asm__("func_0042FF9C");
extern "C" void func_00430174(s32 arg0, s32 arg1, s32 arg2) {
    func_0042FF9C__00430174(arg0, arg1, arg2);
}

extern "C" M2C_UNK func_0042FF9C__ext() __asm__("func_0042FF9C");

extern "C" M2C_UNK func_0042FF9C__00430190(s32, s32, s32) __asm__("func_0042FF9C");
extern "C" void func_00430190(s32 arg0, s32 arg1, s32 arg2) {
    func_0042FF9C__00430190(arg0, arg1, arg2);
}

#ifdef NON_MATCHING
/* equivalent: eq 276/276 seeds, cover 0.83; arm 24/24 states, cover 0.16 (drafted by LLM) */
extern "C" void *func_00139810__004301AC(s32) __asm__("func_00139810");
extern "C" void func_001395AC__004301AC(void *, s32) __asm__("func_001395AC");
extern "C" void *func_003C7EA0__004301AC(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__004301AC(void *, s32) __asm__("func_003C7EF0");
extern "C" s32 *func_0045A1B4__004301AC(s32 *, s32 *, s32 *) __asm__("func_0045A1B4");
extern "C" void *func_0058BAD8__004301AC(void *, void *, s32) __asm__("func_0058BAD8");

struct Vec_004301AC {
    u8 *begin;
    u8 *end;
    s32 pad;
    u8 *eos;
};

struct Args_004301AC {
    s32 zero;
    s32 value;
    s32 oldSize;
    s32 n;
};

extern "C" void func_004301AC(void *self, u8 *v, s32 value) {
    Args_004301AC args;

    args.value = value;

    if (v == 0) {
        u8 *list = (u8 *)self + 8;
        u8 *head = *(u8 **)(list + 4);
        u8 *first = *(u8 **)head;

        if (first != head) {
            v = first + 8;
        } else {
            Vec_004301AC tmp;
            u8 *pos;
            u8 *node;
            u8 *elem;
            u8 *prev;
            u8 *last;

            tmp.begin = 0;
            tmp.end = 0;
            tmp.eos = 0;
            pos = *(u8 **)(list + 4);
            node = (u8 *)func_00139810__004301AC(0x18);
            elem = node + 8;
            if (elem != 0) {
                s32 count;
                s32 bytes;
                u8 *mem;
                u8 *res;

                *(s32 *)(node + 8) = 0;
                count = (s32)(tmp.end - tmp.begin) >> 2;
                *(s32 *)(elem + 4) = 0;
                *(s32 *)(node + 0x14) = 0;
                if (count != 0) {
                    bytes = count << 2;
                    if ((u32)bytes > 0x80) {
                        mem = (u8 *)func_003C7EA0__004301AC(bytes);
                    } else {
                        mem = (u8 *)func_00139810__004301AC(bytes);
                    }
                } else {
                    mem = 0;
                    bytes = 0;
                }
                *(u8 **)(elem + 0) = mem;
                *(u8 **)(elem + 0xC) = mem + bytes;
                *(u8 **)(elem + 4) = mem;
                if (tmp.end != tmp.begin) {
                    s32 len = (s32)(tmp.end - tmp.begin);
                    res = (u8 *)func_0058BAD8__004301AC(mem, tmp.begin, len) + len;
                } else {
                    res = mem;
                }
                *(u8 **)(elem + 4) = res;
            }
            prev = *(u8 **)(pos + 4);
            *(u8 **)node = pos;
            *(u8 **)(node + 4) = prev;
            *(u8 **)prev = node;
            *(u8 **)(pos + 4) = node;

            last = *(u8 **)(*(u8 **)(list + 4) + 4);
            if (tmp.begin != 0) {
                s32 size = ((s32)(tmp.eos - tmp.begin) >> 2) << 2;
                if ((u32)size > 0x80) {
                    func_003C7EF0__004301AC(tmp.begin, size);
                } else {
                    func_001395AC__004301AC(tmp.begin, size);
                }
            }
            v = last + 8;
        }
    }

    args.zero = 0;
    s32 *found = func_0045A1B4__004301AC(*(s32 **)v, *(s32 **)(v + 4), &args.zero);

    if (found == *(s32 **)(v + 4)) {
        if (found != *(s32 **)(v + 0xC)) {
            if (found != 0) {
                *found = args.value;
            }
            *(u8 **)(v + 4) = *(u8 **)(v + 4) + 4;
        } else {
            s32 total;
            s32 bytes;
            s32 count;
            u8 *mem;
            u8 *old;
            s32 *dst;

            args.n = 1;
            args.oldSize = (s32)((u8 *)found - *(u8 **)v) >> 2;
            total = args.oldSize + *(args.oldSize != 0 ? &args.oldSize : &args.n);
            if (total != 0) {
                bytes = total << 2;
                if ((u32)bytes > 0x80) {
                    mem = (u8 *)func_003C7EA0__004301AC(bytes);
                } else {
                    mem = (u8 *)func_00139810__004301AC(bytes);
                }
            } else {
                mem = 0;
                bytes = 0;
            }
            old = *(u8 **)v;
            if ((u8 *)found != old) {
                s32 len = (s32)((u8 *)found - old);
                dst = (s32 *)((u8 *)func_0058BAD8__004301AC(mem, old, len) + len);
            } else {
                dst = (s32 *)mem;
            }
            count = args.n;
            while (count != 0) {
                *dst = args.value;
                count--;
                dst++;
            }
            old = *(u8 **)v;
            if (old != 0) {
                s32 size = ((s32)(*(u8 **)(v + 0xC) - old) >> 2) << 2;
                if ((u32)size > 0x80) {
                    func_003C7EF0__004301AC(old, size);
                } else {
                    func_001395AC__004301AC(old, size);
                }
            }
            *(u8 **)v = mem;
            *(u8 **)(v + 0xC) = mem + bytes;
            *(s32 **)(v + 4) = dst;
        }
    } else {
        *found = args.value;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_004301AC);
#endif

/* m2c --context */
extern "C" void * func_00331470__004304B0(void *, s32, s32) __asm__("func_00331470");
extern "C" void func_00430094__004304B0(s32, s32, s32) __asm__("func_00430094");
extern "C" void *func_003C7EA0__004304B0(M2C_UNK) __asm__("func_003C7EA0");

extern "C" s32 func_004304B0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_2;

    temp_2 = func_00331470__004304B0(func_003C7EA0__004304B0(0x90), arg2, 0);
    func_00430094__004304B0(arg0, arg1, temp_2);
    return temp_2;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" s32 * func_0039168C__00430518(void *, s32, s32) __asm__("func_0039168C");
extern "C" s32 func_003C7EA0__00430518(s32) __asm__("func_003C7EA0");
extern "C" void func_004300E8__00430518(s32, s32, s32) __asm__("func_004300E8");

extern "C" s32 func_00430518(s32 param_1,s32 param_2,s32 param_3,s32 param_4) {
  s32 uVar1;
  
  uVar1 = func_003C7EA0__00430518(0x110);
  uVar1 = func_0039168C__00430518(uVar1,param_3,param_4);
  func_004300E8__00430518(param_1,param_2,uVar1);
  return uVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_00430518);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" s32 * func_0031EBFC__0043058C(void *, s32, s32) __asm__("func_0031EBFC");
extern "C" s32 func_003C7EA0__0043058C(s32) __asm__("func_003C7EA0");
extern "C" void func_00430104__0043058C(s32, s32, s32) __asm__("func_00430104");

extern "C" s32 func_0043058C(s32 param_1,s32 param_2,s32 param_3,s32 param_4) {
  s32 uVar1;
  
  uVar1 = func_003C7EA0__0043058C(0x168);
  uVar1 = func_0031EBFC__0043058C(uVar1,param_3,param_4);
  func_00430104__0043058C(param_1,param_2,uVar1);
  return uVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0043058C);
#endif

extern "C" s32 func_003A3424__00430600(s32, void *, s32) __asm__("func_003A3424");
extern "C" M2C_UNK func_003A49E8__00430600(s32, s32) __asm__("func_003A49E8");
extern "C" M2C_UNK func_003B239C__00430600(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2608__00430600(void *, s32, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 D_005E2700__00430600 __asm__("D_005E2700");

extern "C" s32 func_00430600(s32, s32 *arg1, s32 arg2, s32 arg3) {
    s64 sp[4];
    s32 temp_17;
    s32 temp_2;

    temp_17 = D_005E2700__00430600;
    func_003B239C__00430600(sp);
    func_003B2608__00430600(sp, *arg1, 0x2C);
    temp_2 = func_003A3424__00430600(temp_17, sp, arg2);
    func_003A49E8__00430600(temp_2, arg3);
    return temp_2;
}

extern "C" M2C_UNK func_0042FF9C__ext() __asm__("func_0042FF9C");

extern "C" M2C_UNK func_0042FF9C__00430684(s32, s32, s32) __asm__("func_0042FF9C");
extern "C" void func_00430684(s32 arg0, s32 arg1, s32 arg2) {
    func_0042FF9C__00430684(arg0, arg1, arg2);
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" void func_001395AC__004306A0(void *, s32) __asm__("func_001395AC");
extern "C" u8 *func_0033D2E8__004306A0(void *) __asm__("func_0033D2E8");
extern "C" u8 *func_0033F2D0__004306A0(void *, void *, void *, void *) __asm__("func_0033F2D0");
extern "C" void func_004310E4__004306A0(void *, s32) __asm__("func_004310E4");
extern "C" void func_00457DD0__004306A0(void *, s32) __asm__("func_00457DD0");
extern "C" s32 *func_0045A280__004306A0(void *, void *, void *, void *) __asm__("func_0045A280");

extern "C" s32 func_004306A0(u8 *obj, s32 key)
{
    u8 frame[0x90];
    u8 *head;
    u8 *node;
    u8 *tail;
    u8 *other;
    u8 *tree;
    u8 *removed;
    s32 first;
    s32 last;
    s32 end;
    s32 result = 0;
    s32 equal;

    *(s32 *)(frame + 0x00) = 0;
    head = *(u8 **)(obj + 0x04);
    *(s32 *)(frame + 0x80) = key;
    *(u8 **)(frame + 0x30) = head;
    node = *(u8 **)(head + 0x00);

    for (;;) {
        *(u8 **)(frame + 0x40) = node;
        if (node == head)
            break;
        first = *(s32 *)(node + 0x08);
        if (first != *(s32 *)(node + 0x0C))
            break;
        node = *(u8 **)(node + 0x00);
    }

    head = *(u8 **)(obj + 0x04);
    *(s32 *)(frame + 0x28) = first;
    *(u8 **)(frame + 0x24) = *(u8 **)(frame + 0x40);
    *(u8 **)(frame + 0x20) = obj;
    *(u8 **)(frame + 0x50) = head;

    if (*(u8 **)(head + 0x00) != head) {
        *(u8 **)(frame + 0x70) = head;
        *(u8 **)(frame + 0x64) = head;
        tail = *(u8 **)(head + 0x04);
        *(u8 **)(frame + 0x70) = tail;
        last = *(s32 *)(tail + 0x0C);
    }

    *(s32 *)(frame + 0x38) = last;
    *(u8 **)(frame + 0x34) = *(u8 **)(frame + 0x50);
    *(u8 **)(frame + 0x30) = obj;
    func_0045A280__004306A0(frame + 0x10, frame + 0x20, frame + 0x30, frame + 0x80);

    head = *(u8 **)(obj + 0x04);
    *(s32 *)(frame + 0x00) = *(s32 *)(frame + 0x10);
    *(s32 *)(frame + 0x04) = *(s32 *)(frame + 0x14);
    *(s32 *)(frame + 0x08) = *(s32 *)(frame + 0x18);
    *(u8 **)(frame + 0x20) = head;

    if (*(u8 **)(head + 0x00) != head) {
        *(u8 **)(frame + 0x40) = head;
        *(u8 **)(frame + 0x34) = head;
        tail = *(u8 **)(head + 0x04);
        *(u8 **)(frame + 0x40) = tail;
        end = *(s32 *)(tail + 0x0C);
    }

    *(s32 *)(frame + 0x18) = end;
    *(u8 **)(frame + 0x14) = *(u8 **)(frame + 0x20);
    *(u8 **)(frame + 0x10) = obj;

    other = *(u8 **)(*(u8 **)(frame + 0x00) + 0x04);
    equal = 0;
    if (*(u8 **)(other + 0x00) == other) {
        head = *(u8 **)(obj + 0x04);
        if (*(u8 **)(head + 0x00) == head)
            equal = 1;
    }

    if (!equal) {
        if (*(s32 *)(frame + 0x04) == *(s32 *)(frame + 0x14))
            equal = (*(s32 *)(frame + 0x08) == *(s32 *)(frame + 0x18));
    }

    if (!equal) {
        result = 1;
        **(s32 **)(frame + 0x08) = 0;
    }

    func_004310E4__004306A0(obj, *(s32 *)(frame + 0x80));

    *(s32 *)(frame + 0x10) = 0;
    tree = obj + 0x20;
    head = *(u8 **)(tree + 0x04);
    node = *(u8 **)(head + 0x08);
    *(u8 **)(frame + 0x20) = node;
    *(u8 **)(frame + 0x10) = node;
    head = *(u8 **)(tree + 0x04);
    *(u8 **)(frame + 0x20) = head;

    while (node != head) {
        node = *(u8 **)(frame + 0x10);
        if (*(s32 *)(node + 0x1C) == *(s32 *)(frame + 0x80)) {
            head = *(u8 **)(tree + 0x04);
            *(u8 **)(frame + 0x20) = node;
            *(u8 **)(frame + 0x30) = node;
            removed = func_0033F2D0__004306A0(node, head + 0x04, head + 0x08, head + 0x0C);
            func_00457DD0__004306A0(removed + 0x10, 2);
            if (removed != 0)
                func_001395AC__004306A0(removed, 0x20);
            *(s32 *)(tree + 0x08) = *(s32 *)(tree + 0x08) - 1;
            break;
        }

        node = func_0033D2E8__004306A0(node);
        head = *(u8 **)(tree + 0x04);
        *(u8 **)(frame + 0x10) = node;
        *(u8 **)(frame + 0x20) = head;
    }

    return result;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_004306A0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 159/159 seeds, cover 0.79 */
/* m2c --context */
extern "C" void func_004310E4__004308C0(s32, s32) __asm__("func_004310E4");
extern "C" s32 D_00680684__004308C0 __asm__("D_00680684");

extern "C" s32 func_004308C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 sp[4];                                /* one object: sp+0, +4, +8 */
    M2C_UNK *&sp0 = *(M2C_UNK **)&sp[0];
    M2C_UNK *&sp4 = *(M2C_UNK **)&sp[1];
    s32 &sp8 = sp[2];
    M2C_UNK *sp10;
    M2C_UNK *sp14;
    s32 sp18;
    M2C_UNK *sp20;
    M2C_UNK *sp30;
    M2C_UNK *sp40;
    M2C_UNK *sp54;
    M2C_UNK *sp60;
    M2C_UNK *temp_2;
    M2C_UNK *temp_2_2;
    M2C_UNK *temp_2_3;
    M2C_UNK *temp_3;
    M2C_UNK *temp_3_2;
    M2C_UNK *temp_3_4;
    M2C_UNK *temp_3_5;
    M2C_UNK *temp_4;
    M2C_UNK *temp_4_3;
    M2C_UNK *temp_7;
    M2C_UNK *temp_9;
    M2C_UNK *var_2;
    s32 *temp_4_4;
    s32 *var_2_2;
    s32 temp_3_3;
    s32 temp_4_2;
    s32 temp_7_2;
    s32 var_10;
    s32 var_16;
    s32 var_4;
    s32 var_6;
    u32 var_8;

    var_6 = arg2;
    var_10 = arg6;
    temp_7 = arg0 + 8;
    sp0 = NULL;
    var_16 = 0;
    temp_4 = M2C_FIELD(temp_7, M2C_UNK **, 4);
    sp20 = temp_4;
    var_2 = *M2C_FIELD(temp_7, M2C_UNK **, 4);
loop_1:
    sp30 = var_2;
    if (var_2 == temp_4) {
        goto block_5;
    }
    var_6 = M2C_FIELD(var_2, s32 *, 8);
    if (var_6 != M2C_FIELD(var_2, s32 *, 0xC)) {
        goto block_4;
    }
    var_2 = M2C_FIELD(var_2, M2C_UNK **, 0);
    goto loop_1;
block_4:
block_5:
    var_8 = 0;
    sp0 = temp_7;
    sp4 = sp30;
    sp8 = var_6;
    sp10 = temp_7;
    sp14 = sp30;
    sp18 = var_6;
    temp_9 = arg0 + 8;
    goto loop_22;
block_6:
    var_2_2 = temp_7_2 + (var_8 * 4);
    goto block_13;
block_7:
    if (arg1 != *(s32 *)sp8) {
        goto block_14;
    }
    temp_3 = M2C_FIELD(temp_9, M2C_UNK **, 4);
    temp_2 = M2C_FIELD(temp_3, M2C_UNK **, 0);
    sp10 = temp_2;
    sp20 = temp_3;
    if (temp_2 == temp_3) {
        goto block_12;
    }
loop_10:
    temp_7_2 = M2C_FIELD(sp10, s32 *, 8);
    temp_4_2 = (s32) (M2C_FIELD(sp10, s32 *, 0xC) - temp_7_2) >> 2;
    if (var_8 < (u32) temp_4_2) {
        goto block_6;
    }
    temp_2_2 = M2C_FIELD(sp10, M2C_UNK **, 0);
    var_8 -= temp_4_2;
    sp10 = temp_2_2;
    if (temp_2_2 != temp_3) {
        goto loop_10;
    }
block_12:
    var_2_2 = &D_00680684__004308C0;
block_13:
    *var_2_2 = 0;
    var_16 = 1;
    goto block_30;
block_14:
    var_8 += 1;
    if (sp4 == M2C_FIELD(sp0, s32 **, 4)) {
        goto loop_22;
    }
    if (sp8 == M2C_FIELD(sp4, s32 *, 0xC)) {
        goto block_17;
    }
    sp8 += 4;
block_17:
    if (sp8 != M2C_FIELD(sp4, s32 *, 0xC)) {
        goto loop_22;
    }
loop_19:
    temp_3_2 = M2C_FIELD(sp, M2C_UNK **, 4);
    if (temp_3_2 == M2C_FIELD(sp0, s32 **, 4)) {
        goto loop_22;
    }
    temp_4_3 = *temp_3_2;
    M2C_FIELD(sp, M2C_UNK **, 4) = temp_4_3;
    if ((s32) (temp_4_3) == (s32) (M2C_FIELD(M2C_FIELD(sp, void **, 0), s32 *, 4))) {
        goto loop_22;
    }
    temp_3_3 = M2C_FIELD(temp_4_3, s32 *, 8);
    M2C_FIELD(sp, s32 *, 8) = temp_3_3;
    if (temp_3_3 == M2C_FIELD(temp_4_3, s32 *, 0xC)) {
        goto loop_19;
    }
loop_22:
    temp_3_4 = M2C_FIELD(temp_9, M2C_UNK **, 4);
    sp40 = temp_3_4;
    if (M2C_FIELD(temp_3_4, M2C_UNK **, 0) == temp_3_4) {
        goto block_24;
    }
    sp60 = temp_3_4;
    sp54 = temp_3_4;
    temp_2_3 = M2C_FIELD(temp_3_4, M2C_UNK **, 4);
    sp60 = temp_2_3;
    var_10 = M2C_FIELD(temp_2_3, s32 *, 0xC);
block_24:
    sp10 = temp_9;
    sp14 = sp40;
    sp18 = var_10;
    temp_4_4 = M2C_FIELD(sp0, s32 **, 4);
    if ((s32) (*temp_4_4) != (s32) (temp_4_4)) {
        goto block_27;
    }
    temp_3_5 = M2C_FIELD(temp_9, M2C_UNK **, 4);
    if (M2C_FIELD(temp_3_5, M2C_UNK **, 0) != temp_3_5) {
        goto block_27;
    }
    var_4 = 1;
    goto block_29;
block_27:
    var_4 = 0;
    if (M2C_FIELD(sp, M2C_UNK **, 4) != sp14) {
        goto block_29;
    }
    var_4 = M2C_FIELD(sp, s32 *, 8) == sp18;
block_29:
    if ((var_4 ^ 1) != 0) {
        goto block_7;
    }
block_30:
    func_004310E4__004308C0(arg0, arg1);
    return var_16;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_004308C0);
#endif

extern "C" M2C_UNK func_00430028__00430ACC(s32, void *) __asm__("func_00430028");
extern "C" s32 func_004306A0__00430ACC(s32, void *) __asm__("func_004306A0");
extern "C" s32 func_004308C0__00430ACC(s32, void *) __asm__("func_004308C0");

struct func_00430ACC_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual s32 f(); };
struct func_00430ACC_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void f(); };
struct func_00430ACC_V3 {  virtual void f(s32); };
struct func_00430ACC_V4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void f(); };
extern "C" void func_00430ACC(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0);
    temp_2 = ((func_00430ACC_V1 *)arg1)->f();
    if (temp_2 == 7) {
        goto block_5;
    }
    if (temp_2 != 9) {
        goto block_6;
    }
    if (func_004308C0__00430ACC(arg0, arg1) == 0) {
        goto block_13;
    }
    if (M2C_FIELD(arg1, s32 *, 8) < 0) {
        goto block_10;
    }
    temp_2_2 = M2C_FIELD(arg1, void **, 0);
    ((func_00430ACC_V2 *)arg1)->f();
    return;
block_5:
    func_00430028__00430ACC(arg0, arg1);
    return;
block_6:
    if (func_004306A0__00430ACC(arg0, arg1) == 0) {
        goto block_13;
    }
    if (M2C_FIELD(arg1, s32 *, 8) < 0) {
        goto block_9;
    }
    temp_2_3 = M2C_FIELD(arg1, void **, 0);
    goto block_12;
block_9:
block_10:
    if (arg1 == NULL) {
        goto block_13;
    }
    temp_2_4 = M2C_FIELD(arg1, void **, 0);
    ((func_00430ACC_V3 *)arg1)->f(3);
    return;
block_12:
    ((func_00430ACC_V4 *)arg1)->f();
block_13:
    return;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_003A75B0__00430BC0(void **) __asm__("func_003A75B0");
extern "C" s32 func_003AA4C0__00430BC0(void *) __asm__("func_003AA4C0");
extern "C" M2C_UNK func_00430DE8__00430BC0(void *, M2C_UNK, void **) __asm__("func_00430DE8");
extern "C" void *D_005E2710__00430BC0 __asm__("D_005E2710");

extern "C" void func_00430BC0(void *arg0, void **arg1) {
    s32 temp_18;
    void *temp_16;
    void *temp_16_2;
    void *temp_17;

    func_00430DE8__00430BC0(arg0, 0, arg1);
    func_003A75B0__00430BC0(arg1);
    temp_16 = *arg1;
    temp_18 = M2C_FIELD(D_005E2710__00430BC0, s32 *, 0x1C4);
    temp_17 = (void *)arg1 + M2C_FIELD(temp_16, s16 *, 0x2D0);
    temp_16_2 = temp_16 + 0x2D0;
    M2C_FIELD(temp_16_2, M2C_UNK (**)(void *, s32, s32, M2C_UNK), 4)(temp_17, temp_18, func_003AA4C0__00430BC0(D_005E2710__00430BC0), 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_00430BC0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 323/323 seeds, cover 0.99; arm 24/24 states, cover 0.84 (drafted by LLM) */
extern "C" void func_003108F0__00430C3C(void *) __asm__("func_003108F0");

extern "C" void func_00430C3C(void *arg0)
{
    u8 *obj = (u8 *)arg0;
    u8 *head = *(u8 **)(obj + 0x04);
    u8 *node = *(u8 **)(head + 0x00);
    u8 *cur = 0;
    u8 *endNode;
    u8 *endCur = 0;
    u8 *p;
    u8 *value;

    while (node != head) {
        cur = *(u8 **)(node + 0x08);
        if (cur != *(u8 **)(node + 0x0C))
            break;
        node = *(u8 **)(node + 0x00);
    }

    endNode = *(u8 **)(obj + 0x04);
    if (*(u8 **)(endNode + 0x00) != endNode) {
        p = *(u8 **)(endNode + 0x04);
        endCur = *(u8 **)(p + 0x0C);
    }

    for (;;) {
        head = *(u8 **)(obj + 0x04);
        if (*(u8 **)(head + 0x00) == head) {
            p = *(u8 **)(obj + 0x04);
            if (*(u8 **)(p + 0x00) == p)
                break;
        }

        if (node == endNode && cur == endCur)
            break;

        value = *(u8 **)(cur + 0x00);
        if (value != 0)
            func_003108F0__00430C3C(value);

        if (node == *(u8 **)(obj + 0x04))
            continue;

        if (cur != *(u8 **)(node + 0x0C))
            cur += 4;

        if (cur == *(u8 **)(node + 0x0C)) {
            while (node != *(u8 **)(obj + 0x04)) {
                node = *(u8 **)(node + 0x00);
                if (node == *(u8 **)(obj + 0x04))
                    break;

                cur = *(u8 **)(node + 0x08);
                if (cur != *(u8 **)(node + 0x0C))
                    break;
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_00430C3C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 186/186 seeds, cover 0.82; arm 24/24 states, cover 0.16 (drafted by LLM) */
extern "C" void func_001395AC__00430DE8(void *, s32) __asm__("func_001395AC");
extern "C" void *func_00139810__00430DE8(s32) __asm__("func_00139810");
extern "C" void *func_003C7EA0__00430DE8(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__00430DE8(void *) __asm__("func_003C7EF0");
extern "C" s32 *func_0040B218__00430DE8(void *, void *, void *) __asm__("func_0040B218");
extern "C" u8 *func_0058BAD8__00430DE8(void *, void *, s32) __asm__("func_0058BAD8");

struct Vec_00430DE8 {
    u8 *start;
    u8 *finish;
    s32 pad;
    u8 *end;
};

struct Args_00430DE8 {
    s32 zero;
    s32 value;
};

struct Len_00430DE8 {
    s32 old;
    s32 n;
};

extern "C" void func_00430DE8(u8 *obj, u8 *vec, s32 value)
{
    Args_00430DE8 args;
    args.value = value;

    if (vec == 0) {
        u8 *head = *(u8 **)(obj + 4);
        u8 *first = *(u8 **)head;
        if (first == head) {
            Vec_00430DE8 temp;
            u8 *pos;
            u8 *node;
            u8 *dst;
            u8 *prev;
            u8 *back;
            u8 *old;

            temp.start = 0;
            temp.finish = 0;
            temp.end = 0;
            pos = head;
            node = (u8 *)func_00139810__00430DE8(0x18);
            dst = node + 8;
            if (dst != 0) {
                s32 count = (s32)(temp.finish - temp.start) >> 2;
                u8 *mem;
                s32 bytes;
                u8 *fin;

                *(s32 *)(node + 8) = 0;
                *(s32 *)(dst + 4) = 0;
                *(s32 *)(node + 0x14) = 0;
                if (count != 0) {
                    bytes = count << 2;
                    if ((u32)bytes < 0x81) {
                        mem = (u8 *)func_00139810__00430DE8(bytes);
                    } else {
                        mem = (u8 *)func_003C7EA0__00430DE8(bytes);
                    }
                } else {
                    mem = 0;
                    bytes = 0;
                }
                *(u8 **)dst = mem;
                *(u8 **)(dst + 0xC) = mem + bytes;
                *(u8 **)(dst + 4) = mem;
                if (temp.finish != temp.start) {
                    s32 len = temp.finish - temp.start;
                    fin = func_0058BAD8__00430DE8(mem, temp.start, len) + len;
                } else {
                    fin = mem;
                }
                *(u8 **)(dst + 4) = fin;
            }
            prev = *(u8 **)(pos + 4);
            *(u8 **)node = pos;
            *(u8 **)(node + 4) = prev;
            *(u8 **)prev = node;
            *(u8 **)(pos + 4) = node;

            back = *(u8 **)(*(u8 **)(obj + 4) + 4) + 8;
            old = temp.start;
            if (old != 0) {
                s32 bytes = ((s32)(temp.end - old) >> 2) << 2;
                if ((u32)bytes < 0x81) {
                    func_001395AC__00430DE8(old, bytes);
                } else {
                    func_003C7EF0__00430DE8(old);
                }
            }
            vec = back;
        } else {
            vec = first + 8;
        }
    }

    args.zero = 0;
    u8 *it = (u8 *)func_0040B218__00430DE8(*(u8 **)vec, *(u8 **)(vec + 4), &args.zero);
    if (it == *(u8 **)(vec + 4)) {
        if (it != *(u8 **)(vec + 0xC)) {
            if (it != 0) {
                *(s32 *)it = args.value;
            }
            *(u8 **)(vec + 4) = *(u8 **)(vec + 4) + 4;
        } else {
            Len_00430DE8 len;
            s32 *pmax;
            s32 total;
            s32 bytes;
            u8 *mem;
            u8 *fin;
            u8 *old;
            s32 n;

            len.n = 1;
            len.old = (s32)(it - *(u8 **)vec) >> 2;
            pmax = &len.n;
            if (len.old != 0) {
                pmax = &len.old;
            }
            total = len.old + *pmax;
            if (total != 0) {
                bytes = total << 2;
                if ((u32)bytes < 0x81) {
                    mem = (u8 *)func_00139810__00430DE8(bytes);
                } else {
                    mem = (u8 *)func_003C7EA0__00430DE8(bytes);
                }
            } else {
                mem = 0;
                bytes = 0;
            }
            if (it != *(u8 **)vec) {
                u8 *src = *(u8 **)vec;
                s32 size = it - src;
                fin = func_0058BAD8__00430DE8(mem, src, size) + size;
            } else {
                fin = mem;
            }
            for (n = len.n; n != 0; n--) {
                *(s32 *)fin = args.value;
                fin += 4;
            }
            old = *(u8 **)vec;
            if (old != 0) {
                s32 oldBytes = ((s32)(*(u8 **)(vec + 0xC) - old) >> 2) << 2;
                if ((u32)oldBytes < 0x81) {
                    func_001395AC__00430DE8(old, oldBytes);
                } else {
                    func_003C7EF0__00430DE8(old);
                }
            }
            *(u8 **)vec = mem;
            *(u8 **)(vec + 0xC) = mem + bytes;
            *(u8 **)(vec + 4) = fin;
        }
    } else {
        *(s32 *)it = args.value;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_00430DE8);
#endif

extern "C" void func_004310E4(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 121/121 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001395AC__004310EC(void *, s32) __asm__("func_001395AC");
extern "C" s32 func_0033D2E8__004310EC(void *) __asm__("func_0033D2E8");
extern "C" void * func_0033F2D0__004310EC(void *, void *, void *, void *) __asm__("func_0033F2D0");
extern "C" void func_004310E4__004310EC(s32, s32) __asm__("func_004310E4");
extern "C" void func_00457DD0__004310EC(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_004310EC(s32 arg0, s32 arg1, void *arg2) {
    void *sp0;
    void *sp10;
    void *sp20;
    s32 temp_2_3;
    s32 temp_6;
    void *temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;

    *M2C_FIELD(arg2, s32 **, 8) = 0;
    func_004310E4__004310EC(arg0, arg1);
    sp0 = NULL;
    temp_4 = arg0 + 0x20;
    temp_3 = M2C_FIELD(M2C_FIELD(temp_4, void **, 4), void **, 8);
    sp10 = temp_3;
    sp0 = temp_3;
    temp_2 = M2C_FIELD(temp_4, void **, 4);
    sp10 = temp_2;
    if (temp_3 != temp_2) {
loop_2:
        if (M2C_FIELD(sp0, s32 *, 0x1C) == arg1) {
            sp10 = sp0;
            temp_17 = arg0 + 0x20;
            sp20 = sp0;
            temp_6 = M2C_FIELD(temp_17, s32 *, 4);
            temp_2_2 = func_0033F2D0__004310EC(sp0, temp_6 + 4, temp_6 + 8, temp_6 + 0xC);
            func_00457DD0__004310EC(temp_2_2 + 0x10, 2);
            if (temp_2_2 != NULL) {
                func_001395AC__004310EC(temp_2_2, 0x20);
            }
            M2C_FIELD(temp_17, s32 *, 8) = (s32) (M2C_FIELD(temp_17, s32 *, 8) - 1);
        } else {
            temp_2_3 = func_0033D2E8__004310EC(sp0);
            sp0 = temp_2_3;
            temp_3_2 = M2C_FIELD(temp_4, void **, 4);
            sp10 = temp_3_2;
            if ((s32) (temp_2_3) != (s32) (temp_3_2)) {
                goto loop_2;
            }
        }
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_004310EC);
#endif

/* m2c --context */
extern "C" s32 * func_0030A3C8__004311D0(void *) __asm__("func_0030A3C8");
extern "C" s32 func_00328DC0__004311D0(void *, s32, s32) __asm__("func_00328DC0");
extern "C" void func_004311D0(s32 arg0, s32 arg1) {
    func_00328DC0__004311D0(func_0030A3C8__004311D0((void *) arg1), 0x1F, 1);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0042DF9C", D_00668690);

#ifdef NON_MATCHING
/* equivalent: eq 168/168 seeds, cover 0.87 */
extern "C" void func_001395AC__004311FC(s32, u32) __asm__("func_001395AC");
extern "C" s32 func_00139810__004311FC(u32, s32 *) __asm__("func_00139810");
extern "C" s32 func_0030A308__004311FC(void *) __asm__("func_0030A308");
extern "C" void func_003B239C__004311FC(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__004311FC(void *, s32) __asm__("func_003B23C4");
extern "C" s32 func_003C7EA0__004311FC(u32, s32 *) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__004311FC(s32, u32) __asm__("func_003C7EF0");
extern "C" void *func_0042FB9C__004311FC(s32, M2C_UNK *, void *, s32, M2C_UNK *, M2C_UNK, M2C_UNK) __asm__("func_0042FB9C");
extern "C" void func_00457AB0__004311FC(M2C_UNK *, M2C_UNK *, M2C_UNK) __asm__("func_00457AB0");
extern "C" void func_00457DD0__004311FC(M2C_UNK *, M2C_UNK) __asm__("func_00457DD0");
extern "C" s32 D_005E2710__004311FC __asm__("D_005E2710");
extern "C" M2C_UNK D_00668698__004311FC __asm__("D_00668698");

extern "C" void *func_004311FC(void *arg0, M2C_UNK *arg1, s32 arg2, f32 fparg0) {
    u8 _sm2f[0x60] __attribute__((aligned(16)));
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    void * &sp0 = *(void * *)(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    M2C_UNK &sp20 = *(M2C_UNK *)(_sm2f + 0x20);
    M2C_UNK &sp30 = *(M2C_UNK *)(_sm2f + 0x30);
    s32 &sp40 = *(s32 *)(_sm2f + 0x40);
    s32 &sp44 = *(s32 *)(_sm2f + 0x44);
    s32 temp_16;
    s32 temp_17;
    s32 temp_2;
    s32 temp_3;
    s32 temp_4;
    s32 temp_5;
    s32 temp_5_2;
    s32 var_16;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_3;
    s32 var_3_2;
    s32 var_3_3;
    u32 temp_2_2;
    u32 temp_5_3;
    u32 var_20;
    void *temp_19;
    void *temp_22;

    temp_16 = func_0030A308__004311FC(arg0);
    func_003B239C__004311FC(sp);
    if ((s32) (temp_16) != (s32) (sp)) {
        func_003B23C4__004311FC(sp, temp_16);
    }
    temp_17 = D_005E2710__004311FC + 0xA8;
    temp_19 = arg0 + 0x10;
    func_00457AB0__004311FC(&sp20, arg1, -1);
    func_00457AB0__004311FC(&sp30, &D_00668698__004311FC, -1);
    temp_22 = func_0042FB9C__004311FC(temp_17, &sp20, sp, arg2, &sp30, 0x81, 0);
    func_00457DD0__004311FC(&sp30, 2);
    func_00457DD0__004311FC(&sp20, 2);
    sp4 = fparg0;
    sp0 = temp_22;
    temp_5 = M2C_FIELD(temp_19, s32 *, 4);
    if (temp_5 != M2C_FIELD(temp_19, s32 *, 0xC)) {
        if (temp_5 != 0) {
            M2C_UFIELD(temp_5, 0) = M2C_ULD(sp0);
        }
        M2C_FIELD(temp_19, s32 *, 4) = (s32) (M2C_FIELD(temp_19, s32 *, 4) + 8);
    } else {
        sp44 = 1;
        temp_3 = (s32) (temp_5 - M2C_FIELD(arg0, s32 *, 0x10)) >> 3;
        sp40 = temp_3;
        temp_2 = temp_3 + *((temp_3 != 0) ? &sp40 : &sp44);
        if (temp_2 == 0) {
            var_2 = 0;
            var_20 = 0;
        } else {
            temp_2_2 = temp_2 * 8;
            var_20 = temp_2_2;
            if (temp_2_2 >= 0x81U) {
                var_2 = func_003C7EA0__004311FC(var_20, &sp40);
            } else {
                var_2 = func_00139810__004311FC(var_20, &sp40);
            }
        }
        var_3 = M2C_FIELD(arg0, s32 *, 0x10);
        var_2_2 = var_2;
        if (var_3 != temp_5) {
            do {
                if (var_2_2 != 0) {
                    M2C_UFIELD(var_2_2, 0) = M2C_UFIELD(var_3, 0);
                }
                var_3 += 8;
                var_2_2 += 8;
            } while (var_3 != temp_5);
        }
        var_3_2 = sp44;
        if (var_3_2 == 1) {
            if (var_2_2 == 0) {
                var_16 = var_2_2 + 8;
            } else {
                M2C_UFIELD(var_2_2, 0) = M2C_UFIELD(sp, 0);
                var_16 = var_2_2 + 8;
            }
        } else {
            var_2_3 = var_2_2;
            if (var_3_2 != 0) {
                do {
                    var_3_2 -= 1;
                    if (var_2_3 != 0) {
                        M2C_UFIELD(var_2_3, 0) = M2C_UFIELD(sp, 0);
                    }
                    var_2_3 += 8;
                } while (var_3_2 != 0);
            }
            var_16 = var_2_3;
        }
        var_3_3 = M2C_FIELD(arg0, s32 *, 0x10);
        temp_5_2 = M2C_FIELD(temp_19, s32 *, 4);
        temp_4 = var_3_3;
        if (temp_4 != temp_5_2) {
            do {
                var_3_3 += 8;
            } while (var_3_3 != temp_5_2);
        }
        if (temp_4 != 0) {
            temp_5_3 = ((s32) (M2C_FIELD(temp_19, s32 *, 0xC) - temp_4) >> 3) * 8;
            if (temp_5_3 >= 0x81U) {
                func_003C7EF0__004311FC(temp_4, temp_5_3);
            } else {
                func_001395AC__004311FC(temp_4, temp_5_3);
            }
        }
        M2C_FIELD(arg0, s32 *, 0x10) = var_2;
        M2C_FIELD(temp_19, s32 *, 0xC) = (s32) (var_20 + var_2);
        M2C_FIELD(temp_19, s32 *, 4) = var_16;
    }
    M2C_FIELD(temp_22, s32 *, 4) = (s32) (M2C_FIELD(temp_22, s32 *, 4) | 0x10000);
    return temp_22;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_004311FC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 297/297 seeds, cover 0.88 */
/* m2c --context */
extern "C" void func_001395AC__004314D8(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__004314D8(s32) __asm__("func_00139810");
extern "C" void func_003C7EF0__004314D8(s32) __asm__("func_003C7EF0");
extern "C" s32 func_003C7EA0__004314D8(u32, s32 *) __asm__("func_003C7EA0");

extern "C" void func_004314D8(void *arg0, void *arg1, f32 fparg0) {
    u8 _sm2f[0x30] __attribute__((aligned(16)));
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    void * &sp0 = *(void * *)(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    s32 &sp10 = *(s32 *)(_sm2f + 0x10);
    s32 &sp14 = *(s32 *)(_sm2f + 0x14);
    s32 temp_2;
    s32 temp_3;
    s32 temp_4;
    s32 temp_5;
    s32 temp_5_2;
    s32 var_16;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_3;
    s32 var_3_2;
    s32 var_3_3;
    u32 temp_2_2;
    u32 temp_5_3;
    u32 var_20;
    void *temp_17;

    temp_17 = arg0 + 0x10;
    sp0 = arg1;
    sp4 = fparg0;
    temp_5 = M2C_FIELD(temp_17, s32 *, 4);
    if (temp_5 != M2C_FIELD(temp_17, s32 *, 0xC)) {
        if (temp_5 != 0) {
            M2C_UFIELD(temp_5, 0) = M2C_ULD(sp0);
        }
        M2C_FIELD(temp_17, s32 *, 4) = (s32) (M2C_FIELD(temp_17, s32 *, 4) + 8);
    } else {
        sp14 = 1;
        temp_3 = (s32) (temp_5 - M2C_FIELD(arg0, s32 *, 0x10)) >> 3;
        sp10 = temp_3;
        temp_2 = temp_3 + *((temp_3 != 0) ? &sp10 : &sp14);
        if (temp_2 == 0) {
            var_2 = 0;
            var_20 = 0;
        } else {
            temp_2_2 = temp_2 * 8;
            var_20 = temp_2_2;
            if (temp_2_2 >= 0x81U) {
                var_2 = func_003C7EA0__004314D8(var_20, &sp10);
            } else {
                var_2 = func_00139810__004314D8((s32) var_20);
            }
        }
        var_3 = M2C_FIELD(arg0, s32 *, 0x10);
        var_2_2 = var_2;
        if (var_3 != temp_5) {
            do {
                if (var_2_2 != 0) {
                    M2C_UFIELD(var_2_2, 0) = M2C_UFIELD(var_3, 0);
                }
                var_3 += 8;
                var_2_2 += 8;
            } while (var_3 != temp_5);
        }
        var_3_2 = sp14;
        if (var_3_2 == 1) {
            if (var_2_2 == 0) {
                var_16 = var_2_2 + 8;
            } else {
                M2C_UFIELD(var_2_2, 0) = M2C_UFIELD(sp, 0);
                var_16 = var_2_2 + 8;
            }
        } else {
            var_2_3 = var_2_2;
            if (var_3_2 != 0) {
                do {
                    var_3_2 -= 1;
                    if (var_2_3 != 0) {
                        M2C_UFIELD(var_2_3, 0) = M2C_UFIELD(sp, 0);
                    }
                    var_2_3 += 8;
                } while (var_3_2 != 0);
            }
            var_16 = var_2_3;
        }
        var_3_3 = M2C_FIELD(arg0, s32 *, 0x10);
        temp_5_2 = M2C_FIELD(temp_17, s32 *, 4);
        temp_4 = var_3_3;
        if (temp_4 != temp_5_2) {
            do {
                var_3_3 += 8;
            } while (var_3_3 != temp_5_2);
        }
        if (temp_4 != 0) {
            temp_5_3 = ((s32) (M2C_FIELD(temp_17, s32 *, 0xC) - temp_4) >> 3) * 8;
            if (temp_5_3 >= 0x81U) {
                func_003C7EF0__004314D8(temp_4);
            } else {
                func_001395AC__004314D8((void *) temp_4, (s32) temp_5_3);
            }
        }
        M2C_FIELD(arg0, s32 *, 0x10) = var_2;
        M2C_FIELD(temp_17, s32 *, 0xC) = (s32) (var_20 + var_2);
        M2C_FIELD(temp_17, s32 *, 4) = var_16;
    }
    M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) | 0x10000);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_004314D8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 426/426 seeds, cover 0.92 */
/* m2c --context */
extern "C" void func_00430ACC__004316FC(s32, void *) __asm__("func_00430ACC");
extern "C" void *D_005E2710__004316FC __asm__("D_005E2710");
extern "C" f32 D_0066869C__004316FC __asm__("D_0066869C");

extern "C" void func_004316FC(void *arg0, s32 arg1, void *arg2, f32 fparg0) {
    M2C_UNK (*temp_7)(void *, M2C_UNK, M2C_UNK);
    f32 temp_f20;
    f32 var_f0;
    f32 var_f1;
    s32 temp_2_2;
    s32 temp_3_4;
    s32 temp_3_5;
    s32 var_2;
    s32 var_3_2;
    s32 var_3_3;
    s32 var_5;
    void **temp_16;
    void **temp_5_2;
    void **temp_5_3;
    void *temp_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_5;
    void *var_17;
    void *var_3;
    void *var_4;
    void *var_6;

    var_6 = arg2;
    var_17 = M2C_FIELD(arg0, void **, 0x10);
    if ((s32) (var_17) != (s32) (M2C_FIELD(arg0, s32 *, 0x14))) {
        do {
            temp_f20 = M2C_FIELD(var_17, f32 *, 4);
            if (temp_f20 <= 0.0f) {
                temp_16 = M2C_FIELD(var_17, void ***, 0);
                temp_2 = *temp_16;
                temp_7 = M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x7C);
                temp_7((void *)temp_16 + M2C_FIELD(temp_2, s16 *, 0x78), 0, 0);
                temp_3 = *temp_16;
                if (M2C_FIELD(temp_3, s32 (**)(void *), 0x33C)((void *)temp_16 + M2C_FIELD(temp_3, s16 *, 0x338)) != 0) {
                    var_17 += 8;
                    var_6 = arg0 + 0x10;
                } else {
                    func_00430ACC__004316FC((s32) (D_005E2710__004316FC + 0xA8), temp_16);
                    temp_5 = arg0 + 0x10;
                    var_3 = var_17 + 8;
                    temp_2_2 = M2C_FIELD(temp_5, s32 *, 4);
                    var_6 = temp_5;
                    if ((s32) (var_3) != (s32) (temp_2_2)) {
                        var_2 = (s32) ((s32) (temp_2_2) - (s32) (var_3)) >> 3;
                        var_4 = var_17;
                        if (var_2 > 0) {
                            do {
                                var_2 -= 1;
                                M2C_UFIELD(var_4, 0) = M2C_UFIELD(var_3, 0);
                                var_3 += 8;
                                var_4 += 8;
                            } while (var_2 > 0);
                        }
                    }
                    M2C_FIELD(temp_5, s32 *, 4) = (s32) (M2C_FIELD(temp_5, s32 *, 4) - 8);
                }
            } else {
                temp_5_2 = M2C_FIELD(var_17, void ***, 0);
                temp_3_2 = *temp_5_2;
                if (M2C_FIELD(temp_3_2, s32 (**)(void *, void **, void *), 0x1FC)((void *)temp_5_2 + M2C_FIELD(temp_3_2, s16 *, 0x1F8), temp_5_2, var_6) != 0) {
                    temp_5_3 = M2C_FIELD(var_17, void ***, 0);
                    temp_3_3 = *temp_5_3;
                    temp_2_3 = M2C_FIELD(temp_3_3, void *(**)(void *, void **), 0x204)((void *)temp_5_3 + M2C_FIELD(temp_3_3, s16 *, 0x200), temp_5_3);
                    temp_3_4 = M2C_FIELD(temp_2_3, s32 *, 0x2C);
                    if (temp_3_4 != 1) {
                        if (temp_3_4 < 2) {
                            if (temp_3_4 != 0) {
                                goto block_33;
                            }
                            var_5 = 0;
                            temp_3_5 = M2C_FIELD(temp_2_3, s32 *, 0x30);
                            temp_2_4 = D_005E2710__004316FC + 0x1A4;
                            var_f1 = M2C_FIELD(D_005E2710__004316FC, f32 *, 0x1A4) * M2C_FIELD(temp_2_4, f32 *, 4) * M2C_FIELD(temp_2_4, f32 *, 8);
                            if (temp_3_5 != 0) {
                                var_5 = ((temp_3_5 ^ 2) == 0) ? 0 : 1;
                            }
                            if (var_5 == 0) {
                                var_f0 = var_f1;
                            } else {
                                goto block_26;
                            }
                        } else {
                            if (temp_3_4 == 2) {
                                var_3_2 = 0;
                                temp_2_5 = D_005E2710__004316FC + 0x1A4;
                                var_f1 = M2C_FIELD(D_005E2710__004316FC, f32 *, 0x1A4) * M2C_FIELD(temp_2_5, f32 *, 4) * M2C_FIELD(temp_2_5, f32 *, 8) * M2C_FIELD(temp_2_3, f32 *, 0xC);
                                goto block_29;
                            }
block_33:
                            var_3_3 = 0;
                            if (M2C_FIELD(temp_2_3, s32 *, 0x30) != 0) {
                                var_3_3 = ((M2C_FIELD(temp_2_3, s32 *, 0x30) ^ 2) == 0) ? 0 : 1;
                            }
                            var_f0 = D_0066869C__004316FC;
                            if (var_3_3 != 0) {
                                var_f0 = M2C_FIELD(temp_2_3, f32 *, 0x10);
                            }
                        }
                    } else {
                        var_f1 = M2C_FIELD(temp_2_3, f32 *, 0xC);
                        var_3_2 = 0;
block_29:
                        if (M2C_FIELD(temp_2_3, s32 *, 0x30) != 0) {
                            var_3_2 = ((M2C_FIELD(temp_2_3, s32 *, 0x30) ^ 2) == 0) ? 0 : 1;
                        }
                        if (var_3_2 == 0) {
                            var_f0 = var_f1;
                        } else {
block_26:
                            var_f0 = var_f1 * M2C_FIELD(temp_2_3, f32 *, 0x10);
                        }
                    }
                } else {
                    temp_2_6 = D_005E2710__004316FC + 0x1A4;
                    var_f0 = M2C_FIELD(D_005E2710__004316FC, f32 *, 0x1A4) * M2C_FIELD(temp_2_6, f32 *, 4) * M2C_FIELD(temp_2_6, f32 *, 8);
                }
                M2C_FIELD(var_17, f32 *, 4) = (f32) (temp_f20 - (fparg0 * var_f0));
                var_6 = arg0 + 0x10;
                var_17 += 8;
            }
        } while ((s32) (var_17) != (s32) (M2C_FIELD(var_6, s32 *, 4)));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_004316FC);
#endif

extern "C" void func_00431994(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.98; arm 24/24 states, cover 0.98 (structured inputs) */
extern "C" s32 *func_0045A280__0043199C(void *, void *, void *, void *) __asm__("func_0045A280");

extern "C" s32 func_0043199C(u8 *self, s32 value)
{
    s32 frame[0x24] __attribute__((aligned(16)));
    u8 *sp = (u8 *)frame;
    u8 *head;
    u8 *node;
    u8 *tail;
    u8 *owner;
    s32 first;
    s32 limit;
    s32 last;
    s32 a, b, c;

    *(s32 *)(sp + 0x00) = 0;
    head = *(u8 **)(self + 0x04);
    *(s32 *)(sp + 0x80) = value;
    *(u8 **)(sp + 0x30) = head;
    node = *(u8 **)(head + 0x00);

    for (;;) {
        *(u8 **)(sp + 0x40) = node;
        if (node == head)
            break;
        first = *(s32 *)(node + 0x08);
        if (first != *(s32 *)(node + 0x0C))
            break;
        node = *(u8 **)(node + 0x00);
    }

    head = *(u8 **)(self + 0x04);
    node = *(u8 **)(sp + 0x40);
    *(s32 *)(sp + 0x28) = first;
    *(u8 **)(sp + 0x24) = node;
    *(u8 **)(sp + 0x20) = self;
    *(u8 **)(sp + 0x50) = head;

    if (*(u8 **)(head + 0x00) != head) {
        *(u8 **)(sp + 0x70) = head;
        *(u8 **)(sp + 0x64) = head;
        tail = *(u8 **)(head + 0x04);
        *(u8 **)(sp + 0x70) = tail;
        limit = *(s32 *)(tail + 0x0C);
    }

    *(s32 *)(sp + 0x38) = limit;
    *(u8 **)(sp + 0x34) = *(u8 **)(sp + 0x50);
    *(u8 **)(sp + 0x30) = self;

    func_0045A280__0043199C(sp + 0x10, sp + 0x20, sp + 0x30, sp + 0x80);

    head = *(u8 **)(self + 0x04);
    a = *(s32 *)(sp + 0x10);
    b = *(s32 *)(sp + 0x14);
    c = *(s32 *)(sp + 0x18);
    *(s32 *)(sp + 0x00) = a;
    *(s32 *)(sp + 0x04) = b;
    *(s32 *)(sp + 0x08) = c;
    *(u8 **)(sp + 0x20) = head;

    if (*(u8 **)(head + 0x00) != head) {
        *(u8 **)(sp + 0x40) = head;
        *(u8 **)(sp + 0x34) = head;
        tail = *(u8 **)(head + 0x04);
        *(u8 **)(sp + 0x40) = tail;
        last = *(s32 *)(tail + 0x0C);
    }

    *(s32 *)(sp + 0x18) = last;
    *(u8 **)(sp + 0x14) = *(u8 **)(sp + 0x20);
    *(u8 **)(sp + 0x10) = self;

    owner = *(u8 **)(sp + 0x00);
    head = *(u8 **)(owner + 0x04);
    if (*(u8 **)(head + 0x00) == head) {
        head = *(u8 **)(self + 0x04);
        if (*(u8 **)(head + 0x00) == head)
            return 0;
    }

    if (*(s32 *)(sp + 0x04) != *(s32 *)(sp + 0x14))
        return 1;

    return *(s32 *)(sp + 0x08) != *(s32 *)(sp + 0x18);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0043199C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0042DF9C", D_0066869C);

INCLUDE_RODATA("asm/nonmatchings/cod/0042DF9C", D_006686D0);
