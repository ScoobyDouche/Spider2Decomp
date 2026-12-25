#include "common.h"
#include "m2c_macros.h"

extern "C" void func_003B2514__003B7A50(void *, M2C_UNK *) __asm__("func_003B2514");
extern "C" void func_003CA080__003B7A50(void *) __asm__("func_003CA080");
extern "C" M2C_UNK D_00659BD8__003B7A50 __asm__("D_00659BD8");

extern "C" void func_003B7A50(void *arg0) {
    func_003B2514__003B7A50(arg0, &D_00659BD8__003B7A50);
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = -1;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    func_003CA080__003B7A50(arg0 + 0x2C);
    func_003CA080__003B7A50(arg0 + 0x34);
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 *D_00680640__003B7A9C __asm__("D_00680640");
extern "C" void *func_003B69B8__003B7A9C(void *) __asm__("func_003B69B8");
extern "C" s32 func_003B3564__003B7A9C(void *, void *, void *) __asm__("func_003B3564");
extern "C" void *func_003B7960__003B7A9C(void *, const void *) __asm__("func_003B7960");
extern "C" void func_003B7B64__003B7A9C(void *, void *) __asm__("func_003B7B64");
extern "C" void func_003B7C00__003B7A9C(void *, void *) __asm__("func_003B7C00");
extern "C" void func_003B69E8__003B7A9C(void *, s32) __asm__("func_003B69E8");

extern "C" void func_003B7A9C(void *self, void *registry) {
    struct Record {
        u8 data[0x30];
        u32 start;
        u32 count;
    };
    Record record;
    func_003B69B8__003B7A9C(&record);
    func_003B3564__003B7A9C(self, &record, 0);
    for (u32 i = 0; i < record.count; ++i) {
        const u8 *key = D_00680640__003B7A9C + (record.start + i) * 32;
        void *other = func_003B7960__003B7A9C(registry, key);
        if (other) {
            func_003B7B64__003B7A9C(self, other);
            func_003B7C00__003B7A9C(other, self);
        }
    }
    func_003B69E8__003B7A9C(&record, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B7A50", func_003B7A9C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 200/200 seeds, cover 1.00; arm 24/24 states, cover 0.59 */
/* m2c --context */
extern "C" s32 * func_00139810__003B7B64(s32) __asm__("func_00139810");
extern "C" s32 func_003CA0E8__003B7B64(void *, void *, void *, void *) __asm__("func_003CA0E8");
extern "C" void func_003B7B64(s32 arg0, s32 arg1) {
    u8 _sm2f[0x70] __attribute__((aligned(16)));
    s64 (&sp)[2] = *(s64 (*)[2])(_sm2f + 0x0);
    M2C_UNK * &sp10 = *(M2C_UNK * *)(_sm2f + 0x10);
    M2C_UNK * &sp20 = *(M2C_UNK * *)(_sm2f + 0x20);
    s32 * &sp30 = *(s32 * *)(_sm2f + 0x30);
    M2C_UNK * &sp40 = *(M2C_UNK * *)(_sm2f + 0x40);
    s32 &sp50 = *(s32 *)(_sm2f + 0x50);
    M2C_UNK *temp_2;
    s32 *temp_2_2;
    s32 *temp_3;
    void *temp_16;

    sp50 = arg1;
    temp_16 = arg0 + 0x2C;
    sp10 = *M2C_FIELD(temp_16, M2C_UNK **, 4);
    sp20 = M2C_FIELD(temp_16, M2C_UNK **, 4);
    func_003CA0E8__003B7B64(sp, &sp10, &sp20, &sp50);
    temp_2 = M2C_FIELD(temp_16, M2C_UNK **, 4);
    sp10 = temp_2;
    if ((s32) ((*(s32 *)((u8 *)sp + 0x0))) == (s32) (temp_2)) {
        sp40 = M2C_FIELD(temp_16, M2C_UNK **, 4);
        temp_2_2 = func_00139810__003B7B64(0xC);
        if ((u32)temp_2_2 + 8 != 0) {
            M2C_FIELD(temp_2_2, s32 *, 8) = sp50;
        }
        temp_3 = M2C_FIELD(sp40, s32 **, 4);
        M2C_FIELD(temp_2_2, s32 *, 0) = (s32) sp40;
        M2C_FIELD(temp_2_2, s32 **, 4) = temp_3;
        *temp_3 = temp_2_2;
        M2C_FIELD(sp40, s32 **, 4) = temp_2_2;
        sp30 = temp_2_2;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B7A50", func_003B7B64);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 203/203 seeds, cover 1.00; arm 24/24 states, cover 0.59 */
/* m2c --context */
extern "C" s32 * func_00139810__003B7C00(s32) __asm__("func_00139810");
extern "C" s32 func_003CA0E8__003B7C00(void *, void *, void *, void *) __asm__("func_003CA0E8");
extern "C" void func_003B7C00(s32 arg0, s32 arg1) {
    u8 _sm2f[0x70] __attribute__((aligned(16)));
    s64 (&sp)[2] = *(s64 (*)[2])(_sm2f + 0x0);
    M2C_UNK * &sp10 = *(M2C_UNK * *)(_sm2f + 0x10);
    M2C_UNK * &sp20 = *(M2C_UNK * *)(_sm2f + 0x20);
    s32 * &sp30 = *(s32 * *)(_sm2f + 0x30);
    M2C_UNK * &sp40 = *(M2C_UNK * *)(_sm2f + 0x40);
    s32 &sp50 = *(s32 *)(_sm2f + 0x50);
    M2C_UNK *temp_2;
    s32 *temp_2_2;
    s32 *temp_3;
    void *temp_16;

    sp50 = arg1;
    temp_16 = arg0 + 0x34;
    sp10 = *M2C_FIELD(temp_16, M2C_UNK **, 4);
    sp20 = M2C_FIELD(temp_16, M2C_UNK **, 4);
    func_003CA0E8__003B7C00(sp, &sp10, &sp20, &sp50);
    temp_2 = M2C_FIELD(temp_16, M2C_UNK **, 4);
    sp10 = temp_2;
    if ((s32) ((*(s32 *)((u8 *)sp + 0x0))) == (s32) (temp_2)) {
        sp40 = M2C_FIELD(temp_16, M2C_UNK **, 4);
        temp_2_2 = func_00139810__003B7C00(0xC);
        if ((u32)temp_2_2 + 8 != 0) {
            M2C_FIELD(temp_2_2, s32 *, 8) = sp50;
        }
        temp_3 = M2C_FIELD(sp40, s32 **, 4);
        M2C_FIELD(temp_2_2, s32 *, 0) = (s32) sp40;
        M2C_FIELD(temp_2_2, s32 **, 4) = temp_3;
        *temp_3 = temp_2_2;
        M2C_FIELD(sp40, s32 **, 4) = temp_2_2;
        sp30 = temp_2_2;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B7A50", func_003B7C00);
#endif

struct Unk003B7C9C_0;
struct Unk003B7C9C_0 {
    int f0;
    int f4;
    int f8;
};

extern "C" Unk003B7C9C_0* func_003B7C9C(Unk003B7C9C_0* a4) {
    a4->f0 = 0;
    a4->f4 = 0;
    a4->f8 = 0;
    return a4;
}

extern "C" M2C_UNK func_003B7CF4();
extern "C" M2C_UNK func_003C7EF0(s32);

extern "C" void func_003B7CB0(s32 arg0, s32 arg1) {
    func_003B7CF4();
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003C7F0C__003B7CF4(s32) __asm__("func_003C7F0C");
extern "C" void func_003B7CF4__def(void *arg0) __asm__("func_003B7CF4");
extern "C" void func_003B7CF4__def(void *arg0) {
    s32 temp_4;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp_4 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_4 != 0) {
        func_003C7F0C__003B7CF4(temp_4);
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B7A50", func_003B7CF4);
#endif

/* m2c --context */
extern "C" void func_003B7CF4__003B7D34(void *) __asm__("func_003B7CF4");
extern "C" s32 func_003C7EC8__003B7D34(s32) __asm__("func_003C7EC8");

extern "C" void func_003B7D34(void *arg0, void *arg1) {
    s32 temp_3;
    s32 temp_4;
    s32 var_4;
    void *temp_2;

    func_003B7CF4__003B7D34(arg0);
    M2C_FIELD(arg0, void **, 0) = arg1;
    temp_2 = M2C_FIELD(arg1, void **, 8);
    temp_4 = (s32) (M2C_FIELD(temp_2, s32 *, 4) - M2C_FIELD(temp_2, s32 *, 0)) >> 2;
    M2C_FIELD(arg0, s32 *, 4) = temp_4;
    M2C_FIELD(arg0, s32 *, 8) = func_003C7EC8__003B7D34(temp_4 * 4);
    var_4 = 0;
    if (M2C_FIELD(arg0, s32 *, 4) > 0) {
        do {
            temp_3 = var_4 * 4;
            var_4 += 1;
            *(s32 *)(temp_3 + M2C_FIELD(arg0, s32 *, 8)) = 0;
        } while (var_4 < M2C_FIELD(arg0, s32 *, 4));
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void * func_003B54BC__003B7DBC(void *) __asm__("func_003B54BC");
extern "C" void func_003B7E80__003B7DBC(void *) __asm__("func_003B7E80");
extern "C" M2C_UNK D_0065E010__003B7DBC __asm__("D_0065E010");

extern "C" s32 *func_003B7DBC(void *arg0) {
    func_003B54BC__003B7DBC(arg0);
//P{
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x84) = &D_0065E010__003B7DBC;
//P}
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, s32 *, 0x110) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    func_003B7E80__003B7DBC(arg0);
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B7A50", func_003B7DBC);
#endif

extern "C" M2C_UNK func_003B5514(void *, s32);
extern "C" M2C_UNK func_003B7E80__ext() __asm__("func_003B7E80");
extern "C" M2C_UNK D_0065E010;

extern "C" M2C_UNK func_003B7E80__003B7E38(void *) __asm__("func_003B7E80");
extern "C" void func_003B7E38(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x84) = &D_0065E010;
    func_003B7E80__003B7E38(arg0);
    func_003B5514(arg0, arg1);
}

/* m2c --context */
extern "C" void func_003B5570__003B7E80(void *) __asm__("func_003B5570");
extern "C" void func_003B7E80(void *arg0) {
    void *temp_2;

    func_003B5570__003B7E80(arg0);
    temp_2 = M2C_FIELD(arg0, void **, 0x84);
    M2C_FIELD(temp_2, void (**)(void *), 0x2C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x28));
}

/* m2c --context */
extern "C" void func_003B55A0__003B7EB8(void *) __asm__("func_003B55A0");
extern "C" void func_003B7EB8(void *arg0) {
    func_003B55A0__003B7EB8(arg0);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, s32 *, 0x110) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    M2C_FIELD(arg0, s32 *, 0x128) = 0;
    M2C_FIELD(arg0, s32 *, 0x12C) = 0;
    M2C_FIELD(arg0, s32 *, 0x130) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 217/217 seeds, cover 1.00 */
/* ghidra */
struct code__003B7F28 {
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
extern "C" s32 func_003B55F0__003B7F28(s32, s32) __asm__("func_003B55F0");
extern "C" s32 func_003B8560__003B7F28(s32, s32, s32) __asm__("func_003B8560");
extern "C" s32 func_003B8568__003B7F28(void *, void *, void *) __asm__("func_003B8568");
extern "C" s32 func_003B8760__003B7F28(void *, void *, void *) __asm__("func_003B8760");
extern "C" s32 func_003B8C50__003B7F28(void *, void *, void *) __asm__("func_003B8C50");
extern "C" s32 func_003B8F1C__003B7F28(void *, void *, void *) __asm__("func_003B8F1C");
extern "C" s32 func_003B90BC__003B7F28(void *, void *, void *) __asm__("func_003B90BC");
extern "C" s32 func_003B9298__003B7F28(void *, void *, void *) __asm__("func_003B9298");

extern "C" u32 func_003B7F28(s32 param_1,s32 param_2) {
  u32 uVar1;
  s32 lVar2;
  int iVar3;
  
  iVar3 = (int)param_1;
  if (*(int *)(iVar3 + 0x88) == 2) {
    uVar1 = 0;
  }
  else {
    if (*(int *)(iVar3 + 0x88) == 0) {
      *(u32 *)(iVar3 + 0x88) = 1;
    }
    lVar2 = func_003B55F0__003B7F28(param_1,param_2);
    uVar1 = 1;
    if (lVar2 == 0) {
      lVar2 = func_003B8560__003B7F28(param_1,iVar3 + 0x8c,param_2);
      uVar1 = 1;
      if (lVar2 == 0) {
        lVar2 = func_003B8760__003B7F28(param_1,iVar3 + 0xa4,param_2);
        uVar1 = 1;
        if (lVar2 == 0) {
          lVar2 = func_003B8F1C__003B7F28(param_1,iVar3 + 200,param_2);
          uVar1 = 1;
          if (lVar2 == 0) {
            lVar2 = func_003B8568__003B7F28(param_1,iVar3 + 0x9c,param_2);
            uVar1 = 1;
            if (lVar2 == 0) {
              lVar2 = func_003B8C50__003B7F28(param_1,iVar3 + 0xb4,param_2);
              uVar1 = 1;
              if (lVar2 == 0) {
                lVar2 = func_003B90BC__003B7F28(param_1,iVar3 + 0xc0,param_2);
                uVar1 = 1;
                if (lVar2 == 0) {
                  lVar2 = func_003B9298__003B7F28(param_1,iVar3 + 0xd0,param_2);
                  uVar1 = 1;
                  if (lVar2 == 0) {
                    *(u32 *)(iVar3 + 0x120) = 0;
                    *(u32 *)(iVar3 + 0xd0) = 2;
                    uVar1 = 0;
                    *(u32 *)(iVar3 + 0x88) = 2;
                    *(u32 *)(iVar3 + 0x8c) = 2;
                    *(u32 *)(iVar3 + 0x9c) = 2;
                    *(u32 *)(iVar3 + 0xa4) = 2;
                    *(u32 *)(iVar3 + 0xb4) = 2;
                    *(u32 *)(iVar3 + 0xc0) = 2;
                    *(u32 *)(iVar3 + 200) = 2;
                    *(u32 *)(iVar3 + 0xd8) = 0;
                    *(u32 *)(iVar3 + 0xdc) = 0;
                    *(u32 *)(iVar3 + 0xec) = 0;
                    *(u32 *)(iVar3 + 0xf4) = 0;
                    *(u32 *)(iVar3 + 0x104) = 0;
                    *(u32 *)(iVar3 + 0x110) = 0;
                    *(u32 *)(iVar3 + 0x118) = 0;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B7A50", func_003B7F28);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 153/153 seeds, cover 1.00 */
/* ghidra */
struct code__003B8078 {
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
extern "C" s32 func_003B55F8__003B8078(void *, s32) __asm__("func_003B55F8");
extern "C" s32 func_003B955C__003B8078(void *, void *, void *) __asm__("func_003B955C");
extern "C" s32 func_003B9D78__003B8078(void *, void *, void *) __asm__("func_003B9D78");
extern "C" s32 func_003B9F60__003B8078(void *, void *, void *) __asm__("func_003B9F60");
extern "C" s32 func_003BA124__003B8078(void *, void *, void *) __asm__("func_003BA124");
extern "C" s32 func_003BA3E0__003B8078(void *, void *, void *) __asm__("func_003BA3E0");
extern "C" s32 func_003BA534__003B8078(void *, void *, void *) __asm__("func_003BA534");
extern "C" s32 func_003BA738__003B8078(void *, void *, void *) __asm__("func_003BA738");

extern "C" u32 func_003B8078(s32 param_1,s32 param_2) {
  u32 uVar1;
  s32 lVar2;
  int iVar3;
  
  iVar3 = (int)param_1;
  if (*(int *)(iVar3 + 0xd8) == 2) {
    uVar1 = 0;
  }
  else {
    if (*(int *)(iVar3 + 0xd8) == 0) {
      *(u32 *)(iVar3 + 0xd8) = 1;
    }
    lVar2 = func_003B955C__003B8078(param_1,iVar3 + 0xdc,param_2);
    uVar1 = 1;
    if (lVar2 == 0) {
      lVar2 = func_003B9D78__003B8078(param_1,iVar3 + 0xec,param_2);
      uVar1 = 1;
      if (lVar2 == 0) {
        lVar2 = func_003BA738__003B8078(param_1,iVar3 + 0x120,param_2);
        uVar1 = 1;
        if (lVar2 == 0) {
          lVar2 = func_003B9F60__003B8078(param_1,iVar3 + 0xf4,param_2);
          uVar1 = 1;
          if (lVar2 == 0) {
            lVar2 = func_003BA124__003B8078(param_1,iVar3 + 0x104,param_2);
            uVar1 = 1;
            if (lVar2 == 0) {
              lVar2 = func_003BA3E0__003B8078(param_1,iVar3 + 0x118,param_2);
              uVar1 = 1;
              if (lVar2 == 0) {
                lVar2 = func_003BA534__003B8078(param_1,iVar3 + 0x110,param_2);
                uVar1 = 1;
                if (lVar2 == 0) {
                  lVar2 = func_003B55F8__003B8078(param_1,param_2);
                  uVar1 = 1;
                  if (lVar2 == 0) {
                    *(u32 *)(iVar3 + 0xd0) = 0;
                    *(u32 *)(iVar3 + 0x120) = 2;
                    uVar1 = 0;
                    *(u32 *)(iVar3 + 0xd8) = 2;
                    *(u32 *)(iVar3 + 0xdc) = 2;
                    *(u32 *)(iVar3 + 0xec) = 2;
                    *(u32 *)(iVar3 + 0xf4) = 2;
                    *(u32 *)(iVar3 + 0x104) = 2;
                    *(u32 *)(iVar3 + 0x110) = 2;
                    *(u32 *)(iVar3 + 0x118) = 2;
                    *(u32 *)(iVar3 + 0x88) = 0;
                    *(u32 *)(iVar3 + 0x8c) = 0;
                    *(u32 *)(iVar3 + 0x9c) = 0;
                    *(u32 *)(iVar3 + 0xa4) = 0;
                    *(u32 *)(iVar3 + 0xb4) = 0;
                    *(u32 *)(iVar3 + 0xc0) = 0;
                    *(u32 *)(iVar3 + 200) = 0;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B7A50", func_003B8078);
#endif

#ifdef NON_MATCHING
/* eq 241/241 (0.71), arm 24/24 (0.21) */
extern "C" s32 func_00139810__003B81C8(s32) __asm__("func_00139810");
extern s32 D_005E2710__003B81C8 __asm__("D_005E2710");

extern "C" s32 func_003B81C8(s32 a0) {
    if (*(s32*)(a0 + 0x128) != 0) {
        return *(s32*)(a0 + 0x128);
    }
    s32 list = D_005E2710__003B81C8 + 0xA8;
    s32 head = *(s32*)(list + 4);
    s32 node = func_00139810__003B81C8(0x18);
    if (node + 8 != 0) {
        *(s32*)(node + 8) = 0;
        *(s32*)(node + 0xC) = 0;
        *(s32*)(node + 0x14) = 0;
    }
    s32 prev = *(s32*)(head + 4);
    *(s32*)(node + 0) = head;
    *(s32*)(node + 4) = prev;
    *(s32*)(prev + 0) = node;
    *(s32*)(head + 4) = node;
    s32 back = *(s32*)(*(s32*)(list + 4) + 4) + 8;
    *(s32*)(a0 + 0x128) = back;
    return *(s32*)(a0 + 0x128);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B7A50", func_003B81C8);
#endif

#ifdef NON_MATCHING
/* eq 243/243 (0.71), arm 24/24 (0.21) */
extern "C" s32 func_00139810__003B8370(s32) __asm__("func_00139810");
extern s32 D_005E2710__003B8370 __asm__("D_005E2710");

extern "C" s32 func_003B8370(s32 a0) {
    if (*(s32*)(a0 + 0x12C) != 0) {
        return *(s32*)(a0 + 0x12C);
    }
    s32 list = D_005E2710__003B8370 + 0xB0;
    s32 head = *(s32*)(list + 4);
    s32 node = func_00139810__003B8370(0x18);
    if (node + 8 != 0) {
        *(s32*)(node + 8) = 0;
        *(s32*)(node + 0xC) = 0;
        *(s32*)(node + 0x14) = 0;
    }
    s32 prev = *(s32*)(head + 4);
    *(s32*)(node + 0) = head;
    *(s32*)(node + 4) = prev;
    *(s32*)(prev + 0) = node;
    *(s32*)(head + 4) = node;
    s32 back = *(s32*)(*(s32*)(list + 4) + 4) + 8;
    *(s32*)(a0 + 0x12C) = back;
    return *(s32*)(a0 + 0x12C);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B7A50", func_003B8370);
#endif

/* m2c --context */
extern "C" s32 *func_003C7EA0__003B8518(M2C_UNK) __asm__("func_003C7EA0");

extern "C" s32 *func_003B8518(void *arg0) {
    int sm2pad[2];
    s32 *temp_2;

    if (M2C_FIELD(arg0, s32 **, 0x130) == NULL) {
        temp_2 = func_003C7EA0__003B8518(0x10);
        M2C_FIELD(arg0, s32 **, 0x130) = temp_2;
        M2C_FIELD(temp_2, s32 *, 4) = 0;
        M2C_FIELD(temp_2, s32 *, 0xC) = 0;
        M2C_FIELD(temp_2, s32 *, 0) = 0;
    }
    return M2C_FIELD(arg0, s32 **, 0x130);
}

extern "C" int func_003B8560(void) {
    return 0;
}
