#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E11F8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK func_003E1760__003E16A8(void *, s32, void *, f32, f32, f32, f32) __asm__("func_003E1760");
extern "C" M2C_UNK D_005F2A40__003E16A8 __asm__("D_005F2A40");
extern "C" s32 D_0060A4E4__003E16A8 __asm__("D_0060A4E4");

extern "C" void func_003E16A8(void *arg0) {
    s32 temp_3;
    s32 var_18;
    void *var_16;

    var_18 = 0;
    var_16 = M2C_FIELD(arg0, void **, 0xB4);
    if (M2C_FIELD(arg0, s32 *, 0xB8) > 0) {
        do {
            func_003E1760__003E16A8(arg0, M2C_FIELD(var_16, s32 *, 0), var_16 + 0x10, M2C_FIELD(var_16, f32 *, 0x1C), M2C_FIELD(var_16, f32 *, 4), M2C_FIELD(var_16, f32 *, 8), M2C_FIELD(var_16, f32 *, 0xC));
            temp_3 = M2C_FIELD(&D_005F2A40__003E16A8, s32 *, 0xC) - ((M2C_FIELD(&D_005F2A40__003E16A8, s32 *, 4) + 0x1F) & -M2C_FIELD(&D_005F2A40__003E16A8, s32 *, 4));
            M2C_FIELD(&D_005F2A40__003E16A8, s32 *, 0xC) = temp_3;
            if (temp_3 == M2C_FIELD(&D_005F2A40__003E16A8, s32 *, 8)) {
                D_0060A4E4__003E16A8 = 0;
            }
            var_18 += 1;
            var_16 -= 0x20;
        } while (var_18 < M2C_FIELD(arg0, s32 *, 0xB8));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E16A8);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E1760);

/* m2c --context */
extern "C" s32 func_003E1F68__003E1A40(s32, void *, s32, s32) __asm__("func_003E1F68");
extern "C" void func_003E1A40(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_003E1F68__003E1A40((s32) arg0, (void *) arg1, arg4, 0);
}

/* m2c --context */
extern "C" s32 func_003E1F68__003E1A60(s32, void *, s32, s32) __asm__("func_003E1F68");
extern "C" void func_003E1A60(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_003E1F68__003E1A60((s32) arg0, (void *) arg1, arg3, 0);
}

/* m2c --context */
extern "C" s32 func_003E1F68__003E1A80(s32, void *, s32, s32) __asm__("func_003E1F68");
extern "C" void func_003E1A80(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_003E1F68__003E1A80((s32) arg0, (void *) arg1, arg3, 0);
}

extern "C" s32 D_005E4FF4;
extern "C" u8 D_005E4FF8;

extern "C" void func_003E1AA0(void) {
    D_005E4FF4 = 0;
    D_005E4FF8 += 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E1ABC);

#ifdef NON_MATCHING
/* equivalent: eq 57/57 seeds, cover 0.75 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 D_005E5000__003E1DA0 __asm__("D_005E5000");
extern "C" s32 D_005E5008__003E1DA0 __asm__("D_005E5008");
extern "C" s32 D_005E500C__003E1DA0 __asm__("D_005E500C");
extern "C" s32 D_005E5010__003E1DA0 __asm__("D_005E5010");
extern "C" M2C_UNK D_005F2A40__003E1DA0 __asm__("D_005F2A40");
extern "C" s32 D_0060A4E4__003E1DA0 __asm__("D_0060A4E4");

extern "C" void func_003E1DA0(s32 arg0) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_3_3;
    s32 temp_4;
    s32 temp_5;
    s32 temp_9;
    s32 var_4;
    s32 var_5;

    var_4 = arg0;
    var_5 = D_005E500C__003E1DA0;
    if ((var_5 | var_4) & 7) {
        temp_2 = var_5 + 0x100;
        do {
            M2C_UCOPY(var_4, 0, var_5, 0, 32);
            var_5 += 0x20;
            var_4 += 0x20;
        } while (var_5 != temp_2);
    } else {
        temp_2_2 = var_5 + 0x100;
        do {
            M2C_FIELD(var_4, s64 *, 0) = (s64) M2C_FIELD(var_5, s64 *, 0);
            M2C_FIELD(var_4, s64 *, 8) = (s64) M2C_FIELD(var_5, s64 *, 8);
            M2C_FIELD(var_4, s64 *, 0x10) = (s64) M2C_FIELD(var_5, s64 *, 0x10);
            M2C_FIELD(var_4, s64 *, 0x18) = (s64) M2C_FIELD(var_5, s64 *, 0x18);
            var_5 += 0x20;
            var_4 += 0x20;
        } while (var_5 != temp_2_2);
    }
    M2C_UFIELD(var_4, 0) = M2C_UFIELD(var_5, 0);
    temp_9 = -M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 4);
    temp_4 = (M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 4) + 0x107) & temp_9;
    temp_3 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 0xC) - temp_4;
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 0xC) = temp_3;
    if (temp_3 == M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 8)) {
        D_0060A4E4__003E1DA0 = 0;
    }
    temp_3_2 = temp_3 - temp_4;
    D_005E500C__003E1DA0 = 0;
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 0xC) = temp_3_2;
    if (temp_3_2 == M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 8)) {
        D_0060A4E4__003E1DA0 = 0;
    }
    D_005E5008__003E1DA0 = 0;
    temp_5 = temp_3_2 - ((M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 4) + 0x2F) & temp_9);
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 0xC) = temp_5;
    if (temp_5 == M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 8)) {
        D_0060A4E4__003E1DA0 = 0;
    }
    temp_3_3 = temp_5 - ((M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 4) + 0x3F) & temp_9);
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 0xC) = temp_3_3;
    if (temp_3_3 == M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 8)) {
        D_0060A4E4__003E1DA0 = 0;
    }
    temp_2_3 = temp_3_3 - (((((((s32) ((D_005E5000__003E1DA0 > -1) ? D_005E5000__003E1DA0 : (D_005E5000__003E1DA0 + 0x3F)) >> 6) + 1) * 8) + M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 4)) - 1) & temp_9);
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 0xC) = temp_2_3;
    if (temp_2_3 == M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 8)) {
        D_0060A4E4__003E1DA0 = 0;
    }
    D_005E5010__003E1DA0 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E1DA0);
#endif

extern "C" void func_003E2050__003E1F48(s32, s32) __asm__("func_003E2050");

extern "C" void func_003E1F48(s32, s32 arg1, s32 arg2) {
    func_003E2050__003E1F48(arg1, arg2);
}

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 1.00 */
extern "C" u8 *D_005E4FFC__003E1F68 __asm__("D_005E4FFC");
extern "C" u8 *D_005E5004__003E1F68 __asm__("D_005E5004");
extern "C" void func_003E11F8__003E1F68(s32, u8 *, s32) __asm__("func_003E11F8");

extern "C" s32 func_003E1F68(s32 param_1, u8 *p, s32 param_3) {
  if (D_005E4FFC__003E1F68 == 0) return 0;
  if (p[1] == 0) return 0;
  s32 i = 0;
  s16 *q = (s16 *)(p + 2);
  do {
    s32 s = *q;
    u64 bit = (u64)1 << (s & 0x3f);
    u64 *w = (u64 *)(D_005E5004__003E1F68 + (s >> 6) * 8);
    u64 v = *w;
    if ((v & bit) == 0) {
      *w = v | bit;
      func_003E11F8__003E1F68(param_3, D_005E4FFC__003E1F68 + s * 0x34, s);
    }
    i++;
    q++;
  } while (i < p[1]);
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E1F68);
#endif

extern "C" void func_003E2050(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_003DE03C__003E2058(s32, void *, void *) __asm__("func_003DE03C");

extern "C" void **func_003E2058(void **arg0, void *arg1) {
    *arg0 = arg1;
    func_003DE03C__003E2058(M2C_FIELD(arg1, s32 *, 0x70), arg0 + 1, arg0 + 4);
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E2058);
#endif

extern "C" M2C_UNK func_003E2484__ext(s32, s32) __asm__("func_003E2484");

extern "C" void func_003E2094(s32, s32 arg1, s32 arg2) {
    func_003E2484__ext(arg1, arg2);
}

/* m2c --context */
extern "C" void func_003E2430__003E20B4(void *, s32, s32, s32) __asm__("func_003E2430");
extern "C" void func_003E20B4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_003E2430__003E20B4(arg0, arg1, arg4, 0);
}

INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E20D4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_003E22EC {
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
extern "C" s32 func_003E20D4__003E22EC(s32, void *, void *, void *) __asm__("func_003E20D4");

extern "C" void func_003E22EC(s32 param_1,void *param_2,void *param_3,void *param_4,float param_5) {
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_30 = *(u32 *)(_frame + 0x0);
  u32 &uStack_2c = *(u32 *)(_frame + 0x4);
  u32 &uStack_28 = *(u32 *)(_frame + 0x8);
  u32 &uStack_24 = *(u32 *)(_frame + 0xC);
  float &fStack_20 = *(float *)(_frame + 0x10);
  
  uStack_30 = 0;
  uStack_2c = *(u32 *)param_3;
  uStack_24 = *(u32 *)((int)param_3 + 8);
  uStack_28 = *(u32 *)((int)param_3 + 4);
  fStack_20 = param_5;
  func_003E20D4__003E22EC(param_1,&uStack_30,param_2,param_4);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E22EC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__003E2334 {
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
extern "C" s32 func_003E20D4__003E2334(s32, void *, void *, void *) __asm__("func_003E20D4");

extern "C" void func_003E2334(s32 param_1,s32 param_2,u32 *param_3, s32 parg3) {
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_30 = *(u32 *)(_frame + 0x0);
  u32 &uStack_2c = *(u32 *)(_frame + 0x4);
  u32 &uStack_28 = *(u32 *)(_frame + 0x8);
  u32 &uStack_24 = *(u32 *)(_frame + 0xC);
  u32 &uStack_20 = *(u32 *)(_frame + 0x10);
  
  uStack_2c = *param_3;
  uStack_30 = 1;
  uStack_24 = param_3[2];
  uStack_28 = param_3[1];
  uStack_20 = 0;
  func_003E20D4__003E2334(param_1,&uStack_30,param_2, (void *)parg3);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E2334);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 D_005E5018__003E2380 __asm__("D_005E5018");
extern "C" M2C_UNK D_005F2A40__003E2380 __asm__("D_005F2A40");
extern "C" s32 D_0060A4E4__003E2380 __asm__("D_0060A4E4");

extern "C" void func_003E2380() {
    s32 temp_2;
    s32 temp_3;
    s32 temp_3_2;
    s32 var_5;

    if (M2C_FIELD(&D_005F2A40__003E2380, s32 *, 0xC) != M2C_FIELD(&D_005F2A40__003E2380, s32 *, 8)) {
        goto block_2;
    }
    D_0060A4E4__003E2380 = 1;
block_2:
    var_5 = 0;
    temp_2 = (M2C_FIELD(&D_005F2A40__003E2380, s32 *, 4) + 0x3F) & -M2C_FIELD(&D_005F2A40__003E2380, s32 *, 4);
    temp_3 = M2C_FIELD(&D_005F2A40__003E2380, s32 *, 0xC) + temp_2;
    M2C_FIELD(&D_005F2A40__003E2380, s32 *, 0xC) = temp_3;
    D_005E5018__003E2380 = temp_3 - temp_2;
loop_3:
    temp_3_2 = var_5 * 4;
    var_5 += 1;
    *(s32 *)(temp_3_2 + D_005E5018__003E2380) = 0;
    if (var_5 < 0x10) {
        goto loop_3;
    }
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E2380);
#endif

/* m2c --context */
extern "C" s32 D_005E5018__003E23F0 __asm__("D_005E5018");
extern "C" M2C_UNK D_005F2A40__003E23F0 __asm__("D_005F2A40");
extern "C" s32 D_0060A4E4__003E23F0 __asm__("D_0060A4E4");

extern "C" void func_003E23F0() {
    s32 temp_4;

    temp_4 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E23F0; sm2_s; }), s32 *, 0xC) - ((M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E23F0; sm2_s; }), s32 *, 4) + 0x3F) & -M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E23F0; sm2_s; }), s32 *, 4));
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E23F0; sm2_s; }), s32 *, 0xC) = temp_4;
    if (temp_4 == M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E23F0; sm2_s; }), s32 *, 8)) {
        D_0060A4E4__003E23F0 = 0;
    }
    D_005E5018__003E23F0 = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__003E2430 {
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
extern "C" u32 D_00686500__003E2430 __asm__("D_00686500");
extern "C" u32 D_00686508__003E2430 __asm__("D_00686508");
extern "C" u32 D_00686504__003E2430 __asm__("D_00686504");
extern "C" s32 func_003E20D4__003E2430(s32, void *, void *, void *) __asm__("func_003E20D4");

extern "C" void func_003E2430(s32 param_1,s32 param_2,s32 param_3) {
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_30 = *(u32 *)(_frame + 0x0);
  u32 &uStack_2c = *(u32 *)(_frame + 0x4);
  u32 &uStack_28 = *(u32 *)(_frame + 0x8);
  u32 &uStack_24 = *(u32 *)(_frame + 0xC);
  u32 &uStack_20 = *(u32 *)(_frame + 0x10);
  
  uStack_30 = 2;
  uStack_2c = D_00686500__003E2430;
  uStack_24 = D_00686508__003E2430;
  uStack_28 = D_00686504__003E2430;
  uStack_20 = 0;
  func_003E20D4__003E2430(param_1,&uStack_30,param_2,param_3);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E2430);
#endif

struct S3E2 { u8 b0; u8 n; u16 a[1]; };
extern "C" u16 func_003B2374__003E2484(u16, s32) __asm__("func_003B2374");
extern "C" void func_003E2484(S3E2 *s, s32 arg1) {
    s32 i;
    for (i = 0; i < s->n; i++) {
        u16 *p = &s->a[i];
        *p = func_003B2374__003E2484(*p, arg1);
    }
}
