#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 187/187 seeds, cover 0.97 */
/* m2c --context */
extern "C" s32 func_00106CC4__00123880(void *, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_003B2608__00123880(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0040FFA8__00123880(void *) __asm__("func_0040FFA8");
extern "C" void func_00457DD0__00123880(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__00123880(s32, void *) __asm__("func_00457E14");
extern "C" s32 func_00457E60__00123880(s32, s32) __asm__("func_00457E60");
extern "C" s32 func_0045801C__00123880(s32, s32) __asm__("func_0045801C");
extern "C" s32 func_00458394__00123880(s32, s32, s32) __asm__("func_00458394");
extern "C" M2C_UNK D_006269C8__00123880 __asm__("D_006269C8");
extern "C" M2C_UNK D_006269D8__00123880 __asm__("D_006269D8");
extern "C" M2C_UNK D_00626DA0__00123880 __asm__("D_00626DA0");
extern "C" M2C_UNK D_00626DA8__00123880 __asm__("D_00626DA8");

extern "C" s32 func_00123880(void *arg0, void *arg1, s32 arg2) {
    s32 sp10[4];
    M2C_UNK sp20[8];
    s32 temp_16;
    s32 temp_3;
    s32 temp_4;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_16_5;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;

    func_00458394__00123880((s32) sp10, (s32) &D_00626DA0__00123880, func_0040FFA8__00123880(arg1 + 0xC) + 0xE4);
    temp_3 = M2C_FIELD(arg1, s32 *, 0x14);
    if (temp_3 == 0) {
        func_0045801C__00123880((s32) sp10, (s32) &D_006269C8__00123880);
    } else if (temp_3 == 1) {
        func_0045801C__00123880((s32) sp10, (s32) &D_006269D8__00123880);
    }
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_16_2 = M2C_FIELD(temp_3_2, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60));
    func_003B2608__00123880(sp20, sp10[0], 1);
    if (func_00106CC4__00123880(temp_16_2, (s32) sp20, arg2, 0x2224, 0, 0, 0, 0, 1) != 0) {
        goto block_14;
    }
    func_00458394__00123880((s32) sp20, (s32) &D_00626DA0__00123880, func_0040FFA8__00123880(arg1 + 0xC) + 0xE4);
    func_00457E14__00123880((s32) sp10, sp20);
    func_00457DD0__00123880((s32) sp20, 2);
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_16_3 = M2C_FIELD(temp_3_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60));
    func_003B2608__00123880(sp20, sp10[0], 1);
    if (func_00106CC4__00123880(temp_16_3, (s32) sp20, arg2, 0x2224, 0, 0, 0, 0, 1) == 0) {
        func_00457E60__00123880((s32) sp10, (s32) &D_00626DA8__00123880);
        temp_4 = M2C_FIELD(arg1, s32 *, 0x14);
        if (temp_4 == 0) {
            func_0045801C__00123880((s32) sp10, (s32) &D_006269C8__00123880);
        } else if (temp_4 == 1) {
            func_0045801C__00123880((s32) sp10, (s32) &D_006269D8__00123880);
        }
        temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
        temp_16_4 = M2C_FIELD(temp_3_4, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_4, s16 *, 0x60));
        func_003B2608__00123880(sp20, sp10[0], 1);
        if (func_00106CC4__00123880(temp_16_4, (s32) sp20, arg2, 0x2224, 0, 0, 0, 0, 1) == 0) {
            func_00457E60__00123880((s32) sp10, (s32) &D_00626DA8__00123880);
            temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
            temp_16_5 = M2C_FIELD(temp_3_5, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60));
            func_003B2608__00123880(sp20, sp10[0], 1);
            temp_16 = func_00106CC4__00123880(temp_16_5, (s32) sp20, arg2, 0x2224, 0, 0, 0, 0, 1);
            func_00457DD0__00123880((s32) sp10, 2);
            return temp_16;
        }
        goto block_14;
    }
block_14:
    func_00457DD0__00123880((s32) sp10, 2);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_00123880);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_00123B60);

struct V_00123D8C;
struct H_00123D8C;
extern "C" V_00123D8C *func_0040FFA8__00123D8C(H_00123D8C *) __asm__("func_0040FFA8");
struct H_00123D8C { s32 h; bool valid() { bool r = false; if (h) r = func_0040FFA8__00123D8C(this) != 0; return r; } };
struct E_00123D8C { char pad[0xC]; H_00123D8C h; char pad2[0x30 - 0x10];
  bool valid() { return h.valid(); } };
extern "C" s32 func_0011F638__00123D8C(E_00123D8C *) __asm__("func_0011F638");
struct P_00123D8C { char pad[0x88]; E_00123D8C e[1]; };
extern "C" s32 func_00123D8C(P_00123D8C *p, s32 i) {
    if (!p->e[i].valid()) return 0;
    return func_0011F638__00123D8C(&p->e[i]);
}

#ifdef NON_MATCHING
/* equivalent: eq 65/65 seeds, cover 0.75; audit 1.00 (audit fix: returns its value) */
extern "C" s32 func_0040FFA8__00123E08(void *) __asm__("func_0040FFA8");

extern "C" s32 func_00123E08(u8 *self, s32 i) {
    s32 res = 0;
    s32 ok = 0;
    u8 *e = self + i * 0x30 + 0x88;
    if (*(s32 *)(e + 0xC) != 0) {
        ok = func_0040FFA8__00123E08(e + 0xC) != 0;
    }
    if (ok) {
        u8 *p = *(u8 **)(self + i * 0x30 + 0x98);
        if (p != NULL) {
            res = *(s8 *)(p + 0x81) != 0;
        }
    }
    return res;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_00123E08);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 65/65 seeds, cover 0.80; audit 1.00 (audit fix: returns its value) */
extern "C" s32 func_0040FFA8__00123E98(void *) __asm__("func_0040FFA8");

extern "C" void *func_00123E98(u8 *self, s32 i) {
    s32 ok = 0;
    u8 *e = self + i * 0x30 + 0x88;
    if (*(s32 *)(e + 0xC) != 0) {
        ok = func_0040FFA8__00123E98(e + 0xC) != 0;
    }
    if (ok) {
        return *(void **)(self + i * 0x30 + 0x98);
    }
    return NULL;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_00123E98);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.80 */
/* m2c --context */
extern "C" s32 func_0040FFA8__00123F10(void *) __asm__("func_0040FFA8");
extern "C" s32 func_00123F10(s32 arg0, s32 arg1) {
    s32 var_5;
    void *temp_2;

    var_5 = 0;
    temp_2 = (arg1 * 0x30) + arg0 + 0x88;
    if (M2C_FIELD(temp_2, s32 *, 0xC) != 0) {
        var_5 = func_0040FFA8__00123F10(temp_2 + 0xC) != 0;
    }
    if (var_5 != 0) {
        return arg0 + ((arg1 * 0x30) + 0x88);
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_00123F10);
#endif

/* m2c --context */
extern "C" s32 func_00123F88(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 << 2)), s32 *, 0x80);
}

INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_00123F98);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code__00124158(...);
extern "C" s32 func_0040FFA8__00124158(void *) __asm__("func_0040FFA8");

extern "C" void func_00124158(int param_1,int param_2) {
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  s32 lVar5;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_30)[4] = *(int (*)[4])(_frame + 0x0);
  
  bVar1 = false;
  if (*(int *)(param_2 + 0xc) != 0) {
    lVar5 = func_0040FFA8__00124158(param_2 + 0xc);
    bVar1 = lVar5 != 0;
  }
  if (bVar1) {
    iVar3 = (**(code__00124158 **)(*(int *)(param_1 + 0x10) + 100))
                      (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
    iVar3 = *(int *)(iVar3 + 0x4c);
    if (*(int *)(iVar3 + 0xc) != 0) {
      iVar2 = *(int *)(iVar3 + 4);
      while (iVar2 != 0) {
        lVar5 = (**(code__00124158 **)(*(int *)(iVar2 + 0x10) + 0xac))
                          (iVar2 + *(short *)(*(int *)(iVar2 + 0x10) + 0xa8));
        if ((lVar5 == 0) || (iVar4 = func_0040FFA8__00124158(param_2 + 0xc), *(int *)(iVar2 + 0x44) != iVar4))
        {
          if (iVar2 != 0) {
            iVar2 = *(int *)(iVar2 + 0x18);
          }
        }
        else {
          (**(code__00124158 **)(*(int *)(iVar3 + 0x10) + 0x24))
                    (aiStack_30,iVar3 + *(short *)(*(int *)(iVar3 + 0x10) + 0x20),
                     *(u32 *)(iVar2 + 0x24));
          iVar2 = aiStack_30[0];
        }
      }
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_00124158);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
extern "C" s32 func_00124310__0012425C(s32, void *, void *) __asm__("func_00124310");
extern "C" void *func_0040FFA8__0012425C(void *) __asm__("func_0040FFA8");

struct H_0012425C { int h; };
struct O_0012425C { char pad[0xC]; H_0012425C h; };
static inline bool ok_0012425C(H_0012425C *p) { return p->h != 0 && func_0040FFA8__0012425C(p) != 0; }

extern "C" s32 func_0012425C(s32 a, O_0012425C *b, O_0012425C *c) {
    if (b != 0 && ok_0012425C(&b->h) && c != 0 && ok_0012425C(&c->h)) {
        return func_00124310__0012425C(a, func_0040FFA8__0012425C(&b->h), func_0040FFA8__0012425C(&c->h));
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_0012425C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code__00124310(...);

extern "C" u32 func_00124310(s32 param_1,s32 param_2,s32 param_3) {
  int iVar1;
  u32 uVar2;
  int iVar3;
  s32 lVar4;
  int *piVar5;
  int *piVar6;
  
  if (param_2 != 0) {
    if (param_3 == 0) {
      return 0;
    }
    piVar5 = (int *)param_2;
    lVar4 = (**(code__00124310 **)(*piVar5 + 0x1a4))((int)piVar5 + (int)*(short *)(*piVar5 + 0x1a0));
    if (lVar4 == 0) {
      return 0;
    }
    piVar6 = (int *)param_3;
    lVar4 = (**(code__00124310 **)(*piVar6 + 0x1a4))((int)piVar6 + (int)*(short *)(*piVar6 + 0x1a0));
    if (lVar4 == 0) {
      return 0;
    }
    iVar3 = piVar5[0x44];
    if (((*(int *)(iVar3 + 0x88) >> 5 & 1U) != 0) &&
       ((*(int *)(piVar6[0x44] + 0x88) >> 5 & 1U) == 0)) {
      return 0;
    }
    if ((*(int *)(iVar3 + 0x88) >> 5 & 1U) == 0) {
      if ((*(int *)(piVar6[0x44] + 0x88) >> 5 & 1U) != 0) {
        return 0;
      }
      iVar1 = *(int *)(iVar3 + 0x88);
    }
    else {
      iVar1 = *(int *)(iVar3 + 0x88);
    }
    if ((iVar1 >> 10 & 1U) == 0) {
      iVar1 = *(int *)(iVar3 + 0x88);
    }
    else {
      if ((*(int *)(piVar6[0x44] + 0x88) >> 10 & 1U) == 0) {
        return 0;
      }
      iVar1 = *(int *)(iVar3 + 0x88);
    }
    if ((iVar1 >> 10 & 1U) == 0) {
      if ((*(int *)(piVar6[0x44] + 0x88) >> 10 & 1U) != 0) {
        return 0;
      }
      iVar1 = *(int *)(iVar3 + 0x88);
    }
    else {
      iVar1 = *(int *)(iVar3 + 0x88);
    }
    if ((iVar1 >> 2 & 1U) == 0) {
      uVar2 = *(u32 *)(iVar3 + 0x88);
    }
    else {
      if ((*(int *)(piVar6[0x44] + 0x88) >> 2 & 1U) != 0) {
        return 1;
      }
      uVar2 = *(u32 *)(iVar3 + 0x88);
    }
    if ((uVar2 & 1) == 0) {
      iVar3 = *(int *)(iVar3 + 0x88);
    }
    else {
      if ((*(u32 *)(piVar6[0x44] + 0x88) & 1) != 0) {
        return 1;
      }
      iVar3 = *(int *)(iVar3 + 0x88);
    }
    if ((iVar3 >> 1 & 1U) == 0) {
      return 0;
    }
    if ((*(int *)(piVar6[0x44] + 0x88) >> 1 & 1U) != 0) {
      return 1;
    }
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_00124310);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_001244B4);

extern "C" M2C_UNK func_0011FAEC();
extern "C" M2C_UNK func_00159E50(s32);

extern "C" void func_0012464C(s32 arg0) {
    func_0011FAEC();
    func_00159E50(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 56/56 seeds, cover 0.93 */
/* ghidra */
struct code__00124678 {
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
extern "C" void func_0011F750__00124678(void *, s32, s32, void *) __asm__("func_0011F750");
extern "C" void func_0011FCC4__00124678(void *) __asm__("func_0011FCC4");
extern "C" void func_00159EA8__00124678(void *, s32, s32) __asm__("func_00159EA8");

extern "C" void func_00124678(s32 param_1,u32 param_2,s32 param_3,s32 param_4,
                  s32 param_5) {
  int *piVar1;
  int iVar2;
  int iVar3;
  u16 uVar4;
  u32 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  u32 uVar9;
  int iVar10;
  u32 *puVar11;
  u16 uVar12;
  int iVar13;
  
  func_00159EA8__00124678((void *)param_1, (s32)param_2, (s32)param_3);
  *(u8 *)((int)param_1 + 0x145) = 0;
  func_0011FCC4__00124678(param_1);
  iVar6 = 0;
  do {
    iVar3 = iVar6 * 0x30;
    iVar6 = iVar6 + 1;
    iVar10 = 0;
    do {
      puVar11 = (u32 *)param_5;
      uVar12 = 0;
      uVar4 = *(u16 *)puVar11[1];
      puVar11[1] = (u32)((u16 *)puVar11[1] + 1);
      iVar13 = iVar10 + 1;
      if (uVar4 != 0) {
        uVar9 = *puVar11;
        do {
          uVar5 = 4 - (uVar9 & 3);
          if (uVar5 < 4) {
            *puVar11 = uVar9 + uVar5;
          }
          piVar1 = (int *)*puVar11;
          *puVar11 = (u32)(piVar1 + 0xc);
          func_0011F750__00124678(piVar1,param_2,piVar1,param_5);
          iVar7 = iVar10 * 0xc + iVar3 + (int)param_1;
          piVar8 = (int *)(iVar7 + 0x14);
          if (*(u32 **)(iVar7 + 0x18) == (u32 *)0x0) {
            iVar2 = *piVar8;
            piVar1[1] = 0;
            *piVar1 = iVar2;
            if (*piVar8 != 0) {
              *(int **)(*piVar8 + 4) = piVar1;
            }
            *piVar8 = (int)piVar1;
            if (*piVar1 == 0) {
              *(int **)(iVar7 + 0x18) = piVar1;
              goto LAB_001247d0;
            }
            piVar1[2] = (int)piVar8;
          }
          else {
            **(u32 **)(iVar7 + 0x18) = piVar1;
            iVar2 = *(int *)(iVar7 + 0x18);
            *piVar1 = 0;
            piVar1[1] = iVar2;
            *(int **)(iVar7 + 0x18) = piVar1;
LAB_001247d0:
            piVar1[2] = (int)piVar8;
          }
          *(int *)(iVar7 + 0x1c) = *(int *)(iVar7 + 0x1c) + 1;
          uVar12 = uVar12 + 1;
          if (uVar4 <= uVar12) break;
          uVar9 = *puVar11;
        } while( true );
      }
      iVar10 = iVar13;
    } while (iVar13 < 4);
    if (1 < iVar6) {
      return;
    }
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_00124678);
#endif
