#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
extern "C" f32 D_00654738__0036DE20 __asm__("D_00654738");
extern "C" f32 D_0065473C__0036DE20 __asm__("D_0065473C");
extern "C" u8 D_006546E0__0036DE20 __asm__("D_006546E0");
extern "C" u8 D_006546F0__0036DE20 __asm__("D_006546F0");
extern "C" u8 D_00654708__0036DE20 __asm__("D_00654708");
extern "C" u8 D_00654720__0036DE20 __asm__("D_00654720");
extern "C" u8 D_00651D58__0036DE20 __asm__("D_00651D58");
extern "C" u8 *func_003475AC__0036DE20(void *, void *) __asm__("func_003475AC");
extern "C" void func_00348F64__0036DE20(void *, s32, f32, f32) __asm__("func_00348F64");
extern "C" u8 *func_0034A930__0036DE20(void *, void *) __asm__("func_0034A930");
extern "C" void func_0036E2B8__0036DE20(void *, f32) __asm__("func_0036E2B8");
extern "C" void func_0038E404__0036DE20(void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_0038E404");
extern "C" void func_003B2608__0036DE20(void *, void *, s32) __asm__("func_003B2608");
extern "C" s32 func_003B2A8C__0036DE20(void *, void *, s32) __asm__("func_003B2A8C");
extern "C" void *func_003C7F50__0036DE20(s32, s32) __asm__("func_003C7F50");

extern "C" void func_0036DE20(u8 *p) {
  u8 f[0x30] __attribute__((aligned(16)));
  s32 ff = 0xff;
  func_003B2608__0036DE20(f, &D_006546E0__0036DE20, 0xe);
  s32 r = func_003B2A8C__0036DE20(f, f + 0x20, 0);
  func_0038E404__0036DE20(p + 8, r, 0, 0, 0, 0, 0, 0);
  *(u8 **)(p + 0xc) = func_0034A930__0036DE20(*(void **)(p + 8), &D_006546F0__0036DE20);
  *(u8 **)(p + 0x14) = func_0034A930__0036DE20(*(void **)(p + 8), &D_00654708__0036DE20);
  *(u8 **)(p + 0x10) = func_0034A930__0036DE20(*(void **)(p + 8), &D_00654720__0036DE20);
  u8 *o = func_003475AC__0036DE20(func_003C7F50__0036DE20(0x10, 0x80), &D_00651D58__0036DE20);
  *(u8 **)(p + 0x18) = o;
  u8 *vt = *(u8 **)(o + 0x4c);
  void *fn = *(void **)(vt + 0x74);
  ((void (*)(u8 *, void *, void *))fn)(o + *(s16 *)(vt + 0x70), *(void **)(p + 0x14), fn);
  o = *(u8 **)(p + 0x14);
  vt = *(u8 **)(o + 0x4c);
  f[0x24] = 0x46; f[0x26] = 0x28; f[0x27] = ff; f[0x25] = 0x31;
  ((void (*)(u8 *, u32, void *, s32, s32))*(void **)(vt + 0xf4))(o + *(s16 *)(vt + 0xf0), *(u32 *)(f + 0x24), vt, 0x46, 0x28);
  o = *(u8 **)(p + 0x18);
  vt = *(u8 **)(o + 0x4c);
  f[0x28] = 0x30; f[0x29] = 0x30; f[0x2a] = 0xa0; f[0x2b] = ff;
  ((void (*)(u8 *, u32, s32, s32))*(void **)(vt + 0xf4))(o + *(s16 *)(vt + 0xf0), *(u32 *)(f + 0x28), 0x30, 0xa0);
  func_00348F64__0036DE20(*(void **)(p + 0x18), 1, 0.0f, D_00654738__0036DE20);
  func_0036E2B8__0036DE20(p, D_0065473C__0036DE20);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036DE20", func_0036DE20);
#endif

extern "C" M2C_UNK func_00328A90(s32);
extern "C" s32 func_00328AAC(s32);
extern "C" M2C_UNK func_0034B09C(s32);
extern "C" M2C_UNK func_0036E264(void *);
extern "C" M2C_UNK func_003C7F78(s32);

extern "C" void func_0036DFAC(void *arg0) {
    func_0034B09C(M2C_FIELD(arg0, s32 *, 8));
    if (func_00328AAC(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_003C7F78(M2C_FIELD(arg0, s32 *, 8));
    } else {
        func_00328A90(M2C_FIELD(arg0, s32 *, 8));
    }
    func_0036E264(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
/* m2c --context */
extern "C" void func_00348F64__0036E004(void *, s32, f32, f32) __asm__("func_00348F64");
extern "C" void func_0036E2B8__0036E004(void *, f32) __asm__("func_0036E2B8");
extern "C" s32 func_0036E3A0__0036E004(s32, s32) __asm__("func_0036E3A0");
extern "C" void func_0036E004(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    s32 temp_5;
    s32 var_5;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_17;
    void *temp_17_2;
    void *temp_17_3;

    if ((M2C_FIELD(arg0, s8 *, 0) != 0) && (M2C_FIELD(arg0, s32 *, 8) != 0)) {
        temp_f2 = M2C_FIELD(arg0, f32 *, 0x24);
        if (temp_f2 != 0.0f) {
            temp_f0 = M2C_FIELD(arg0, f32 *, 0x20) + (fparg0 / temp_f2);
            M2C_FIELD(arg0, f32 *, 0x20) = temp_f0;
            if ((temp_f2 > 0.0f) && (temp_f0 > 1.0f)) {
                var_5 = M2C_FIELD(arg0, s32 *, 0x1C);
                if (var_5 < 3) {
                    M2C_FIELD(arg0, f32 *, 0x20) = 0.0f;
                    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (var_5 + 1);
                    goto block_14;
                }
                M2C_FIELD(arg0, f32 *, 0x20) = 1.0f;
                M2C_FIELD(arg0, f32 *, 0x24) = 0.0f;
            } else if ((M2C_FIELD(arg0, f32 *, 0x24) < 0.0f) && (M2C_FIELD(arg0, f32 *, 0x20) < 0.0f)) {
                temp_5 = M2C_FIELD(arg0, s32 *, 0x1C);
                if (temp_5 < 2) {
                    M2C_FIELD(arg0, f32 *, 0x24) = 0.0f;
                    M2C_FIELD(arg0, f32 *, 0x20) = 0.0f;
                } else {
                    M2C_FIELD(arg0, f32 *, 0x20) = 1.0f;
                    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (temp_5 - 1);
                    var_5 = temp_5 - 2;
block_14:
                    temp_16 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 0x4C);
                    temp_16_2 = temp_16 + 0xF0;
                    temp_17 = M2C_FIELD(arg0, void **, 0x14) + M2C_FIELD(temp_16, s16 *, 0xF0);
                    M2C_FIELD(temp_16_2, M2C_UNK (**)(void *, s32), 4)(temp_17, func_0036E3A0__0036E004((s32) arg0, var_5));
                    temp_17_2 = M2C_FIELD(arg0, void **, 0x18);
                    temp_16_3 = M2C_FIELD(temp_17_2, void **, 0x4C);
                    temp_16_4 = temp_16_3 + 0xF0;
                    temp_17_3 = temp_17_2 + M2C_FIELD(temp_16_3, s16 *, 0xF0);
                    M2C_FIELD(temp_16_4, M2C_UNK (**)(void *, s32), 4)(temp_17_3, func_0036E3A0__0036E004((s32) arg0, M2C_FIELD(arg0, s32 *, 0x1C)));
                }
            }
            func_00348F64__0036E004(M2C_FIELD(arg0, void **, 0x18), 1, M2C_FIELD(arg0, f32 *, 0x20), -1.0f);
        }
        temp_f1 = M2C_FIELD(arg0, f32 *, 0x28);
        if (temp_f1 > 0.0f) {
            M2C_FIELD(arg0, f32 *, 0x28) = (f32) (temp_f1 - fparg0);
            func_0036E2B8__0036E004(arg0, M2C_FIELD(arg0, f32 *, 0x2C) * fparg0);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036DE20", func_0036E004);
#endif

extern "C" s16 func_0034A764__0036E1D8(s32) __asm__("func_0034A764");
extern "C" void func_0036E1D8(void *arg0)
{
  void (*temp_5)(void *);
  s32 temp_4;
  void *temp_3;
  void *temp_2;
  if ((*((s8 *) (((s8 *) arg0) + 0))) != 0)
  {
    temp_4 = *((s32 *) (((s8 *) arg0) + 8));
    if (temp_4 != 0)
    {
      func_0034A764__0036E1D8(temp_4);
      temp_3 = *((void **) (((s8 *) arg0) + 0x18));
      temp_2 = *((void **) (0x4C + ((u8 *) temp_3)));
      (*((void (**)(void *)) (((s8 *) temp_2) + 0x94)))((*((s16 *) (0x90 + ((s8 *) temp_2)))) + temp_3);
    }
  }
}

extern "C" void func_0036E230(void *arg0, s32 arg1, f32 fparg0) {
    f32 temp_f0;

    M2C_FIELD(arg0, f32 *, 0x28) = fparg0;
    temp_f0 = 40.0f / fparg0;
    M2C_FIELD(arg0, f32 *, 0x2C) = temp_f0;
    if (arg1 != 0) {
        M2C_FIELD(arg0, f32 *, 0x2C) = (f32) -temp_f0;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0036E264(...);

extern "C" void func_0036E264__def(int param_1) __asm__("func_0036E264");
extern "C" void func_0036E264__def(int param_1) {
  int iVar1;
  
  *(u32 *)(param_1 + 8) = 0;
  *(u32 *)(param_1 + 0xc) = 0;
  *(u32 *)(param_1 + 0x14) = 0;
  *(u32 *)(param_1 + 0x10) = 0;
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    (**(code__0036E264 **)(*(int *)(iVar1 + 0x4c) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0x4c) + 8),3);
  }
  *(u32 *)(param_1 + 0x18) = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036DE20", func_0036E264);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code_0036E2B8 {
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

extern "C" void func_0036E2B8(void *param_1,float param_2) {
  int iVar1;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_30 = *(u32 *)(_frame + 0x0);
  float &fStack_2c = *(float *)(_frame + 0x4);
  
  if (*(int *)((int)param_1 + 8) != 0) {
    uStack_30 = 0;
    iVar1 = *(int *)(*(int *)((int)param_1 + 0x14) + 0x4c);
    fStack_2c = param_2;
    (**(code_0036E2B8 **)(iVar1 + 0x18c))
              (*(int *)((int)param_1 + 0x14) + (int)*(short *)(iVar1 + 0x188),&uStack_30);
    uStack_30 = 0;
    iVar1 = *(int *)(*(int *)((int)param_1 + 0x18) + 0x4c);
    fStack_2c = param_2;
    (**(code_0036E2B8 **)(iVar1 + 0x18c))
              (*(int *)((int)param_1 + 0x18) + (int)*(short *)(iVar1 + 0x188),&uStack_30);
    uStack_30 = 0;
    iVar1 = *(int *)(*(int *)((int)param_1 + 0xc) + 0x4c);
    fStack_2c = param_2;
    (**(code_0036E2B8 **)(iVar1 + 0x18c))
              (*(int *)((int)param_1 + 0xc) + (int)*(short *)(iVar1 + 0x188),&uStack_30);
    uStack_30 = 0;
    iVar1 = *(int *)(*(int *)((int)param_1 + 0x10) + 0x4c);
    fStack_2c = param_2;
    (**(code_0036E2B8 **)(iVar1 + 0x18c))
              (*(int *)((int)param_1 + 0x10) + (int)*(short *)(iVar1 + 0x188),&uStack_30);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036DE20", func_0036E2B8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.80 */
/* ghidra */
typedef void code__0036E3A0(...);

extern "C" u32 func_0036E3A0(s32 param_1,int param_2) {
  if (param_2 == 1) {
    return 0xffa03030;
  }
  if (param_2 < 2) {
    if (param_2 == 0) {
      return 0xff283146;
    }
  }
  else {
    if (param_2 == 2) {
      return 0xffe6d03f;
    }
    if (param_2 == 3) {
      return 0xff3cb43c;
    }
  }
  return 0xff283146;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036DE20", func_0036E3A0);
#endif

extern "C" M2C_UNK func_0036EAD0__0036E4A8(void *) __asm__("func_0036EAD0");
extern "C" M2C_UNK D_00657028__0036E4A8 __asm__("D_00657028");

extern "C" void *func_0036E4A8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00657028__0036E4A8;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s8 *, 0x30) = 0;
    M2C_FIELD(arg0, s8 *, 0) = 1;
    func_0036EAD0__0036E4A8(arg0);
    M2C_FIELD(arg0, s8 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = -1;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    return arg0;
}
