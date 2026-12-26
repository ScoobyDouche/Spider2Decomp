#include "common.h"
#include "m2c_macros.h"

extern "C" void func_00159650__001FBE44(void *, s32) __asm__("func_00159650");
extern "C" void func_003FC198__001FBE44(s32) __asm__("func_003FC198");
extern "C" M2C_UNK D_0062F6C8__001FBE44 __asm__("D_0062F6C8");

extern "C" void func_001FBE44(void *arg0, s32 arg1) {
    func_003FC198__001FBE44(arg0 + 0x48);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001FBE44;
    func_00159650__001FBE44(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001FBE90(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xA4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xA0));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001FBEE0(void) {
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_001395AC__001FBEE8(void *, s32) __asm__("func_001395AC");
extern "C" void func_00159650__001FBEE8(void *, s32) __asm__("func_00159650");
extern "C" void func_003C7EF0__001FBEE8(s32) __asm__("func_003C7EF0");
extern "C" u8 D_0062F6C8__001FBEE8[] __asm__("D_0062F6C8");

extern "C" void func_001FBEE8(void *arg0, s32 arg1)
{
    u8 *p = (u8 *)arg0;
    u8 *v = p + 0x48;
    u32 it;
    u32 end;
    u32 base;
    u32 size;

    it = *(u32 *)(p + 0x68);
    end = *(u32 *)(p + 0x6C);
    while (it != end) {
        it += 0xC;
    }

    base = *(u32 *)(p + 0x68);
    if (base != 0) {
        size = (u32)((s32)((*(u32 *)(p + 0x74) - base) * 0xAAAAAAABU) >> 2) * 12U;
        if (size < 0x81U) {
            func_001395AC__001FBEE8((void *)base, (s32)size);
        } else {
            func_003C7EF0__001FBEE8((s32)base);
        }
    }

    base = *(u32 *)(v + 0x10);
    if (base != 0) {
        size = (u32)((s32)(*(u32 *)(v + 0x1C) - base) >> 2) << 2;
        if (size < 0x81U) {
            func_001395AC__001FBEE8((void *)base, (s32)size);
        } else {
            func_003C7EF0__001FBEE8((s32)base);
        }
    }

    base = *(u32 *)(v + 0x0);
    end = *(u32 *)(v + 0x4);
    it = base;
    while (it != end) {
        it += 0xC;
    }

    if (base != 0) {
        size = (u32)((s32)((*(u32 *)(v + 0xC) - base) * 0xAAAAAAABU) >> 2) * 12U;
        if (size < 0x81U) {
            func_001395AC__001FBEE8((void *)base, (s32)size);
        } else {
            func_003C7EF0__001FBEE8((s32)base);
        }
    }

    *(u32 *)(p + 0x10) = (u32)D_0062F6C8__001FBEE8;
    func_00159650__001FBEE8(p, arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FBEE8);
#endif

/* m2c --context */
extern "C" void func_001FC06C(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xA4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xA0));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001FC0BC(void) {
    return 0;
}

extern "C" void func_00159650__001FC0C4(void *, s32) __asm__("func_00159650");
extern "C" void func_001B36C0__001FC0C4(s32, M2C_UNK) __asm__("func_001B36C0");
extern "C" M2C_UNK D_0062F6C8__001FC0C4 __asm__("D_0062F6C8");

extern "C" void func_001FC0C4(void *arg0, s32 arg1) {
    func_001B36C0__001FC0C4(arg0 + 0x80, 2);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001FC0C4;
    func_00159650__001FC0C4(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001FC114(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xA4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xA0));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" M2C_UNK func_003D8F14();

extern "C" void func_001FC164(void) {
    func_003D8F14();
}

#ifdef NON_MATCHING
/* equivalent: eq 95/95 seeds, cover 1.00 */
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* ghidra */
typedef void code__001FC180(...);
extern "C" int D_005E4FF0__001FC180 __asm__("D_005E4FF0");
extern "C" s32 func_003DC470__001FC180(s32, s32, s32) __asm__("func_003DC470");

extern "C" u32 func_001FC180(int param_1,s32 param_2) {
  u32 uVar1;
  s32 lVar2;
  
  if ((*(int *)(param_1 + 8) == 0) || (uVar1 = 3, *(int *)(param_1 + 0xc) == 0)) {
    if (*(int *)((int)param_2 + 0x10) != D_005E4FF0__001FC180) {
      *(int *)((int)param_2 + 0x10) = D_005E4FF0__001FC180;
      lVar2 = func_003DC470__001FC180(param_2,param_1 + 0x10,param_1 + 0x1c);
      if (lVar2 != 0) {
        *(u32 *)(param_1 + 8) = 1;
      }
      lVar2 = func_003DC470__001FC180(param_2,param_1 + 0x28,param_1 + 0x34);
      if (lVar2 != 0) {
        *(u32 *)(param_1 + 0xc) = 1;
      }
      if (*(int *)(param_1 + 8) == 0) {
        return 0;
      }
      if (*(int *)(param_1 + 0xc) != 0) {
        return 3;
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FC180);
#endif

extern "C" int func_001FC230(void) {
    return 1;
}

extern "C" M2C_UNK func_001FAD78(M2C_UNK, M2C_UNK);

extern "C" void func_001FC238(void) {
    func_001FAD78(1, 0xFFFF);
}

extern "C" M2C_UNK func_001FAD78(M2C_UNK, M2C_UNK);

extern "C" void func_001FC258(void) {
    func_001FAD78(0, 0xFFFF);
}

#ifdef NON_MATCHING
/* equivalent: eq 382/382 seeds, cover 0.88; arm 24/24 states, cover 0.20 */
extern "C" M2C_UNK func_00302924__001FC278(f32 *, s32) __asm__("func_00302924");
extern "C" M2C_UNK func_0030AD58__001FC278(s32) __asm__("func_0030AD58");
extern "C" void **func_0041005C__001FC278(s32 *) __asm__("func_0041005C");
extern "C" M2C_UNK D_005E26A8__001FC278 __asm__("D_005E26A8");

extern "C" s32 func_001FC278(s32 arg0, s32 *arg1) {
    struct {
        f32 way[4], fall[4];                                 /* the callee fills the second vector */
        s32 id[4];
    } f __attribute__((aligned(16)));
    f32 &sp0 = f.way[0], &sp4 = f.way[1], &sp8 = f.way[2];
    f32 &sp10 = f.fall[0], &sp14 = f.fall[1], &sp18 = f.fall[2];
    s32 &sp20 = f.id[0], &sp24 = f.id[1], &sp28 = f.id[2];
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f20;
    f32 temp_f2;
    s32 (*temp_5)(void *, M2C_UNK);
    s32 temp_22;
    s32 temp_2;
    s32 var_17;
    s32 var_17_2;
    void **temp_2_2;
    void **var_19;
    void *temp_16;
    void *temp_17;
    void *temp_18;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;

    temp_22 = M2C_FIELD(&D_005E26A8__001FC278, s32 *, 4);
    if ((s32) (M2C_FIELD(&D_005E26A8__001FC278, void ***, 0)) != (s32) (temp_22)) {
        var_19 = M2C_FIELD(&D_005E26A8__001FC278, void ***, 0);
        if ((s32) (var_19) != (s32) (temp_22)) {
loop_2:
            temp_16 = *var_19;
            var_17 = 0;
            temp_2 = M2C_FIELD(temp_16, s32 *, 0xE0);
            var_19 += 1;
            sp20 = temp_2;
            if (func_0041005C__001FC278(&sp20) != NULL) {
                sp24 = M2C_FIELD(temp_16, s32 *, 0xE0);
                temp_2_2 = func_0041005C__001FC278(&sp24);
                temp_3 = *temp_2_2;
                temp_5 = M2C_FIELD(temp_3, s32 (**)(void *, M2C_UNK), 0x5F4);
                var_17 = ((temp_5((void *)temp_2_2 + M2C_FIELD(temp_3, s16 *, 0x5F0), temp_5) ^ arg0) != 0) ? 0 : 1;
            }
            if (var_17 == 0) {
                if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
                    func_0030AD58__001FC278(arg0);
                }
                temp_17 = M2C_FIELD(arg0, void **, 0x30);
                temp_18 = temp_17 + 0x30;
                if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
                    func_0030AD58__001FC278((s32) temp_16);
                }
                temp_2_3 = M2C_FIELD(temp_16, void **, 0x30);
                var_17_2 = 0;
                temp_f2 = M2C_FIELD(temp_17, f32 *, 0x30) - M2C_FIELD(temp_2_3, f32 *, 0x30);
                temp_2_4 = temp_2_3 + 0x30;
                temp_f20 = M2C_FIELD(temp_18, f32 *, 8) - M2C_FIELD(temp_2_4, f32 *, 8);
                temp_f0 = M2C_FIELD(temp_18, f32 *, 4) - M2C_FIELD(temp_2_4, f32 *, 4);
                sp0 = temp_f2;
                sp8 = temp_f20;
                sp4 = temp_f0;
                sp28 = M2C_FIELD(temp_16, s32 *, 0xE0);
                temp_f0_2 = M2C_FIELD(func_0041005C__001FC278(&sp28), f32 *, 0x130) + 4.0f;
                if (((temp_f2 * temp_f2) + (temp_f0 * temp_f0) + (temp_f20 * temp_f20)) <= (temp_f0_2 * temp_f0_2)) {
                    temp_3_2 = M2C_FIELD(temp_16, void **, 0);
                    if ((M2C_FIELD(temp_3_2, s32 (**)(void *), 0x22C)((void *)temp_16 + M2C_FIELD(temp_3_2, s16 *, 0x228)) != 0) && (temp_3_3 = M2C_FIELD(temp_16, void **, 0), func_00302924__001FC278(&sp10, M2C_FIELD(temp_3_3, s32 (**)(void *), 0x234)((void *)temp_16 + M2C_FIELD(temp_3_3, s16 *, 0x230))), !(((sp0 * sp10) + (sp4 * sp14) + (sp8 * sp18)) > 0.0f))) {
                        temp_3_4 = M2C_FIELD(temp_16, void **, 0);
                        if (M2C_FIELD(temp_3_4, s32 (**)(void *), 0x1CC)((void *)temp_16 + M2C_FIELD(temp_3_4, s16 *, 0x1C8)) != 0) {
                            if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
                                func_0030AD58__001FC278((s32) temp_16);
                            }
                            temp_2_5 = M2C_FIELD(temp_16, void **, 0x30);
                            temp_2_6 = temp_2_5 + 0x20;
                            if (((sp0 * M2C_FIELD(temp_2_5, f32 *, 0x20)) + (sp4 * M2C_FIELD(temp_2_6, f32 *, 4)) + (sp8 * M2C_FIELD(temp_2_6, f32 *, 8))) > 0.0f) {
                                goto block_16;
                            }
                        }
                    } else {
block_16:
                        var_17_2 = 1;
                    }
                }
                if (var_17_2 != 0) {
                    if (arg1 == NULL) {
                        return 1;
                    }
                    *arg1 = M2C_FIELD(temp_16, s32 *, 0x38);
                    return 1;
                }
                goto block_22;
            }
block_22:
            if ((s32) (var_19) == (s32) (temp_22)) {
                goto block_23;
            }
            goto loop_2;
        }
    }
block_23:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FC278);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 80/80 seeds, cover 0.96 */
/* ghidra */
struct code_001FC51C {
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
extern "C" void func_002F577C__001FC51C(void *, void *) __asm__("func_002F577C");
extern "C" void func_0030FD74__001FC51C(void *) __asm__("func_0030FD74");
extern "C" s32 func_0040FD8C__001FC51C(void *) __asm__("func_0040FD8C");

extern "C" void func_001FC51C(s32 param_1,void *param_2,s32 param_3,void *param_4) {
  void *pvVar1;
  s32 lVar2;
  s32 lVar3;
  int iVar4;
  int *piVar5;
  float fVar6;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_40 = *(u32 *)(_frame + 0x0);
  u32 &uStack_3c = *(u32 *)(_frame + 0x4);
  
  uStack_40 = (u32)param_3;
  uStack_3c = (u32)param_1;
  lVar2 = func_0040FD8C__001FC51C(&uStack_40);
  lVar3 = func_0040FD8C__001FC51C((void *)((u32)&uStack_40 | 4));
  if ((lVar2 != 0) && (lVar3 != 0)) {
    if (0.0f <= *(float *)((int)param_4 + 4)) {
      piVar5 = (int *)lVar2;
      lVar2 = (**(code_001FC51C **)(*piVar5 + 0x1fc))((int)piVar5 + (int)*(short *)(*piVar5 + 0x1f8));
      if (lVar2 == 0) {
        func_0030FD74__001FC51C(piVar5);
        iVar4 = *piVar5;
      }
      else {
        iVar4 = *piVar5;
      }
      pvVar1 = (void *)(**(code_001FC51C **)(iVar4 + 0x204))((int)piVar5 + (int)*(short *)(iVar4 + 0x200));
      func_002F577C__001FC51C(pvVar1,param_4);
      fVar6 = *(float *)((int)param_2 + 4);
    }
    else {
      fVar6 = *(float *)((int)param_2 + 4);
    }
    if (0.0f <= fVar6) {
      piVar5 = (int *)lVar3;
      lVar2 = (**(code_001FC51C **)(*piVar5 + 0x1fc))((int)piVar5 + (int)*(short *)(*piVar5 + 0x1f8));
      if (lVar2 == 0) {
        func_0030FD74__001FC51C(piVar5);
        iVar4 = *piVar5;
      }
      else {
        iVar4 = *piVar5;
      }
      pvVar1 = (void *)(**(code_001FC51C **)(iVar4 + 0x204))((int)piVar5 + (int)*(short *)(iVar4 + 0x200));
      func_002F577C__001FC51C(pvVar1,param_2);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FC51C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 80/80 seeds, cover 0.86 */
extern "C" M2C_UNK func_0010B8AC__001FC638(void *, void **, void *) __asm__("func_0010B8AC");
extern "C" M2C_UNK func_00126698__001FC638(void *, void *, M2C_UNK, f32, f32) __asm__("func_00126698");
extern "C" M2C_UNK func_0012676C__001FC638(void *, M2C_UNK) __asm__("func_0012676C");
extern "C" M2C_UNK func_0030AD58__001FC638(void *) __asm__("func_0030AD58");
extern "C" void **func_0040FD8C__001FC638(s32 *) __asm__("func_0040FD8C");

extern "C" void func_001FC638(void *arg0, s32 arg1) {
    s64 sp[2];
    f32 sp10[16];
    s32 sp50[4];
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void *temp_16;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;

    sp50[0] = arg1;
    temp_2 = func_0040FD8C__001FC638(sp50);
    if (temp_2 != NULL) {
        temp_3 = *temp_2;
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0x20C)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
            temp_3_2 = *temp_2;
            if (M2C_FIELD(M2C_FIELD(temp_3_2, void **(**)(void *), 0x214)((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210)), s32 *, 0x18) & 0x08000000) {
                temp_3_3 = *temp_2;
                temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x214)((void *)temp_2 + M2C_FIELD(temp_3_3, s16 *, 0x210));
                temp_3_4 = *temp_2_2;
                temp_6 = M2C_FIELD(temp_3_4, M2C_UNK (**)(void *, M2C_UNK), 0xFC);
                temp_6((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0xF8), 1);
            }
            func_00126698__001FC638(sp, arg0, 0xB, 1000.0f, -1.0f);
            temp_16 = M2C_FIELD(arg0, void **, 4);
            if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
                func_0030AD58__001FC638(temp_16);
            }
            temp_2_3 = M2C_FIELD(temp_16, void **, 0x30);
            sp10[0] = M2C_FIELD(temp_2_3, f32 *, 0x30);
            temp_2_4 = temp_2_3 + 0x30;
            M2C_FIELD(sp10, f32 *, 4) = (f32) M2C_FIELD(temp_2_4, f32 *, 4);
            M2C_FIELD(sp10, f32 *, 8) = (f32) M2C_FIELD(temp_2_4, f32 *, 8);
            temp_3_5 = *temp_2;
            func_0010B8AC__001FC638(arg0, M2C_FIELD(temp_3_5, void **(**)(void *), 0x214)((void *)temp_2 + M2C_FIELD(temp_3_5, s16 *, 0x210)), sp);
            func_0012676C__001FC638(sp, 2);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FC638);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_001FC78C {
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
extern "C" float D_00638A0C__001FC78C __asm__("D_00638A0C");
extern "C" float D_00638A10__001FC78C __asm__("D_00638A10");
extern "C" void * func_00126698__001FC78C(void *, void *, s32, f32, f32) __asm__("func_00126698");
extern "C" void func_0012676C__001FC78C(void *, s32) __asm__("func_0012676C");
extern "C" s32 func_00127778__001FC78C(void *, void *, s32) __asm__("func_00127778");
extern "C" void func_00314A98__001FC78C(void *, s32) __asm__("func_00314A98");
extern "C" s32 func_0040FD8C__001FC78C(void *) __asm__("func_0040FD8C");

extern "C" void func_001FC78C(void *param_1,s32 param_2,s32 param_3,s32 param_4) {
  void *pvVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  s32 lVar6;
  s32 lVar7;
  u8 _frame[0x90] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_90)[80] = *(u8 (*)[80])(_frame + 0x0);
  u32 (&auStack_40)[4] = *(u32 (*)[4])(_frame + 0x50);
  
  auStack_40[0] = (u32)param_2;
  lVar6 = func_0040FD8C__001FC78C(auStack_40);
  if (lVar6 != 0) {
    piVar4 = (int *)lVar6;
    lVar6 = (**(code_001FC78C **)(*piVar4 + 0x20c))((int)piVar4 + (int)*(short *)(*piVar4 + 0x208));
    if (lVar6 != 0) {
      lVar6 = 0xf;
      if (param_3 == 0) {
        lVar6 = 0xd;
        lVar7 = 0xc;
      }
      else {
        lVar7 = 0xe;
      }
      if (param_4 != 0) {
        lVar6 = lVar7;
      }
      func_00126698__001FC78C(auStack_90,param_1,lVar6,D_00638A0C__001FC78C,D_00638A10__001FC78C);
      pvVar1 = *(void **)((int)param_1 + 0x34);
      pvVar2 = (void *)(**(code_001FC78C **)(*piVar4 + 0x214))
                                 ((int)piVar4 + (int)*(short *)(*piVar4 + 0x210));
      func_00127778__001FC78C(pvVar1,pvVar2,(s32)(int)auStack_90);
      func_00314A98__001FC78C(*(void **)((int)param_1 + 4),(s32)piVar4[0xe]);
      piVar3 = (int *)(**(code_001FC78C **)(*piVar4 + 0x214))((int)piVar4 + (int)*(short *)(*piVar4 + 0x210))
      ;
      lVar6 = (**(code_001FC78C **)(*piVar3 + 0x2dc))((int)piVar3 + (int)*(short *)(*piVar3 + 0x2d8));
      if (lVar6 != 0) {
        pvVar1 = *(void **)((int)param_1 + 4);
        piVar4 = (int *)(**(code_001FC78C **)(*piVar4 + 0x214))
                                  ((int)piVar4 + (int)*(short *)(*piVar4 + 0x210));
        iVar5 = (**(code_001FC78C **)(*piVar4 + 0x2dc))((int)piVar4 + (int)*(short *)(*piVar4 + 0x2d8));
        func_00314A98__001FC78C(pvVar1,(s32)*(int *)(*(int *)(iVar5 + 4) + 0x38));
      }
      func_0012676C__001FC78C(auStack_90,2);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FC78C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 157/157 seeds, cover 0.99 */
/* ghidra */
struct code_001FC8EC {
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
extern "C" float D_00638A24__001FC8EC __asm__("D_00638A24");
extern "C" float D_00638A28__001FC8EC __asm__("D_00638A28");
extern "C" float D_00638A2C__001FC8EC __asm__("D_00638A2C");
extern "C" int D_005E0608__001FC8EC __asm__("D_005E0608");
extern "C" float D_00638A30__001FC8EC __asm__("D_00638A30");
extern "C" float D_00638A34__001FC8EC __asm__("D_00638A34");
extern "C" float D_00682980__001FC8EC __asm__("D_00682980");
extern "C" float D_00682988__001FC8EC __asm__("D_00682988");
extern "C" float D_00682984__001FC8EC __asm__("D_00682984");
extern "C" float D_00638A38__001FC8EC __asm__("D_00638A38");
extern "C" u8 D_006823C0__001FC8EC __asm__("D_006823C0");
extern "C" u32 D_006829A0__001FC8EC __asm__("D_006829A0");
extern "C" s32 func_00108BBC__001FC8EC(void *, void *) __asm__("func_00108BBC");
extern "C" void * func_00126698__001FC8EC(void *, void *, s32, f32, f32) __asm__("func_00126698");
extern "C" void func_0012676C__001FC8EC(void *, s32) __asm__("func_0012676C");
extern "C" s32 func_00127778__001FC8EC(void *, void *, s32) __asm__("func_00127778");
extern "C" void func_00302150__001FC8EC(void *) __asm__("func_00302150");
extern "C" s32 func_00302900__001FC8EC(void *) __asm__("func_00302900");
extern "C" void func_00302A60__001FC8EC(void *, void *, s32) __asm__("func_00302A60");
extern "C" void func_00302E94__001FC8EC(s32) __asm__("func_00302E94");
extern "C" void func_0030AD58__001FC8EC(void *) __asm__("func_0030AD58");
extern "C" void func_003B239C__001FC8EC(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__001FC8EC(void *, s32, s32) __asm__("func_003B2608");
extern "C" void func_0056B458__001FC8EC(void *, s32, s32) __asm__("func_0056B458");

extern "C" u8 D_00638A18__001FC8EC __asm__("D_00638A18");
struct func_001FC8EC_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
struct func_001FC8EC_GV2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual s32 f(); };
struct func_001FC8EC_GV3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
extern "C" void func_001FC8EC(void *param_1,void *param_2) {
  void *pvVar1;
  void *pvVar2;
  s64 lVar3;
  s64 lVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  u8 _frame[0xF0] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_f0)[28] = *(u8 (*)[28])(_frame + 0x0);
  float &fStack_d4 = *(float *)(_frame + 0x1C);
  u32 &uStack_d0 = *(u32 *)(_frame + 0x20);
  float &fStack_cc = *(float *)(_frame + 0x24);
  float &fStack_a0 = *(float *)(_frame + 0x50);
  float &fStack_9c = *(float *)(_frame + 0x54);
  float &fStack_98 = *(float *)(_frame + 0x58);
  float &fStack_90 = *(float *)(_frame + 0x60);
  float &fStack_8c = *(float *)(_frame + 0x64);
  float &fStack_88 = *(float *)(_frame + 0x68);
  float &fStack_80 = *(float *)(_frame + 0x70);
  float &fStack_7c = *(float *)(_frame + 0x74);
  float &fStack_78 = *(float *)(_frame + 0x78);
  float &fStack_70 = *(float *)(_frame + 0x80);
  float &fStack_6c = *(float *)(_frame + 0x84);
  float &fStack_68 = *(float *)(_frame + 0x88);
  u32 &uStack_60 = *(u32 *)(_frame + 0x90);
  float &fStack_5c = *(float *)(_frame + 0x94);
  u32 &uStack_58 = *(u32 *)(_frame + 0x98);
  float &fStack_50 = *(float *)(_frame + 0xA0);
  float &fStack_4c = *(float *)(_frame + 0xA4);
  float &fStack_48 = *(float *)(_frame + 0xA8);
  
  if (param_1 == (void *)0x0) {
    return;
  }
  if (param_2 == (void *)0x0) {
    return;
  }
  fVar9 = D_00638A24__001FC8EC;
  func_00126698__001FC8EC(auStack_f0,param_1,0xd,D_00638A24__001FC8EC,D_00638A28__001FC8EC);
  pvVar2 = *(void **)((int)param_1 + 4);
  if ((*(u32 *)((int)pvVar2 + 8) & 0x10000000) == 0) {
    iVar5 = *(int *)((int)pvVar2 + 0x30);
  }
  else {
    func_0030AD58__001FC8EC(pvVar2);
    iVar5 = *(int *)((int)pvVar2 + 0x30);
  }
  if ((*(u32 *)((int)param_2 + 8) & 0x10000000) != 0) {
    func_0030AD58__001FC8EC(param_2);
  }
  fVar8 = D_00638A2C__001FC8EC;
  fStack_a0 = *(float *)(iVar5 + 0x30) - *(float *)(*(int *)((int)param_2 + 0x30) + 0x30);
  fStack_98 = *(float *)(iVar5 + 0x38) - *(float *)(*(int *)((int)param_2 + 0x30) + 0x38);
  fStack_9c = 0.0f;
  fVar6 = fStack_98 * fStack_98 + fStack_a0 * fStack_a0;
  if (D_00638A2C__001FC8EC < fVar6) {
    fVar6 = fVar9 / sqrtf(fVar6);
    fStack_98 = fStack_98 * fVar6;
    fStack_a0 = fStack_a0 * fVar6;
  }
  fStack_d4 = fStack_a0;
  uStack_d0 = 0;
  pvVar2 = *(void **)((int)param_1 + 0x34);
  fStack_cc = fStack_98;
  pvVar1 = (void *)(**(code_001FC8EC **)(*(int *)param_2 + 0x214))
                             ((int)param_2 + (int)*(short *)(*(int *)param_2 + 0x210));
  func_00127778__001FC8EC(pvVar2,pvVar1,(s64)(int)auStack_f0);
  if (D_005E0608__001FC8EC == 0) {
    func_003B239C__001FC8EC(&D_006823C0__001FC8EC);
    func_003B2608__001FC8EC(&D_006823C0__001FC8EC,((s32)&D_00638A18__001FC8EC),0x2f);
    D_005E0608__001FC8EC = 1;
    iVar5 = *(int *)param_2;
  }
  else {
    iVar5 = *(int *)param_2;
  }
  lVar3 = ((func_001FC8EC_GV1 *)(param_2))->f();
  if (lVar3 != 0) {
    lVar3 = (**(code_001FC8EC **)(*(int *)param_2 + 0x20c))
                      ((int)param_2 + (int)*(short *)(*(int *)param_2 + 0x208));
    iVar5 = *(int *)param_2;
    if (lVar3 != 0) {
      pvVar2 = (void *)((func_001FC8EC_GV2 *)(param_2))->f();
      lVar3 = func_00108BBC__001FC8EC(pvVar2,&D_006823C0__001FC8EC);
      if (lVar3 != 0) goto LAB_001fcd9c;
      iVar5 = *(int *)param_2;
    }
    lVar3 = ((func_001FC8EC_GV3 *)(param_2))->f();
    pvVar2 = (void *)lVar3;
    if ((*(u32 *)((int)pvVar2 + 0xc) & 0x80000) == 0) {
      func_00302150__001FC8EC(pvVar2);
      if ((*(u32 *)((int)pvVar2 + 0xc) & 0x80000) == 0) goto LAB_001fcd9c;
      *(float *)((int)pvVar2 + 200) = fVar9;
    }
    else {
      *(float *)((int)pvVar2 + 200) = fVar9;
    }
    *(float *)((int)pvVar2 + 0xcc) = fVar9;
    func_00302A60__001FC8EC(pvVar2,&D_006829A0__001FC8EC,0);
    lVar4 = func_00302900__001FC8EC(pvVar2);
    fVar6 = fStack_98 * fStack_98 + fStack_9c * fStack_9c + fStack_a0 * fStack_a0;
    fStack_90 = fStack_a0;
    fStack_8c = fStack_9c;
    fStack_88 = fStack_98;
    if (fVar8 < fVar6) {
      fStack_8c = fVar9 / sqrtf(fVar6);
      fStack_88 = fStack_98 * fStack_8c;
      fStack_90 = fStack_a0 * fStack_8c;
      fStack_8c = fStack_9c * fStack_8c;
    }
    fStack_6c = fStack_8c * D_00638A30__001FC8EC;
    fStack_78 = fStack_88 * D_00638A30__001FC8EC;
    fStack_70 = fStack_90 * D_00638A30__001FC8EC;
    fStack_5c = D_00638A34__001FC8EC;
    uStack_60 = 0;
    fStack_80 = fStack_70 + 0.0f;
    fStack_7c = fStack_6c + D_00638A34__001FC8EC;
    uStack_58 = 0;
    pvVar2 = (void *)lVar4;
    fStack_4c = fVar9 / *(float *)(**(int **)((int)pvVar2 + 0x28) + 0xf0);
    fStack_48 = fStack_4c * fStack_78;
    fStack_50 = fStack_4c * fStack_80;
    fStack_4c = fStack_4c * fStack_7c;
    fStack_68 = fStack_78;
    func_0056B458__001FC8EC(pvVar2,0,(s64)(int)&fStack_50);
    fVar6 = D_00638A38__001FC8EC;
    fStack_90 = fStack_90 + D_00682980__001FC8EC;
    fStack_88 = fStack_88 + D_00682988__001FC8EC;
    fStack_8c = fStack_8c + D_00682984__001FC8EC;
    fVar7 = fStack_88 * fStack_88 + fStack_8c * fStack_8c + fStack_90 * fStack_90;
    if (fVar8 < fVar7) {
      fVar8 = fVar9 / sqrtf(fVar7);
      fStack_88 = fStack_88 * fVar8;
      fStack_90 = fStack_90 * fVar8;
      fStack_8c = fStack_8c * fVar8;
    }
    fStack_7c = fStack_8c * D_00638A38__001FC8EC;
    fStack_80 = fStack_90 * D_00638A38__001FC8EC;
    fStack_78 = fStack_88 * D_00638A38__001FC8EC;
    fStack_6c = fVar9 / *(float *)(*(int *)(*(int *)((int)pvVar2 + 0x28) + 0x1c) + 0xf0);
    fStack_68 = fStack_6c * fStack_78;
    fStack_70 = fStack_6c * fStack_80;
    fStack_6c = fStack_6c * fStack_7c;
    func_0056B458__001FC8EC(pvVar2,7,(s64)(int)&fStack_70);
    fStack_80 = fStack_90 * fVar6;
    fStack_7c = fStack_8c * fVar6;
    fStack_78 = fStack_88 * fVar6;
    fVar9 = fVar9 / *(float *)(*(int *)(*(int *)((int)pvVar2 + 0x28) + 0x24) + 0xf0);
    fStack_68 = fVar9 * fStack_78;
    fStack_70 = fVar9 * fStack_80;
    fStack_6c = fVar9 * fStack_7c;
    func_0056B458__001FC8EC(pvVar2,9,(s64)(int)&fStack_70);
    func_00302E94__001FC8EC(lVar3);
  }
LAB_001fcd9c:
  func_0012676C__001FC8EC(auStack_f0,2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FC8EC);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/001FBE44", D_00638A40);

INCLUDE_RODATA("asm/nonmatchings/cod/001FBE44", D_00638A50);

INCLUDE_RODATA("asm/nonmatchings/cod/001FBE44", D_00638A60);

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.93 (structured inputs) */
extern "C" void func_0030AD58__001FCDD0(void *) __asm__("func_0030AD58");
extern "C" u8 *func_00324558__001FCDD0(void *, void *, s32) __asm__("func_00324558");
extern "C" void func_003B239C__001FCDD0(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__001FCDD0(void *, void *, s32) __asm__("func_003B2608");
extern "C" void func_004397A8__001FCDD0(void *, void *, void *, void *) __asm__("func_004397A8");
extern "C" s32 D_005E060C__001FCDD0 __asm__("D_005E060C");
extern "C" u8 D_00638A40__001FCDD0[] __asm__("D_00638A40");
extern "C" u8 D_00638A50__001FCDD0[] __asm__("D_00638A50");
extern "C" u8 D_00638A60__001FCDD0[] __asm__("D_00638A60");
extern "C" u8 D_00638A70__001FCDD0[] __asm__("D_00638A70");
extern "C" u8 D_00638A80__001FCDD0[] __asm__("D_00638A80");
extern "C" u8 D_00638A90__001FCDD0[] __asm__("D_00638A90");
extern "C" f32 D_00638A9C__001FCDD0 __asm__("D_00638A9C");
extern "C" f32 D_00638AA0__001FCDD0 __asm__("D_00638AA0");
extern "C" u8 D_006823E0__001FCDD0[] __asm__("D_006823E0");

static inline u8 *call_001FCDD0(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 with_001FCDD0(u8 *o, s32 slot, s32 x) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
static inline void put_001FCDD0(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_001FCDD0(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_001FCDD0(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
/* a body's matrix, brought up to date */
static inline f32 *place_001FCDD0(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__001FCDD0(o);
    return *(f32 **)(o + 0x30);
}
static inline f32 *spot_001FCDD0(u8 *o) { return place_001FCDD0(o) + 12; }
static inline f32 size_001FCDD0(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((f32 (*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
/* a collision shape keeps its table behind its data */
static inline s32 kind_001FCDD0(u8 *o) {
    u8 *vt = *(u8 **)(o + 0xC);
    return ((s32 (*)(void *))*(u32 *)(vt + 0x64))(o + *(s16 *)(vt + 0x60));
}
static inline f32 round_001FCDD0(u8 *o) {
    u8 *vt = *(u8 **)(o + 0xC);
    return ((f32 (*)(void *))*(u32 *)(vt + 0x4C))(o + *(s16 *)(vt + 0x48));
}
static inline void centre_001FCDD0(u8 *o, f32 *at) {
    u8 *bone;
    put_001FCDD0(at, spot_001FCDD0(o));
    if (*(s32 *)(o + 4) & 4) {
        bone = func_00324558__001FCDD0(o, D_006823E0__001FCDD0, 1);
        if (bone != 0) put_001FCDD0(at, spot_001FCDD0(bone));
    }
}
/* takes a bone instead when it is nearer */
static inline void nearer_001FCDD0(u8 *o, f32 *word, void *name, f32 *d, f32 *from, f32 *to, f32 *best, f32 *size, f32 reach) {
    u8 *bone;
    f32 x;
    func_003B239C__001FCDD0(word);
    func_003B2608__001FCDD0(word, name, 0x2C);
    bone = func_00324558__001FCDD0(o, word, 1);
    if (bone == 0) return;
    sub_001FCDD0(d, to, spot_001FCDD0(bone));
    x = dot_001FCDD0(d, d);
    if (x < *best) {
        *best = x;
        put_001FCDD0(from, spot_001FCDD0(bone));
        *size = reach;
    }
}
static inline void out_001FCDD0(f32 *to, f32 *m, f32 *v) {
    f32 x = m[0] * v[0] + m[4] * v[1] + m[8] * v[2] + m[12];
    f32 y = m[1] * v[0] + m[5] * v[1] + m[9] * v[2] + m[13];
    f32 z = m[2] * v[0] + m[6] * v[1] + m[10] * v[2] + m[14];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
/* the two nearest places on a pair of bodies, and how big each is there */
extern "C" void func_001FCDD0(u8 *a, u8 *b, f32 *from, f32 *to, f32 *asize, f32 *bsize, f32 reach) {
    f32 f[32] __attribute__((aligned(16)));
    f32 best, *m;
    u8 *o;
    s32 i;

    if (D_005E060C__001FCDD0 == 0) {
        func_003B239C__001FCDD0(D_006823E0__001FCDD0);
        func_003B2608__001FCDD0(D_006823E0__001FCDD0, D_00638A40__001FCDD0, 0x2C);
        D_005E060C__001FCDD0 = 1;
    }
    centre_001FCDD0(a, from);
    centre_001FCDD0(b, to);
    with_001FCDD0(a, 0x4A8, 0);
    with_001FCDD0(b, 0x4A8, 0);
    *asize = size_001FCDD0(a, 0x4C8);
    *bsize = size_001FCDD0(b, 0x4C8);
    sub_001FCDD0(f, to, from);
    best = dot_001FCDD0(f, f);
    if (call_001FCDD0(a, 0x3D8) != 0 && kind_001FCDD0(call_001FCDD0(a, 0x3D8)) == 1) *asize = round_001FCDD0(call_001FCDD0(a, 0x3D8)) + D_00638A9C__001FCDD0;
    if (*(s32 *)(a + 4) & 4) {
        nearer_001FCDD0(a, f + 4, D_00638A50__001FCDD0, f, from, to, &best, asize, reach);
        nearer_001FCDD0(a, f, D_00638A60__001FCDD0, f, from, to, &best, asize, reach);
        nearer_001FCDD0(a, f, D_00638A70__001FCDD0, f, from, to, &best, asize, reach);
        nearer_001FCDD0(a, f, D_00638A80__001FCDD0, f, from, to, &best, asize, reach);
        nearer_001FCDD0(a, f, D_00638A90__001FCDD0, f, from, to, &best, asize, reach);
        nearer_001FCDD0(a, f, D_00638A40__001FCDD0, f, from, to, &best, asize, reach);
    }
    if (call_001FCDD0(b, 0x3D8) == 0) return;
    with_001FCDD0(b, 0x4A8, 0);
    if (kind_001FCDD0(call_001FCDD0(b, 0x3D8)) == 1) {       /* a capsule: the nearest point along it */
        o = call_001FCDD0(b, 0x3D8);
        m = place_001FCDD0(b);
        out_001FCDD0(f + 12, m, (f32 *)(o + 0x10));
        out_001FCDD0(f + 15, m, (f32 *)(o + 0x1C));
        f[18] = *(f32 *)(o + 0x28);
        for (i = 0; i < 7; i++) f[i] = f[12 + i];
        func_004397A8__001FCDD0(from, f, f + 3, to);
        *bsize = round_001FCDD0(o) + D_00638A9C__001FCDD0;
    } else {
        *bsize = *bsize + D_00638AA0__001FCDD0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FCDD0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_00139810__001FD8BC(s32) __asm__("func_00139810");
extern "C" s32 * func_001C0B54__001FD8BC(void *, s32) __asm__("func_001C0B54");
extern "C" void func_001FD9F8__001FD8BC(s32) __asm__("func_001FD9F8");
extern "C" M2C_UNK D_0063F5E8__001FD8BC __asm__("D_0063F5E8");

extern "C" s32 *func_001FD8BC(void *arg0, s32 arg1) {
    s32 *temp_2;
    void *temp_17;
    void *temp_3;
    void *temp_5;

    temp_17 = arg0 + 0xB0;
    func_001C0B54__001FD8BC(arg0, arg1);
    M2C_FIELD(arg0, f32 *, 0x78) = 1.0f;
    temp_3 = arg0 + 0x78;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063F5E8__001FD8BC;
    temp_5 = arg0 + 0x8C;
    M2C_FIELD(temp_3, f32 *, 4) = -1.0f;
    M2C_FIELD(temp_3, s32 *, 0x10) = 0;
    M2C_FIELD(temp_3, s32 *, 8) = 0;
    M2C_FIELD(temp_3, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, f32 *, 0x8C) = 1.0f;
    M2C_FIELD(temp_5, f32 *, 4) = -1.0f;
    M2C_FIELD(temp_5, s32 *, 0x10) = 0;
    M2C_FIELD(temp_5, s32 *, 8) = 0;
    M2C_FIELD(temp_5, s32 *, 0xC) = 0;
    M2C_FIELD(temp_17, s32 **, 4) = NULL;
    temp_2 = func_00139810__001FD8BC(0xC);
    M2C_FIELD(temp_2, s32 **, 0) = temp_2;
    M2C_FIELD(temp_2, s32 **, 4) = temp_2;
    M2C_FIELD(temp_17, s32 **, 4) = temp_2;
    M2C_FIELD(arg0, s32 *, 0xA0) = 3;
    M2C_FIELD(arg0, f32 *, 0xA8) = 1.0f;
    M2C_FIELD(arg0, s8 *, 0xC9) = 0;
    M2C_FIELD(arg0, s8 *, 0xCA) = 0;
    M2C_FIELD(arg0, s8 *, 0xCB) = 0;
    M2C_FIELD(arg0, s8 *, 0xCC) = 0;
    M2C_FIELD(arg0, s8 *, 0xCD) = 0;
    M2C_FIELD(arg0, s8 *, 0xD4) = 0;
    M2C_FIELD(arg0, s8 *, 0xD5) = 0;
    M2C_FIELD(arg0, s8 *, 0xD6) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s8 *, 0xC8) = 0;
    func_001FD9F8__001FD8BC((s32) arg0);
    M2C_FIELD(arg0, f32 *, 0xD0) = -1.0f;
    M2C_FIELD(arg0, s8 *, 0xCD) = 0;
    M2C_FIELD(arg0, s32 *, 0xC4) = 2;
    M2C_FIELD(arg0, s8 *, 0xCC) = 1;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FD8BC);
#endif

struct N1F { N1F *next; N1F *prev; s32 val; };
struct It1F { N1F *n; It1F(N1F *x) : n(x) {} bool operator!=(const It1F &o) const { return n != o.n; } void operator++() { n = n->next; } s32 &operator*() const { return n->val; } };
struct L1F { N1F *node; It1F begin() { return It1F(node->next); } It1F end() { return It1F(node); } };
struct O1F { char p[0xB4]; L1F list; };
extern "C" s32 func_001FD9C4(O1F *arg0, s32 arg1) {
    It1F e = arg0->list.end();
    for (It1F it = arg0->list.begin(); it != e; ++it) {
        if (*it == arg1) return 1;
    }
    return 0;
}

extern "C" M2C_UNK func_0013A6CC(s32);

extern "C" void func_001FD9F8(s32 arg0) {
    func_0013A6CC(arg0 + 0xB0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_00139810__001FDA14(s32) __asm__("func_00139810");
extern "C" s32 func_001FD9C4__001FDA14(void *, s32) __asm__("func_001FD9C4");
extern "C" void func_001FDA14(void *arg0, s32 arg1) {
    void *sp10;
    s32 *temp_2;
    s32 *temp_3;

    if ((func_001FD9C4__001FDA14(arg0, arg1) ^ 1) != 0) {
        sp10 = M2C_FIELD(arg0, void **, 0xB4);
        temp_2 = func_00139810__001FDA14(0xC);
        if ((temp_2 + 8) != 0) {
            M2C_FIELD(temp_2, s32 *, 8) = arg1;
        }
        temp_3 = M2C_FIELD(sp10, s32 **, 4);
        M2C_FIELD(temp_2, s32 *, 0) = (s32) sp10;
        M2C_FIELD(temp_2, s32 **, 4) = temp_3;
        *temp_3 = temp_2;
        M2C_FIELD(sp10, s32 **, 4) = temp_2;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FDA14);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code__001FDA88(...);

extern "C" void func_001FDA88(int param_1) {
  int iVar1;
  
  *(u8 *)(param_1 + 0xca) = 1;
  iVar1 = (**(code__001FDA88 **)(*(int *)(param_1 + 0x10) + 0x6c))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  *(u32 *)(iVar1 + 0x68) = *(u32 *)(iVar1 + 0x68) & 0xfbffffff;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FDA88);
#endif

struct Unk001FDACC_0;
struct Unk001FDACC_0 {
    char pad0[0xC4];
    int fC4;
};

extern "C" void func_001FDACC(Unk001FDACC_0* a4, int a5) {
    a4->fC4 = a5;
}
