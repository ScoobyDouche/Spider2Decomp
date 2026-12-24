#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_0058C4C0__004640E0(s32, M2C_UNK *, M2C_UNK) __asm__("func_0058C4C0");
extern "C" void *D_00608314__004640E0 __asm__("D_00608314");
extern "C" M2C_UNK D_0066AF68__004640E0 __asm__("D_0066AF68");

extern "C" s32 func_004640E0(s32, s32 *arg1) {
    if ((func_0058C4C0__004640E0(*arg1, &D_0066AF68__004640E0, 0x400) == 0) || (func_0058C4C0__004640E0(*arg1, ((void *)"MFG"), 0x400) != 0)) {
        return 0;
    }
    return M2C_FIELD(D_00608314__004640E0, s32 *, 0xB8);
}

extern "C" void func_00464144(void) {
}

extern "C" void func_0046414C(void) {
}

extern "C" M2C_UNK func_0030ECA4__00464154(void *, M2C_UNK) __asm__("func_0030ECA4");
extern "C" M2C_UNK D_00671B60__00464154 __asm__("D_00671B60");

extern "C" M2C_UNK **func_00464154(M2C_UNK **arg0) {
    func_0030ECA4__00464154(arg0, 0);
    *arg0 = &D_00671B60__00464154;
    return arg0;
}

extern "C" M2C_UNK func_0030ED1C__0046418C(void *, s32) __asm__("func_0030ED1C");
extern "C" M2C_UNK D_00671B60__0046418C __asm__("D_00671B60");

extern "C" void func_0046418C(M2C_UNK **arg0, s32 arg1) {
    *arg0 = &D_00671B60__0046418C;
    func_0030ED1C__0046418C(arg0, arg1);
}

extern "C" M2C_UNK func_0030F674__004641B4(s32, s32, M2C_UNK) __asm__("func_0030F674");
extern "C" s32 D_005E1AC0__004641B4 __asm__("D_005E1AC0");
extern "C" M2C_UNK D_00608FA0__004641B4 __asm__("D_00608FA0");

extern "C" void func_004641B4(void) {
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0), 0);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 4), 1);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 8), 2);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0xC), 3);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x10), 4);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x14), 5);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x18), 6);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x1C), 7);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x20), 8);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x24), 9);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x28), 0xA);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x2C), 0xB);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x30), 0xC);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x34), 0xD);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x38), 0xE);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x3C), 0xF);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x40), 0x10);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x44), 0x11);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x48), 0x12);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x4C), 0x13);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x50), 0x14);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x54), 0x15);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x58), 0x16);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x5C), 0x17);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x60), 0x18);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x64), 0x19);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x68), 0x1A);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x6C), 0x1B);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x70), 0x1C);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x74), 0x1D);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x78), 0x1E);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x7C), 0x1F);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x80), 0x20);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x84), 0x21);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x88), 0x22);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x8C), 0x23);
    func_0030F674__004641B4(D_005E1AC0__004641B4, M2C_FIELD(&D_00608FA0__004641B4, s32 *, 0x90), 0x24);
}

/* m2c --context */
extern "C" M2C_UNK D_00608FA0__00464434 __asm__("D_00608FA0");

extern "C" s32 func_00464434(s32 arg0, s32 arg1) {
    return *((M2C_UNK *)((u8 *)&D_00608FA0__00464434 + ((arg1 & 0xFFFF) * 4)));
}

#ifdef NON_MATCHING
/* equivalent: eq 233/233 seeds, cover 0.78; arm 24/24 states, cover 0.14 */
/* ghidra */
struct code_00464450 {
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
extern "C" void * D_00609140__00464450 __asm__("D_00609140");
extern "C" void * D_00609144__00464450 __asm__("D_00609144");
extern "C" void * D_00609148__00464450 __asm__("D_00609148");
extern "C" void * D_0060914C__00464450 __asm__("D_0060914C");
extern "C" void * D_00609150__00464450 __asm__("D_00609150");
extern "C" void func_001395AC__00464450(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__00464450(s32) __asm__("func_003C7EF0");
extern "C" void func_00457DD0__00464450(s32, s32) __asm__("func_00457DD0");
extern "C" void func_0046E4A0__00464450(void *) __asm__("func_0046E4A0");
extern "C" void func_0046E508__00464450(void *) __asm__("func_0046E508");
extern "C" void func_0046E570__00464450(void *) __asm__("func_0046E570");
extern "C" void func_0046E5D8__00464450(void *) __asm__("func_0046E5D8");
extern "C" void func_0046E640__00464450(void *) __asm__("func_0046E640");

extern "C" void func_00464450(s64 param_1,s64 param_2) {
  u32 *puVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  s64 lVar6;
  s64 lVar7;
  u64 uVar8;
  int *piStack_b0;
  
  if (D_00609140__00464450 != (void *)0x0) {
    piStack_b0 = (int *)**(int **)((int)D_00609140__00464450 + 4);
    if (piStack_b0 != *(int **)((int)D_00609140__00464450 + 4)) {
      do {
        puVar1 = (u32 *)piStack_b0[2];
        if ((s64)(int)puVar1 != 0) {
          pvVar2 = (void *)*puVar1;
          lVar7 = (s64)(int)pvVar2;
          pvVar5 = pvVar2;
          lVar6 = lVar7;
          while (lVar6 != (int)puVar1[1]) {
            pvVar5 = (void *)((int)pvVar5 + 0xc);
            lVar6 = (s64)(int)pvVar5;
          }
          if (lVar7 != 0) {
            uVar8 = (u64)(((puVar1[3] - (int)pvVar2) * -0x55555555 >> 2) * 0xc);
            if (uVar8 < 0x81) {
              func_001395AC__00464450(pvVar2,uVar8);
            }
            else {
              func_003C7EF0__00464450(lVar7);
            }
          }
          func_003C7EF0__00464450((s64)(int)puVar1);
        }
        piStack_b0 = (int *)*piStack_b0;
      } while (piStack_b0 != (int *)*(int *)((int)D_00609140__00464450 + 4));
    }
    func_0046E4A0__00464450(D_00609140__00464450);
  }
  if (D_00609144__00464450 != (void *)0x0) {
    piStack_b0 = (int *)**(int **)((int)D_00609144__00464450 + 4);
    if (piStack_b0 != *(u32 **)((int)D_00609144__00464450 + 4)) {
      do {
        puVar1 = (u32 *)piStack_b0[2];
        if ((s64)(int)puVar1 == 0) {
          piStack_b0 = (int *)*piStack_b0;
        }
        else {
          pvVar2 = (void *)*puVar1;
          if ((s64)(int)pvVar2 != 0) {
            uVar8 = (u64)((puVar1[3] - (int)pvVar2 >> 2) << 2);
            if (uVar8 < 0x81) {
              func_001395AC__00464450(pvVar2,uVar8);
            }
            else {
              func_003C7EF0__00464450((s64)(int)pvVar2);
            }
          }
          func_003C7EF0__00464450((s64)(int)puVar1);
          piStack_b0 = (int *)*piStack_b0;
        }
      } while (piStack_b0 != *(u32 **)((int)D_00609144__00464450 + 4));
    }
    func_0046E508__00464450(D_00609144__00464450);
  }
  if (D_00609148__00464450 != (void *)0x0) {
    piStack_b0 = (int *)**(int **)((int)D_00609148__00464450 + 4);
    if (piStack_b0 != *(u32 **)((int)D_00609148__00464450 + 4)) {
      do {
        puVar1 = (u32 *)piStack_b0[2];
        if ((s64)(int)puVar1 == 0) {
          piStack_b0 = (int *)*piStack_b0;
        }
        else {
          pvVar2 = (void *)*puVar1;
          lVar7 = (s64)(int)pvVar2;
          pvVar5 = pvVar2;
          lVar6 = lVar7;
          while (lVar6 != (int)puVar1[1]) {
            pvVar5 = (void *)((int)pvVar5 + 4);
            lVar6 = (s64)(int)pvVar5;
          }
          if (lVar7 != 0) {
            uVar8 = (u64)((puVar1[3] - (int)pvVar2 >> 2) << 2);
            if (uVar8 < 0x81) {
              func_001395AC__00464450(pvVar2,uVar8);
            }
            else {
              func_003C7EF0__00464450(lVar7);
            }
          }
          func_003C7EF0__00464450((s64)(int)puVar1);
          piStack_b0 = (int *)*piStack_b0;
        }
      } while (piStack_b0 != *(u32 **)((int)D_00609148__00464450 + 4));
    }
    func_0046E570__00464450(D_00609148__00464450);
  }
  if (D_0060914C__00464450 != (void *)0x0) {
    piStack_b0 = (int *)**(int **)((int)D_0060914C__00464450 + 4);
    if (piStack_b0 != *(u32 **)((int)D_0060914C__00464450 + 4)) {
      do {
        piVar3 = (int *)piStack_b0[2];
        if ((s64)(int)piVar3 == 0) {
          piStack_b0 = (int *)*piStack_b0;
        }
        else {
          iVar4 = piVar3[1];
          lVar6 = (s64)*piVar3;
          if (lVar6 == iVar4) {
            pvVar2 = (void *)*piVar3;
          }
          else {
            do {
              lVar7 = (s64)((int)lVar6 + 0xc);
              func_00457DD0__00464450(lVar6,2);
              lVar6 = lVar7;
            } while (lVar7 != iVar4);
            pvVar2 = (void *)*piVar3;
          }
          if ((s64)(int)pvVar2 != 0) {
            uVar8 = (u64)(((piVar3[3] - (int)pvVar2) * -0x55555555 >> 2) * 0xc);
            if (uVar8 < 0x81) {
              func_001395AC__00464450(pvVar2,uVar8);
            }
            else {
              func_003C7EF0__00464450((s64)(int)pvVar2);
            }
          }
          func_003C7EF0__00464450((s64)(int)piVar3);
          piStack_b0 = (int *)*piStack_b0;
        }
      } while (piStack_b0 != *(u32 **)((int)D_0060914C__00464450 + 4));
    }
    func_0046E5D8__00464450(D_0060914C__00464450);
  }
  if (D_00609150__00464450 != (void *)0x0) {
    piStack_b0 = (int *)**(int **)((int)D_00609150__00464450 + 4);
    if (piStack_b0 != *(u32 **)((int)D_00609150__00464450 + 4)) {
      do {
        puVar1 = (u32 *)piStack_b0[2];
        if ((s64)(int)puVar1 == 0) {
          piStack_b0 = (int *)*piStack_b0;
        }
        else {
          pvVar2 = (void *)*puVar1;
          if ((s64)(int)pvVar2 != 0) {
            uVar8 = (u64)((puVar1[3] - (int)pvVar2 >> 2) << 2);
            if (uVar8 < 0x81) {
              func_001395AC__00464450(pvVar2,uVar8);
            }
            else {
              func_003C7EF0__00464450((s64)(int)pvVar2);
            }
          }
          func_003C7EF0__00464450((s64)(int)puVar1);
          piStack_b0 = (int *)*piStack_b0;
        }
      } while (piStack_b0 != *(u32 **)((int)D_00609150__00464450 + 4));
    }
    func_0046E640__00464450(D_00609150__00464450);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004640E0", func_00464450);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.99; ARM 24/24 states, cover 0.40 */
/* m2c --context */
extern "C" void func_001395AC__00464878(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__00464878(s32) __asm__("func_003C7EF0");
extern "C" void *D_00609140__00464878 __asm__("D_00609140");

extern "C" void func_00464878(s32 arg0) {
    M2C_UNK *sp0;
    M2C_UNK *sp10;
    M2C_UNK *sp20;
    M2C_UNK **temp_2_3;
    M2C_UNK *temp_16_2;
    M2C_UNK *temp_2;
    M2C_UNK *temp_2_2;
    M2C_UNK *temp_3;
    M2C_UNK *temp_4;
    s32 temp_3_2;
    s32 temp_4_2;
    s32 var_2;
    u32 temp_5;
    void *temp_16;

    temp_3 = *M2C_FIELD(D_00609140__00464878, M2C_UNK **, 4);
    sp0 = temp_3;
    temp_2 = M2C_FIELD(D_00609140__00464878, M2C_UNK **, 4);
    sp10 = temp_2;
    if (temp_3 != temp_2) {
loop_2:
        temp_16 = M2C_FIELD(sp0, void **, 8);
        if ((s32) (temp_16) != (s32) (arg0)) {
            temp_4 = M2C_FIELD(sp0, M2C_UNK **, 0);
            sp0 = temp_4;
            temp_2_2 = M2C_FIELD(D_00609140__00464878, M2C_UNK **, 4);
            sp10 = temp_2_2;
            if (temp_4 == temp_2_2) {

            } else {
                goto loop_2;
            }
        } else {
            if (temp_16 != NULL) {
                temp_4_2 = M2C_FIELD(temp_16, s32 *, 0);
                temp_3_2 = M2C_FIELD(temp_16, s32 *, 4);
                if (temp_4_2 != temp_3_2) {
                    var_2 = temp_4_2;   /* the original tests begin + 0xC first */
                    do {
                        var_2 += 0xC;
                    } while (var_2 != temp_3_2);
                }
                if (temp_4_2 != 0) {
                    temp_5 = ((s32) ((M2C_FIELD(temp_16, s32 *, 0xC) - temp_4_2) * 0xAAAAAAAB) >> 2) * 0xC;
                    if (temp_5 >= 0x81U) {
                        func_003C7EF0__00464878(temp_4_2);
                    } else {
                        func_001395AC__00464878((void *) temp_4_2, (s32) temp_5);
                    }
                }
                func_003C7EF0__00464878((s32) temp_16);
            }
            sp20 = sp0;
            temp_16_2 = M2C_FIELD(sp0, M2C_UNK **, 0);
            temp_2_3 = M2C_FIELD(sp0, M2C_UNK ***, 4);
            *temp_2_3 = temp_16_2;
            M2C_FIELD(temp_16_2, M2C_UNK ***, 4) = temp_2_3;
            if (sp0 != NULL) {
                func_001395AC__00464878(sp0, 0xC);
            }
            sp0 = temp_16_2;
            sp10 = temp_16_2;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004640E0", func_00464878);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_00139810__0046499C(s32) __asm__("func_00139810");
extern "C" s32 *func_003C7EA0__0046499C(M2C_UNK) __asm__("func_003C7EA0");
extern "C" void *D_00609140__0046499C __asm__("D_00609140");

extern "C" s32 *func_0046499C() {
    s32 *list, *node, *prev;
    s32 *end;

    list = func_003C7EA0__0046499C(0x10);
    end = (s32 *) D_00609140__0046499C;          /* read before the fields are cleared, as the game does */
    list[0] = 0;
    list[1] = 0;
    list[3] = 0;
    end = (s32 *) end[1];
    node = func_00139810__0046499C(0xC);
    if ((node + 2) != 0) {
        node[2] = (s32) list;
    }
    prev = (s32 *) end[1];
    node[0] = (s32) end;
    node[1] = (s32) prev;
    *prev = (s32) node;
    end[1] = (s32) node;
    return list;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004640E0", func_0046499C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 165/165 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_001395AC__00464A18(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__00464A18(s32) __asm__("func_003C7EF0");
extern "C" void *D_00609144__00464A18 __asm__("D_00609144");

extern "C" void func_00464A18(s32 arg0) {
    M2C_UNK *sp0;
    M2C_UNK *sp10;
    M2C_UNK *sp20;
    M2C_UNK **temp_2_3;
    M2C_UNK *temp_16_2;
    M2C_UNK *temp_2;
    M2C_UNK *temp_2_2;
    M2C_UNK *temp_3;
    M2C_UNK *temp_4;
    s32 temp_4_2;
    u32 temp_5;
    void *temp_16;

    temp_3 = *M2C_FIELD(D_00609144__00464A18, M2C_UNK **, 4);
    sp0 = temp_3;
    temp_2 = M2C_FIELD(D_00609144__00464A18, M2C_UNK **, 4);
    sp10 = temp_2;
    if (temp_3 != temp_2) {
loop_1:
        temp_16 = M2C_FIELD(sp0, void **, 8);
        if ((s32) (temp_16) != (s32) (arg0)) {
            temp_4 = M2C_FIELD(sp0, M2C_UNK **, 0);
            sp0 = temp_4;
            temp_2_2 = M2C_FIELD(D_00609144__00464A18, M2C_UNK **, 4);
            sp10 = temp_2_2;
            if (temp_4 == temp_2_2) {

            } else {
                goto loop_1;
            }
        } else {
            if (temp_16 != NULL) {
                temp_4_2 = M2C_FIELD(temp_16, s32 *, 0);
                if (temp_4_2 != 0) {
                    temp_5 = ((s32) (M2C_FIELD(temp_16, s32 *, 0xC) - temp_4_2) >> 2) * 4;
                    if (temp_5 >= 0x81U) {
                        func_003C7EF0__00464A18(temp_4_2);
                    } else {
                        func_001395AC__00464A18((void *) temp_4_2, (s32) temp_5);
                    }
                }
                func_003C7EF0__00464A18((s32) temp_16);
            }
            sp20 = sp0;
            temp_16_2 = M2C_FIELD(sp0, M2C_UNK **, 0);
            temp_2_3 = M2C_FIELD(sp0, M2C_UNK ***, 4);
            *temp_2_3 = temp_16_2;
            M2C_FIELD(temp_16_2, M2C_UNK ***, 4) = temp_2_3;
            if (sp0 != NULL) {
                func_001395AC__00464A18(sp0, 0xC);
            }
            sp0 = temp_16_2;
            sp10 = temp_16_2;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004640E0", func_00464A18);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_00139810__00464B00(s32) __asm__("func_00139810");
extern "C" s32 *func_003C7EA0__00464B00(M2C_UNK) __asm__("func_003C7EA0");
extern "C" void *D_00609144__00464B00 __asm__("D_00609144");

extern "C" s32 *func_00464B00() {
    s32 *list, *node, *prev;
    s32 *end;

    list = func_003C7EA0__00464B00(0x10);
    end = (s32 *) D_00609144__00464B00;          /* read before the fields are cleared, as the game does */
    list[0] = 0;
    list[1] = 0;
    list[3] = 0;
    end = (s32 *) end[1];
    node = func_00139810__00464B00(0xC);
    if ((node + 2) != 0) {
        node[2] = (s32) list;
    }
    prev = (s32 *) end[1];
    node[0] = (s32) end;
    node[1] = (s32) prev;
    *prev = (s32) node;
    end[1] = (s32) node;
    return list;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004640E0", func_00464B00);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.99; ARM 24/24 states, cover 0.38 */
/* m2c --context */
extern "C" void func_001395AC__00464B7C(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__00464B7C(s32) __asm__("func_003C7EF0");
extern "C" void *D_00609148__00464B7C __asm__("D_00609148");

extern "C" void func_00464B7C(s32 arg0) {
    M2C_UNK *sp0;
    M2C_UNK *sp10;
    M2C_UNK *sp20;
    M2C_UNK **temp_2_3;
    M2C_UNK *temp_16_2;
    M2C_UNK *temp_2;
    M2C_UNK *temp_2_2;
    M2C_UNK *temp_3;
    M2C_UNK *temp_4;
    s32 temp_3_2;
    s32 temp_4_2;
    s32 var_2;
    u32 temp_5;
    void *temp_16;

    temp_3 = *M2C_FIELD(D_00609148__00464B7C, M2C_UNK **, 4);
    sp0 = temp_3;
    temp_2 = M2C_FIELD(D_00609148__00464B7C, M2C_UNK **, 4);
    sp10 = temp_2;
    if (temp_3 != temp_2) {
loop_1:
        temp_16 = M2C_FIELD(sp0, void **, 8);
        if ((s32) (temp_16) != (s32) (arg0)) {
            temp_4 = M2C_FIELD(sp0, M2C_UNK **, 0);
            sp0 = temp_4;
            temp_2_2 = M2C_FIELD(D_00609148__00464B7C, M2C_UNK **, 4);
            sp10 = temp_2_2;
            if (temp_4 == temp_2_2) {

            } else {
                goto loop_1;
            }
        } else {
            if (temp_16 != NULL) {
                temp_4_2 = M2C_FIELD(temp_16, s32 *, 0);
                temp_3_2 = M2C_FIELD(temp_16, s32 *, 4);
                if (temp_4_2 != temp_3_2) {
                    var_2 = temp_4_2;   /* the original tests begin + 4 first */
                    do {
                        var_2 += 4;
                    } while (var_2 != temp_3_2);
                }
                if (temp_4_2 != 0) {
                    temp_5 = ((s32) (M2C_FIELD(temp_16, s32 *, 0xC) - temp_4_2) >> 2) * 4;
                    if (temp_5 >= 0x81U) {
                        func_003C7EF0__00464B7C(temp_4_2);
                    } else {
                        func_001395AC__00464B7C((void *) temp_4_2, (s32) temp_5);
                    }
                }
                func_003C7EF0__00464B7C((s32) temp_16);
            }
            sp20 = sp0;
            temp_16_2 = M2C_FIELD(sp0, M2C_UNK **, 0);
            temp_2_3 = M2C_FIELD(sp0, M2C_UNK ***, 4);
            *temp_2_3 = temp_16_2;
            M2C_FIELD(temp_16_2, M2C_UNK ***, 4) = temp_2_3;
            if (sp0 != NULL) {
                func_001395AC__00464B7C(sp0, 0xC);
            }
            sp0 = temp_16_2;
            sp10 = temp_16_2;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004640E0", func_00464B7C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_00139810__00464C90(s32) __asm__("func_00139810");
extern "C" s32 *func_003C7EA0__00464C90(M2C_UNK) __asm__("func_003C7EA0");
extern "C" void *D_00609148__00464C90 __asm__("D_00609148");

extern "C" s32 *func_00464C90() {
    s32 *list, *node, *prev;
    s32 *end;

    list = func_003C7EA0__00464C90(0x10);
    end = (s32 *) D_00609148__00464C90;          /* read before the fields are cleared, as the game does */
    list[0] = 0;
    list[1] = 0;
    list[3] = 0;
    end = (s32 *) end[1];
    node = func_00139810__00464C90(0xC);
    if ((node + 2) != 0) {
        node[2] = (s32) list;
    }
    prev = (s32 *) end[1];
    node[0] = (s32) end;
    node[1] = (s32) prev;
    *prev = (s32) node;
    end[1] = (s32) node;
    return list;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004640E0", func_00464C90);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 327/327 seeds, cover 0.97; arm 24/24 states, cover 0.46 */
/* m2c --context */
extern "C" void func_001395AC__00464D0C(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__00464D0C(s32) __asm__("func_003C7EF0");
extern "C" void func_00457DD0__00464D0C(s32, s32) __asm__("func_00457DD0");
extern "C" void *D_0060914C__00464D0C __asm__("D_0060914C");

extern "C" void func_00464D0C(s32 arg0) {
    M2C_UNK *sp0;
    M2C_UNK *sp10;
    M2C_UNK *sp20;
    M2C_UNK **temp_2_2;
    M2C_UNK *temp_16;
    M2C_UNK *temp_2;
    M2C_UNK *temp_2_3;
    M2C_UNK *temp_3;
    M2C_UNK *temp_4;
    s32 temp_18;
    s32 temp_4_2;
    s32 var_16;
    s32 var_4;
    u32 temp_5;
    void *temp_17;

    temp_3 = *M2C_FIELD(D_0060914C__00464D0C, M2C_UNK **, 4);
    sp0 = temp_3;
    temp_2 = M2C_FIELD(D_0060914C__00464D0C, M2C_UNK **, 4);
    sp10 = temp_2;
    if (temp_3 == temp_2) {
        goto block_18;
    }
loop_2:
    temp_17 = M2C_FIELD(sp0, void **, 8);
    if ((s32) (temp_17) == (s32) (arg0)) {
        goto block_4;
    }
    temp_4 = M2C_FIELD(sp0, M2C_UNK **, 0);
    goto block_17;
block_4:
    if (temp_17 == NULL) {
        goto block_14;
    }
    temp_18 = M2C_FIELD(temp_17, s32 *, 4);
    var_16 = M2C_FIELD(temp_17, s32 *, 0);
    if (var_16 == temp_18) {
        goto block_9;
    }
    var_4 = var_16;
loop_8:
    var_16 += 0xC;
    func_00457DD0__00464D0C(var_4, 2);
    var_4 = var_16;
    if (var_16 != temp_18) {
        goto loop_8;
    }
block_9:
    temp_4_2 = M2C_FIELD(temp_17, s32 *, 0);
    if (temp_4_2 == 0) {
        goto block_13;
    }
    temp_5 = ((s32) ((M2C_FIELD(temp_17, s32 *, 0xC) - temp_4_2) * 0xAAAAAAAB) >> 2) * 0xC;
    if (temp_5 < 0x81U) {
        goto block_12;
    }
    func_003C7EF0__00464D0C(temp_4_2);
    goto block_13;
block_12:
    func_001395AC__00464D0C((void *) temp_4_2, (s32) temp_5);
block_13:
    func_003C7EF0__00464D0C((s32) temp_17);
block_14:
    sp20 = sp0;
    temp_16 = M2C_FIELD(sp0, M2C_UNK **, 0);
    temp_2_2 = M2C_FIELD(sp0, M2C_UNK ***, 4);
    *temp_2_2 = temp_16;
    M2C_FIELD(temp_16, M2C_UNK ***, 4) = temp_2_2;
    if (sp0 == NULL) {
        goto block_16;
    }
    func_001395AC__00464D0C(sp0, 0xC);
block_16:
    sp0 = temp_16;
    sp10 = temp_16;
    return;
block_17:
    sp0 = temp_4;
    temp_2_3 = M2C_FIELD(D_0060914C__00464D0C, M2C_UNK **, 4);
    sp10 = temp_2_3;
    if (temp_4 != temp_2_3) {
        goto loop_2;
    }
block_18:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004640E0", func_00464D0C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 165/165 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_001395AC__00464E4C(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__00464E4C(s32) __asm__("func_003C7EF0");
extern "C" void *D_00609150__00464E4C __asm__("D_00609150");

extern "C" void func_00464E4C(s32 arg0) {
    M2C_UNK *sp0;
    M2C_UNK *sp10;
    M2C_UNK *sp20;
    M2C_UNK **temp_2_3;
    M2C_UNK *temp_16_2;
    M2C_UNK *temp_2;
    M2C_UNK *temp_2_2;
    M2C_UNK *temp_3;
    M2C_UNK *temp_4;
    s32 temp_4_2;
    u32 temp_5;
    void *temp_16;

    temp_3 = *M2C_FIELD(D_00609150__00464E4C, M2C_UNK **, 4);
    sp0 = temp_3;
    temp_2 = M2C_FIELD(D_00609150__00464E4C, M2C_UNK **, 4);
    sp10 = temp_2;
    if (temp_3 != temp_2) {
loop_1:
        temp_16 = M2C_FIELD(sp0, void **, 8);
        if ((s32) (temp_16) != (s32) (arg0)) {
            temp_4 = M2C_FIELD(sp0, M2C_UNK **, 0);
            sp0 = temp_4;
            temp_2_2 = M2C_FIELD(D_00609150__00464E4C, M2C_UNK **, 4);
            sp10 = temp_2_2;
            if (temp_4 == temp_2_2) {

            } else {
                goto loop_1;
            }
        } else {
            if (temp_16 != NULL) {
                temp_4_2 = M2C_FIELD(temp_16, s32 *, 0);
                if (temp_4_2 != 0) {
                    temp_5 = ((s32) (M2C_FIELD(temp_16, s32 *, 0xC) - temp_4_2) >> 2) * 4;
                    if (temp_5 >= 0x81U) {
                        func_003C7EF0__00464E4C(temp_4_2);
                    } else {
                        func_001395AC__00464E4C((void *) temp_4_2, (s32) temp_5);
                    }
                }
                func_003C7EF0__00464E4C((s32) temp_16);
            }
            sp20 = sp0;
            temp_16_2 = M2C_FIELD(sp0, M2C_UNK **, 0);
            temp_2_3 = M2C_FIELD(sp0, M2C_UNK ***, 4);
            *temp_2_3 = temp_16_2;
            M2C_FIELD(temp_16_2, M2C_UNK ***, 4) = temp_2_3;
            if (sp0 != NULL) {
                func_001395AC__00464E4C(sp0, 0xC);
            }
            sp0 = temp_16_2;
            sp10 = temp_16_2;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004640E0", func_00464E4C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_00139810__00464F34(s32) __asm__("func_00139810");
extern "C" s32 *func_003C7EA0__00464F34(M2C_UNK) __asm__("func_003C7EA0");
extern "C" void *D_00609150__00464F34 __asm__("D_00609150");

extern "C" s32 *func_00464F34() {
    s32 *list, *node, *prev;
    s32 *end;

    list = func_003C7EA0__00464F34(0x10);
    end = (s32 *) D_00609150__00464F34;          /* read before the fields are cleared, as the game does */
    list[0] = 0;
    list[1] = 0;
    list[3] = 0;
    end = (s32 *) end[1];
    node = func_00139810__00464F34(0xC);
    if ((node + 2) != 0) {
        node[2] = (s32) list;
    }
    prev = (s32 *) end[1];
    node[0] = (s32) end;
    node[1] = (s32) prev;
    *prev = (s32) node;
    end[1] = (s32) node;
    return list;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004640E0", func_00464F34);
#endif

struct LNodeB_00464FB0 { LNodeB_00464FB0 *next; LNodeB_00464FB0 *prev; };
struct LNode_00464FB0 : LNodeB_00464FB0 { s32 data; };
struct LIterB_00464FB0 {
    LNodeB_00464FB0 *node;
    LIterB_00464FB0(LNodeB_00464FB0 *x) : node(x) {}
    LIterB_00464FB0() {}
    void incr() { node = node->next; }
    bool operator==(const LIterB_00464FB0 &x) const { return node == x.node; }
    bool operator!=(const LIterB_00464FB0 &x) const { return node != x.node; }
};
struct LIter_00464FB0 : LIterB_00464FB0 {
    LIter_00464FB0(LNode_00464FB0 *x) : LIterB_00464FB0(x) {}
    LIter_00464FB0() {}
    LIter_00464FB0(const LIter_00464FB0 &x) : LIterB_00464FB0(x.node) {}
    s32 &operator*() const { return ((LNode_00464FB0 *)node)->data; }
    LIter_00464FB0 &operator++() { incr(); return *this; }
};
struct List_00464FB0 { LNode_00464FB0 *node; LIter_00464FB0 begin() { return (LNode_00464FB0 *)node->next; } LIter_00464FB0 end() { return node; } };
struct Own_00464FB0 { s32 a; List_00464FB0 l; };
extern "C" void func_00464878__00464FB0(s32) __asm__("func_00464878");
extern "C" void func_00464FB0(s32 arg0, Own_00464FB0 *o) {
    LIter_00464FB0 it = o->l.begin();
    LIter_00464FB0 e = o->l.end();
    for (; it != e; ++it) func_00464878__00464FB0(*it);
}

struct LNodeB_00464FF8 { LNodeB_00464FF8 *next; LNodeB_00464FF8 *prev; };
struct LNode_00464FF8 : LNodeB_00464FF8 { s32 data; };
struct LIterB_00464FF8 {
    LNodeB_00464FF8 *node;
    LIterB_00464FF8(LNodeB_00464FF8 *x) : node(x) {}
    LIterB_00464FF8() {}
    void incr() { node = node->next; }
    bool operator==(const LIterB_00464FF8 &x) const { return node == x.node; }
    bool operator!=(const LIterB_00464FF8 &x) const { return node != x.node; }
};
struct LIter_00464FF8 : LIterB_00464FF8 {
    LIter_00464FF8(LNode_00464FF8 *x) : LIterB_00464FF8(x) {}
    LIter_00464FF8() {}
    LIter_00464FF8(const LIter_00464FF8 &x) : LIterB_00464FF8(x.node) {}
    s32 &operator*() const { return ((LNode_00464FF8 *)node)->data; }
    LIter_00464FF8 &operator++() { incr(); return *this; }
};
struct List_00464FF8 { LNode_00464FF8 *node; LIter_00464FF8 begin() { return (LNode_00464FF8 *)node->next; } LIter_00464FF8 end() { return node; } };
struct Own_00464FF8 { s32 a; List_00464FF8 l; };
extern "C" void func_00464A18__00464FF8(s32) __asm__("func_00464A18");
extern "C" void func_00464FF8(s32 arg0, Own_00464FF8 *o) {
    LIter_00464FF8 it = o->l.begin();
    LIter_00464FF8 e = o->l.end();
    for (; it != e; ++it) func_00464A18__00464FF8(*it);
}

struct LNodeB_00465040 { LNodeB_00465040 *next; LNodeB_00465040 *prev; };
struct LNode_00465040 : LNodeB_00465040 { s32 data; };
struct LIterB_00465040 {
    LNodeB_00465040 *node;
    LIterB_00465040(LNodeB_00465040 *x) : node(x) {}
    LIterB_00465040() {}
    void incr() { node = node->next; }
    bool operator==(const LIterB_00465040 &x) const { return node == x.node; }
    bool operator!=(const LIterB_00465040 &x) const { return node != x.node; }
};
struct LIter_00465040 : LIterB_00465040 {
    LIter_00465040(LNode_00465040 *x) : LIterB_00465040(x) {}
    LIter_00465040() {}
    LIter_00465040(const LIter_00465040 &x) : LIterB_00465040(x.node) {}
    s32 &operator*() const { return ((LNode_00465040 *)node)->data; }
    LIter_00465040 &operator++() { incr(); return *this; }
};
struct List_00465040 { LNode_00465040 *node; LIter_00465040 begin() { return (LNode_00465040 *)node->next; } LIter_00465040 end() { return node; } };
struct Own_00465040 { s32 a; List_00465040 l; };
extern "C" void func_00464B7C__00465040(s32) __asm__("func_00464B7C");
extern "C" void func_00465040(s32 arg0, Own_00465040 *o) {
    LIter_00465040 it = o->l.begin();
    LIter_00465040 e = o->l.end();
    for (; it != e; ++it) func_00464B7C__00465040(*it);
}

struct LNodeB_00465088 { LNodeB_00465088 *next; LNodeB_00465088 *prev; };
struct LNode_00465088 : LNodeB_00465088 { s32 data; };
struct LIterB_00465088 {
    LNodeB_00465088 *node;
    LIterB_00465088(LNodeB_00465088 *x) : node(x) {}
    LIterB_00465088() {}
    void incr() { node = node->next; }
    bool operator==(const LIterB_00465088 &x) const { return node == x.node; }
    bool operator!=(const LIterB_00465088 &x) const { return node != x.node; }
};
struct LIter_00465088 : LIterB_00465088 {
    LIter_00465088(LNode_00465088 *x) : LIterB_00465088(x) {}
    LIter_00465088() {}
    LIter_00465088(const LIter_00465088 &x) : LIterB_00465088(x.node) {}
    s32 &operator*() const { return ((LNode_00465088 *)node)->data; }
    LIter_00465088 &operator++() { incr(); return *this; }
};
struct List_00465088 { LNode_00465088 *node; LIter_00465088 begin() { return (LNode_00465088 *)node->next; } LIter_00465088 end() { return node; } };
struct Own_00465088 { s32 a; List_00465088 l; };
extern "C" void func_00464D0C__00465088(s32) __asm__("func_00464D0C");
extern "C" void func_00465088(s32 arg0, Own_00465088 *o) {
    LIter_00465088 it = o->l.begin();
    LIter_00465088 e = o->l.end();
    for (; it != e; ++it) func_00464D0C__00465088(*it);
}

struct LNodeB_004650D0 { LNodeB_004650D0 *next; LNodeB_004650D0 *prev; };
struct LNode_004650D0 : LNodeB_004650D0 { s32 data; };
struct LIterB_004650D0 {
    LNodeB_004650D0 *node;
    LIterB_004650D0(LNodeB_004650D0 *x) : node(x) {}
    LIterB_004650D0() {}
    void incr() { node = node->next; }
    bool operator==(const LIterB_004650D0 &x) const { return node == x.node; }
    bool operator!=(const LIterB_004650D0 &x) const { return node != x.node; }
};
struct LIter_004650D0 : LIterB_004650D0 {
    LIter_004650D0(LNode_004650D0 *x) : LIterB_004650D0(x) {}
    LIter_004650D0() {}
    LIter_004650D0(const LIter_004650D0 &x) : LIterB_004650D0(x.node) {}
    s32 &operator*() const { return ((LNode_004650D0 *)node)->data; }
    LIter_004650D0 &operator++() { incr(); return *this; }
};
struct List_004650D0 { LNode_004650D0 *node; LIter_004650D0 begin() { return (LNode_004650D0 *)node->next; } LIter_004650D0 end() { return node; } };
struct Own_004650D0 { s32 a; List_004650D0 l; };
extern "C" void func_00464E4C__004650D0(s32) __asm__("func_00464E4C");
extern "C" void func_004650D0(s32 arg0, Own_004650D0 *o) {
    LIter_004650D0 it = o->l.begin();
    LIter_004650D0 e = o->l.end();
    for (; it != e; ++it) func_00464E4C__004650D0(*it);
}

#ifdef NON_MATCHING
/* equivalent: eq 86/86 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_00139810__00465118(s32) __asm__("func_00139810");
extern "C" s32 func_0042047C__00465118(s32) __asm__("func_0042047C");
extern "C" void func_00464FB0__00465118(s32, void *) __asm__("func_00464FB0");
extern "C" void func_00464FF8__00465118(s32, void *) __asm__("func_00464FF8");
extern "C" void func_00465040__00465118(s32, void *) __asm__("func_00465040");
extern "C" void func_00465088__00465118(s32, void *) __asm__("func_00465088");
extern "C" void func_004650D0__00465118(s32, void *) __asm__("func_004650D0");
extern "C" void *func_003C7EA0__00465118(M2C_UNK) __asm__("func_003C7EA0");
extern "C" s32 D_00609034__00465118 __asm__("D_00609034");
extern "C" s32 D_00609038__00465118 __asm__("D_00609038");
extern "C" s32 D_0060903C__00465118 __asm__("D_0060903C");
extern "C" s32 D_00609040__00465118 __asm__("D_00609040");
extern "C" s32 D_00609044__00465118 __asm__("D_00609044");
extern "C" void *D_00609140__00465118 __asm__("D_00609140");
extern "C" void *D_00609144__00465118 __asm__("D_00609144");
extern "C" void *D_00609148__00465118 __asm__("D_00609148");
extern "C" void *D_0060914C__00465118 __asm__("D_0060914C");
extern "C" void *D_00609150__00465118 __asm__("D_00609150");

extern "C" void func_00465118() {
    s32 *temp_2_10;
    s32 *temp_2_2;
    s32 *temp_2_4;
    s32 *temp_2_6;
    s32 *temp_2_8;
    void *temp_2;
    void *temp_2_3;
    void *temp_2_5;
    void *temp_2_7;
    void *temp_2_9;

    temp_2 = func_003C7EA0__00465118(8);
    M2C_FIELD(temp_2, s32 **, 4) = NULL;
    temp_2_2 = func_00139810__00465118(0xC);
    M2C_FIELD(temp_2_2, s32 **, 0) = temp_2_2;
    M2C_FIELD(temp_2_2, s32 **, 4) = temp_2_2;
    D_00609140__00465118 = temp_2;
    M2C_FIELD(temp_2, s32 **, 4) = temp_2_2;
    temp_2_3 = func_003C7EA0__00465118(8);
    M2C_FIELD(temp_2_3, s32 **, 4) = NULL;
    temp_2_4 = func_00139810__00465118(0xC);
    M2C_FIELD(temp_2_4, s32 **, 0) = temp_2_4;
    M2C_FIELD(temp_2_4, s32 **, 4) = temp_2_4;
    D_00609144__00465118 = temp_2_3;
    M2C_FIELD(temp_2_3, s32 **, 4) = temp_2_4;
    temp_2_5 = func_003C7EA0__00465118(8);
    M2C_FIELD(temp_2_5, s32 **, 4) = NULL;
    temp_2_6 = func_00139810__00465118(0xC);
    M2C_FIELD(temp_2_6, s32 **, 0) = temp_2_6;
    M2C_FIELD(temp_2_6, s32 **, 4) = temp_2_6;
    D_00609148__00465118 = temp_2_5;
    M2C_FIELD(temp_2_5, s32 **, 4) = temp_2_6;
    temp_2_7 = func_003C7EA0__00465118(8);
    M2C_FIELD(temp_2_7, s32 **, 4) = NULL;
    temp_2_8 = func_00139810__00465118(0xC);
    M2C_FIELD(temp_2_8, s32 **, 0) = temp_2_8;
    M2C_FIELD(temp_2_8, s32 **, 4) = temp_2_8;
    D_0060914C__00465118 = temp_2_7;
    M2C_FIELD(temp_2_7, s32 **, 4) = temp_2_8;
    temp_2_9 = func_003C7EA0__00465118(8);
    M2C_FIELD(temp_2_9, s32 **, 4) = NULL;
    temp_2_10 = func_00139810__00465118(0xC);
    M2C_FIELD(temp_2_10, s32 **, 0) = temp_2_10;
    M2C_FIELD(temp_2_10, s32 **, 4) = temp_2_10;
    D_00609150__00465118 = temp_2_9;
    M2C_FIELD(temp_2_9, s32 **, 4) = temp_2_10;
    D_00609034__00465118 = func_0042047C__00465118((s32) func_00464FB0__00465118);
    D_00609038__00465118 = func_0042047C__00465118((s32) func_00464FF8__00465118);
    D_0060903C__00465118 = func_0042047C__00465118((s32) func_00465040__00465118);
    D_00609040__00465118 = func_0042047C__00465118((s32) func_00465088__00465118);
    D_00609044__00465118 = func_0042047C__00465118((s32) func_004650D0__00465118);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004640E0", func_00465118);
#endif

/* m2c --context */
extern "C" void func_001395AC__0046529C(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__0046529C(s32) __asm__("func_003C7EF0");
extern "C" void func_0046E4A0__0046529C(void *) __asm__("func_0046E4A0");
extern "C" void func_0046E508__0046529C(void *) __asm__("func_0046E508");
extern "C" void func_0046E570__0046529C(void *) __asm__("func_0046E570");
extern "C" void func_0046E5D8__0046529C(void *) __asm__("func_0046E5D8");
extern "C" void func_0046E640__0046529C(void *) __asm__("func_0046E640");
extern "C" void *D_00609140__0046529C __asm__("D_00609140");
extern "C" void *D_00609144__0046529C __asm__("D_00609144");
extern "C" void *D_00609148__0046529C __asm__("D_00609148");
extern "C" void *D_0060914C__0046529C __asm__("D_0060914C");
extern "C" void *D_00609150__0046529C __asm__("D_00609150");

extern "C" void func_0046529C() {
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_16_5;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_4_5;

    temp_16 = D_00609140__0046529C;
    if (temp_16 != NULL) {
        func_0046E4A0__0046529C(temp_16);
        temp_4 = M2C_FIELD(temp_16, void **, 4);
        if (temp_4 != NULL) {
            func_001395AC__0046529C(temp_4, 0xC);
        }
        func_003C7EF0__0046529C((s32) temp_16);
        D_00609140__0046529C = NULL;
    }
    temp_16_2 = D_00609144__0046529C;
    if (temp_16_2 != NULL) {
        func_0046E508__0046529C(temp_16_2);
        temp_4_2 = M2C_FIELD(temp_16_2, void **, 4);
        if (temp_4_2 != NULL) {
            func_001395AC__0046529C(temp_4_2, 0xC);
        }
        func_003C7EF0__0046529C((s32) temp_16_2);
        D_00609144__0046529C = NULL;
    }
    temp_16_3 = D_00609148__0046529C;
    if (temp_16_3 != NULL) {
        func_0046E570__0046529C(temp_16_3);
        temp_4_3 = M2C_FIELD(temp_16_3, void **, 4);
        if (temp_4_3 != NULL) {
            func_001395AC__0046529C(temp_4_3, 0xC);
        }
        func_003C7EF0__0046529C((s32) temp_16_3);
        D_00609148__0046529C = NULL;
    }
    temp_16_4 = D_0060914C__0046529C;
    if (temp_16_4 != NULL) {
        func_0046E5D8__0046529C(temp_16_4);
        temp_4_4 = M2C_FIELD(temp_16_4, void **, 4);
        if (temp_4_4 != NULL) {
            func_001395AC__0046529C(temp_4_4, 0xC);
        }
        func_003C7EF0__0046529C((s32) temp_16_4);
        D_0060914C__0046529C = NULL;
    }
    temp_16_5 = D_00609150__0046529C;
    if (temp_16_5 != NULL) {
        func_0046E640__0046529C(temp_16_5);
        temp_4_5 = M2C_FIELD(temp_16_5, void **, 4);
        if (temp_4_5 != NULL) {
            func_001395AC__0046529C(temp_4_5, 0xC);
        }
        func_003C7EF0__0046529C((s32) temp_16_5);
        D_00609150__0046529C = NULL;
    }
}

extern "C" void func_004653D8(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BA58);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BA70);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BA88);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BAA0);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BAB8);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BAD0);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BAE8);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BB00);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BB18);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BB30);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BB48);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BB60);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BB78);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BB90);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BBA8);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BBC0);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BBD8);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BBF0);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BC08);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BC20);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BC38);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BC50);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BC68);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BC80);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BC98);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BCB0);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BCC8);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BCE0);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BCF8);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BD10);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BD28);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BD40);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BD58);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BD78);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BD98);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BDB8);

INCLUDE_RODATA("asm/nonmatchings/cod/004640E0", D_0066BDD8);
