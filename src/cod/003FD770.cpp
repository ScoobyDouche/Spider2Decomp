#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 233/233 seeds, cover 1.00; arm 24/24 states, cover 0.99 */
/* ghidra */
extern "C" float D_00662070__003FD770 __asm__("D_00662070");
extern "C" s32 func_0030FE14__003FD770(void *) __asm__("func_0030FE14");
extern "C" s32 func_0030FEA0__003FD770(void *) __asm__("func_0030FEA0");
extern "C" s32 func_0030FEEC__003FD770(s32) __asm__("func_0030FEEC");
extern "C" f32 func_0030FF38__003FD770(void *) __asm__("func_0030FF38");
extern "C" f32 func_0030FF80__003FD770(void *) __asm__("func_0030FF80");
extern "C" void func_003FD888__003FD770(void *, void *, void *) __asm__("func_003FD888");

extern "C" void func_003FD770(void *param_1,float param_2,float param_3) {
  s32 lVar1;
  float fVar2;
  u8 _sm2f[0x40] __attribute__((aligned(16)));
  float &fStack_40 = *(float *)(_sm2f + 0x0);
  float &fStack_3c = *(float *)(_sm2f + 0x4);
  float &fStack_38 = *(float *)(_sm2f + 0x8);
  float &fStack_34 = *(float *)(_sm2f + 0xC);
  float &fStack_30 = *(float *)(_sm2f + 0x10);
  float &fStack_2c = *(float *)(_sm2f + 0x14);
  float &fStack_28 = *(float *)(_sm2f + 0x18);
  float &fStack_24 = *(float *)(_sm2f + 0x1C);

  if ((*(void **)((int)param_1 + 0x7c) != (void *)0x0) &&
     (lVar1 = func_0030FE14__003FD770(*(void **)((int)param_1 + 0x7c)), lVar1 == 0)) {
    return;
  }
  fStack_24 = (float)*(u8 *)((int)param_1 + 0xb7) * D_00662070__003FD770;
  fStack_34 = fStack_24 * param_3;
  fStack_40 = (float)*(u8 *)((int)param_1 + 0xb6) * D_00662070__003FD770;
  fStack_3c = (float)*(u8 *)((int)param_1 + 0xb5) * D_00662070__003FD770;
  fStack_38 = (float)*(u8 *)((int)param_1 + 0xb4) * D_00662070__003FD770;
  fStack_30 = fStack_40;
  fStack_2c = fStack_3c;
  fStack_28 = fStack_38;
  if ((*(u32 *)((int)param_1 + 8) & 0x20) != 0) {
    lVar1 = func_0030FEA0__003FD770(*(void **)((int)param_1 + 0x7c));
    if (lVar1 == 0) {
      lVar1 = func_0030FEEC__003FD770((s32)*(int *)((int)param_1 + 0x7c));
      if (lVar1 == 0) goto LAB_003fd868;
      fVar2 = func_0030FF80__003FD770(*(void **)((int)param_1 + 0x7c));
    }
    else {
      fVar2 = func_0030FF38__003FD770(*(void **)((int)param_1 + 0x7c));
    }
    fStack_34 = fStack_34 * fVar2;
  }
LAB_003fd868:
  func_003FD888__003FD770(param_1,*(void **)((int)param_1 + 0x30),&fStack_40);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FD770);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 198/198 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_0030AD58__003FD99C(void *) __asm__("func_0030AD58");
extern "C" void func_00310D24__003FD99C(void *, s32, s32) __asm__("func_00310D24");
extern "C" void func_00526718__003FD99C(void *, s32) __asm__("func_00526718");
extern "C" void func_00526748__003FD99C(void *) __asm__("func_00526748");
extern "C" M2C_UNK D_005E5AD0__003FD99C __asm__("D_005E5AD0");
extern "C" M2C_UNK D_005E5AE0__003FD99C __asm__("D_005E5AE0");

extern "C" void func_003FD99C(void *arg0, s32 arg1, s32 arg2) {
    s64 sp[10];
    s32 temp_3_3;
    s32 temp_3_6;
    s32 var_3;
    s32 var_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_4;

    if (arg1 == 0) {
        goto block_35;
    }
    if (!(M2C_FIELD(arg0, s32 *, 8) & 0x10000000)) {
        goto block_3;
    }
    func_0030AD58__003FD99C(arg0);
block_3:
    temp_4 = M2C_FIELD(arg0, void **, 0x30);
    M2C_FIELD(sp, s128 *, 0) = (s128) M2C_FIELD(temp_4, s128 *, 0);
    M2C_FIELD(sp, s128 *, 0x10) = (s128) M2C_FIELD(temp_4, s128 *, 0x10);
    M2C_FIELD(sp, s128 *, 0x20) = (s128) M2C_FIELD(temp_4, s128 *, 0x20);
    M2C_FIELD(sp, s128 *, 0x30) = (s128) M2C_FIELD(temp_4, s128 *, 0x30);
    func_00526718__003FD99C(M2C_FIELD(arg0, void **, 0xB0), (s32) sp);
    var_4 = 0;
    if (arg0 == NULL) {
        goto block_5;
    }
    var_4 = M2C_FIELD(arg0, s32 *, 0xC4) == (s32) &D_005E5AD0__003FD99C;
block_5:
    if (var_4 == 0) {
        goto block_16;
    }
    var_3 = 0;
    if (arg0 == NULL) {
        goto block_17;
    }
    temp_2 = M2C_FIELD(arg0, void **, 0xC0);
    temp_3 = M2C_FIELD(arg0, void **, 0xBC);
    if (temp_2 == NULL) {
        goto block_9;
    }
    M2C_FIELD(temp_2, void **, 0xBC) = temp_3;
    goto block_10;
block_9:
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0xC4), void **, 0) = temp_3;
block_10:
    temp_3_2 = M2C_FIELD(arg0, void **, 0xBC);
    if (temp_3_2 != NULL) {
        goto block_12;
    }
    goto block_14;
block_12:
    M2C_FIELD(temp_3_2, void **, 0xC0) = (void *) M2C_FIELD(arg0, void **, 0xC0);
    goto block_15;
block_14:
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0xC4), void **, 4) = (void *) M2C_FIELD(arg0, void **, 0xC0);
block_15:
    temp_3_3 = M2C_FIELD(arg0, s32 *, 0xC4);
    M2C_FIELD(temp_3_3, s32 *, 8) = (s32) (M2C_FIELD(temp_3_3, s32 *, 8) - 1);
    M2C_FIELD(arg0, void **, 0xBC) = NULL;
    M2C_FIELD(arg0, void **, 0xC0) = NULL;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
block_16:
    var_3 = 0;
block_17:
    if (arg0 == NULL) {
        goto block_19;
    }
    var_3 = M2C_FIELD(arg0, s32 *, 0xC4) == (s32) &D_005E5AE0__003FD99C;
block_19:
    if (var_3 == 0) {
        goto block_30;
    }
    if (arg0 == NULL) {
        goto block_30;
    }
    temp_2_2 = M2C_FIELD(arg0, void **, 0xC0);
    temp_3_4 = M2C_FIELD(arg0, void **, 0xBC);
    if (temp_2_2 == NULL) {
        goto block_23;
    }
    M2C_FIELD(temp_2_2, void **, 0xBC) = temp_3_4;
    goto block_24;
block_23:
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0xC4), void **, 0) = temp_3_4;
block_24:
    temp_3_5 = M2C_FIELD(arg0, void **, 0xBC);
    if (temp_3_5 != NULL) {
        goto block_26;
    }
    goto block_28;
block_26:
    M2C_FIELD(temp_3_5, void **, 0xC0) = (void *) M2C_FIELD(arg0, void **, 0xC0);
    goto block_29;
block_28:
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0xC4), void **, 4) = (void *) M2C_FIELD(arg0, void **, 0xC0);
block_29:
    temp_3_6 = M2C_FIELD(arg0, s32 *, 0xC4);
    M2C_FIELD(temp_3_6, s32 *, 8) = (s32) (M2C_FIELD(temp_3_6, s32 *, 8) - 1);
    M2C_FIELD(arg0, void **, 0xBC) = NULL;
    M2C_FIELD(arg0, void **, 0xC0) = NULL;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
block_30:
    M2C_FIELD(arg0, void **, 0xBC) = (void *) M2C_FIELD(&D_005E5AD0__003FD99C, void **, 0);
    M2C_FIELD(arg0, void **, 0xC0) = NULL;
    if (M2C_FIELD(&D_005E5AD0__003FD99C, void **, 0) == NULL) {
        goto block_32;
    }
    M2C_FIELD(M2C_FIELD(&D_005E5AD0__003FD99C, void **, 0), void **, 0xC0) = arg0;
block_32:
    M2C_FIELD(&D_005E5AD0__003FD99C, void **, 0) = arg0;
    if (M2C_FIELD(arg0, void **, 0xBC) != NULL) {
        goto block_34;
    }
    M2C_FIELD(&D_005E5AD0__003FD99C, void **, 4) = arg0;
block_34:
    M2C_FIELD(arg0, s32 *, 0xC4) = (s32) &D_005E5AD0__003FD99C;
    M2C_FIELD(&D_005E5AD0__003FD99C, s32 *, 8) = (s32) (M2C_FIELD(&D_005E5AD0__003FD99C, s32 *, 8) + 1);
    goto block_36;
block_35:
    func_00526748__003FD99C(M2C_FIELD(arg0, void **, 0xB0));
block_36:
    func_00310D24__003FD99C(arg0, arg1, arg2);
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FD99C);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 495/495 seeds, cover 1.00; arm 24/24 states, cover 0.12 (drafted by LLM) */
extern "C" void func_0030AD58__003FDCA8(void *) __asm__("func_0030AD58");
extern "C" void func_005266C8__003FDCA8(void *, void *, f32) __asm__("func_005266C8");
extern "C" u8 D_00608314__003FDCA8[] __asm__("D_00608314");
extern "C" u8 D_005E5AD0__003FDCA8[] __asm__("D_005E5AD0");
extern "C" u8 D_005E5AE0__003FDCA8[] __asm__("D_005E5AE0");
extern "C" u8 D_005E2710__003FDCA8[] __asm__("D_005E2710");
extern "C" u8 D_0066207C__003FDCA8[] __asm__("D_0066207C");

struct Mtx_003FDCA8 {
    s64 d[8];
};

extern "C" void func_003FDCA8(f32 arg)
{
    u8 *mgr = *(u8 **)D_00608314__003FDCA8;
    u32 cur;
    Mtx_003FDCA8 mtx;

    if (*(s32 *)(mgr + 0x230) != 0)
        return;
    if (*(s32 *)(mgr + 0x228) != 0 && *(s32 *)(mgr + 0x224) == 0)
        return;

    cur = *(u32 *)D_005E5AD0__003FDCA8;
    while (cur != 0) {
        u8 *obj = (u8 *)cur;
        u8 *vt = *(u8 **)obj;

        if (((s32 (*)(void *))*(u32 *)(vt + 0x33C))(obj + *(s16 *)(vt + 0x338)) != 0) {
            f32 value;
            f32 scale;

            vt = *(u8 **)obj;
            if (((s32 (*)(void *))*(u32 *)(vt + 0x1FC))(obj + *(s16 *)(vt + 0x1F8)) != 0) {
                u8 *p;
                s32 state;
                s32 mode;
                s32 flag;

                vt = *(u8 **)obj;
                p = ((u8 *(*)(void *))*(u32 *)(vt + 0x204))(obj + *(s16 *)(vt + 0x200));
                state = *(s32 *)(p + 0x2C);
                if (state == 1) {
                    value = *(f32 *)(p + 0xC);
                } else if (state == 0) {
                    u8 *g = *(u8 **)D_005E2710__003FDCA8;
                    value = *(f32 *)(g + 0x1A4) * *(f32 *)(g + 0x1A8) * *(f32 *)(g + 0x1AC);
                } else if (state == 2) {
                    u8 *g = *(u8 **)D_005E2710__003FDCA8;
                    value = *(f32 *)(g + 0x1A4) * *(f32 *)(g + 0x1A8) * *(f32 *)(g + 0x1AC) * *(f32 *)(p + 0xC);
                } else {
                    value = *(f32 *)D_0066207C__003FDCA8;
                }
                mode = *(s32 *)(p + 0x30);
                flag = 0;
                if (mode != 0)
                    flag = (mode != 2);
                if (flag) {
                    if (state == 0 || state == 1 || state == 2)
                        value = value * *(f32 *)(p + 0x10);
                    else
                        value = *(f32 *)(p + 0x10);
                }
            } else {
                u8 *g = *(u8 **)D_005E2710__003FDCA8;
                value = *(f32 *)(g + 0x1A4) * *(f32 *)(g + 0x1A8) * *(f32 *)(g + 0x1AC);
            }

            scale = arg * value;
            if (*(u32 *)(obj + 0x8) & 0x10000000)
                func_0030AD58__003FDCA8(obj);

            {
                s64 *src = *(s64 **)(obj + 0x30);
                s64 a;
                s64 b;
                a = src[0];
                b = src[1];
                mtx.d[0] = a;
                mtx.d[1] = b;
                a = src[2];
                b = src[3];
                mtx.d[2] = a;
                mtx.d[3] = b;
                a = src[4];
                b = src[5];
                mtx.d[4] = a;
                mtx.d[5] = b;
                a = src[6];
                b = src[7];
                mtx.d[6] = a;
                mtx.d[7] = b;
            }
            func_005266C8__003FDCA8(*(void **)(obj + 0xB0), &mtx, scale);

            if (cur != 0)
                cur = *(u32 *)(cur + 0xBC);
        } else {
            u8 *node = (u8 *)cur;
            u32 next = 0;
            u32 head;

            if (node != 0) {
                u32 prev = *(u32 *)(node + 0xC0);
                u32 n;
                u32 list;

                next = *(u32 *)(node + 0xBC);
                if (prev != 0)
                    *(u32 *)(prev + 0xBC) = next;
                else
                    *(u32 *)(*(u32 *)(node + 0xC4)) = next;

                n = *(u32 *)(node + 0xBC);
                if (n != 0)
                    *(u32 *)(n + 0xC0) = *(u32 *)(node + 0xC0);
                else {
                    list = *(u32 *)(node + 0xC4);
                    *(u32 *)(list + 0x4) = *(u32 *)(node + 0xC0);
                }

                list = *(u32 *)(node + 0xC4);
                *(u32 *)(list + 0x8) = *(u32 *)(list + 0x8) - 1;
                *(u32 *)(node + 0xC4) = 0;
                *(u32 *)(node + 0xBC) = 0;
                *(u32 *)(node + 0xC0) = 0;
            }

            cur = next;
            *(u32 *)(obj + 0xBC) = *(u32 *)D_005E5AE0__003FDCA8;
            *(u32 *)(obj + 0xC0) = 0;
            head = *(u32 *)D_005E5AE0__003FDCA8;
            if (head != 0)
                *(u32 *)(head + 0xC0) = (u32)obj;
            *(u32 *)D_005E5AE0__003FDCA8 = (u32)obj;
            if (*(u32 *)(obj + 0xBC) == 0)
                *(u32 *)(D_005E5AE0__003FDCA8 + 0x4) = (u32)obj;
            *(u32 *)(obj + 0xC4) = (u32)D_005E5AE0__003FDCA8;
            *(u32 *)(D_005E5AE0__003FDCA8 + 0x8) = *(u32 *)(D_005E5AE0__003FDCA8 + 0x8) + 1;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FDCA8);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 95/95 seeds, cover 1.00 */
/* m2c --context */
extern "C" u64 func_00411AAC__003FE0AC(void *, s32) __asm__("func_00411AAC");
extern "C" M2C_UNK func_0058BA2C__003FE0AC(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" void func_003FE0AC(void *arg0, s32 arg1) {
    u8 _sm2f[0x30] __attribute__((aligned(16)));
    s64 (&sp)[2] = *(s64 (*)[2])(_sm2f + 0x0);
    s32 &sp10 = *(s32 *)(_sm2f + 0x10);
    void * &sp14 = *(void * *)(_sm2f + 0x14);
    void * &sp18 = *(void * *)(_sm2f + 0x18);
    void * &sp1C = *(void * *)(_sm2f + 0x1C);
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_17;
    s32 temp_17_4;
    s32 temp_2_2;
    s32 temp_7;
    s32 var_16;
    s32 var_18;
    s32 var_20;
    s32 var_23;
    u32 temp_3;
    u64 temp_2_3;
    u64 temp_ret;
    void *temp_17_2;
    void *temp_17_3;
    void *temp_2;
    void *temp_30;
    void *temp_3_2;

    sp10 = arg1;
    var_16 = M2C_FIELD(arg0, s32 *, 0x10);
    temp_2 = arg0 + 0x28;
    if (var_16 >= 0) {
        temp_30 = arg0 + 0x40;
        sp1C = temp_2;
        sp14 = temp_2;
        sp18 = temp_30;
        do {
            if ((var_16 == 0) || (sp10 != 0)) {
                var_18 = 0;
                var_23 = var_16 - 1;
                if (M2C_FIELD(arg0, s32 *, 0x20) > 0) {
                    temp_2_2 = var_16 * 4;
                    var_20 = 0;
                    do {
                        temp_17 = var_18 << 6;
                        temp_16 = (var_18 * 0x10) + *(s32 *)(sp14 + temp_2_2);
                        temp_ret = func_00411AAC__003FE0AC(sp, M2C_FIELD(arg0, s32 *, 0x24) + temp_17);
                        temp_2_3 = temp_ret;
                        temp_3 = (u32) temp_ret;
                        var_18 += 1;
                        M2C_UFIELD(temp_16, 0) = M2C_ULD((*(s32 *)((u8 *)sp + 0x0)));
                        M2C_UFIELD(temp_16, 8) = M2C_ULD((*(s32 *)((u8 *)sp + 0x8)));
                        temp_17_2 = temp_17 + M2C_FIELD(arg0, s32 *, 0x24);
                        temp_3_2 = var_20 + *(s32 *)(sp18 + temp_2_2);
                        M2C_FIELD(temp_3_2, f32 *, 0) = (f32) M2C_FIELD(temp_17_2, f32 *, 0x30);
                        temp_17_3 = temp_17_2 + 0x30;
                        M2C_FIELD(temp_3_2, f32 *, 4) = (f32) M2C_FIELD(temp_17_3, f32 *, 4);
                        M2C_FIELD(temp_3_2, f32 *, 8) = (f32) M2C_FIELD(temp_17_3, f32 *, 8);
                        var_20 += 0xC;
                    } while (var_18 < M2C_FIELD(arg0, s32 *, 0x20));
                }
            } else {
                temp_7 = var_16 - 1;
                temp_16_2 = var_16 * 4;
                temp_17_4 = temp_7 * 4;
                var_23 = temp_7;
                func_0058BA2C__003FE0AC(*(s32 *)(sp1C + temp_16_2), *(s32 *)(sp1C + temp_17_4), M2C_FIELD(arg0, s32 *, 0x20) * 0x10);
                func_0058BA2C__003FE0AC(*(s32 *)(temp_30 + temp_16_2), *(s32 *)(temp_30 + temp_17_4), M2C_FIELD(arg0, s32 *, 0x20) * 0xC);
            }
            var_16 = var_23;
        } while (var_16 >= 0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FE0AC);
#endif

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

#ifdef NON_MATCHING
/* eq 105/105 (1.00), arm 24/24 (1.00) */
extern "C" s32 func_0050CA58__003FE5DC(void) __asm__("func_0050CA58");
extern "C" s32 func_0050CA60__003FE5DC(void) __asm__("func_0050CA60");
extern "C" void func_0058BBD4__003FE5DC(void*, s32, s32) __asm__("func_0058BBD4");
extern f32 D_00662098__003FE5DC __asm__("D_00662098");

extern "C" f32* func_003FE5DC(f32* out) {
    f32 w = (f32)func_0050CA58__003FE5DC();
    f32 c = D_00662098__003FE5DC;
    f32 h = (f32)func_0050CA60__003FE5DC();
    f32 buf[64];
    func_0058BBD4__003FE5DC(&buf[0], 0, 0x40);
    f32 hw = w * 0.5f;
    f32 hh = h * 0.5f;
    f32 wm = w - c;
    f32 hm = h - c;
    f32 hwm = hw - c;
    f32 hhm = hh - c;
    buf[2] = wm;
    buf[3] = hm;
    buf[16] = 0.0f;
    buf[17] = 0.0f;
    buf[18] = hwm;
    buf[19] = hm;
    buf[20] = hw;
    buf[21] = 0.0f;
    buf[22] = wm;
    buf[23] = hm;
    func_0058BBD4__003FE5DC(&buf[24], 0, 0x10);
    func_0058BBD4__003FE5DC(&buf[28], 0, 0x10);
    buf[32] = 0.0f;
    buf[33] = 0.0f;
    buf[34] = hwm;
    buf[35] = hhm;
    buf[36] = hw;
    buf[37] = 0.0f;
    buf[38] = wm;
    buf[39] = hhm;
    buf[40] = 0.0f;
    buf[41] = hh;
    buf[42] = hwm;
    buf[43] = hm;
    func_0058BBD4__003FE5DC(&buf[44], 0, 0x10);
    buf[48] = 0.0f;
    buf[49] = 0.0f;
    buf[50] = hwm;
    buf[51] = hhm;
    buf[52] = hw;
    buf[53] = 0.0f;
    buf[54] = wm;
    buf[55] = hhm;
    buf[56] = 0.0f;
    buf[57] = hh;
    buf[58] = hwm;
    buf[59] = hm;
    buf[60] = hw;
    buf[61] = hh;
    buf[62] = wm;
    buf[63] = hm;
    for (s32 i = 0; i < 64; i++) {
        out[i] = buf[i];
    }
    *(s32*)((u8*)out + 0x104) = 1;
    *(s32*)((u8*)out + 0x100) = 1;
    return out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FE5DC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 149/149 seeds, cover 0.95 */
/* m2c --context */
extern "C" s32 func_002ED810__003FE784(void *) __asm__("func_002ED810");
extern "C" s32 func_003A7590__003FE784(s32, s32) __asm__("func_003A7590");
extern "C" s32 func_003E7534__003FE784(s32, s32) __asm__("func_003E7534");
extern "C" void *D_005E2710__003FE784 __asm__("D_005E2710");
extern "C" s32 D_00608314__003FE784 __asm__("D_00608314");

extern "C" void func_003FE784(void *arg0) {
    s32 temp_16;
    void **temp_2;
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 0x100) = (s32) M2C_FIELD(D_005E2710__003FE784, s32 *, 0x1E8);
    temp_16 = func_003E7534__003FE784(D_00608314__003FE784, 0);
    if (temp_16 != func_003A7590__003FE784((s32) D_005E2710__003FE784, 0)) {
        M2C_FIELD(arg0, s32 *, 0x100) = 1;
    }
    if ((func_003E7534__003FE784(D_00608314__003FE784, 0) != 0) && (M2C_FIELD(arg0, s32 *, 0x100) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x100) = 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x100) == 2) {
        temp_2 = func_003E7534__003FE784(D_00608314__003FE784, 0);
        temp_3 = *temp_2;
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0x104)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x100)) == 0) {
            return;
        }
        if (func_002ED810__003FE784(temp_2) == 0xA) {
            M2C_FIELD(arg0, s32 *, 0x100) = 1;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FE784);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 98/98 seeds, cover 1.00 */
extern "C" s32 func_003C7F28__003FE93C(s32) __asm__("func_003C7F28");
extern "C" void func_003C7F94__003FE93C(s32) __asm__("func_003C7F94");
extern "C" void func_00446C2C__003FE93C(void *) __asm__("func_00446C2C");
extern "C" void func_00446C80__003FE93C(void *, M2C_UNK) __asm__("func_00446C80");
extern "C" void func_00446D10__003FE93C(void *, s32, M2C_UNK) __asm__("func_00446D10");
extern "C" void func_00446EFC__003FE93C(void *, s32 *) __asm__("func_00446EFC");
extern "C" void func_00446FE0__003FE93C(void *, f32 *) __asm__("func_00446FE0");
extern "C" s32 func_00447828__003FE93C(void *) __asm__("func_00447828");
extern "C" void func_00457A7C__003FE93C(M2C_UNK *) __asm__("func_00457A7C");
extern "C" void func_00457DD0__003FE93C(M2C_UNK *, M2C_UNK) __asm__("func_00457DD0");
extern "C" s32 D_00608318__003FE93C __asm__("D_00608318");

extern "C" void func_003FE93C(void *arg0, s32 arg1) {
    u8 _sm2f[0xB0] __attribute__((aligned(16)));
    s64 (&sp)[14] = *(s64 (*)[14])(_sm2f + 0x0);
    M2C_UNK &sp70 = *(M2C_UNK *)(_sm2f + 0x70);
    s32 &sp80 = *(s32 *)(_sm2f + 0x80);
    s32 &sp84 = *(s32 *)(_sm2f + 0x84);
    s32 &sp88 = *(s32 *)(_sm2f + 0x88);
    f32 &sp8C = *(f32 *)(_sm2f + 0x8C);
    f32 &sp90 = *(f32 *)(_sm2f + 0x90);
    s32 temp_17;
    s32 temp_5;
    s32 var_16;
    s32 var_16_2;
    s32 var_17;

    func_00446C2C__003FE93C(sp);
    temp_17 = D_00608318__003FE93C;
    D_00608318__003FE93C = 1;
    func_00446D10__003FE93C(sp, arg1, 1);
    D_00608318__003FE93C = temp_17;
    if (func_00447828__003FE93C(sp) == 0) {
        func_00446C80__003FE93C(sp, 2);
        return;
    }
    func_00457A7C__003FE93C(&sp70);
    func_00446FE0__003FE93C(sp, arg0 + 0x1C);
    func_00446FE0__003FE93C(sp, arg0 + 0x20);
    func_00446EFC__003FE93C(sp, arg0 + 0x2C);
    func_00446EFC__003FE93C(sp, arg0 + 0x30);
    if (D_00608318__003FE93C != 0) {
        func_003C7F94__003FE93C(M2C_FIELD(arg0, s32 *, 0x38));
        M2C_FIELD(arg0, s32 *, 0x38) = func_003C7F28__003FE93C(M2C_FIELD(arg0, s32 *, 0x30) * 8);
        func_003C7F94__003FE93C(M2C_FIELD(arg0, s32 *, 0x34));
        M2C_FIELD(arg0, s32 *, 0x34) = func_003C7F28__003FE93C(M2C_FIELD(arg0, s32 *, 0x2C) * 0x50);
    }
    var_16 = 0;
    if ((M2C_FIELD(arg0, s32 *, 0x30) * 2) > 0) {
        do {
            temp_5 = var_16 * 4;
            var_16 += 1;
            func_00446EFC__003FE93C(sp, M2C_FIELD(arg0, s32 *, 0x38) + temp_5);
        } while (var_16 < (M2C_FIELD(arg0, s32 *, 0x30) * 2));
    }
    var_16_2 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x2C) > 0) {
        var_17 = 0;
        do {
            func_00446EFC__003FE93C(sp, &sp80);
            var_16_2 += 1;
            func_00446EFC__003FE93C(sp, &sp84);
            func_00446EFC__003FE93C(sp, &sp88);
            func_00446FE0__003FE93C(sp, &sp8C);
            func_00446FE0__003FE93C(sp, &sp90);
            *(f32 *)(var_17 + M2C_FIELD(arg0, s32 *, 0x34)) = (f32) sp80 * 0.003921569f;
            M2C_FIELD((var_17 + M2C_FIELD(arg0, s32 *, 0x34)), f32 *, 4) = (f32) ((f32) sp84 * 0.003921569f);
            M2C_FIELD((var_17 + M2C_FIELD(arg0, s32 *, 0x34)), f32 *, 8) = (f32) ((f32) sp88 * 0.003921569f);
            M2C_FIELD((var_17 + M2C_FIELD(arg0, s32 *, 0x34)), f32 *, 0xC) = sp8C;
            M2C_FIELD((var_17 + M2C_FIELD(arg0, s32 *, 0x34)), f32 *, 0x10) = sp90;
            var_17 += 0x14;
        } while (var_16_2 < M2C_FIELD(arg0, s32 *, 0x2C));
    }
    func_00457DD0__003FE93C(&sp70, 2);
    func_00446C80__003FE93C(sp, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FE93C);
#endif

extern "C" M2C_UNK func_003FEB98();

extern "C" void func_003FEB7C(void) {
    func_003FEB98();
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" s32 D_005E5AEC__003FEB98 __asm__("D_005E5AEC");
extern "C" void func_002F43C0__003FEB98(void *, s32, void *, void *, s32) __asm__("func_002F43C0");
extern "C" void func_002F4608__003FEB98(void *, s32, void *, void *, s32) __asm__("func_002F4608");
extern "C" void func_003B239C__003FEB98(void *) __asm__("func_003B239C");
extern "C" void *func_0051473C__003FEB98(void *) __asm__("func_0051473C");
extern "C" u32 func_0051E42C__003FEB98(void *, s32) __asm__("func_0051E42C");
extern "C" s32 func_0058B900__003FEB98(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__003FEB98(s32) __asm__("func_0058B948");
extern "C" void func_0058C688__003FEB98(void *, void *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__003FEB98(void *) __asm__("func_0058F980");

extern "C" void func_003FEB98__def(u8 *obj, s32 arg1, s32 arg2, u8 *stream) __asm__("func_003FEB98");
extern "C" void func_003FEB98__def(u8 *obj, s32 arg1, s32 arg2, u8 *stream)
{
    s64 storage[8];
    u8 *frame = (u8 *)storage;
    u8 *src;
    u8 *dst;
    u8 *sub;
    s8 *p;
    s32 i;
    s32 j;
    s32 k;
    s32 ch;
    u32 offset;
    u32 hash;
    u32 rot;
    u32 cursor;
    u32 padding;
    u32 count;
    void *result;

    func_002F43C0__003FEB98(obj, arg1, obj, stream, 0);

    for (i = 0; i < (s32)*(u16 *)(obj + 0x04); i++) {
        func_003B239C__003FEB98(frame);

        if (D_005E5AEC__003FEB98 > 0) {
            offset = (u32)(u16)i * 0x68;
            j = 0;
            do {
                src = *(u8 **)(stream + 0x04);
                for (k = 0; k < 0x20; k++) {
                    frame[k] = src[k];
                }
                *(u8 **)(stream + 0x04) = src + 0x20;

                dst = *(u8 **)(obj + 0x00) + offset + 0x04;
                if (*(s8 *)(frame + 0x1F) == 0) {
                    *(s32 *)(dst + ((u32)j << 2)) = 0;
                } else {
                    for (k = 0x38; k >= 0x20; k -= 8) {
                        *(s64 *)(frame + k) = 0;
                    }
                    *(u32 *)(frame + 0x20) = 0;

                    p = (s8 *)frame;
                    while (*p != 0) {
                        hash = *(u32 *)(frame + 0x20);
                        rot = (hash << 5) | (hash >> 27);
                        if (func_0058B900__003FEB98((s32)*p) != 0) {
                            ch = func_0058B948__003FEB98((s32)*p);
                        } else {
                            ch = (s32)*p;
                        }
                        *(u32 *)(frame + 0x20) = rot ^ (u32)ch;
                        p++;
                    }

                    func_0058C688__003FEB98(frame + 0x24, frame, 0x1B);
                    func_0058F980__003FEB98(frame + 0x24);
                    result = func_0051473C__003FEB98(frame + 0x20);
                    *(void **)(dst + ((u32)j << 2)) = result;
                }
                j++;
            } while (j < D_005E5AEC__003FEB98);
        }
    }

    sub = obj + 0x08;
    func_002F4608__003FEB98(sub, arg1, sub, stream, 0);

    for (i = 0; i < (s32)*(u16 *)(sub + 0x04); i++) {
        func_003B239C__003FEB98(frame);

        src = *(u8 **)(stream + 0x04);
        for (k = 0; k < 0x20; k++) {
            frame[k] = src[k];
        }
        *(u8 **)(stream + 0x04) = src + 0x20;

        dst = *(u8 **)(obj + 0x08) + ((u32)(u16)i << 2);

        for (k = 0x38; k >= 0x20; k -= 8) {
            *(s64 *)(frame + k) = 0;
        }
        *(u32 *)(frame + 0x20) = 0;

        p = (s8 *)frame;
        while (*p != 0) {
            hash = *(u32 *)(frame + 0x20);
            rot = (hash << 5) | (hash >> 27);
            if (func_0058B900__003FEB98((s32)*p) != 0) {
                ch = func_0058B948__003FEB98((s32)*p);
            } else {
                ch = (s32)*p;
            }
            *(u32 *)(frame + 0x20) = rot ^ (u32)ch;
            p++;
        }

        func_0058C688__003FEB98(frame + 0x24, frame, 0x1B);
        func_0058F980__003FEB98(frame + 0x24);
        *(u32 *)dst = func_0051E42C__003FEB98(frame + 0x20, 1);
    }

    cursor = *(u32 *)(stream + 0x04);
    padding = 4 - (cursor & 3);
    if (padding < 4) {
        *(u32 *)(stream + 0x04) = cursor + padding;
    }

    count = (u32)*(s32 *)(obj + 0x2C);
    *(u32 *)(obj + 0x34) = *(u32 *)(stream + 0x04);
    cursor = *(u32 *)(stream + 0x04) + count * 0x14;
    *(u32 *)(stream + 0x04) = cursor;
    padding = 4 - (cursor & 3);
    if (padding < 4) {
        *(u32 *)(stream + 0x04) = cursor + padding;
    }

    count = (u32)*(s32 *)(obj + 0x30);
    *(u32 *)(obj + 0x38) = *(u32 *)(stream + 0x04);
    *(u32 *)(stream + 0x04) = *(u32 *)(stream + 0x04) + (count << 3);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FEB98);
#endif
