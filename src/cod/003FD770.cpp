#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FD770);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__003FD888 {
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
extern "C" int D_005E5AC8__003FD888 __asm__("D_005E5AC8");
extern "C" float D_00662074__003FD888 __asm__("D_00662074");
extern "C" void func_005266F8__003FD888(s32, s32, s32) __asm__("func_005266F8");

extern "C" void func_003FD888(int param_1,u32 *param_2,u32 *param_3) {
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_70 = *(u32 *)(_frame + 0x0);
  u32 &uStack_6c = *(u32 *)(_frame + 0x4);
  u32 &uStack_68 = *(u32 *)(_frame + 0x8);
  u32 &uStack_64 = *(u32 *)(_frame + 0xC);
  u32 &uStack_60 = *(u32 *)(_frame + 0x10);
  u32 &uStack_5c = *(u32 *)(_frame + 0x14);
  u32 &uStack_58 = *(u32 *)(_frame + 0x18);
  u32 &uStack_54 = *(u32 *)(_frame + 0x1C);
  u32 &uStack_50 = *(u32 *)(_frame + 0x20);
  u32 &uStack_4c = *(u32 *)(_frame + 0x24);
  u32 &uStack_48 = *(u32 *)(_frame + 0x28);
  u32 &uStack_44 = *(u32 *)(_frame + 0x2C);
  u32 &uStack_40 = *(u32 *)(_frame + 0x30);
  u32 &uStack_3c = *(u32 *)(_frame + 0x34);
  u32 &uStack_38 = *(u32 *)(_frame + 0x38);
  u32 &uStack_34 = *(u32 *)(_frame + 0x3C);
  u32 &uStack_30 = *(u32 *)(_frame + 0x40);
  u32 &uStack_2c = *(u32 *)(_frame + 0x44);
  u32 &uStack_28 = *(u32 *)(_frame + 0x48);
  u32 &uStack_24 = *(u32 *)(_frame + 0x4C);
  float &fStack_20 = *(float *)(_frame + 0x50);
  float &fStack_1c = *(float *)(_frame + 0x54);
  
  if (D_005E5AC8__003FD888 != 0) {
    uStack_70 = *param_2;
    uStack_6c = param_2[1];
    uStack_68 = param_2[2];
    uStack_64 = param_2[3];
    uStack_60 = param_2[4];
    uStack_5c = param_2[5];
    uStack_58 = param_2[6];
    uStack_54 = param_2[7];
    uStack_50 = param_2[8];
    uStack_4c = param_2[9];
    uStack_48 = param_2[10];
    uStack_44 = param_2[0xb];
    uStack_40 = param_2[0xc];
    uStack_3c = param_2[0xd];
    uStack_38 = param_2[0xe];
    uStack_34 = param_2[0xf];
    uStack_24 = param_3[3];
    uStack_28 = param_3[2];
    fStack_1c = (float)*(u16 *)(param_1 + 0xba) * D_00662074__003FD888;
    uStack_30 = *param_3;
    fStack_20 = (float)*(u16 *)(param_1 + 0xb8) * D_00662074__003FD888;
    uStack_2c = param_3[1];
    func_005266F8__003FD888(*(u32 *)(param_1 + 0xb0),&uStack_70, (s32)param_3);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FD888);
#endif

extern "C" s32 func_00526778(s32);

extern "C" s32 func_003FD97C(void *arg0) {
    return func_00526778(M2C_FIELD(arg0, s32 *, 0xB0)) ^ 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FD99C);

extern "C" f32 func_00526684__003FDB90(s32) __asm__("func_00526684");

extern "C" f32 func_003FDB90(void *arg0) {
    f32 var_f0;

    var_f0 = func_00526684__003FDB90(M2C_FIELD(arg0, s32 *, 0xB0));
    if (var_f0 > 150.0f) {
        var_f0 = 150.0f;
    }
    return var_f0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_00311230__003FDBC8(void *, s32, s32, void *) __asm__("func_00311230");
extern "C" void func_003FD50C__003FDBC8(void *) __asm__("func_003FD50C");
extern "C" s32 func_00526548__003FDBC8(s32) __asm__("func_00526548");
extern "C" void func_00526718__003FDBC8(void *, s32) __asm__("func_00526718");
extern "C" M2C_UNK func_0030AD58__003FDBC8(void *) __asm__("func_0030AD58");
extern "C" s32 D_005E5AC4__003FDBC8 __asm__("D_005E5AC4");
extern "C" s32 D_00680658__003FDBC8 __asm__("D_00680658");
extern "C" s32 D_0068065C__003FDBC8 __asm__("D_0068065C");

extern "C" void func_003FDBC8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s64 sp[8];
    void *temp_4;

    func_00311230__003FDBC8(arg0, arg1, arg2, (void *) arg3);
    func_003FD50C__003FDBC8(arg0);
    D_00680658__003FDBC8 = arg2;
    D_0068065C__003FDBC8 = arg3;
    if (D_005E5AC4__003FDBC8 != 0) {
        M2C_FIELD(arg0, s32 *, 0xB0) = func_00526548__003FDBC8((s32) (arg0 + 0x90));
    }
    if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
        func_0030AD58__003FDBC8(arg0);
    }
    temp_4 = M2C_FIELD(arg0, void **, 0x30);
    M2C_FIELD(sp, s128 *, 0) = (s128) M2C_FIELD(temp_4, s128 *, 0);
    M2C_FIELD(sp, s128 *, 0x10) = (s128) M2C_FIELD(temp_4, s128 *, 0x10);
    M2C_FIELD(sp, s128 *, 0x20) = (s128) M2C_FIELD(temp_4, s128 *, 0x20);
    M2C_FIELD(sp, s128 *, 0x30) = (s128) M2C_FIELD(temp_4, s128 *, 0x30);
    if (M2C_FIELD(arg0, s32 *, 4) & 0x200) {
        func_00526718__003FDBC8((void *) M2C_FIELD(arg0, s32 *, 0xB0), (s32) sp);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FDBC8);
#endif

struct Unk003FDC98_0;
struct Unk003FDC98_0 {
    char pad0[0xB4];
    int fB4;
};

extern "C" void func_003FDC98(Unk003FDC98_0* a4, int a5) {
    a4->fB4 = a5;
}

struct Unk003FDCA0_0;
struct Unk003FDCA0_0 {
    char pad0[0xB4];
    int fB4;
};

extern "C" int func_003FDCA0(Unk003FDCA0_0* a4) {
    return a4->fB4;
}

INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FDCA8);

extern "C" void func_003FDFCC(void *arg0, f32 fparg0, f32 fparg1) {
    s32 temp_f0;

    temp_f0 = (s32) fparg0;
    switch (temp_f0) {
    case 0:
        M2C_FIELD(arg0, s16 *, 0xB8) = (s16) (s32) (fparg1 * 10.0f);
        return;
    case 1:
        M2C_FIELD(arg0, s16 *, 0xBA) = (s16) (s32) (fparg1 * 10.0f);
        return;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 D_00662084__003FE02C __asm__("D_00662084");

extern "C" s32 *func_003FE02C(void *arg0) {
    s32 var_5;
    void *var_3;

    var_5 = 5;
    var_3 = arg0 + 0x40;
    M2C_FIELD(arg0, f32 *, 4) = (f32) D_00662084__003FE02C;
    M2C_FIELD(arg0, s32 *, 0xC) = 0xF;
    M2C_FIELD(arg0, s32 *, 8) = 0xF;
    do {
        M2C_FIELD(var_3, s32 *, -0x18) = 0;
        var_5 -= 1;
        M2C_FIELD(var_3, s32 *, 0) = 0;
        var_3 += 4;
    } while (var_5 >= 0);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 1;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FE02C);
#endif

extern "C" M2C_UNK func_003C7EF0__003FE088(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_003FE088(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__003FE088(arg0, temp_5);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FE0AC);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003C7EF0__003FE244(s32) __asm__("func_003C7EF0");
extern "C" void func_003FE244(s32 arg0) {
    s32 temp_4;
    s32 temp_4_2;
    s32 var_17;
    void *var_16;

    var_16 = arg0 + 0x40;
    var_17 = 0;
loop_1:
    temp_4 = M2C_FIELD(var_16, s32 *, -0x18);
    if (temp_4 == 0) {
        goto block_3;
    }
    func_003C7EF0__003FE244(temp_4);
block_3:
    M2C_FIELD(var_16, s32 *, -0x18) = 0;
    temp_4_2 = M2C_FIELD(var_16, s32 *, 0);
    if (temp_4_2 == 0) {
        goto block_5;
    }
    func_003C7EF0__003FE244(temp_4_2);
block_5:
    M2C_FIELD(var_16, s32 *, 0) = 0;
    var_17 += 1;
    var_16 += 4;
    if (var_17 < 6) {
        goto loop_1;
    }
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FE244);
#endif

extern "C" s16 func_003FE244__003FE2B0(void *) __asm__("func_003FE244");
extern "C" void func_003FE2B0(void *arg0, u32 arg1)
{
  if (arg1 != 0)
  {
    func_003FE244__003FE2B0(arg0);
    *((s32 *) (0x18 + ((s8 *) arg0))) = 0;
    *((u32 *) (0x14 + ((s8 *) arg0))) = 0;
    return;
  }
  if ((*((s32 *) (((u8 *) arg0) + 0x14))) != 0)
  {
    *((s32 *) (0x18 + ((s8 *) arg0))) = 1;
  }
}

INCLUDE_RODATA("asm/nonmatchings/cod/003FD770", D_00662084);

#ifdef NON_MATCHING
/* equivalent: eq 57/57 seeds, cover 0.88 */
/* ghidra */
struct code_003FE2F8 {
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
extern "C" float D_00662090__003FE2F8 __asm__("D_00662090");
extern "C" s32 func_003C7EC8__003FE2F8(s32) __asm__("func_003C7EC8");
extern "C" void func_003C7EF0__003FE2F8(s32) __asm__("func_003C7EF0");
extern "C" void func_003FE0AC__003FE2F8(void *, s32) __asm__("func_003FE0AC");
extern "C" s32 func_0058BA2C__003FE2F8(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" void func_003FE2F8(void *param_1,void *param_2,s32 param_3,s32 param_4,float param_5,float param_6) {
  bool bVar1;
  int iVar2;
  u32 uVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  int *piVar9;
  u32 *puVar10;
  int iVar11;
  u32 *puVar12;
  
  iVar2 = *(int *)((int)param_1 + 0x10);
  *(int *)((int)param_1 + 0x10) = (int)param_3;
  if (param_3 < 1) {
    *(u32 *)((int)param_1 + 0x10) = 1;
  }
  if (5 < *(int *)((int)param_1 + 0x10)) {
    *(u32 *)((int)param_1 + 0x10) = 5;
  }
  *(int *)((int)param_1 + 8) = (int)param_4;
  if (param_4 < 1) {
    *(u32 *)((int)param_1 + 8) = 1;
  }
  if (0x1e < *(int *)((int)param_1 + 8)) {
    *(u32 *)((int)param_1 + 8) = 0x1e;
  }
  *(float *)((int)param_1 + 4) = param_5;
  *(u32 *)((int)param_1 + 0xc) = *(u32 *)((int)param_1 + 8);
  if (param_5 < 0.0f) {
    *(u32 *)((int)param_1 + 4) = 0;
  }
  if (D_00662090__003FE2F8 < *(float *)((int)param_1 + 4)) {
    *(float *)((int)param_1 + 4) = D_00662090__003FE2F8;
  }
  *(float *)param_1 = param_6;
  iVar11 = 0;
  iVar5 = (**(code_003FE2F8 **)(*(int *)param_2 + 0x244))
                    ((int)param_2 + (int)*(short *)(*(int *)param_2 + 0x240));
  *(u32 *)((int)param_1 + 0x20) = *(u32 *)(iVar5 + 0x10);
  iVar5 = (**(code_003FE2F8 **)(*(int *)param_2 + 0x244))
                    ((int)param_2 + (int)*(short *)(*(int *)param_2 + 0x240));
  *(u32 *)((int)param_1 + 0x24) = *(u32 *)(iVar5 + 0xc);
  iVar5 = *(int *)((int)param_1 + 0x10);
  while( true ) {
    if (iVar5 < iVar11) {
      piVar9 = (int *)((int)param_1 + iVar11 * 4 + 0x28);
      if ((s32)*piVar9 == 0) {
        *piVar9 = 0;
      }
      else {
        func_003C7EF0__003FE2F8((s32)*piVar9);
        *piVar9 = 0;
      }
      piVar9 = (int *)((int)param_1 + iVar11 * 4 + 0x40);
      if ((s32)*piVar9 == 0) {
        *piVar9 = 0;
      }
      else {
        func_003C7EF0__003FE2F8((s32)*piVar9);
        *piVar9 = 0;
      }
    }
    else {
      piVar9 = (int *)((int)param_1 + iVar11 * 4 + 0x28);
      if (*piVar9 == 0) {
        iVar5 = *(int *)((int)param_1 + 0x20);
        pfVar6 = (float *)func_003C7EC8__003FE2F8(iVar5 << 4);
        fVar4 = D_00662090__003FE2F8;
        pfVar8 = pfVar6;
        while (iVar5 = iVar5 + -1, iVar5 != -1) {
          *pfVar8 = fVar4;
          pfVar8[3] = 0.0f;
          pfVar8[2] = 0.0f;
          pfVar8[1] = 0.0f;
          pfVar8 = pfVar8 + 4;
        }
        *piVar9 = (int)pfVar6;
      }
      piVar9 = (int *)((int)param_1 + iVar11 * 4 + 0x40);
      if (*piVar9 == 0) {
        iVar5 = *(int *)((int)param_1 + 0x20);
        iVar7 = func_003C7EC8__003FE2F8(iVar5 * 0xc);
        if (iVar5 != 0) {
          iVar5 = iVar5 + -2;
          do {
            bVar1 = iVar5 != -1;
            iVar5 = iVar5 + -1;
          } while (bVar1);
        }
        *piVar9 = iVar7;
      }
    }
    iVar11 = iVar11 + 1;
    if (5 < iVar11) break;
    iVar5 = *(int *)((int)param_1 + 0x10);
  }
  if (*(int *)((int)param_1 + 0x14) == 0) {
    func_003FE0AC__003FE2F8(param_1,1);
    *(u32 *)((int)param_1 + 0x1c) = 0;
  }
  else {
    iVar5 = iVar2 + 1;
    if (iVar2 < *(int *)((int)param_1 + 0x10)) {
      if (*(int *)((int)param_1 + 0x10) < iVar5) {
        *(u32 *)((int)param_1 + 0x1c) = 0;
        goto LAB_003fe5a0;
      }
      puVar12 = (u32 *)((int)param_1 + iVar5 * 4 + 0x28);
      puVar10 = (u32 *)((int)param_1 + iVar5 * 4 + 0x40);
      uVar3 = *puVar12;
      while( true ) {
        iVar5 = iVar5 + 1;
        puVar12 = puVar12 + 1;
        func_0058BA2C__003FE2F8(uVar3,*(u32 *)((int)param_1 + 0x28),*(int *)((int)param_1 + 0x20) << 4)
        ;
        uVar3 = *puVar10;
        puVar10 = puVar10 + 1;
        func_0058BA2C__003FE2F8(uVar3,*(u32 *)((int)param_1 + 0x40),*(int *)((int)param_1 + 0x20) * 0xc
                     );
        if (*(int *)((int)param_1 + 0x10) < iVar5) break;
        uVar3 = *puVar12;
      }
    }
    *(u32 *)((int)param_1 + 0x1c) = 0;
  }
LAB_003fe5a0:
  *(u32 *)((int)param_1 + 0x18) = 0;
  *(u32 *)((int)param_1 + 0x14) = 1;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FE2F8);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FE5DC);

INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FE784);

struct Unk003FE878_0;
struct Unk003FE878_0 {
    char pad0[0x104];
    int f104;
};

extern "C" void func_003FE878(Unk003FE878_0* a4, int a5) {
    a4->f104 = a5;
}

struct Unk003FE880_0;
struct Unk003FE880_0 {
    char pad0[0x100];
    int f100;
};

extern "C" int func_003FE880(Unk003FE880_0* a4) {
    return a4->f100;
}

extern "C" void func_003FE888(void) {
}

extern "C" void func_003FE890(void) {
}

extern "C" int func_003FE898(void) {
    return 0;
}

extern "C" void func_003FE8A0(void) {
}

extern "C" void func_003FE8A8(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* m2c --context */
extern "C" void func_002F42C4__003FE8B0(void *, s32, s32, void *, s32) __asm__("func_002F42C4");
extern "C" void func_003FE8B0(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 temp_6;
    u32 temp_2;
    u32 temp_2_2;
    void *temp_4;

    temp_6 = M2C_FIELD(arg3, s32 *, 4);
    temp_2 = 0x10 - (temp_6 & 0xF);
    if (temp_2 < 0x10U) {
        M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_6 + temp_2);
    }
    temp_2_2 = 4 - (M2C_FIELD(arg3, s32 *, 4) & 3);
    if (temp_2_2 < 4U) {
        M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + temp_2_2);
    }
    temp_4 = arg0 + 0x24;
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) M2C_FIELD(arg3, s32 *, 4);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + (M2C_FIELD(arg0, s32 *, 0x64) * 0x10));
    func_002F42C4__003FE8B0(temp_4, arg1, (s32) temp_4, arg3, 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FE8B0);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003FD770", D_00662098);

INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FE93C);

extern "C" M2C_UNK func_003FEB98();

extern "C" void func_003FEB7C(void) {
    func_003FEB98();
}

INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FEB98);
