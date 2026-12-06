#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00179564", func_00179564);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
/* m2c --context */
extern "C" void func_0030AD58__0017A638(void *) __asm__("func_0030AD58");
extern "C" struct V3_0017A638 { f32 x, y, z;
  V3_0017A638() {}
  V3_0017A638(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
  V3_0017A638 operator-(const V3_0017A638 &o) const { return V3_0017A638(x - o.x, y - o.y, z - o.z); }
  f32 lenSq() const { return x*x + y*y + z*z; } };
extern "C" s32 func_0017A638(void *arg0) {
    f32 temp_f0_2;
    f32 temp_f4;
    s32 var_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;

    var_2 = 0;
    if (!(M2C_FIELD(arg0, s32 *, 0xF0) == 0)) {
        return var_2;
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__0017A638(temp_2);
    }
    temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
    temp_3_2 = arg0 + 0x74;
    temp_2_3 = temp_2_2 + 0x30;
    V3_0017A638 v3d = *(V3_0017A638 *)((char *)arg0 + 116) - *(V3_0017A638 *)((char *)temp_2_2 + 48);
    temp_f4 = M2C_FIELD(arg0, f32 *, 0x90);
    temp_f0_2 = v3d.lenSq();
    if (((temp_f4 * 4.0f) < temp_f0_2) || (var_2 = 1, !(temp_f0_2 < temp_f4))) {
        var_2 = 0;
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00179564", func_0017A638);
#endif

extern "C" s32 func_00176D60();
extern "C" M2C_UNK func_00176E1C(void *);
extern "C" s32 func_0018E670(void *, s32);
extern "C" void *func_0044F0CC(s32, M2C_UNK);
extern "C" s32 func_0044F0EC(s32);

extern "C" s32 func_0017A71C(void *arg0, s32 arg1) {
    s32 temp_4;
    s32 temp_4_2;
    s32 var_2;

    if (func_00176D60() != 0) {
        goto block_5;
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0x5C);
    var_2 = 0;
    if (temp_4 == 0) {
        goto block_3;
    }
    var_2 = func_0044F0EC(temp_4) == arg1;
block_3:
    if (var_2 == 0) {
        goto block_5;
    }
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
block_5:
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x58);
    if (temp_4_2 != 0) {
        goto block_7;
    }
    goto block_12;
block_7:
    if (M2C_FIELD(func_0044F0CC(temp_4_2, 1), s32 *, 0x4C) == arg1) {
        goto block_10;
    }
    goto block_12;
block_10:
    func_00176E1C(arg0);
    return 1;
block_12:
    if (M2C_FIELD(arg0, void **, 0xA0) == NULL) {
        goto block_15;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s32 *, 0x4C) != arg1) {
        goto block_15;
    }
    func_00176E1C(arg0);
block_15:
    return func_0018E670(arg0, arg1) != 0;
}

extern "C" M2C_UNK func_001750D4__0017A7D4(M2C_UNK) __asm__("func_001750D4");
extern "C" s32 func_001751BC__0017A7D4(void *) __asm__("func_001751BC");
extern "C" M2C_UNK func_00176E1C__0017A7D4(void *) __asm__("func_00176E1C");
extern "C" M2C_UNK func_00176E60__0017A7D4(void *) __asm__("func_00176E60");
extern "C" M2C_UNK func_0018F794__0017A7D4(void *) __asm__("func_0018F794");

extern "C" void func_0017A7D4(void *arg0) {
    if ((s32) (arg0) == (s32) (func_001751BC__0017A7D4(arg0))) {
        func_001750D4__0017A7D4(0);
    }
    M2C_FIELD(arg0, u16 *, 0x110) = (u16) (M2C_FIELD(arg0, u16 *, 0x110) | 0x100);
    func_00176E1C__0017A7D4(arg0);
    func_00176E60__0017A7D4(arg0);
    func_0018F794__0017A7D4(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00179564", func_0017A82C);

INCLUDE_RODATA("asm/nonmatchings/cod/00179564", D_0062AEEC);

INCLUDE_ASM("asm/nonmatchings/cod/00179564", func_0017AC48);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_001037B4__0017B6E0(s32, void *, M2C_UNK, M2C_UNK, M2C_UNK, f32) __asm__("func_001037B4");
extern "C" void *func_00108C30__0017B6E0(s32, M2C_UNK) __asm__("func_00108C30");
extern "C" M2C_UNK func_001756A0__0017B6E0(void *, f32) __asm__("func_001756A0");
extern "C" M2C_UNK func_001756A8__0017B6E0(void *, f32) __asm__("func_001756A8");
extern "C" M2C_UNK func_0017E9CC__0017B6E0(f32 *, s32, M2C_UNK, f32) __asm__("func_0017E9CC");
extern "C" M2C_UNK func_0030AD58__0017B6E0(void *) __asm__("func_0030AD58");
extern "C" void *func_0040FDC8__0017B6E0(s32 *) __asm__("func_0040FDC8");

extern "C" void func_0017B6E0(void *arg0, s32 arg1) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    s32 sp50[4];
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f5;
    s32 temp_2_5;
    s32 temp_2_6;
    s32 temp_5;
    void *temp_17;
    void *temp_17_2;
    void *temp_19;
    void *temp_20;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    sp50[0] = arg1;
    if (arg1 != 0) {
        temp_2 = func_0040FDC8__0017B6E0(sp50);
        if (temp_2 != NULL) {
            M2C_FIELD(arg0, s8 *, 0x96) = 1;
            M2C_FIELD(arg0, s32 *, 0xF0) = sp50[0];
            M2C_FIELD(arg0, s8 *, 0x94) = 0;
            temp_3 = M2C_FIELD(temp_2, void **, 0);
            temp_2_2 = func_00108C30__0017B6E0(M2C_FIELD(temp_3, s32 (**)(void *), 0x214)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x210)), 0x32);
            M2C_FIELD(arg0, s32 *, 0x60) = (s32) M2C_FIELD(temp_2_2, s32 *, 0x60);
            temp_20 = M2C_FIELD(temp_2_2, void **, 0x58);
            if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
                func_0030AD58__0017B6E0(temp_2);
            }
            temp_17 = M2C_FIELD(temp_2, void **, 0x30);
            temp_19 = temp_17 + 0x30;
            if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
                func_0030AD58__0017B6E0(temp_2);
            }
            temp_2_3 = M2C_FIELD(temp_2, void **, 0x30);
            temp_2_4 = temp_2_3 + 0x20;
            temp_f5 = M2C_FIELD(temp_2_3, f32 *, 0x20) * 20.0f;
            temp_f3 = M2C_FIELD(temp_2_4, f32 *, 8) * 20.0f;
            temp_f4 = M2C_FIELD(temp_2_4, f32 *, 4) * 20.0f;
            spv10.x = temp_f5;
            spv10.y = temp_f4;
            spv10.z = temp_f3;
            spv0.x = M2C_FIELD(temp_17, f32 *, 0x30) - temp_f5;
            spv0.y = M2C_FIELD(temp_19, f32 *, 4) - temp_f4;
            spv0.z = M2C_FIELD(temp_19, f32 *, 8) - temp_f3;
            temp_2_5 = M2C_FIELD(temp_20, s32 *, 4);
            temp_5 = M2C_FIELD(temp_20, s32 *, 0);
            temp_3_2 = (((temp_2_5 <= 1) ? (temp_2_5 - 1) : 1) * 0xC) + temp_5;
            temp_f2 = M2C_FIELD(temp_3_2, f32 *, 0);
            spv30.x = temp_f2;
            temp_f3_2 = M2C_FIELD(temp_3_2, f32 *, 4);
            spv30.y = temp_f3_2;
            temp_f4_2 = M2C_FIELD(temp_3_2, f32 *, 8);
            spv30.z = temp_f4_2;
            temp_2_6 = M2C_FIELD(temp_20, s32 *, 4);
            temp_2_7 = (((temp_2_6 > 0) ? 0 : (temp_2_6 - 1)) * 0xC) + M2C_FIELD(temp_20, s32 *, 0);
            temp_f0 = M2C_FIELD(temp_2_7, f32 *, 0);
            spv40.x = temp_f0;
            temp_f2_2 = temp_f2 - temp_f0;
            temp_f1 = M2C_FIELD(temp_2_7, f32 *, 4);
            temp_f3_3 = temp_f3_2 - temp_f1;
            spv40.y = temp_f1;
            temp_f0_2 = M2C_FIELD(temp_2_7, f32 *, 8);
            temp_f1_2 = temp_f4_2 - temp_f0_2;
            spv20.x = temp_f2_2;
            spv40.z = temp_f0_2;
            spv20.y = temp_f3_3;
            temp_f4_3 = (temp_f2_2 * temp_f2_2) + (temp_f3_3 * temp_f3_3) + (temp_f1_2 * temp_f1_2);
            spv20.z = temp_f1_2;
            if (temp_f4_3 > 9.9999994e-11f) {
                temp_f0_3 = 1.0f / sqrtf(temp_f4_3);
                spv20.x = temp_f2_2 * temp_f0_3;
                spv20.y = temp_f3_3 * temp_f0_3;
                spv20.z = temp_f1_2 * temp_f0_3;
            }
            spv10.x = spv20.x;
            temp_17_2 = arg0 + 0x68;
            spv10.y = M2C_FIELD(&spv20.x, f32 *, 4);
            spv20.x = spv0.x;
            spv10.z = M2C_FIELD(&spv20.x, f32 *, 8);
            spv20.y = spv0.y;
            spv20.z = spv0.z;
            func_0017E9CC__0017B6E0(&spv20.x, temp_5, 0xC, 20.0f);
            spv30.y = spv10.y;
            spv30.z = spv10.z;
            spv20.x = spv0.x;
            spv20.y = spv0.y;
            spv20.z = spv0.z;
            spv30.x = spv10.x;
            temp_2_8 = M2C_FIELD(arg0, void **, 0x10);
            M2C_FIELD(temp_2_8, M2C_UNK (**)(void *, f32 *, f32 *, void *, M2C_UNK, M2C_UNK), 0x20C)(arg0 + M2C_FIELD(temp_2_8, s16 *, 0x208), &spv20.x, &spv30.x, temp_20, 0, 1);
            temp_2_9 = temp_2_2 + 0x68;
            M2C_FIELD(arg0, f32 *, 0x68) = (f32) M2C_FIELD(temp_2_2, f32 *, 0x68);
            M2C_FIELD(temp_17_2, f32 *, 4) = (f32) M2C_FIELD(temp_2_9, f32 *, 4);
            M2C_FIELD(temp_17_2, f32 *, 8) = (f32) M2C_FIELD(temp_2_9, f32 *, 8);
            temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
            func_001037B4__0017B6E0(M2C_FIELD(temp_3_3, s32 (**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60)), temp_17_2, 0, 0, 0, 1.5f);
            M2C_FIELD(arg0, s32 *, 0x8C) = 3;
            M2C_FIELD(arg0, u16 *, 0x110) = (u16) (M2C_FIELD(arg0, u16 *, 0x110) & 0xFEFF);
            M2C_FIELD(arg0, s32 *, 0x64) = (s32) M2C_FIELD(arg0, s32 *, 0x60);
            M2C_FIELD(arg0, s32 *, 0xF4) = 4;
            func_001756A0__0017B6E0(arg0, 0.5f);
            func_001756A8__0017B6E0(arg0, M2C_FIELD(arg0, f32 *, 0xB0));
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00179564", func_0017B6E0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* ghidra */
typedef s32 code__0017BA38(...);
extern "C" void * func_00108C30__0017BA38(void *, s32) __asm__("func_00108C30");
extern "C" void func_00176770__0017BA38(s32, s32) __asm__("func_00176770");
extern "C" void func_00176BA4__0017BA38(s32, s32) __asm__("func_00176BA4");
extern "C" s32 func_0040FDC8__0017BA38(void *) __asm__("func_0040FDC8");

extern "C" u32 func_0017BA38(void *param_1) {
  void *pvVar1;
  int *piVar2;
  s32 lVar3;
  int iVar4;
  
  if (*(int *)((int)param_1 + 0xec) == 0) {
    lVar3 = 0;
  }
  else {
    lVar3 = func_0040FDC8__0017BA38((void *)((int)param_1 + 0xec));
  }
  if (lVar3 == 0) {
    return 1;
  }
  iVar4 = *(int *)lVar3;
  do {
    pvVar1 = (void *)(**(code__0017BA38 **)(iVar4 + 0x214))((int)lVar3 + (int)*(short *)(iVar4 + 0x210));
    pvVar1 = func_00108C30__0017BA38(pvVar1,0x32);
    lVar3 = 0;
    if (pvVar1 != (void *)0x0) {
      if (pvVar1 == param_1) {
        iVar4 = *(int *)((int)pvVar1 + 0xec);
LAB_0017bb38:
        if (iVar4 == 0) {
          lVar3 = 0;
          goto LAB_0017bb54;
        }
      }
      else {
        lVar3 = (**(code__0017BA38 **)(*(int *)((int)pvVar1 + 0x10) + 0x1e4))
                          ((int)pvVar1 + (int)*(short *)(*(int *)((int)pvVar1 + 0x10) + 0x1e0));
        if (lVar3 == 0) {
          iVar4 = *(int *)((int)pvVar1 + 0xec);
          goto LAB_0017bb38;
        }
        func_00176BA4__0017BA38(pvVar1,1);
        func_00176770__0017BA38(pvVar1,0);
        piVar2 = (int *)(**(code__0017BA38 **)(*(int *)((int)pvVar1 + 0x10) + 0x6c))
                                  ((int)pvVar1 +
                                   (int)*(short *)(*(int *)((int)pvVar1 + 0x10) + 0x68));
        (**(code__0017BA38 **)(*piVar2 + 0x7c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x78),0,0);
        *(u8 *)((int)pvVar1 + 0x97) = 1;
        if (*(int *)((int)pvVar1 + 0xec) == 0) {
          lVar3 = 0;
          goto LAB_0017bb54;
        }
      }
      lVar3 = func_0040FDC8__0017BA38((void *)((int)pvVar1 + 0xec));
    }
LAB_0017bb54:
    if (lVar3 == 0) {
      return 1;
    }
    iVar4 = *(int *)lVar3;
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00179564", func_0017BA38);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00179564", func_0017BB80);

INCLUDE_ASM("asm/nonmatchings/cod/00179564", func_0017C1FC);

INCLUDE_ASM("asm/nonmatchings/cod/00179564", func_0017D37C);

#ifdef NON_MATCHING
/* equivalent: eq 71/71 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 D_005DF9CC__0017E334 __asm__("D_005DF9CC");
extern "C" s32 D_005DFA38__0017E334 __asm__("D_005DFA38");
extern "C" s32 D_005DFA3C__0017E334 __asm__("D_005DFA3C");

extern "C" s32 func_0017E334(void *arg0, void *arg1) {
    f32 sp0;
    s32 sp4;
    f32 sp8;
    f32 temp_f0;
    f32 temp_f1;
    s32 temp_2;
    s32 var_4;
    void *var_3;

    if (M2C_FIELD(arg0, s8 *, 0x96) == 0) {
        goto block_3;
    }
    goto block_12;
block_2:
    return 1;
block_3:
    if (D_005DF9CC__0017E334 == 0) {
        goto block_12;
    }
    var_4 = 0;
    if (D_005DFA3C__0017E334 <= 0) {
        goto block_12;
    }
    var_3 = D_005DFA38__0017E334 + 8;
loop_6:
    temp_2 = M2C_FIELD(var_3, s32 *, -4);
    if (temp_2 == 1) {
        goto block_8;
    }
    if (temp_2 != 3) {
        goto block_11;
    }
block_8:
    temp_f1 = M2C_FIELD(var_3, f32 *, 8) - M2C_FIELD(arg1, f32 *, 8);
    temp_f0 = M2C_FIELD(var_3, f32 *, 0) - M2C_FIELD(arg1, f32 *, 0);
    sp4 = 0;
    sp8 = temp_f1;
    sp0 = temp_f0;
    if (((temp_f0 * temp_f0) + (temp_f1 * temp_f1)) <= M2C_FIELD(var_3, f32 *, 0xC)) {
        goto block_10;
    }
    goto block_11;
block_10:
    goto block_2;
block_11:
    var_4 += 1;
    var_3 += 0x2C;
    if (var_4 < D_005DFA3C__0017E334) {
        goto loop_6;
    }
block_12:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00179564", func_0017E334);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00179564", D_0062AF78);
