#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_002B88A4__002B8938(void *) __asm__("func_002B88A4");
extern "C" void func_002F6DF4__002B8938(void *, void *, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" s32 func_002F8A14__002B8938(void *, void *, s32, s32, void *, void *, s32, void *, void *) __asm__("func_002F8A14");
extern "C" void func_0030AD58__002B8938(void *) __asm__("func_0030AD58");
extern "C" s32 func_0037F440__002B8938(s32, void *, void *, s32, s32, s32, void *, s32, f32, f32, f32, s32, s32) __asm__("func_0037F440");
extern "C" u8 * func_0037F680__002B8938(s32, s32) __asm__("func_0037F680");
extern "C" void func_003B239C__002B8938(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__002B8938(void *, void *, s32) __asm__("func_003B2608");
extern "C" u8 * func_0040FD8C__002B8938(void *) __asm__("func_0040FD8C");
extern "C" s32 func_0058E6C8__002B8938(void) __asm__("func_0058E6C8");
extern "C" u8 *D_005E20A8__002B8938[] __asm__("D_005E20A8");
extern "C" s32 D_005E0E6C__002B8938 __asm__("D_005E0E6C");
extern "C" s32 D_005E0E70__002B8938 __asm__("D_005E0E70");
extern "C" u8 D_00643888__002B8938[] __asm__("D_00643888");
extern "C" u8 D_00644650__002B8938[] __asm__("D_00644650");
extern "C" u8 D_00644668__002B8938[] __asm__("D_00644668");
extern "C" u8 D_006838D0__002B8938[] __asm__("D_006838D0");
extern "C" u8 D_006838F0__002B8938[] __asm__("D_006838F0");
extern "C" u8 D_00683F10__002B8938[] __asm__("D_00683F10");
extern "C" f32 D_00644680__002B8938 __asm__("D_00644680");
extern "C" f32 D_00644684__002B8938 __asm__("D_00644684");
extern "C" f32 D_00644688__002B8938 __asm__("D_00644688");
extern "C" f32 D_0064468C__002B8938 __asm__("D_0064468C");
extern "C" f32 D_00644690__002B8938 __asm__("D_00644690");
extern "C" f32 D_00644694__002B8938 __asm__("D_00644694");
extern "C" f32 D_00644698__002B8938 __asm__("D_00644698");
extern "C" f32 D_0064469C__002B8938 __asm__("D_0064469C");

static inline u8 *call_002B8938(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 with_002B8938(u8 *o, s32 slot, s32 x) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
static inline void put_002B8938(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_002B8938(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void times_002B8938(f32 *to, f32 *a, f32 k) {
    f32 x = a[0] * k, y = a[1] * k, z = a[2] * k;
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_002B8938(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
#define P_002B8938(o, at) (*(u8 **)((o) + (at)))
#define W_002B8938(o, at) (*(s32 *)((o) + (at)))
#define F_002B8938(o, at) (*(f32 *)((o) + (at)))
static inline f32 *place_002B8938(u8 *o) {
    if (W_002B8938(o, 8) & 0x10000000) func_0030AD58__002B8938(o);
    return (f32 *)P_002B8938(o, 0x30);
}
/* the one who shoots */
static inline u8 *owner_002B8938(u8 *self, s32 slot) {
    u8 *o = P_002B8938(self, 0x34), *vt = P_002B8938(o, 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
struct Work_002B8938 { f32 at[4], ahead[4], d[4]; u8 name[32]; };
static inline void sound_002B8938(u8 *car, u8 *name) {
    func_002F6DF4__002B8938(call_002B8938(car, 0x20), name, D_00644684__002B8938, D_00644698__002B8938, D_00644698__002B8938, D_00644698__002B8938, D_00644698__002B8938);
}
/* a shot at the car, which is hit or not */
static inline void shoot_002B8938(u8 *self) {
    Work_002B8938 f __attribute__((aligned(16)));
    u8 *car, *who;
    f32 all, len;
    s32 miss;

    if (call_002B8938(owner_002B8938(self, 0x68), 0x218) == 0) return;
    if (D_005E0E6C__002B8938 == 0) {
        func_003B2608__002B8938(D_006838D0__002B8938, D_00644650__002B8938, 24);
        D_005E0E6C__002B8938 = 1;
    }
    if (D_005E0E70__002B8938 == 0) {
        func_003B2608__002B8938(D_006838F0__002B8938, D_00644668__002B8938, 24);
        D_005E0E70__002B8938 = 1;
    }
    car = func_0040FD8C__002B8938(P_002B8938(self, 0x34) + 0x6F4);
    if (car == 0) return;
    miss = *(s8 *)(self + 0x2D) != 0;
    if (!miss && W_002B8938(self, 0) != 0) {
        all = (f32)W_002B8938(self, 0xC);
        if (all * D_0064468C__002B8938 < (f32)W_002B8938(self, 0x28)) {
            f32 chance = EE_DIV(D_00644684__002B8938, all);
            chance = chance + chance;
            miss = chance < (f32)func_0058E6C8__002B8938() * D_00644694__002B8938;
        }
    }
    if (miss) {
        sound_002B8938(car, D_006838F0__002B8938);
        return;
    }
    put_002B8938(f.at, place_002B8938(car) + 12);
    sound_002B8938(car, D_006838D0__002B8938);
    sub_002B8938(f.d, place_002B8938(owner_002B8938(self, 0x68)) + 12, f.at);
    len = dot_002B8938(f.d, f.d);
    if (D_0064469C__002B8938 < len) times_002B8938(f.d, f.d, EE_RSQRT(D_00644684__002B8938, len));
    put_002B8938(f.ahead, f.d);
    who = call_002B8938(owner_002B8938(self, 0x68), 0x220);
    func_003B2608__002B8938(f.name, D_00643888__002B8938, 1);
    func_002F8A14__002B8938(who, car, (s32)F_002B8938(self, 0x14), 6, f.at, f.ahead, 0, f.name, D_00683F10__002B8938);
    with_002B8938(owner_002B8938(self, 0x60), 0x178, 1);
}
/* fires at a car, round after round, each after its sound */
extern "C" void func_002B8938(u8 *self, f32 dt) {
    u8 *sound, *car;
    f32 left, wait;
    u8 name[32] __attribute__((aligned(16)));

    if (*(s8 *)(self + 0x2C) == 0 || W_002B8938(self, 0xC) <= 0 || W_002B8938(self, 4) <= 0) return;
    sound = func_0037F680__002B8938(W_002B8938(D_005E20A8__002B8938[6], 0x14), W_002B8938(self, 0x30));
    if (sound == 0) {
        left = F_002B8938(self, 0x24) - dt;
        F_002B8938(self, 0x24) = left < 0.0f ? 0.0f : left;
        if (F_002B8938(self, 0x24) <= 0.0f) {
            left = F_002B8938(self, 0x20) - dt;
            F_002B8938(self, 0x20) = left < 0.0f ? 0.0f : left;
        }
    } else if (*(s8 *)(self + 0x2D) != 0 && D_00644680__002B8938 < F_002B8938(sound, 0x4C)) F_002B8938(sound, 0x4C) = D_00644680__002B8938;
    if (F_002B8938(self, 0x24) <= 0.0f && F_002B8938(self, 0x20) <= 0.0f && W_002B8938(self, 0xC) > 0) {
        left = (f32)func_0058E6C8__002B8938() * D_00644688__002B8938;
        left = left - D_00644684__002B8938;
        wait = F_002B8938(self, 8);
        left = left * wait;
        F_002B8938(self, 0x20) = wait + (wait * D_0064468C__002B8938 + left * D_00644690__002B8938);
        car = func_0040FD8C__002B8938(P_002B8938(self, 0x34) + 0x6F4);
        if (car == 0) return;
        func_003B239C__002B8938(name);
        func_003B2608__002B8938(name, D_00643888__002B8938, 47);
        W_002B8938(self, 0x30) = func_0037F440__002B8938(W_002B8938(D_005E20A8__002B8938[6], 0x14), P_002B8938(self, 0x34), car, 0, 0, -1, name, 0, D_00644684__002B8938, D_00644684__002B8938, D_00644684__002B8938, 0, -1);
        return;
    }
    if (sound != 0 || W_002B8938(self, 0x30) == 0) return;
    W_002B8938(self, 0x30) = 0;
    shoot_002B8938(self);
    self[0x2D] = 0;
    if (--W_002B8938(self, 0x28) <= 0) func_002B88A4__002B8938(self);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B8938", func_002B8938);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__002B8F1C {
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
extern "C" void func_003B239C__002B8F1C(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__002B8F1C(void *, void *) __asm__("func_003B23C4");

extern "C" void func_002B8F1C(int *param_1) {
  int iVar1;
  u8 _frame[0x80] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_80)[32] = *(u8 (*)[32])(_frame + 0x0);
  u32 &uStack_60 = *(u32 *)(_frame + 0x20);
  u32 &uStack_5c = *(u32 *)(_frame + 0x24);
  u32 &uStack_58 = *(u32 *)(_frame + 0x28);
  u32 &uStack_54 = *(u32 *)(_frame + 0x2C);
  u32 &uStack_50 = *(u32 *)(_frame + 0x30);
  u32 &uStack_4c = *(u32 *)(_frame + 0x34);
  u32 &uStack_48 = *(u32 *)(_frame + 0x38);
  u32 &uStack_44 = *(u32 *)(_frame + 0x3C);
  u32 &uStack_40 = *(u32 *)(_frame + 0x40);
  u32 &uStack_3c = *(u32 *)(_frame + 0x44);
  u32 &uStack_38 = *(u32 *)(_frame + 0x48);
  u32 &uStack_34 = *(u32 *)(_frame + 0x4C);
  u32 &uStack_30 = *(u32 *)(_frame + 0x50);
  u32 &uStack_2c = *(u32 *)(_frame + 0x54);
  char &cStack_28 = *(char *)(_frame + 0x58);
  char &cStack_27 = *(char *)(_frame + 0x59);
  char &cStack_26 = *(char *)(_frame + 0x5A);
  char &cStack_25 = *(char *)(_frame + 0x5B);
  
  iVar1 = (**(code__002B8F1C **)(*param_1 + 0x224))((int)param_1 + (int)*(short *)(*param_1 + 0x220));
  func_003B239C__002B8F1C(auStack_80);
  cStack_28 = '\0';
  cStack_27 = '\0';
  cStack_26 = '\0';
  cStack_25 = '\0';
  uStack_34 = *(u32 *)(iVar1 + 0x9c);
  uStack_60 = *(u32 *)(iVar1 + 0x70);
  uStack_5c = *(u32 *)(iVar1 + 0x74);
  uStack_58 = *(u32 *)(iVar1 + 0x78);
  uStack_54 = *(u32 *)(iVar1 + 0x7c);
  uStack_50 = *(u32 *)(iVar1 + 0x80);
  uStack_4c = *(u32 *)(iVar1 + 0x84);
  uStack_48 = *(u32 *)(iVar1 + 0x88);
  uStack_44 = *(u32 *)(iVar1 + 0x8c);
  uStack_40 = *(u32 *)(iVar1 + 0x90);
  uStack_3c = *(u32 *)(iVar1 + 0x94);
  uStack_38 = *(u32 *)(iVar1 + 0x98);
  uStack_30 = *(u32 *)(iVar1 + 0xa0);
  uStack_2c = *(u32 *)(iVar1 + 0xa4);
  if (*(char *)(iVar1 + 0xa8) != '\0') {
    cStack_28 = *(char *)(iVar1 + 0xa8);
  }
  if (*(char *)(iVar1 + 0xa9) != '\0') {
    cStack_27 = *(char *)(iVar1 + 0xa9);
  }
  if (*(char *)(iVar1 + 0xaa) != '\0') {
    cStack_26 = *(char *)(iVar1 + 0xaa);
  }
  if (*(char *)(iVar1 + 0xab) != '\0') {
    cStack_25 = *(char *)(iVar1 + 0xab);
  }
  if ((u8 *)(iVar1 + 0x50) != auStack_80) {
    func_003B23C4__002B8F1C(auStack_80,(u8 *)(iVar1 + 0x50));
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B8938", func_002B8F1C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 208/208 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_001D54E8__002B9044(void *, s32, s32) __asm__("func_001D54E8");
extern "C" s32 * func_002B00EC__002B9044(void *) __asm__("func_002B00EC");
extern "C" s32 * func_002B08D0__002B9044(void *, s32, s32, s32) __asm__("func_002B08D0");
extern "C" void * func_00301784__002B9044(void *) __asm__("func_00301784");
extern "C" void * func_0031BF5C__002B9044(void *, s32, s32) __asm__("func_0031BF5C");
extern "C" void func_00328B3C__002B9044(s32) __asm__("func_00328B3C");
extern "C" void func_003973B8__002B9044(void *, s32) __asm__("func_003973B8");
extern "C" void func_003B239C__002B9044(void *) __asm__("func_003B239C");
extern "C" void func_003FCC74__002B9044(void *) __asm__("func_003FCC74");
extern "C" s32 D_005E1CB8__002B9044 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_006446A0__002B9044 __asm__("D_006446A0");
extern "C" M2C_UNK D_00646D20__002B9044 __asm__("D_00646D20");
extern "C" f32 D_00659EC4__002B9044 __asm__("D_00659EC4");
extern "C" f32 D_00659F00__002B9044 __asm__("D_00659F00");
extern "C" f32 D_00659F04__002B9044 __asm__("D_00659F04");
extern "C" M2C_UNK D_00683F00__002B9044 __asm__("D_00683F00");
extern "C" M2C_UNK D_00683F10__002B9044 __asm__("D_00683F10");

extern "C" s32 *func_002B9044(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *sp0;
    void *sp4;
    void *sp8;
    void *spC;
    void *sp10;
    void *sp14;
    void *sp18;
    void *sp1C;
    void *sp20;
    s32 *var_2;
    s32 var_3;
    s32 var_8;
    s8 *var_7;
    void *temp_10;
    void *temp_10_2;
    void *temp_16;
    void *temp_17;
    void *temp_18;
    void *temp_19;
    void *temp_20;
    void *temp_21;
    void *temp_22;
    void *temp_23;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_5;
    void *temp_5_2;
    void *temp_5_3;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    temp_16 = arg0 + 0x168;
    temp_17 = arg0 + 0x1D0;
    temp_18 = arg0 + 0x238;
    temp_19 = arg0 + 0x2A0;
    func_001D54E8__002B9044(arg0, (s32)arg1, (s32)arg2);
    temp_20 = arg0 + 0x308;
    M2C_FIELD(arg0, s8 *, 0xE4) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 3;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00646D20__002B9044;
    M2C_FIELD(arg0, s8 *, 0xE5) = 0;
    sp0 = arg0 + 0x188;
    temp_3 = arg0 + 0xB8;
    M2C_FIELD(temp_3, s32 *, 4) = 0xC8;
    M2C_FIELD(temp_3, f32 *, 0x10) = 3.0f;
    temp_2 = arg0 + 0xF0;
    M2C_FIELD(temp_3, f32 *, 8) = 1.0f;
    temp_5 = arg0 + 0x128;
    M2C_FIELD(temp_3, s32 *, 0xC) = 0;
    temp_21 = arg0 + 0x334;
    temp_22 = arg0 + 0x360;
    sp4 = arg0 + 0x1F0;
    temp_23 = arg0 + 0x38C;
    M2C_FIELD(temp_3, s32 *, 0x14) = 0;
    temp_10 = arg0 + 0x3B8;
    M2C_FIELD(temp_3, s32 *, 0x18) = 0;
    sp8 = arg0 + 0x258;
    M2C_FIELD(temp_3, s32 *, 0x1C) = 0;
    spC = arg0 + 0x2C0;
    M2C_FIELD(arg0, s8 *, 0xE4) = 0;
    M2C_FIELD(temp_3, s32 *, 0x30) = 0;
    M2C_FIELD(temp_3, s32 *, 0x34) = 0;
    sp10 = temp_10;
    M2C_FIELD(arg0, s8 *, 0x11C) = 0;
    temp_10_2 = arg0 + 0x468;
    sp14 = arg0 + 0x3E4;
    M2C_FIELD(arg0, s32 *, 0x110) = 0;
    sp18 = arg0 + 0x410;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    sp1C = arg0 + 0x43C;
    M2C_FIELD(arg0, s8 *, 0x11D) = 0;
    sp20 = temp_10_2;
    M2C_FIELD(arg0, s32 *, 0xF0) = 3;
    M2C_FIELD(temp_2, s32 *, 4) = 0xC8;
    M2C_FIELD(temp_2, f32 *, 8) = 1.0f;
    M2C_FIELD(temp_2, s32 *, 0xC) = 0;
    M2C_FIELD(temp_2, f32 *, 0x10) = 3.0f;
    M2C_FIELD(temp_2, s32 *, 0x14) = 0;
    M2C_FIELD(temp_2, s32 *, 0x18) = 0;
    M2C_FIELD(temp_2, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s8 *, 0x11C) = 0;
    M2C_FIELD(temp_2, s32 *, 0x30) = 0;
    M2C_FIELD(temp_2, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x148) = 0;
    M2C_FIELD(arg0, s32 *, 0x14C) = 0;
    M2C_FIELD(arg0, s8 *, 0x154) = 0;
    M2C_FIELD(arg0, s32 *, 0x128) = 3;
    M2C_FIELD(arg0, s8 *, 0x155) = 0;
    M2C_FIELD(temp_5, s32 *, 4) = 0xC8;
    M2C_FIELD(temp_5, f32 *, 0x10) = 3.0f;
    M2C_FIELD(temp_5, f32 *, 8) = 1.0f;
    M2C_FIELD(temp_5, s32 *, 0xC) = 0;
    M2C_FIELD(temp_5, s32 *, 0x14) = 0;
    M2C_FIELD(temp_5, s32 *, 0x18) = 0;
    M2C_FIELD(temp_5, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s8 *, 0x154) = 0;
    M2C_FIELD(temp_5, s32 *, 0x30) = 0;
    M2C_FIELD(temp_5, s32 *, 0x34) = 0;
    func_003B239C__002B9044(temp_16);
    func_003B239C__002B9044(sp0);
    M2C_FIELD(arg0, s32 *, 0x1B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1BC) = 0;
    M2C_FIELD(arg0, s8 *, 0x1CC) = 0;
    M2C_FIELD(temp_16, s32 *, 0x44) = 0;
    M2C_FIELD(temp_16, f32 *, 0x40) = 1.0f;
    M2C_FIELD(temp_16, s32 *, 0x48) = 0;
    func_003B239C__002B9044(sp0);
    M2C_FIELD(sp0, s8 *, 0x1F) = 3;
    M2C_FIELD(temp_16, s32 *, 0x4C) = 0;
    func_003B239C__002B9044(temp_16);
    M2C_FIELD(temp_16, s16 *, 0x5C) = 0;
    M2C_FIELD(temp_16, s16 *, 0x5E) = 0;
    M2C_FIELD(temp_16, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x1BC) = 0;
    M2C_FIELD(temp_16, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s8 *, 0x1CC) = 0;
    M2C_FIELD(temp_16, s32 *, 0x60) = 5;
    func_003B239C__002B9044(temp_17);
    func_003B239C__002B9044(sp4);
    M2C_FIELD(arg0, s32 *, 0x220) = 0;
    M2C_FIELD(arg0, s32 *, 0x224) = 0;
    M2C_FIELD(arg0, s8 *, 0x234) = 0;
    M2C_FIELD(temp_17, s32 *, 0x44) = 0;
    M2C_FIELD(temp_17, f32 *, 0x40) = 1.0f;
    M2C_FIELD(temp_17, s32 *, 0x48) = 0;
    func_003B239C__002B9044(sp4);
    M2C_FIELD(sp4, s8 *, 0x1F) = 3;
    M2C_FIELD(temp_17, s32 *, 0x4C) = 0;
    func_003B239C__002B9044(temp_17);
    M2C_FIELD(temp_17, s16 *, 0x5C) = 0;
    M2C_FIELD(temp_17, s16 *, 0x5E) = 0;
    M2C_FIELD(temp_17, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x224) = 0;
    M2C_FIELD(temp_17, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s8 *, 0x234) = 0;
    M2C_FIELD(temp_17, s32 *, 0x60) = 5;
    func_003B239C__002B9044(temp_18);
    func_003B239C__002B9044(sp8);
    M2C_FIELD(arg0, s32 *, 0x288) = 0;
    M2C_FIELD(arg0, s32 *, 0x28C) = 0;
    M2C_FIELD(arg0, s8 *, 0x29C) = 0;
    M2C_FIELD(temp_18, s32 *, 0x44) = 0;
    M2C_FIELD(temp_18, f32 *, 0x40) = 1.0f;
    M2C_FIELD(temp_18, s32 *, 0x48) = 0;
    func_003B239C__002B9044(sp8);
    M2C_FIELD(sp8, s8 *, 0x1F) = 3;
    M2C_FIELD(temp_18, s32 *, 0x4C) = 0;
    func_003B239C__002B9044(temp_18);
    M2C_FIELD(temp_18, s16 *, 0x5C) = 0;
    M2C_FIELD(temp_18, s16 *, 0x5E) = 0;
    M2C_FIELD(temp_18, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x28C) = 0;
    M2C_FIELD(temp_18, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s8 *, 0x29C) = 0;
    M2C_FIELD(temp_18, s32 *, 0x60) = 5;
    func_003B239C__002B9044(temp_19);
    func_003B239C__002B9044(spC);
    M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F4) = 0;
    M2C_FIELD(arg0, s8 *, 0x304) = 0;
    M2C_FIELD(temp_19, f32 *, 0x40) = 1.0f;
    M2C_FIELD(temp_19, s32 *, 0x44) = 0;
    M2C_FIELD(temp_19, s32 *, 0x48) = 0;
    func_003B239C__002B9044(spC);
    M2C_FIELD(spC, s8 *, 0x1F) = 3;
    M2C_FIELD(temp_19, s32 *, 0x4C) = 0;
    func_003B239C__002B9044(temp_19);
    M2C_FIELD(temp_19, s16 *, 0x5C) = 0;
    M2C_FIELD(temp_19, s16 *, 0x5E) = 0;
    M2C_FIELD(temp_19, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F4) = 0;
    M2C_FIELD(temp_19, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s8 *, 0x304) = 0;
    M2C_FIELD(temp_19, s32 *, 0x60) = 5;
    M2C_FIELD(temp_20, s32 *, 4) = 1;
    M2C_FIELD(temp_20, s32 *, 0xC) = 0;
    M2C_FIELD(temp_20, s32 *, 0x10) = 0;
    M2C_FIELD(temp_20, s16 *, 0x2A) = 0;
    M2C_FIELD(arg0, s32 *, 0x308) = 4;
    func_003973B8__002B9044(temp_20, 0);
    M2C_FIELD(temp_20, f32 *, 0x24) = (f32) D_00659EC4__002B9044;
    M2C_FIELD(temp_20, s32 *, 0x18) = 0;
    M2C_FIELD(temp_20, s32 *, 0x20) = 0;
    M2C_FIELD(temp_20, s32 *, 0x14) = 0;
    M2C_FIELD(temp_20, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_20, s16 *, 0x28) = 0;
    M2C_FIELD(temp_21, s32 *, 4) = 1;
    M2C_FIELD(temp_21, s32 *, 0xC) = 0;
    M2C_FIELD(temp_21, s32 *, 0x10) = 0;
    M2C_FIELD(temp_21, s16 *, 0x2A) = 0;
    M2C_FIELD(arg0, s32 *, 0x334) = 4;
    func_003973B8__002B9044(temp_21, 0);
    M2C_FIELD(temp_21, f32 *, 0x24) = (f32) D_00659EC4__002B9044;
    M2C_FIELD(temp_21, s32 *, 0x18) = 0;
    M2C_FIELD(temp_21, s32 *, 0x20) = 0;
    M2C_FIELD(temp_21, s32 *, 0x14) = 0;
    M2C_FIELD(temp_21, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_21, s16 *, 0x28) = 0;
    M2C_FIELD(temp_22, s32 *, 4) = 1;
    M2C_FIELD(temp_22, s32 *, 0xC) = 0;
    M2C_FIELD(temp_22, s32 *, 0x10) = 0;
    M2C_FIELD(temp_22, s16 *, 0x2A) = 0;
    M2C_FIELD(arg0, s32 *, 0x360) = 4;
    func_003973B8__002B9044(temp_22, 0);
    M2C_FIELD(temp_22, f32 *, 0x24) = (f32) D_00659EC4__002B9044;
    M2C_FIELD(temp_22, s32 *, 0x18) = 0;
    M2C_FIELD(temp_22, s32 *, 0x20) = 0;
    M2C_FIELD(temp_22, s32 *, 0x14) = 0;
    M2C_FIELD(temp_22, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_22, s16 *, 0x28) = 0;
    M2C_FIELD(temp_23, s32 *, 4) = 1;
    M2C_FIELD(temp_23, s32 *, 0xC) = 0;
    M2C_FIELD(temp_23, s32 *, 0x10) = 0;
    M2C_FIELD(temp_23, s16 *, 0x2A) = 0;
    M2C_FIELD(arg0, s32 *, 0x38C) = 4;
    func_003973B8__002B9044(temp_23, 0);
    M2C_FIELD(temp_23, f32 *, 0x24) = (f32) D_00659EC4__002B9044;
    M2C_FIELD(temp_23, s32 *, 0x18) = 0;
    M2C_FIELD(temp_23, s32 *, 0x20) = 0;
    M2C_FIELD(temp_23, s32 *, 0x14) = 0;
    M2C_FIELD(temp_23, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_23, s16 *, 0x28) = 0;
    M2C_FIELD(sp10, s32 *, 4) = 1;
    M2C_FIELD(sp10, s32 *, 0xC) = 0;
    M2C_FIELD(sp10, s32 *, 0x10) = 0;
    M2C_FIELD(sp10, s16 *, 0x2A) = 0;
    M2C_FIELD(arg0, s32 *, 0x3B8) = 4;
    func_003973B8__002B9044(sp10, 0);
    M2C_FIELD(temp_10, f32 *, 0x24) = (f32) D_00659EC4__002B9044;
    M2C_FIELD(temp_10, s32 *, 0x18) = 0;
    M2C_FIELD(temp_10, s32 *, 0x20) = 0;
    M2C_FIELD(temp_10, s32 *, 0x14) = 0;
    M2C_FIELD(temp_10, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_10, s16 *, 0x28) = 0;
    M2C_FIELD(sp14, s32 *, 4) = 1;
    M2C_FIELD(sp14, s32 *, 0xC) = 0;
    M2C_FIELD(sp14, s32 *, 0x10) = 0;
    M2C_FIELD(sp14, s16 *, 0x2A) = 0;
    M2C_FIELD(arg0, s32 *, 0x3E4) = 4;
    func_003973B8__002B9044(sp14, 0);
    M2C_FIELD(sp14, f32 *, 0x24) = (f32) D_00659EC4__002B9044;
    M2C_FIELD(sp14, s32 *, 0x18) = 0;
    M2C_FIELD(sp14, s32 *, 0x20) = 0;
    M2C_FIELD(sp14, s32 *, 0x14) = 0;
    M2C_FIELD(sp14, s32 *, 0x1C) = 0;
    M2C_FIELD(sp14, s16 *, 0x28) = 0;
    M2C_FIELD(sp18, s32 *, 4) = 1;
    M2C_FIELD(sp18, s32 *, 0xC) = 0;
    M2C_FIELD(sp18, s32 *, 0x10) = 0;
    M2C_FIELD(sp18, s16 *, 0x2A) = 0;
    M2C_FIELD(arg0, s32 *, 0x410) = 4;
    func_003973B8__002B9044(sp18, 0);
    M2C_FIELD(sp18, f32 *, 0x24) = (f32) D_00659EC4__002B9044;
    M2C_FIELD(sp18, s32 *, 0x18) = 0;
    M2C_FIELD(sp18, s32 *, 0x20) = 0;
    M2C_FIELD(sp18, s32 *, 0x14) = 0;
    M2C_FIELD(sp18, s32 *, 0x1C) = 0;
    M2C_FIELD(sp18, s16 *, 0x28) = 0;
    M2C_FIELD(sp1C, s32 *, 4) = 1;
    M2C_FIELD(sp1C, s32 *, 0xC) = 0;
    M2C_FIELD(sp1C, s32 *, 0x10) = 0;
    M2C_FIELD(sp1C, s16 *, 0x2A) = 0;
    M2C_FIELD(arg0, s32 *, 0x43C) = 4;
    func_003973B8__002B9044(sp1C, 0);
    M2C_FIELD(sp1C, f32 *, 0x24) = (f32) D_00659EC4__002B9044;
    M2C_FIELD(sp1C, s32 *, 0x18) = 0;
    M2C_FIELD(sp1C, s32 *, 0x20) = 0;
    M2C_FIELD(sp1C, s32 *, 0x14) = 0;
    M2C_FIELD(sp1C, s32 *, 0x1C) = 0;
    M2C_FIELD(sp1C, s16 *, 0x28) = 0;
    M2C_FIELD(sp20, s32 *, 4) = 1;
    M2C_FIELD(sp20, s32 *, 0xC) = 0;
    M2C_FIELD(sp20, s32 *, 0x10) = 0;
    M2C_FIELD(sp20, s16 *, 0x2A) = 0;
    M2C_FIELD(arg0, s32 *, 0x468) = 4;
    func_003973B8__002B9044(sp20, 0);
    temp_2_2 = arg0 + 0x494;
    M2C_FIELD(temp_10_2, f32 *, 0x24) = (f32) D_00659EC4__002B9044;
    temp_3_2 = arg0 + 0x4C4;
    M2C_FIELD(temp_10_2, s32 *, 0x18) = 0;
    temp_4 = arg0 + 0x4F4;
    M2C_FIELD(temp_10_2, s32 *, 0x20) = 0;
    var_7 = arg0 + 0x524;
    M2C_FIELD(temp_10_2, s32 *, 0x14) = 0;
    var_8 = 3;
    M2C_FIELD(temp_10_2, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_10_2, s16 *, 0x28) = 0;
    M2C_FIELD(arg0, s8 *, 0x4C0) = 0;
    M2C_FIELD(arg0, s8 *, 0x4C1) = 0;
    M2C_FIELD(arg0, s32 *, 0x494) = 1;
    M2C_FIELD(temp_2_2, s32 *, 8) = 0;
    M2C_FIELD(temp_2_2, s32 *, 4) = 5;
    M2C_FIELD(arg0, s8 *, 0x4C1) = 1;
    M2C_FIELD(temp_2_2, f32 *, 0x20) = (f32) D_00659F00__002B9044;
    M2C_FIELD(temp_2_2, f32 *, 0x14) = (f32) D_00659F04__002B9044;
    M2C_FIELD(temp_2_2, s32 *, 0x24) = 0;
    M2C_FIELD(temp_2_2, s32 *, 0x10) = 0;
    M2C_FIELD(temp_2_2, s32 *, 0xC) = 0;
    M2C_FIELD(temp_2_2, s32 *, 0x18) = 0;
    M2C_FIELD(temp_2_2, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_2_2, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s8 *, 0x4F1) = 0;
    M2C_FIELD(arg0, s8 *, 0x4C0) = 0;
    M2C_FIELD(arg0, s8 *, 0x4F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C4) = 1;
    M2C_FIELD(temp_3_2, s32 *, 4) = 5;
    M2C_FIELD(temp_3_2, s32 *, 8) = 0;
    M2C_FIELD(arg0, s8 *, 0x4F1) = 1;
    M2C_FIELD(temp_3_2, s32 *, 0x10) = 0;
    M2C_FIELD(temp_3_2, s32 *, 0xC) = 0;
    M2C_FIELD(temp_3_2, s32 *, 0x18) = 0;
    M2C_FIELD(temp_3_2, f32 *, 0x20) = (f32) D_00659F00__002B9044;
    M2C_FIELD(temp_3_2, s32 *, 0x24) = 0;
    M2C_FIELD(temp_3_2, f32 *, 0x14) = (f32) D_00659F04__002B9044;
    M2C_FIELD(temp_3_2, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_3_2, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s8 *, 0x520) = 0;
    M2C_FIELD(arg0, s8 *, 0x521) = 0;
    M2C_FIELD(arg0, s8 *, 0x4F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x4F4) = 1;
    M2C_FIELD(temp_4, s32 *, 4) = 5;
    M2C_FIELD(temp_4, s32 *, 8) = 0;
    M2C_FIELD(arg0, s8 *, 0x521) = 1;
    M2C_FIELD(temp_4, f32 *, 0x20) = (f32) D_00659F00__002B9044;
    M2C_FIELD(temp_4, f32 *, 0x14) = (f32) D_00659F04__002B9044;
    M2C_FIELD(temp_4, s32 *, 0x24) = 0;
    M2C_FIELD(temp_4, s32 *, 0x10) = 0;
    M2C_FIELD(temp_4, s32 *, 0xC) = 0;
    M2C_FIELD(temp_4, s32 *, 0x18) = 0;
    M2C_FIELD(temp_4, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_4, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s8 *, 0x520) = 0;
    do {
        *var_7 = 0;
        var_8 -= 1;
        var_7 += 1;
    } while (var_8 != -1);
    func_002B08D0__002B9044(arg0 + 0x528, (s32) &D_00659F04__002B9044, (s32) &D_00659F00__002B9044, (s32) var_7);
    func_002B00EC__002B9044(arg0 + 0x564);
    M2C_FIELD(arg0, s32 *, 0x588) = 0;
    M2C_FIELD(arg0, s32 *, 0x58C) = 0;
    M2C_FIELD(arg0, s32 *, 0x590) = 0;
    M2C_FIELD(arg0, s32 *, 0x594) = 0;
    temp_9 = arg0 + 0x614;
    M2C_FIELD(arg0, s32 *, 0x598) = 0;
    temp_4_2 = arg0 + 0x620;
    M2C_FIELD(arg0, s32 *, 0x5B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x5E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x5E8) = 0;
    temp_5_2 = arg0 + 0x638;
    M2C_FIELD(arg0, s32 *, 0x5EC) = 0;
    temp_6 = arg0 + 0x62C;
    M2C_FIELD(arg0, s32 *, 0x5F0) = 0;
    temp_7 = arg0 + 0x644;
    M2C_FIELD(arg0, s32 *, 0x5F4) = 0;
    temp_8 = arg0 + 0x650;
    M2C_FIELD(arg0, s32 *, 0x600) = 0;
    M2C_FIELD(arg0, s32 *, 0x5FC) = 0;
    M2C_FIELD(arg0, f32 *, 0x614) = (f32) M2C_FIELD(&D_00683F10__002B9044, f32 *, 0);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(&D_00683F10__002B9044, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(&D_00683F10__002B9044, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x620) = (f32) M2C_FIELD(&D_00683F10__002B9044, f32 *, 0);
    M2C_FIELD(temp_4_2, f32 *, 4) = (f32) M2C_FIELD(&D_00683F10__002B9044, f32 *, 4);
    M2C_FIELD(temp_4_2, f32 *, 8) = (f32) M2C_FIELD(&D_00683F10__002B9044, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x660) = 0;
    M2C_FIELD(arg0, s8 *, 0x676) = 0;
    M2C_FIELD(arg0, s8 *, 0x677) = 0;
    M2C_FIELD(arg0, s8 *, 0x674) = 0;
    M2C_FIELD(arg0, s8 *, 0x675) = 0;
    M2C_FIELD(temp_9, s32 *, 0x58) = 0;
    M2C_FIELD(temp_9, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x660) = 0;
    M2C_FIELD(arg0, f32 *, 0x638) = (f32) M2C_FIELD(&D_00683F00__002B9044, f32 *, 0);
    M2C_FIELD(temp_5_2, f32 *, 4) = (f32) M2C_FIELD(&D_00683F00__002B9044, f32 *, 4);
    M2C_FIELD(temp_5_2, f32 *, 8) = (f32) M2C_FIELD(&D_00683F00__002B9044, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x62C) = (f32) M2C_FIELD(&D_00683F10__002B9044, f32 *, 0);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(&D_00683F10__002B9044, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(&D_00683F10__002B9044, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x644) = (f32) M2C_FIELD(&D_00683F10__002B9044, f32 *, 0);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(&D_00683F10__002B9044, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(&D_00683F10__002B9044, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x650) = (f32) M2C_FIELD(&D_00683F00__002B9044, f32 *, 0);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(&D_00683F00__002B9044, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(&D_00683F00__002B9044, f32 *, 8);
    M2C_FIELD(temp_9, s32 *, 0x48) = 0;
    M2C_FIELD(temp_9, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x676) != 0) {
        func_003FCC74__002B9044(temp_9);
    }
    M2C_FIELD(arg0, s32 *, 0x67C) = 0;
    M2C_FIELD(arg0, s32 *, 0x69C) = 0;
    M2C_FIELD(arg0, s32 *, 0x6A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x6A8) = 0;
    M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x6D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x6DC) = 0;
    M2C_FIELD(arg0, s32 *, 0x6E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x6F4) = 0;
    func_0031BF5C__002B9044(arg0 + 0x6F8, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x700) = 0;
    M2C_FIELD(arg0, s32 *, 0x704) = 0;
    M2C_FIELD(arg0, s32 *, 0x708) = 0;
    func_00301784__002B9044(arg0 + 0x70C);
    M2C_FIELD(arg0, s32 *, 0x748) = 0;
    var_2 = arg0 + 0x76C;
    M2C_FIELD(arg0, s32 *, 0x74C) = 0;
    var_3 = 3;
    M2C_FIELD(arg0, s32 *, 0x758) = 0;
    temp_4_3 = arg0 + 0x780;
    M2C_FIELD(arg0, s32 *, 0x768) = 0;
    temp_5_3 = arg0 + 0x794;
    do {
        *var_2 = 0;
        var_3 -= 1;
        var_2 += 1;
    } while (var_3 != -1);
    M2C_FIELD(arg0, f32 *, 0x780) = 1.0f;
    M2C_FIELD(temp_4_3, s32 *, 0x10) = 0;
    M2C_FIELD(temp_4_3, f32 *, 4) = -1.0f;
    M2C_FIELD(temp_4_3, s32 *, 8) = 0;
    M2C_FIELD(temp_4_3, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, f32 *, 0x794) = 1.0f;
    M2C_FIELD(temp_5_3, f32 *, 4) = -1.0f;
    M2C_FIELD(temp_5_3, s32 *, 0x10) = 0;
    M2C_FIELD(temp_5_3, s32 *, 8) = 0;
    M2C_FIELD(temp_5_3, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s8 *, 0x7AA) = 0;
    M2C_FIELD(arg0, s8 *, 0x7AB) = 0;
    M2C_FIELD(arg0, s8 *, 0x7AC) = 0;
    M2C_FIELD(arg0, s8 *, 0x7AD) = 0;
    M2C_FIELD(arg0, s8 *, 0x7AE) = 0;
    M2C_FIELD(arg0, s8 *, 0x7AF) = 0;
    M2C_FIELD(arg0, s8 *, 0x7B0) = 0;
    M2C_FIELD(arg0, s8 *, 0x7B1) = 0;
    M2C_FIELD(arg0, s8 *, 0x7B2) = 0;
    M2C_FIELD(arg0, s8 *, 0x7B3) = 0;
    M2C_FIELD(arg0, s8 *, 0x7B4) = 0;
    M2C_FIELD(arg0, s8 *, 0x7B5) = 0;
    M2C_FIELD(arg0, s8 *, 0x7B6) = 0;
    M2C_FIELD(arg0, s8 *, 0x7B7) = 0;
    M2C_FIELD(arg0, s8 *, 0x7B8) = 0;
    M2C_FIELD(arg0, s8 *, 0x7B9) = 0;
    M2C_FIELD(arg0, s8 *, 0x7BA) = 0;
    M2C_FIELD(arg0, s8 *, 0x7BB) = 0;
    M2C_FIELD(arg0, s8 *, 0x7BC) = 0;
    M2C_FIELD(arg0, s8 *, 0x7BD) = 0;
    M2C_FIELD(arg0, s8 *, 0x7BE) = 0;
    M2C_FIELD(arg0, s8 *, 0x7BF) = 0;
    M2C_FIELD(arg0, s8 *, 0x7C0) = 0;
    M2C_FIELD(arg0, s8 *, 0x7C1) = 0;
    M2C_FIELD(arg0, s8 *, 0x7C2) = 0;
    M2C_FIELD(arg0, s8 *, 0x7C3) = 0;
    M2C_FIELD(arg0, s8 *, 0x7C4) = 0;
    M2C_FIELD(arg0, s8 *, 0x7C5) = 0;
    M2C_FIELD(arg0, s8 *, 0x7C6) = 0;
    M2C_FIELD(arg0, s8 *, 0x7C7) = 0;
    M2C_FIELD(arg0, s8 *, 0x7C8) = 0;
    M2C_FIELD(arg0, s8 *, 0x7C9) = 0;
    M2C_FIELD(arg0, s8 *, 0x7CA) = 0;
    M2C_FIELD(arg0, s8 *, 0x7CB) = 0;
    M2C_FIELD(arg0, s8 *, 0x7CC) = 0;
    M2C_FIELD(arg0, s8 *, 0x7CD) = 0;
    M2C_FIELD(arg0, s8 *, 0x7CE) = 0;
    M2C_FIELD(arg0, s8 *, 0x7CF) = 0;
    M2C_FIELD(arg0, s8 *, 0x7D0) = 0;
    M2C_FIELD(arg0, s8 *, 0x7D1) = 0;
    M2C_FIELD(arg0, s8 *, 0x7D2) = 0;
    M2C_FIELD(arg0, s8 *, 0x7D3) = 0;
    M2C_FIELD(arg0, s8 *, 0x7D4) = 0;
    M2C_FIELD(arg0, s8 *, 0x7D5) = 0;
    if (D_005E1CB8__002B9044 == 0) {
        func_00328B3C__002B9044((s32) &D_006446A0__002B9044);
    }
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B8938", func_002B9044);
#endif
