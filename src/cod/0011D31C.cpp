#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003B239C__0011D31C(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__0011D31C(void *, s32, s32) __asm__("func_003B2608");
extern "C" void *func_003C7EA0__0011D31C(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK D_006259C8__0011D31C __asm__("D_006259C8");

extern "C" void func_0011D31C(void *arg0) {
    void *temp_2;

    if (M2C_FIELD(arg0, void **, 0x2A0) == NULL) {
        temp_2 = func_003C7EA0__0011D31C(0x30);
        func_003B2608__0011D31C(temp_2, (s32) &D_006259C8__0011D31C, 0x2F);
        M2C_FIELD(temp_2, s8 *, 0x2C) = 0;
        M2C_FIELD(temp_2, s32 *, 0x20) = 0;
        M2C_FIELD(temp_2, s32 *, 0x24) = 0;
        func_003B239C__0011D31C(temp_2);
        M2C_FIELD(arg0, void **, 0x2A0) = temp_2;
        M2C_FIELD(temp_2, s32 *, 0x28) = 0;
        M2C_FIELD(temp_2, s8 *, 0x2C) = 1;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011D31C", func_0011D31C);
#endif

extern "C" M2C_UNK func_002F9D8C__0011D394(s32, M2C_UNK, f32) __asm__("func_002F9D8C");

extern "C" void func_0011D394(void *arg0, s32 arg1, f32 fparg0) {
    void **temp_5;
    void **temp_5_2;
    void *temp_3;
    void *temp_3_2;

    M2C_FIELD(arg0, f32 *, 0x2A4) = fparg0;
    if (arg1 != 0) {
        temp_5 = M2C_FIELD(arg0, void ***, 4);
        temp_3 = *temp_5;
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0x21C)((u8 *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x218)) != 0) {
            temp_5_2 = M2C_FIELD(arg0, void ***, 4);
            temp_3_2 = *temp_5_2;
            func_002F9D8C__0011D394(M2C_FIELD(temp_3_2, s32 (**)(void *), 0x224)((u8 *)temp_5_2 + M2C_FIELD(temp_3_2, s16 *, 0x220)), 0, fparg0);
        }
    }
}

struct Unk0011D410_0;
struct Unk0011D410_0 {
    char pad0[0x2A4];
    float f2A4;
};

extern "C" float func_0011D410(Unk0011D410_0* a4) {
    return a4->f2A4;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void *func_003C7EA0__0011D418(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_0011D418(void *arg0) {
    s32 var_3;
    s32 var_3_2;
    void *temp_4;
    void *temp_6;
    void *var_2;

    if (M2C_FIELD(arg0, void **, 0x240) == NULL) {
        var_2 = func_003C7EA0__0011D418(0x188);
        var_3 = 3;
        temp_6 = var_2;
        do {
            temp_4 = var_2 + 0x60;
            var_3_2 = 0xB;
loop_3:
            M2C_FIELD(var_2, s32 *, 0) = 0;
            var_3_2 -= 1;
            M2C_FIELD(var_2, s16 *, 4) = 0;
            M2C_FIELD(var_2, s8 *, 7) = 0;
            M2C_FIELD(var_2, s8 *, 6) = 0;
            var_2 += 8;
            if (var_3_2 != -1) {
                goto loop_3;
            }
            var_3 -= 1;
            var_2 = temp_4;
        } while (var_3 != -1);
        M2C_FIELD(arg0, void **, 0x240) = temp_6;
        M2C_FIELD(temp_6, s8 *, 0x184) = 1;
        M2C_FIELD(temp_6, s32 *, 0x180) = 1;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011D31C", func_0011D418);
#endif

extern "C" M2C_UNK func_00254198(void *, M2C_UNK);
extern "C" M2C_UNK func_0025435C(void *);

extern "C" void func_0011D4A0(void *arg0) {
    void *temp_3;
    void *temp_4;

    temp_3 = M2C_FIELD(arg0, void **, 0x240);
    if (temp_3 != NULL) {
        M2C_FIELD(temp_3, s32 *, 0x180) = (s32) (M2C_FIELD(temp_3, s32 *, 0x180) - 1);
        temp_4 = M2C_FIELD(arg0, void **, 0x240);
        if (M2C_FIELD(temp_4, s32 *, 0x180) == 0) {
            if (M2C_FIELD(temp_4, s8 *, 0x184) != 0) {
                if (temp_4 != NULL) {
                    func_00254198(temp_4, 3);
                }
            } else {
                func_0025435C(temp_4);
            }
        }
        M2C_FIELD(arg0, void **, 0x240) = NULL;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0011D31C", func_0011D518);

/* m2c --context */
extern "C" s32 * func_0011F7FC__0011D8C8(void *, s32) __asm__("func_0011F7FC");
extern "C" void func_0011FDD4__0011D8C8(void *, s32) __asm__("func_0011FDD4");
extern "C" void *func_003C7EA0__0011D8C8(M2C_UNK) __asm__("func_003C7EA0");

extern "C" s32 func_0011D8C8(void *arg0) {
    s32 *temp_2;

    if (M2C_FIELD(arg0, s32 **, 0x2B4) == NULL) {
        temp_2 = func_0011F7FC__0011D8C8(func_003C7EA0__0011D8C8(0x148), (s32) arg0);
        M2C_FIELD(arg0, s32 **, 0x2B4) = temp_2;
        func_0011FDD4__0011D8C8(temp_2, 1);
    }
    return (s32) M2C_FIELD(arg0, s32 **, 0x2B4);
}

/* m2c --context */
struct func_0011D91C_V1B { char pad[16]; };
struct func_0011D91C_V1 : func_0011D91C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void f(); };
extern "C" void func_0011D91C(void *arg0) {
    void *temp_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x2B4);
    if ((temp_5 != NULL) && (M2C_FIELD(temp_5, s8 *, 0x143) == 0)) {
        temp_2 = M2C_FIELD(temp_5, void **, 0x10);
        ((func_0011D91C_V1 *)temp_5)->f();
    }
}

/* m2c --context */
struct func_0011D95C_V1B { char pad[16]; };
struct func_0011D95C_V1 : func_0011D95C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(); };
extern "C" void func_0011D95C(void *arg0) {
    void *temp_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x2B4);
    if ((temp_5 != NULL) && (M2C_FIELD(temp_5, s8 *, 0x143) != 0)) {
        temp_2 = M2C_FIELD(temp_5, void **, 0x10);
        ((func_0011D95C_V1 *)temp_5)->f();
    }
}

struct V11 { s32 *b; s32 *e; };
extern "C" s32 func_0011D99C(char *p, s32 v) {
    V11 *l = *(V11 **)(p + 0x2b0);
    if (l != 0) {
        for (s32 *it = l->b; it != l->e; it++) {
            if (*it == v) return 1;
        }
    }
    return 0;
}

/* m2c --context */
extern "C" void func_0011D9DC(void *arg0) {
    s32 temp_3;
    s32 temp_4;
    s32 var_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x2B0);
    if (temp_5 != NULL) {
        temp_4 = M2C_FIELD(temp_5, s32 *, 0);
        temp_3 = M2C_FIELD(temp_5, s32 *, 4);
        if (temp_4 != temp_3) {
            var_2 = temp_4;
            do {
                var_2 += 4;
            } while (var_2 != temp_3);
        }
        M2C_FIELD(temp_5, s32 *, 4) = temp_4;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 61/61 seeds, cover 0.75 */
/* ghidra */
struct code__0011DA24 {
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
extern "C" void func_001395AC__0011DA24(void *, s32) __asm__("func_001395AC");
extern "C" int func_00139810__0011DA24(int) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__0011DA24(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__0011DA24(s32) __asm__("func_003C7EF0");

extern "C" void func_0011DA24(int *param_1,u32 param_2) {
  int *piVar1;
  void *pvVar2;
  u32 *puVar3;
  int *piVar4;
  u32 uVar5;
  u32 *puVar6;
  u32 *puVar7;
  s32 lVar8;
  int iVar9;
  void *pvVar10;
  s32 lVar11;
  u32 *puVar12;
  u32 uVar13;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_4c = *(int *)(_frame + 0x4);
  int (&aiStack_48)[2] = *(int (*)[2])(_frame + 0x8);
  
  if (param_1[0xac] == 0) {
    puVar3 = (u32 *)func_003C7EA0__0011DA24(0x10);
    param_1[0xac] = (int)puVar3;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[3] = 0;
    iVar9 = *param_1;
  }
  else {
    iVar9 = *param_1;
  }
  lVar8 = (**(code__0011DA24 **)(iVar9 + 0xbc))((int)param_1 + (int)*(short *)(iVar9 + 0xb8),param_2);
  if (lVar8 != 1) {
    piVar1 = (int *)param_1[0xac];
    puVar3 = (u32 *)piVar1[1];
    if (puVar3 == (u32 *)piVar1[3]) {
      aiStack_48[0] = 1;
      iStack_4c = (int)puVar3 - *piVar1 >> 2;
      piVar4 = aiStack_48;
      if (iStack_4c != 0) {
        piVar4 = &iStack_4c;
      }
      uVar5 = (iStack_4c + *piVar4) * 4;
      if (iStack_4c + *piVar4 == 0) {
        puVar6 = (u32 *)0x0;
        uVar5 = 0;
        puVar12 = (u32 *)*piVar1;
        puVar7 = puVar6;
      }
      else if (uVar5 < 0x81) {
        puVar6 = (u32 *)func_00139810__0011DA24(uVar5);
        puVar12 = (u32 *)*piVar1;
        puVar7 = puVar6;
      }
      else {
        puVar6 = (u32 *)func_003C7EA0__0011DA24(uVar5);
        puVar12 = (u32 *)*piVar1;
        puVar7 = puVar6;
      }
      for (; puVar12 != puVar3; puVar12 = puVar12 + 1) {
        if (puVar6 != (u32 *)0x0) {
          *puVar6 = *puVar12;
        }
        puVar6 = puVar6 + 1;
      }
      iVar9 = aiStack_48[0];
      if (aiStack_48[0] == 1) {
        if (puVar6 == (u32 *)0x0) {
          puVar6 = (u32 *)0x4;
        }
        else {
          *puVar6 = param_2;
          puVar6 = puVar6 + 1;
        }
      }
      else {
        for (; iVar9 != 0; iVar9 = iVar9 + -1) {
          if (puVar6 != (u32 *)0x0) {
            *puVar6 = param_2;
          }
          puVar6 = puVar6 + 1;
        }
      }
      pvVar2 = (void *)*piVar1;
      lVar11 = (s32)(int)pvVar2;
      pvVar10 = pvVar2;
      lVar8 = lVar11;
      while (lVar8 != piVar1[1]) {
        pvVar10 = (void *)((int)pvVar10 + 4);
        lVar8 = (s32)(int)pvVar10;
      }
      if (lVar11 != 0) {
        uVar13 = (u32)((piVar1[3] - (int)pvVar2 >> 2) << 2);
        if (uVar13 < 0x81) {
          func_001395AC__0011DA24(pvVar2,uVar13);
        }
        else {
          func_003C7EF0__0011DA24(lVar11);
        }
      }
      *piVar1 = (int)puVar7;
      piVar1[3] = uVar5 + (int)puVar7;
      piVar1[1] = (int)puVar6;
    }
    else {
      if (puVar3 != (u32 *)0x0) {
        *puVar3 = param_2;
      }
      piVar1[1] = piVar1[1] + 4;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011D31C", func_0011DA24);
#endif

extern "C" M2C_UNK func_0010DE48();

extern "C" void func_0011DC4C(void) {
    func_0010DE48();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
extern "C" M2C_UNK func_0010045C__0011DC68(s32, void *, s32, void *) __asm__("func_0010045C");
extern "C" M2C_UNK func_00100638__0011DC68(s32, void *, s32, void *) __asm__("func_00100638");
extern "C" M2C_UNK func_0010DE50__0011DC68(void *, void *, s32, s32, void *) __asm__("func_0010DE50");
extern "C" M2C_UNK func_00113120__0011DC68(void *) __asm__("func_00113120");
extern "C" M2C_UNK func_002543D8__0011DC68(s32, void *, s32, void *) __asm__("func_002543D8");
extern "C" M2C_UNK func_002F1704__0011DC68(void *, void *, void *, void *, M2C_UNK) __asm__("func_002F1704");
extern "C" M2C_UNK D_005DF0D0__0011DC68 __asm__("D_005DF0D0");
extern "C" M2C_UNK D_005DF0DC__0011DC68 __asm__("D_005DF0DC");
extern "C" M2C_UNK D_005DF0EC__0011DC68 __asm__("D_005DF0EC");

extern "C" void func_0011DC68(void *arg0, void *arg1, s32 arg2, s32 arg3, void *arg4) {
    M2C_UNK (*temp_9)(s32, void *, void *, s32, void *, M2C_UNK *);
    M2C_UNK (*temp_9_2)(s32, void *, void *, s32, void *, M2C_UNK *);
    M2C_UNK (*temp_9_3)(s32, void *, void *, s32, void *, M2C_UNK *);
    s32 temp_3_3;
    s32 temp_4_10;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_4_5;
    s32 temp_4_6;
    s32 temp_4_7;
    s32 temp_4_8;
    s32 temp_4_9;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_5_3;
    u32 temp_2;
    u32 temp_2_10;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_6;
    u32 temp_2_7;
    u32 temp_2_8;
    u32 temp_2_9;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_4;
    void *temp_4;

    func_00113120__0011DC68(arg0);
    func_0010DE50__0011DC68(arg0, arg1, arg2, arg3, arg4);
    temp_4 = arg0 + 0x254;
    func_002F1704__0011DC68(temp_4, arg1, temp_4, arg4, 0);
    temp_4_2 = M2C_FIELD(arg4, s32 *, 0);
    temp_2 = 8 - (temp_4_2 & 7);
    if (temp_2 < 8U) {
        M2C_FIELD(arg4, s32 *, 0) = (s32) (temp_4_2 + temp_2);
    }
    temp_2_2 = 4 - (M2C_FIELD(arg4, s32 *, 0) & 3);
    if (temp_2_2 < 4U) {
        M2C_FIELD(arg4, s32 *, 0) = (s32) (M2C_FIELD(arg4, s32 *, 0) + temp_2_2);
    }
    M2C_FIELD(arg0, s32 *, 0x244) = (s32) M2C_FIELD(arg4, s32 *, 0);
    M2C_FIELD(arg4, s32 *, 0) = (s32) (M2C_FIELD(arg4, s32 *, 0) + 0x88);
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x244), void **, 0x7C) = M2C_UNALIGNED32(M2C_FIELD(&D_005DF0DC__0011DC68, M2C_UNK *, 0));
    temp_4_3 = M2C_FIELD(arg0, s32 *, 0x244);
    temp_3 = M2C_FIELD(temp_4_3, void **, 0x7C);
    temp_9 = M2C_FIELD(temp_3, M2C_UNK (**)(s32, void *, void *, s32, void *, M2C_UNK *), 0x2C);
    temp_9(temp_4_3 + M2C_FIELD(temp_3, s16 *, 0x28), arg1, arg0, temp_4_3, arg4, &D_005DF0DC__0011DC68);
    temp_4_4 = M2C_FIELD(arg4, s32 *, 0);
    temp_2_3 = 8 - (temp_4_4 & 7);
    if (temp_2_3 < 8U) {
        M2C_FIELD(arg4, s32 *, 0) = (s32) (temp_4_4 + temp_2_3);
    }
    temp_2_4 = 4 - (M2C_FIELD(arg4, s32 *, 0) & 3);
    if (temp_2_4 < 4U) {
        M2C_FIELD(arg4, s32 *, 0) = (s32) (M2C_FIELD(arg4, s32 *, 0) + temp_2_4);
    }
    M2C_FIELD(arg0, s32 *, 0x248) = (s32) M2C_FIELD(arg4, s32 *, 0);
    M2C_FIELD(arg4, s32 *, 0) = (s32) (M2C_FIELD(arg4, s32 *, 0) + 0x80);
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x248), void **, 0x7C) = M2C_UNALIGNED32(M2C_FIELD(&D_005DF0EC__0011DC68, M2C_UNK *, 0));
    temp_4_5 = M2C_FIELD(arg0, s32 *, 0x248);
    temp_3_2 = M2C_FIELD(temp_4_5, void **, 0x7C);
    temp_9_2 = M2C_FIELD(temp_3_2, M2C_UNK (**)(s32, void *, void *, s32, void *, M2C_UNK *), 0x2C);
    temp_9_2(temp_4_5 + M2C_FIELD(temp_3_2, s16 *, 0x28), arg1, arg0, temp_4_5, arg4, &D_005DF0EC__0011DC68);
    if (!(M2C_FIELD(arg1, s32 *, 4) & 0x400)) {
        M2C_FIELD(arg0, s32 *, 0x240) = 0;
    } else {
        temp_4_6 = M2C_FIELD(arg4, s32 *, 4);
        temp_2_5 = 4 - (temp_4_6 & 3);
        if (temp_2_5 < 4U) {
            M2C_FIELD(arg4, s32 *, 4) = (s32) (temp_4_6 + temp_2_5);
        }
        M2C_FIELD(arg0, s32 *, 0x240) = (s32) M2C_FIELD(arg4, s32 *, 4);
        M2C_FIELD(arg4, s32 *, 4) = (s32) (M2C_FIELD(arg4, s32 *, 4) + 0x188);
        temp_4_7 = M2C_FIELD(arg0, s32 *, 0x240);
        func_002543D8__0011DC68(temp_4_7, arg1, temp_4_7, arg4);
        temp_3_3 = M2C_FIELD(arg0, s32 *, 0x240);
        M2C_FIELD(temp_3_3, s32 *, 0x180) = (s32) (M2C_FIELD(temp_3_3, s32 *, 0x180) + 1);
    }
    if (M2C_FIELD(arg1, s32 *, 4) & 0x40) {
        temp_5 = M2C_FIELD(arg4, s32 *, 0);
        temp_2_6 = 8 - (temp_5 & 7);
        if (temp_2_6 < 8U) {
            M2C_FIELD(arg4, s32 *, 0) = (s32) (temp_5 + temp_2_6);
        }
        temp_2_7 = 4 - (M2C_FIELD(arg4, s32 *, 0) & 3);
        if (temp_2_7 < 4U) {
            M2C_FIELD(arg4, s32 *, 0) = (s32) (M2C_FIELD(arg4, s32 *, 0) + temp_2_7);
        }
        M2C_FIELD(arg0, s32 *, 0x29C) = (s32) M2C_FIELD(arg4, s32 *, 0);
        M2C_FIELD(arg4, s32 *, 0) = (s32) (M2C_FIELD(arg4, s32 *, 0) + 0x38);
        temp_4_8 = M2C_FIELD(arg0, s32 *, 0x29C);
        func_00100638__0011DC68(temp_4_8, arg1, temp_4_8, arg4);
    } else {
        M2C_FIELD(arg0, s32 *, 0x29C) = 0;
    }
    if (((u64) (u8) M2C_FIELD(arg1, s32 *, 4) >> 7) != 0) {
        temp_5_2 = M2C_FIELD(arg4, s32 *, 0);
        temp_2_8 = 8 - (temp_5_2 & 7);
        if (temp_2_8 < 8U) {
            M2C_FIELD(arg4, s32 *, 0) = (s32) (temp_5_2 + temp_2_8);
        }
        temp_2_9 = 4 - (M2C_FIELD(arg4, s32 *, 0) & 3);
        if (temp_2_9 < 4U) {
            M2C_FIELD(arg4, s32 *, 0) = (s32) (M2C_FIELD(arg4, s32 *, 0) + temp_2_9);
        }
        M2C_FIELD(arg0, s32 *, 0x2A0) = (s32) M2C_FIELD(arg4, s32 *, 0);
        M2C_FIELD(arg4, s32 *, 0) = (s32) (M2C_FIELD(arg4, s32 *, 0) + 0x30);
        temp_4_9 = M2C_FIELD(arg0, s32 *, 0x2A0);
        func_0010045C__0011DC68(temp_4_9, arg1, temp_4_9, arg4);
    } else {
        M2C_FIELD(arg0, s32 *, 0x2A0) = 0;
    }
    if (M2C_FIELD(arg1, s32 *, 4) & 0x200) {
        temp_5_3 = M2C_FIELD(arg4, s32 *, 0);
        temp_2_10 = 4 - (temp_5_3 & 3);
        if (temp_2_10 < 4U) {
            M2C_FIELD(arg4, s32 *, 0) = (s32) (temp_5_3 + temp_2_10);
        }
        M2C_FIELD(arg0, s32 *, 0x2B4) = (s32) M2C_FIELD(arg4, s32 *, 0);
        M2C_FIELD(arg4, s32 *, 0) = (s32) (M2C_FIELD(arg4, s32 *, 0) + 0x148);
        M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x2B4), void **, 0x10) = M2C_UNALIGNED32(M2C_FIELD(&D_005DF0D0__0011DC68, M2C_UNK *, 0));
        temp_4_10 = M2C_FIELD(arg0, s32 *, 0x2B4);
        temp_3_4 = M2C_FIELD(temp_4_10, void **, 0x10);
        temp_9_3 = M2C_FIELD(temp_3_4, M2C_UNK (**)(s32, void *, void *, s32, void *, M2C_UNK *), 0x54);
        temp_9_3(temp_4_10 + M2C_FIELD(temp_3_4, s16 *, 0x50), arg1, arg0, temp_4_10, arg4, &D_005DF0D0__0011DC68);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011D31C", func_0011DC68);
#endif

/* m2c --context */
extern "C" s32 * func_0050869C__0011E004(s32, s32, s32, s32) __asm__("func_0050869C");
extern "C" s32 func_0011E004(void *arg0) {
    if (M2C_FIELD(arg0, s32 **, 0x23C) == NULL) {
        M2C_FIELD(arg0, s32 **, 0x23C) = func_0050869C__0011E004(0x1001, 0x80, 0x80, 0);
    }
    return (s32) M2C_FIELD(arg0, s32 **, 0x23C);
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code__0011E04C {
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
extern "C" int D_005E5440__0011E04C __asm__("D_005E5440");
extern "C" s32 func_0030AD58__0011E04C(s32) __asm__("func_0030AD58");

extern "C" float func_0011E04C(int param_1) {
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  
  iVar1 = *(int *)(param_1 + 4);
  fVar4 = 0.0f;
  if ((*(u32 *)(iVar1 + 8) & 0x10000000) != 0) {
    func_0030AD58__0011E04C(iVar1);
  }
  iVar1 = *(int *)(iVar1 + 0x30);
  iVar2 = *(int *)(D_005E5440__0011E04C + 4);
  fVar3 = *(float *)(iVar2 + 0x168) * *(float *)(iVar1 + 0x38) +
          *(float *)(iVar2 + 0x158) * *(float *)(iVar1 + 0x34) +
          *(float *)(iVar2 + 0x148) * *(float *)(iVar1 + 0x30) + *(float *)(iVar2 + 0x178);
  if (0.0f < fVar3) {
    fVar4 = fVar3;
  }
  return fVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011D31C", func_0011E04C);
#endif

extern "C" M2C_UNK func_001367D8(M2C_UNK *, M2C_UNK);
extern "C" M2C_UNK D_00680A18;

extern "C" void func_0011E154(void) {
    func_001367D8(&D_00680A18, 2);
}

INCLUDE_ASM("asm/nonmatchings/cod/0011D31C", func_0011E178);

#ifdef NON_MATCHING
/* equivalent: eq 26/26 seeds, cover 0.92 */
/* ghidra */
struct code__0011E230 {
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
extern "C" float D_00626D14__0011E230 __asm__("D_00626D14");
extern "C" s32 func_00419D04__0011E230(void *) __asm__("func_00419D04");

extern "C" s32 func_0011E230(int *param_1,int param_2) {
  short sVar1;
  short sVar2;
  int *piVar3;
  s32 lVar4;
  s32 uVar5;
  code__0011E230 *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  s32 lVar10;
  float fVar11;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_60)[32] = *(u8 (*)[32])(_frame + 0x0);
  u32 (&auStack_40)[4] = *(u32 (*)[4])(_frame + 0x20);
  
  lVar10 = 0;
  piVar3 = *(int **)(param_2 + 4);
  for (iVar8 = 0xf; -1 < iVar8; iVar8 = iVar8 + -1) {
    lVar4 = (**(code__0011E230 **)(*piVar3 + 0x46c))((int)piVar3 + (int)*(short *)(*piVar3 + 0x468),iVar8);
    if (lVar4 == 0) {
      auStack_40[0] =
           (**(code__0011E230 **)(*piVar3 + 0x48c))((int)piVar3 + (int)*(short *)(*piVar3 + 0x488),iVar8);
      lVar10 = func_00419D04__0011E230(auStack_40);
      break;
    }
  }
  if (lVar10 == 0) {
    return 0;
  }
  iVar9 = (int)lVar10;
  lVar10 = (**(code__0011E230 **)(*(int *)(iVar9 + 0x70) + 0x94))
                     (iVar9 + *(short *)(*(int *)(iVar9 + 0x70) + 0x90));
  iVar8 = *(int *)(iVar9 + 0x70);
  if (lVar10 != 0) {
    fVar11 = (float)(**(code__0011E230 **)(iVar8 + 0x8c))(iVar9 + *(short *)(iVar8 + 0x88));
    if (D_00626D14__0011E230 <= fVar11) {
      iVar7 = *param_1;
      sVar1 = *(short *)(*(int *)(iVar9 + 0x70) + 0x60);
      sVar2 = *(short *)(iVar7 + 0x598);
      pcVar6 = *(code__0011E230 **)(*(int *)(iVar9 + 0x70) + 100);
      goto LAB_0011e324;
    }
    iVar8 = *(int *)(iVar9 + 0x70);
  }
  iVar7 = *param_1;
  sVar1 = *(short *)(iVar8 + 0x50);
  sVar2 = *(short *)(iVar7 + 0x598);
  pcVar6 = *(code__0011E230 **)(iVar8 + 0x54);
LAB_0011e324:
  (*pcVar6)(auStack_60,iVar9 + sVar1);
  uVar5 = (**(code__0011E230 **)(iVar7 + 0x59c))((int)param_1 + (int)sVar2,auStack_60);
  return uVar5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011D31C", func_0011E230);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0011D31C", func_0011E368);

struct func_0011E620_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void * f(s32); };
extern "C" s32 func_0011E620(void **arg0) {
    void *temp_2;
    void *temp_6;

    temp_6 = *arg0;
    temp_2 = ((func_0011E620_V1 *)arg0)->f(1);
    if (!(temp_2 != NULL)) {
        return 0;
    }
    return M2C_FIELD(temp_2, s32 *, 0x28);
    return 0;
}

extern "C" M2C_UNK func_001E78FC__0011E658(s32, s32) __asm__("func_001E78FC");

struct func_0011E658_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual s32 f(s32); };
extern "C" void func_0011E658(void **arg0, s32 arg1) {
    s32 temp_2;
    void *temp_6;

    temp_6 = *arg0;
    temp_2 = ((func_0011E658_V1 *)arg0)->f(1);
    if (temp_2 != 0) {
        func_001E78FC__0011E658(temp_2, arg1);
    }
}

extern "C" s32 func_0011113C__0011E6A0(s32) __asm__("func_0011113C");

extern "C" void func_0011E6A0(void **arg0, s32 arg1) {
    void *temp_16;
    void *temp_16_2;
    void *temp_17;

    temp_16 = *arg0;
    temp_16_2 = temp_16 + 0x5C0;
    temp_17 = (void *)arg0 + M2C_FIELD(temp_16, s16 *, 0x5C0);
    M2C_FIELD(temp_16_2, M2C_UNK (**)(void *, s32), 4)(temp_17, func_0011113C__0011E6A0(arg1));
}

/* m2c --context */
extern "C" void func_0011E6F0(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x18) & 0x10000000) {
        goto block_2;
    }
    M2C_FIELD(arg0, f32 *, 0x298) = 0.2f;
block_2:
    if (arg1 != 0) {
        goto block_4;
    }
    goto block_6;
block_4:
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x10000000);
    return;
block_6:
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) & 0xEFFFFFFF);
    return;
}
__asm__(".section .rodata\n"
        "    .word 0x00000000\n"
        ".section .text");
