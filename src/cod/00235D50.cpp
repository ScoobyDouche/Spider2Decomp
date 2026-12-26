#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 176/176 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" f32 D_0063A898__00235D50 __asm__("D_0063A898");
extern "C" u8 D_006829A0__00235D50[] __asm__("D_006829A0");
extern "C" u8 D_00638638__00235D50[] __asm__("D_00638638");

extern "C" void func_00235900__00235D50(void *, void *, s32, s32, f32) __asm__("func_00235900");
extern "C" s32 func_00231520__00235D50(void *) __asm__("func_00231520");
extern "C" void func_0058C8E0__00235D50(void *, u8 *, s32) __asm__("func_0058C8E0");
extern "C" s32 func_0058C9E8__00235D50(void *, u8 *, s32) __asm__("func_0058C9E8");

extern "C" void func_00235D50(void *arg0, void *arg1, s32 arg2, s32 arg3, f32 arg4, f32 arg5)
{
    u8 *self = (u8 *)arg0;
    u8 *src = (u8 *)arg1;
    u8 *obj;
    u8 *vec;
    u8 *base;
    void *handle;
    s32 index;
    s32 count;
    s32 stride;
    union {
        f32 f;
        u32 u;
    } value;

    func_00235900__00235D50(self, D_006829A0__00235D50, arg3, 1, D_0063A898__00235D50);

    *(f32 *)(self + 0x2C) = arg4;
    if (arg4 < 0.0f)
        *(f32 *)(self + 0x2C) = 0.0f;

    value.f = arg5;
    value.u &= 0x7FFFFFFFu;
    handle = *(void **)(self + 0x10);
    *(f32 *)(self + 0x28) = value.f;

    index = (s32)((u32)func_00231520__00235D50(handle) + 1u);
    obj = *(u8 **)(self + 0x1C);
    vec = *(u8 **)(obj + 0x00);
    base = *(u8 **)(vec + 0x00);
    count = (s32)((*(u32 *)(vec + 0x04) - (u32)base) * 0xB6DB6DB7u) >> 3;

    if ((u32)index < (u32)count) {
        stride = 0x38;
    } else {
        func_0058C8E0__00235D50(D_00638638__00235D50, base, index);
        stride = func_0058C9E8__00235D50(D_00638638__00235D50, base, index);
    }

    *(u8 *)(base + (u32)index * (u32)stride + 0x34) = 1;

    obj = *(u8 **)(self + 0x1C);
    *(f32 *)(obj + 0x10) = *(f32 *)(src + 0x00);
    *(f32 *)(obj + 0x14) = *(f32 *)(src + 0x04);
    *(f32 *)(obj + 0x18) = *(f32 *)(src + 0x08);

    obj = *(u8 **)(self + 0x1C);
    *(u8 *)(obj + 0x20) = arg2 != 0;

    obj = *(u8 **)(self + 0x1C);
    *(f32 *)(obj + 0x08) = *(f32 *)(self + 0x28);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00235D50", func_00235D50);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void * func_00231530__00235E80(void *) __asm__("func_00231530");
extern "C" s32 func_00231870__00235E80(void *, void *) __asm__("func_00231870");
extern "C" s32 func_00235A10__00235E80(void *, f32, s32) __asm__("func_00235A10");
extern "C" s32 func_00235E80(void *arg0, s32 arg1, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    void *temp_2;
    void *temp_3;

    if (M2C_FIELD(arg0, void **, 0x1C) == NULL) {
        return 1;
    }
    if (M2C_FIELD(arg0, f32 *, 0x2C) >= 0.0f) {
        func_00231870__00235E80(&spv10.x, M2C_FIELD(arg0, void **, 0x10));
        temp_2 = func_00231530__00235E80(M2C_FIELD(arg0, void **, 0x10));
        temp_f0 = spv10.x - M2C_FIELD(temp_2, f32 *, 0);
        temp_f1 = spv10.y - M2C_FIELD(temp_2, f32 *, 4);
        temp_f2 = spv10.z - M2C_FIELD(temp_2, f32 *, 8);
        temp_3 = M2C_FIELD(arg0, void **, 0x1C);
        spv0.x = temp_f0;
        spv0.y = temp_f1;
        spv0.z = temp_f2;
        M2C_FIELD(temp_3, f32 *, 0xC) = (f32) ((sqrtf((temp_f0 * temp_f0) + (temp_f1 * temp_f1) + (temp_f2 * temp_f2)) * (M2C_FIELD(arg0, f32 *, 0x2C) + 1.0f)) / (f32) (M2C_FIELD(temp_3, s32 *, 4) - 1));
    }
    return func_00235A10__00235E80(arg0, fparg0, arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00235D50", func_00235E80);
#endif

/* m2c --context */
extern "C" void * func_00235CF4__00235F88(void *, s32) __asm__("func_00235CF4");
extern "C" M2C_UNK D_0063F718__00235F88 __asm__("D_0063F718");

extern "C" void *func_00235F88(void *arg0, s32 arg1) {
    func_00235CF4__00235F88(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_0063F718__00235F88;
    return arg0;
}

extern "C" M2C_UNK func_00235D28__00235FC0(void *, s32) __asm__("func_00235D28");
extern "C" M2C_UNK D_0063F718__00235FC0 __asm__("D_0063F718");

extern "C" void func_00235FC0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_0063F718__00235FC0;
    func_00235D28__00235FC0(arg0, arg1);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_00235FE8 {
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
extern "C" float D_005E54A4__00235FE8 __asm__("D_005E54A4");
extern "C" void func_00235D50__00235FE8(void *, void *, s32, s32, f32, f32) __asm__("func_00235D50");

extern "C" void func_00235FE8(void *param_1,s32 param_2,s32 param_3,s32 param_4,float param_5,float param_6) {
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_20 = *(u32 *)(_frame + 0x0);
  float &fStack_1c = *(float *)(_frame + 0x4);
  u32 &uStack_18 = *(u32 *)(_frame + 0x8);
  
  fStack_1c = D_005E54A4__00235FE8;
  *(float *)((int)param_1 + 0x30) = param_5;
  fStack_1c = -fStack_1c;
  *(int *)((int)param_1 + 0x34) = (int)param_2;
  uStack_20 = 0;
  uStack_18 = 0;
  func_00235D50__00235FE8(param_1,&uStack_20,param_3,param_4,0.0f,param_6);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00235D50", func_00235FE8);
#endif

struct Unk00236030_0;
struct Unk00236030_0 {
    char pad0[0x30];
    float f30;
};

extern "C" void func_00236030(Unk00236030_0* a4, float f12) {
    a4->f30 = f12;
}

struct Unk00236038_0;
struct Unk00236038_0 {
    char pad0[0x30];
    float f30;
};

extern "C" float func_00236038(Unk00236038_0* a4) {
    return a4->f30;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void * func_00231530__00236040(void *) __asm__("func_00231530");
extern "C" void func_002315E8__00236040(void *, void *) __asm__("func_002315E8");
extern "C" s32 func_00231870__00236040(void *, void *) __asm__("func_00231870");
extern "C" s32 func_00235A10__00236040(void *, f32, s32) __asm__("func_00235A10");
extern "C" void func_00235B7C__00236040(void *, f32) __asm__("func_00235B7C");
extern "C" void func_0030AD58__00236040(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FCB8__00236040(void *) __asm__("func_0040FCB8");
extern "C" void func_00236040(void *arg0, s32 arg1, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 var_f20;
    s32 temp_2;
    void *temp_2_2;

    temp_2 = func_0040FCB8__00236040(arg0 + 0x34);
    if (temp_2 != 0) {
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__00236040((void *) temp_2);
        }
        func_002315E8__00236040(M2C_FIELD(arg0, void **, 0x10), M2C_FIELD(temp_2, s32 *, 0x30) + 0x30);
    }
    var_f20 = M2C_FIELD(arg0, f32 *, 0x30);
    func_00231870__00236040(&spv10.x, M2C_FIELD(arg0, void **, 0x10));
    temp_2_2 = func_00231530__00236040(M2C_FIELD(arg0, void **, 0x10));
    temp_f2 = spv10.x - M2C_FIELD(temp_2_2, f32 *, 0);
    temp_f0 = spv10.y - M2C_FIELD(temp_2_2, f32 *, 4);
    temp_f1 = spv10.z - M2C_FIELD(temp_2_2, f32 *, 8);
    spv0.x = temp_f2;
    spv0.y = temp_f0;
    spv0.z = temp_f1;
    temp_f2_2 = sqrtf((temp_f2 * temp_f2) + (temp_f0 * temp_f0) + (temp_f1 * temp_f1));
    if (var_f20 < temp_f2_2) {
        var_f20 = temp_f2_2;
    }
    func_00235B7C__00236040(arg0, var_f20);
    func_00235A10__00236040(arg0, fparg0, arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00235D50", func_00236040);
#endif
