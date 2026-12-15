#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00366080);

/* ghidra */
typedef void code(...);
extern "C" s32 func_0055C2E8__00366390(s32) __asm__("func_0055C2E8");
extern "C" s32 func_0055C540__00366390(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_0055C540");

extern "C" int func_00366390(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
  s32 lVar1;
  s32 lVar2;
  
  lVar1 = func_0055C540__00366390(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
  lVar2 = 0;
  if (lVar1 != 0) {
    lVar2 = -1;
  }
  if (lVar2 != -1) {
    func_0055C2E8__00366390(lVar2);
  }
  return (int)lVar2 + 1;
}

extern "C" s32 func_0055B630__003663D0(void *) __asm__("func_0055B630");
extern "C" s32 func_003663D0() {
    s32 sp[8];
    s32 r = func_0055B630__003663D0(sp);
    s32 res = 0;
    if (r == -2 || (r == 0 && sp[6] == 0)) res = 1;
    return res;
}

extern "C" s32 func_003EBC10__00366418(s32) __asm__("func_003EBC10");
extern "C" s32 func_003EBCD0__00366418(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_003EBCD0");
extern "C" void *D_00608314__00366418 __asm__("D_00608314");
extern "C" s32 func_00366418(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7)
{
  s32 var_2;
  var_2 = 0;
  if (!(func_003EBCD0__00366418(*((s32 *) (((s8 *) D_00608314__00366418) + 0x138)), arg1, arg2, arg3, arg4, arg5, arg6, arg7) == 0))
  {
    return var_2;
  }
  var_2 = func_003EBC10__00366418(*((s32 *) (((s8 *) D_00608314__00366418) + 0x138))) ^ 1;
  return var_2;
}

/* ghidra */
typedef void code(...);
extern "C" void func_0036946C__0036645C(s32, s32, s32, s32, s32, s32) __asm__("func_0036946C");

extern "C" void func_0036645C(int param_1) {
  int iVar1;
  
  func_0036946C__0036645C(*(u32 *)(param_1 + 100),2,0x98,0,1,0);
  *(u32 *)(param_1 + 0x74) = 0;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  (**(code **)(iVar1 + 0x24))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0x20),7);
  return;
}

/* ghidra */
typedef void code(...);
extern "C" void func_0036946C__003664B8(s32, s32, s32, s32, s32, s32) __asm__("func_0036946C");

extern "C" void func_003664B8(int param_1) {
  int iVar1;
  
  func_0036946C__003664B8(*(u32 *)(param_1 + 100),0,0x8c,0,1,0);
  *(u32 *)(param_1 + 0x74) = 1;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  (**(code **)(iVar1 + 0x24))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0x20),7);
  return;
}

/* ghidra */
typedef void code(...);
extern "C" void func_0036946C__00366518(s32, s32, s32, s32, s32, s32) __asm__("func_0036946C");

extern "C" void func_00366518(int param_1) {
  int iVar1;
  
  func_0036946C__00366518(*(u32 *)(param_1 + 100),1,0x8f,0,1,0);
  *(u32 *)(param_1 + 0x74) = 3;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  (**(code **)(iVar1 + 0x24))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0x20),7);
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00366578(...);
extern "C" int D_00608314;
extern "C" void func_0036933C__00366578(void *, s32, s32, s32, s32, s32) __asm__("func_0036933C");
extern "C" void func_003EBC78__00366578(void *, s32, s32) __asm__("func_003EBC78");
extern "C" s32 func_00457AB0__00366578(s32, s32, s32) __asm__("func_00457AB0");

extern "C" void func_00366578(void *param_1) {
  int iVar1;
  u8 _frame[0x130] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_130)[256] = *(u8 (*)[256])(_frame + 0x0);
  u8 (&auStack_30)[16] = *(u8 (*)[16])(_frame + 0x100);
  
  func_003EBC78__00366578(*(void **)(D_00608314 + 0x138),(s32)(int)auStack_130,0);
  func_00457AB0__00366578((s32)(int)auStack_30,(s32)(int)auStack_130,-1);
  func_0036933C__00366578(*(void **)((int)param_1 + 100),1,(s32)(int)auStack_30,0,1,0);
  *(u32 *)((int)param_1 + 0x74) = 4;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  (**(code_00366578 **)(iVar1 + 0x24))(*(int *)((int)param_1 + 0x60) + (int)*(short *)(iVar1 + 0x20),7);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00366578);
#endif

extern "C" void func_0036660C(void) {
}

/* ghidra */
typedef void code_00366614(...);
extern "C" int D_00608314;
extern "C" s32 func_0038D464__00366614(void *, s32) __asm__("func_0038D464");
extern "C" s32 func_00457AB0__00366614(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00366614(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__00366614(s32, void *) __asm__("func_00457E14");
extern "C" s32 func_00458394__00366614(s32, s32, s32) __asm__("func_00458394");

extern "C" void func_00366614(void *param_1,s32 param_2) {
  int iVar1;
  s32 lVar2;
  s32 lVar3;
  u8 auStack_30 [16];
  
  lVar3 = (s32)(int)auStack_30;
  lVar2 = func_0038D464__00366614(*(void **)(D_00608314 + 0x100),10);
  func_00458394__00366614(lVar3,lVar2,param_2);
  func_00457E14__00366614(param_2,auStack_30);
  func_00457DD0__00366614(lVar3,2);
  func_00457AB0__00366614(lVar3,(s32)*(int *)param_2,-1);
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x68) + 0x4c);
  (**(code_00366614 **)(iVar1 + 0xf4))(*(int *)((int)param_1 + 0x68) + (int)*(short *)(iVar1 + 0xf0),lVar3);
  func_00457DD0__00366614(param_2,2);
  return;
}

/* m2c --context */
extern "C" M2C_UNK D_005E20A8__003666B4 __asm__("D_005E20A8");

struct func_003666B4_V1B { char pad[76]; };
struct func_003666B4_V1 : func_003666B4_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void f(s32); };
struct func_003666B4_V2B { char pad[76]; };
struct func_003666B4_V2 : func_003666B4_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void f(s32); };
extern "C" void func_003666B4(void *arg0, s32 arg1) {
    void (*temp_6_2)(void *, s32);
    s32 var_17;
    void **var_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_6;

    var_17 = 0;
    var_16 = arg0 + 0x68;
    do {
        if ((var_17 == 0) && (M2C_SFIELD(M2C_SFIELD(&D_005E20A8__003666B4, void **, 0x1C), s8 *, 0x62) != 0)) {
            temp_6 = M2C_SFIELD(arg0, void **, 0x68);
            temp_2 = M2C_SFIELD(temp_6, void **, 0x4C);
            ((func_003666B4_V1 *)temp_6)->f(0);
        } else {
            temp_3 = *var_16;
            temp_2_2 = M2C_SFIELD(temp_3, void **, 0x4C);
            temp_6_2 = M2C_FIELD(temp_2_2, void (**)(void *, s32), 0x1E4);
            ((func_003666B4_V2 *)temp_3)->f(arg1);
        }
        var_17 += 1;
        var_16 += 1;
    } while (var_17 < 3);
}

/* m2c --context */
extern "C" s32 func_0038D450__0036676C(void *, s32) __asm__("func_0038D450");
extern "C" s32 func_00457A7C__0036676C(s32) __asm__("func_00457A7C");
extern "C" s32 func_00457E60__0036676C(s32, s32) __asm__("func_00457E60");
extern "C" void *D_00608314__0036676C __asm__("D_00608314");

extern "C" s32 *func_0036676C(void *arg0) {
    func_00457A7C__0036676C((s32) arg0);
    func_00457A7C__0036676C((s32) (arg0 + 0xC));
    M2C_FIELD(arg0, s8 *, 0x18) = 0;
    func_00457E60__0036676C((s32) arg0, func_0038D450__0036676C(M2C_FIELD(D_00608314__0036676C, void **, 0x100), 0x99));
    M2C_FIELD(arg0, s8 *, 0x18) = 1;
    return (s32 *) arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_003667C8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00366B28(...);
extern "C" u8 D_00657B90__00366B28 __asm__("D_00657B90");
extern "C" void func_00350B24__00366B28(void *, s32) __asm__("func_00350B24");
extern "C" void func_00457DD0__00366B28(s32, s32) __asm__("func_00457DD0");

extern "C" void func_00366B28(s32 param_1,s32 param_2) {
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 2;
  iVar5 = (int)param_1;
  piVar3 = (int *)(iVar5 + 0x7c);
  *(u8 **)(iVar5 + 0x5c) = &D_00657B90__00366B28;
  do {
    iVar2 = *piVar3;
    if (iVar2 != 0) {
      (**(code_00366B28 **)(*(int *)(iVar2 + 0x4c) + 0xc))(iVar2 + *(short *)(*(int *)(iVar2 + 0x4c) + 8),3);
    }
    iVar4 = iVar4 + -1;
    piVar3 = piVar3 + 1;
  } while (-1 < iVar4);
  if ((iVar5 != -0x88) && (iVar5 + 0x88 != iVar5 + 0xdc)) {
    iVar4 = iVar5 + 0xc0;
    do {
      func_00457DD0__00366B28(iVar4 + 0xc,2);
      func_00457DD0__00366B28(iVar4,2);
      bVar1 = iVar5 + 0x88 != iVar4;
      iVar4 = iVar4 + -0x1c;
    } while (bVar1);
  }
  func_00350B24__00366B28(param_1,param_2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00366B28);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00366BE8);

struct B_00366DA4 { char pad[0x4C]; };
struct V_00366DA4 : B_00366DA4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();  virtual void f(); };
struct C_00366DA4 { char pad[0x5C]; };
struct W_00366DA4 : C_00366DA4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();  virtual void g(); };
extern "C" void func_00351328__00366DA4(void *) __asm__("func_00351328");
extern "C" void func_00366DA4(u8 *self) {
    func_00351328__00366DA4(self);
    u8 *a = *(u8 **)(self + 0x60);
    u8 *b = *(u8 **)(a + 0xC);
    (*(W_00366DA4 **)(b + 0xC))->g();
    V_00366DA4 **p = (V_00366DA4 **)(self + 0x7C);
    s32 i = 2;
    do {
        i--;
        (*p)->f();
        p++;
    } while (i >= 0);
}

#ifdef NON_MATCHING
/* equivalent: eq 156/156 seeds, cover 0.94 */
/* m2c --context */
extern "C" void func_00366080__00366E28(void *, s32, s32) __asm__("func_00366080");
extern "C" s32 func_00366390__00366E28(void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00366390");
extern "C" s32 func_003663D0__00366E28(void) __asm__("func_003663D0");
extern "C" void func_0036645C__00366E28(void *) __asm__("func_0036645C");
extern "C" void func_003664B8__00366E28(void *) __asm__("func_003664B8");
extern "C" void func_00366518__00366E28(void *) __asm__("func_00366518");
extern "C" void func_003678A0__00366E28(void *) __asm__("func_003678A0");
extern "C" void func_00366E28(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0x64);
    if (M2C_FIELD(temp_4, s32 *, 0x74) == 6) {
        goto block_21;
    }
    if ((u32) (M2C_FIELD(arg0, s32 *, 0xE8) - 7) < 2U) {
        goto block_21;
    }
    if (M2C_FIELD(arg0, s8 *, 0xE0) != 0) {
        goto block_4;
    }
    goto block_11;
block_4:
    if (M2C_FIELD(arg0, s8 *, 0xED) == 0) {
        goto block_7;
    }
    M2C_FIELD(arg0, s8 *, 0xE0) = 0;
    return;
block_7:
    if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), f32 *, 0x60) >= 0.0f)) {
        goto block_10;
    }
    func_00366080__00366E28(temp_4, 1, -1);
    M2C_FIELD(arg0, s8 *, 0xE0) = 0;
    return;
block_10:
    func_0036645C__00366E28(temp_4);
    M2C_FIELD(arg0, s8 *, 0xE0) = 0;
    return;
block_11:
    if (M2C_FIELD(arg0, s8 *, 0xE1) == 0) {
        goto block_21;
    }
    if (func_00366390__00366E28(temp_4, arg1, arg2, arg3, arg4, arg5, arg6, arg7) == 0) {
        goto block_20;
    }
    if (func_003663D0__00366E28() == 0) {
        goto block_15;
    }
    goto block_17;
block_15:
    func_003678A0__00366E28(arg0);
    goto block_20;
block_17:
    if (M2C_FIELD(arg0, s32 *, 0xE4) != 1) {
        goto block_19;
    }
    func_00366518__00366E28(M2C_FIELD(arg0, void **, 0x64));
    goto block_20;
block_19:
    func_003664B8__00366E28(M2C_FIELD(arg0, void **, 0x64));
block_20:
    M2C_FIELD(arg0, s8 *, 0xE1) = 0;
block_21:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00366E28);
#endif

extern "C" void func_00351464__00366F24(void *, f32) __asm__("func_00351464");
extern "C" void func_00365F7C__00366F24(f32) __asm__("func_00365F7C");

extern "C" void func_00366F24(void *arg0, f32 fparg0) {
    void *vt = M2C_FIELD(arg0, void **, 0x5C);
    void *self = (char *)arg0 + M2C_FIELD(vt, s16 *, 0x170);
    M2C_FIELD(vt, void (**)(void *), 0x174)(self);
    func_00351464__00366F24(arg0, fparg0);
    func_00365F7C__00366F24(fparg0);
}

extern "C" M2C_UNK func_0055B9C8(s32);

extern "C" void func_00366F78(void *arg0) {
    s32 temp_2;
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0xDC);
    if ((temp_4 > 0) && (M2C_FIELD(arg0, s32 *, 0xE8) == 5)) {
        temp_2 = temp_4 - 1;
        M2C_FIELD(arg0, s32 *, 0xDC) = temp_2;
        if (temp_2 == 0) {
            func_0055B9C8(temp_4);
            M2C_FIELD(arg0, s32 *, 0xDC) = -1;
        }
    }
}

extern "C" void func_00352E78__00366FCC(M2C_UNK *, f32) __asm__("func_00352E78");
extern "C" void func_003685A0__00366FCC(void *) __asm__("func_003685A0");
extern "C" void func_00368630__00366FCC(void *) __asm__("func_00368630");
extern "C" M2C_UNK D_00652348__00366FCC __asm__("D_00652348");

extern "C" void func_00366FCC(void *arg0) {
    s32 temp_3;

    func_00352E78__00366FCC(&D_00652348__00366FCC, 1.0f);
    temp_3 = M2C_FIELD(arg0, s32 *, 0xE4);
    if (temp_3 == 1) {
        goto block_4;
    }
    if (temp_3 >= 2) {
        goto block_5;
    }
    if (temp_3 != 0) {
        goto block_5;
    }
    func_003685A0__00366FCC(arg0);
    return;
block_4:
    func_00368630__00366FCC(arg0);
block_5:
    return;
}

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_0036703C);

/* m2c --context */
extern "C" void func_00366614__00367194(void *, s32) __asm__("func_00366614");
extern "C" void func_003676E4__00367194(void *, s32) __asm__("func_003676E4");
extern "C" s32 func_00457AB0__00367194(s32, s32, s32) __asm__("func_00457AB0");
extern "C" M2C_UNK D_00651D58__00367194 __asm__("D_00651D58");

extern "C" void func_00367194(void *arg0) {
    s64 sp[2];
    void *temp_16;

    func_003676E4__00367194(arg0, 0);
    temp_16 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0xC), void **, 0xC);
    func_00457AB0__00367194((s32) sp, (s32) &D_00651D58__00367194, -1);
    func_00366614__00367194(temp_16, (s32) sp);
}

/* m2c --context */
extern "C" s32 func_00352E78__003671E8(s32, f32) __asm__("func_00352E78");
extern "C" void func_00367778__003671E8(void *) __asm__("func_00367778");
extern "C" M2C_UNK D_00652A30__003671E8 __asm__("D_00652A30");

extern "C" void func_003671E8(void *arg0) {
    s32 temp_16;
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x5C);
    temp_16 = M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(temp_2, void (**)(void *), 0x164)(arg0 + M2C_FIELD(temp_2, s16 *, 0x160));
    if (temp_16 != M2C_FIELD(arg0, s32 *, 0xC)) {
        func_00352E78__003671E8((s32) &D_00652A30__003671E8, 1.0f);
    }
    func_00367778__003671E8(arg0);
}

/* m2c --context */
extern "C" s32 func_00352E78__00367250(s32, f32) __asm__("func_00352E78");
extern "C" void func_00367778__00367250(void *) __asm__("func_00367778");
extern "C" M2C_UNK D_00652A30__00367250 __asm__("D_00652A30");

extern "C" void func_00367250(void *arg0) {
    s32 temp_16;
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x5C);
    temp_16 = M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(temp_2, void (**)(void *), 0x15C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x158));
    if (temp_16 != M2C_FIELD(arg0, s32 *, 0xC)) {
        func_00352E78__00367250((s32) &D_00652A30__00367250, 1.0f);
    }
    func_00367778__00367250(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_003672B8);

#ifdef NON_MATCHING
/* equivalent: eq 80/80 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_0036946C__00367360(s32, s32, s32, s32, s32, s32) __asm__("func_0036946C");
extern "C" void func_00367360(void *arg0) {
    M2C_UNK (*temp_5)(void *);
    s32 temp_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_3_2;
    void *temp_6;

    temp_3 = M2C_FIELD(arg0, s32 *, 0xE4);
    if (temp_3 != 1) {
        if (M2C_FIELD(arg0, s8 *, 0xEE) != 0) {
            temp_3_2 = M2C_FIELD(arg0, void **, 0x60);
            temp_2 = M2C_FIELD(temp_3_2, void **, 0x3C);
            temp_5 = M2C_FIELD(temp_2, M2C_UNK (**)(void *), 0xA4);
            temp_5((void *)temp_3_2 + M2C_FIELD(temp_2, s16 *, 0xA0));
            return;
        }
        goto block_4;
    }
block_4:
    func_0036946C__00367360(M2C_FIELD(arg0, s32 *, 0x68), 0, ((temp_3 ^ 1) != 0) ? 0x95 : 0x94, 1, 1, 0);
    temp_6 = M2C_FIELD(arg0, void **, 0x60);
    M2C_FIELD(arg0, s32 *, 0xE8) = 0xC;
    temp_2_2 = M2C_FIELD(temp_6, void **, 0x3C);
    M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK, void *), 0x24)((void *)temp_6 + M2C_FIELD(temp_2_2, s16 *, 0x20), 7, temp_6);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00367360);
#endif

/* m2c --context */
extern "C" void func_003686B0__00367404(void *) __asm__("func_003686B0");
extern "C" void func_00368754__00367404(void *, s32, s32, s32) __asm__("func_00368754");
struct func_00367404_V1B { char pad[60]; };
struct func_00367404_V1 : func_00367404_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void f(s32); };
struct func_00367404_V2B { char pad[60]; };
struct func_00367404_V2 : func_00367404_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void f(); };
extern "C" void func_00367404(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void (*temp_5)(void *);
    u32 temp_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_6;

    temp_4 = M2C_FIELD(arg0, u32 *, 0xE8);
    M2C_FIELD(arg0, u32 *, 0xE8) = 0xDU;
    switch (temp_4) {
    case 0:
        func_003686B0__00367404(arg0);
        return;
    case 1:
        M2C_FIELD(arg0, s8 *, 0xEC) = 1;
        func_003686B0__00367404(arg0);
        return;
    case 10:
        func_00368754__00367404(arg0, (s32) arg0, arg2, arg3);
        return;
    case 11:
        temp_6 = M2C_FIELD(arg0, void **, 0x60);
        temp_2 = M2C_FIELD(temp_6, void **, 0x3C);
        ((func_00367404_V1 *)temp_6)->f(3);
        return;
    case 12:
        temp_3 = M2C_FIELD(arg0, void **, 0x60);
        temp_2_2 = M2C_FIELD(temp_3, void **, 0x3C);
        temp_5 = M2C_FIELD(temp_2_2, void (**)(void *), 0xA4);
        ((func_00367404_V2 *)temp_3)->f();
        
    default:
        return;
    }
}
__asm__(".section .rodata\n"
        "    .word 0x00000000\n"
        "    .word 0x00000000\n"
        ".section .text");

#ifdef NON_MATCHING
/* equivalent: eq 61/61 seeds, cover 1.00 */
extern "C" void func_003674C0__def(void *arg0, s32 parg1, s32 parg2, s32 parg3) __asm__("func_003674C0");
extern "C" void func_003674C0__def(void *arg0, s32 parg1, s32 parg2, s32 parg3) {
    u32 temp_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_6;
    void *temp_6_2;

    temp_4 = M2C_FIELD(arg0, u32 *, 0xE8);
    M2C_FIELD(arg0, u32 *, 0xE8) = 0xDU;
    switch (temp_4) {
    case 0:
    case 1:
        temp_6 = M2C_FIELD(arg0, void **, 0x60);
        temp_2 = M2C_FIELD(temp_6, void **, 0x3C);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK, void *, s32), 0x24)((u8 *)temp_6 + M2C_FIELD(temp_2, s16 *, 0x20), 6, temp_6, parg3);
        return;
    case 10:
    case 11:
    case 12:
        temp_6_2 = M2C_FIELD(arg0, void **, 0x60);
        temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x3C);
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK, void *, s32), 0x24)((u8 *)temp_6_2 + M2C_FIELD(temp_2_2, s16 *, 0x20), 6, temp_6_2, parg3);
        
    default:
        return;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_003674C0);
#endif

/* m2c --context */
extern "C" void func_003678A0__00367548(void *) __asm__("func_003678A0");
extern "C" void func_0038C130__00367548(void *, s32, s32, f32) __asm__("func_0038C130");
extern "C" s32 func_003E68B0__00367548(s32) __asm__("func_003E68B0");
extern "C" void *D_005E20CC__00367548 __asm__("D_005E20CC");
extern "C" void *D_005E2710__00367548 __asm__("D_005E2710");

struct func_00367548_V1B { char pad[60]; };
struct func_00367548_V1 : func_00367548_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void f(s32); };
struct func_00367548_V2B { char pad[60]; };
struct func_00367548_V2 : func_00367548_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void f(); };
extern "C" void func_00367548(void *arg0) {
    void (*temp_5)(void *);
    u32 temp_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_6;

    temp_4 = M2C_FIELD(arg0, u32 *, 0xE8);
    M2C_FIELD(arg0, u32 *, 0xE8) = 0xDU;
    switch (temp_4) {
    case 7:
        temp_6 = M2C_FIELD(arg0, void **, 0x60);
        temp_2 = M2C_FIELD(temp_6, void **, 0x3C);
        ((func_00367548_V1 *)temp_6)->f(6);
        M2C_FIELD(arg0, s8 *, 0xEE) = 1;
        return;
    case 8:
        if (func_003E68B0__00367548(M2C_FIELD(D_005E2710__00367548, s32 *, 0x1C4)) == 0) {
            func_0038C130__00367548(D_005E20CC__00367548, 0, 0, 0.0f);
        }
        temp_3 = M2C_FIELD(arg0, void **, 0x60);
        temp_2_2 = M2C_FIELD(temp_3, void **, 0x3C);
        temp_5 = M2C_FIELD(temp_2_2, void (**)(void *), 0xA4);
        ((func_00367548_V2 *)temp_3)->f();
        return;
    case 9:
        func_003678A0__00367548(arg0);
        
    default:
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 10:
    case 11:
    case 12:
        return;
    }
}
__asm__(".section .rodata\n"
        "    .word 0x00000000\n"
        "    .word 0x00000000\n"
        ".section .text");

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00367618);

extern "C" void func_003676B0(void *arg0, s32 arg1)
{
  switch (arg1)
  {
    case 1:
      *((u8 *) (0xE0 + ((u8 *) arg0))) = arg1;
      return;

    case 0:
      *((u8 *) (((s8 *) arg0) + 0xED)) = 0;
      *((u8 *) (0xE1 + ((u8 *) arg0))) = 1;
      return;

  }

}

extern "C" void func_003676DC(void) {
}

struct B_003676E4 { char pad[0x4C]; };
struct V_003676E4 : B_003676E4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();  virtual void f(s32); };
extern "C" void func_003666B4__003676E4(void *, s32) __asm__("func_003666B4");
extern "C" void func_003676E4(u8 *self, s32 x) {
    (*(V_003676E4 **)(self + 0x6C))->f(x);
    func_003666B4__003676E4(*(void **)(self + 0x64), x);
    V_003676E4 **p = (V_003676E4 **)(self + 0x70);
    s32 i = 2;
    do {
        i--;
        (*p)->f(x);
        p++;
    } while (i >= 0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00367778);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_003678A0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" s32 func_00457AB0__00367AC0(s32, s32, s32) __asm__("func_00457AB0");
extern "C" s32 func_00457D84__00367AC0(s32, s32) __asm__("func_00457D84");
extern "C" void func_00457DD0__00367AC0(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00458338__00367AC0(s32, void *, void *) __asm__("func_00458338");
extern "C" s32 func_004583F4__00367AC0(s32, void *, s32) __asm__("func_004583F4");

extern "C" u8 D_00653FD8;
extern "C" void func_00367AC0(int *param_1) {
  int iVar1;
  int *piVar2;
  s32 lVar3;
  s32 lVar4;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_70)[4] = *(int (*)[4])(_frame + 0x0);
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_frame + 0x10);
  u8 (&auStack_50)[16] = *(u8 (*)[16])(_frame + 0x20);
  
  piVar2 = (int *)*param_1;
  lVar3 = (s32)(int)auStack_60;
  if (piVar2 != (int *)0x0) {
    lVar4 = (s32)(int)auStack_50;
    iVar1 = piVar2[7];
    while( true ) {
      func_00457D84__00367AC0(lVar4,iVar1 + 1);
      func_004583F4__00367AC0(lVar3,lVar4,((s32)&D_00653FD8));
      func_00458338__00367AC0((s32)(int)aiStack_70,lVar3,param_1 + piVar2[7] * 7 + 0x22);
      func_00457DD0__00367AC0(lVar3,2);
      func_00457DD0__00367AC0(lVar4,2);
      func_00457AB0__00367AC0(lVar3,(s32)aiStack_70[0],-1);
      (**(code **)(piVar2[0x10] + 0x7c))((int)piVar2 + (int)*(short *)(piVar2[0x10] + 0x78),lVar3);
      piVar2 = (int *)*piVar2;
      func_00457DD0__00367AC0((s32)(int)aiStack_70,2);
      if (piVar2 == (int *)0x0) break;
      iVar1 = piVar2[7];
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00367AC0);
#endif

struct BB_367BB4 { char pad[0x4C]; };
struct B_367BB4 : BB_367BB4 { virtual void _v1_0();virtual void _v1_1();virtual void _v1_2();virtual void _v1_3();virtual void _v1_4();virtual void _v1_5();virtual void _v1_6();virtual void _v1_7();virtual void _v1_8();virtual void _v1_9();virtual void _v1_10();virtual void _v1_11();virtual void _v1_12();virtual void _v1_13();virtual void _v1_14();virtual void _v1_15();virtual void _v1_16();virtual void _v1_17();virtual void _v1_18();virtual void _v1_19();virtual void _v1_20();virtual void _v1_21();virtual void _v1_22();virtual void _v1_23();virtual void _v1_24();virtual void _v1_25();virtual void _v1_26();virtual void _v1_27();virtual void _v1_28(); virtual void g(void *); };
struct E_367BB4 { char d[28]; };
struct X_367BB4 { char pad[0x1C]; s32 idx; };
struct P_367BB4 { X_367BB4 *a; X_367BB4 *b; char pad[0x74]; B_367BB4 *objs[3]; char pad2[0xC]; E_367BB4 el[1]; };
extern "C" void *func_00457CF8__00367BB4(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00367BB4(P_367BB4 *p) {
    s64 sp[2];
    s32 i;
    B_367BB4 **o = p->objs;
    for (i = 0; i < 3; ) {
        X_367BB4 *x = p->b;
        if (x == 0) x = p->a;
        s32 k = i + x->idx;
        i++;
        func_00457CF8__00367BB4(sp, (char *)(k * 28 + (s32)p) + 0x94);
        (*o++)->g(sp);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00367C50);

/* ghidra */
typedef void code(...);
extern "C" void func_0036946C__00367DE8(s32, s32, s32, s32, s32, s32) __asm__("func_0036946C");

extern "C" void func_00367DE8(int param_1) {
  int iVar1;
  
  func_0036946C__00367DE8(*(u32 *)(param_1 + 0x68),1,0x14,1,0,0);
  *(u32 *)(param_1 + 0xe8) = 8;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  (**(code **)(iVar1 + 0x24))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0x20),7);
  return;
}

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00367E48);

/* ghidra */
typedef void code(...);
extern "C" void func_0036946C__00367FFC(s32, s32, s32, s32, s32, s32) __asm__("func_0036946C");

extern "C" void func_00367FFC(int param_1) {
  int iVar1;
  
  func_0036946C__00367FFC(*(u32 *)(param_1 + 0x68),1,0x15,1,1,0);
  *(u32 *)(param_1 + 0xe8) = 9;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  (**(code **)(iVar1 + 0x24))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0x20),7);
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0036805C(...);
extern "C" s32 func_00457AB0__0036805C(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void * func_00457CF8__0036805C(void *, void *) __asm__("func_00457CF8");
extern "C" s32 func_00457D84__0036805C(s32, s32) __asm__("func_00457D84");
extern "C" void func_00457DD0__0036805C(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457FF4__0036805C(s32, s32) __asm__("func_00457FF4");
extern "C" s32 func_0045801C__0036805C(s32, s32) __asm__("func_0045801C");

extern "C" s32 func_0036805C(s32 param_1,int param_2,int param_3) {
  int iVar1;
  s32 lVar2;
  s32 lVar3;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_frame + 0x0);
  u8 (&auStack_50)[16] = *(u8 (*)[16])(_frame + 0x10);
  
  lVar3 = (s32)(int)auStack_60;
  iVar1 = 1;
  func_00457AB0__0036805C(lVar3,0x651d58,-1);
  lVar2 = (s32)(int)auStack_50;
  if (0 < param_3) {
    do {
      if (param_2 < iVar1 + -1) {
        func_0045801C__0036805C(lVar3,0x652060);
      }
      param_3 = param_3 + -1;
      iVar1 = iVar1 + 10;
    } while (param_3 != 0);
  }
  func_00457D84__0036805C(lVar2,param_2);
  func_00457FF4__0036805C(lVar3,lVar2);
  func_00457DD0__0036805C(lVar2,2);
  func_00457CF8__0036805C((void *)param_1,auStack_60);
  func_00457DD0__0036805C(lVar3,2);
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_0036805C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00368134);

/* ghidra */
typedef void code_003685A0(...);
extern "C" void func_003686B0__003685A0(void *) __asm__("func_003686B0");
extern "C" void func_0036946C__003685A0(s32, s32, s32, s32, s32, s32) __asm__("func_0036946C");

extern "C" void func_003685A0(s32 param_1) {
  int iVar1;
  int iVar2;
  
  iVar2 = (int)param_1;
  if (!(*(char *)(*(int *)(*(int *)(iVar2 + 0xc) + 0x1c) * 0x1c + iVar2 + 0xa0) == '\0')) {
    *(u8 *)(iVar2 + 0xec) = 0;
    func_003686B0__003685A0(param_1);
  }
  else {
    func_0036946C__003685A0(*(u32 *)(iVar2 + 0x68),0,0x92,1,1,0);
    *(u32 *)(iVar2 + 0xe8) = 1;
    iVar1 = *(int *)(*(int *)(iVar2 + 0x60) + 0x3c);
    (**(code_003685A0 **)(iVar1 + 0x24))(*(int *)(iVar2 + 0x60) + (int)*(short *)(iVar1 + 0x20),7);
  }
  return;
}

/* ghidra */
typedef void code(...);
extern "C" void func_0036946C__00368630(s32, s32, s32, s32, s32, s32) __asm__("func_0036946C");

extern "C" void func_00368630(int param_1) {
  int iVar1;
  
  if (*(char *)(*(int *)(*(int *)(param_1 + 0xc) + 0x1c) * 0x1c + param_1 + 0xa0) == '\0') {
    func_0036946C__00368630(*(u32 *)(param_1 + 0x68),0,0x30,1,1,0);
    *(u32 *)(param_1 + 0xe8) = 10;
    iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
    (**(code **)(iVar1 + 0x24))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0x20),7);
  }
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.93 */
/* ghidra */
struct code__003686B0 {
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
extern "C" int D_00608314__003686B0 __asm__("D_00608314");
extern "C" void func_0036660C__003686B0(s32) __asm__("func_0036660C");
extern "C" void func_0036946C__003686B0(s32, s32, s32, s32, s32, s32) __asm__("func_0036946C");
extern "C" s32 func_003EA628__003686B0(s32, s32) __asm__("func_003EA628");

extern "C" void func_003686B0(int param_1) {
  int iVar1;
  s32 lVar2;
  u32 uVar3;
  s32 uVar4;
  
  uVar4 = 0x93;
  if (*(char *)(param_1 + 0xec) == '\0') {
    uVar4 = 0x82;
  }
  func_0036946C__003686B0(*(u32 *)(param_1 + 0x68),3,uVar4,1,0,0);
  uVar3 = 2;
  if (*(char *)(param_1 + 0xec) != '\0') {
    uVar3 = 3;
  }
  *(u32 *)(param_1 + 0xe8) = uVar3;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  (**(code__003686B0 **)(iVar1 + 0x24))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0x20),7);
  lVar2 = func_003EA628__003686B0(*(u32 *)(D_00608314__003686B0 + 0x138),
                        *(u32 *)(*(int *)(param_1 + 0xc) + 0x1c));
  if (lVar2 == -0xb) {
    func_0036660C__003686B0(*(u32 *)(param_1 + 100));
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_003686B0);
#endif

/* ghidra */
typedef void code(...);
extern "C" int D_00608314;
extern "C" void func_0036946C__00368754(s32, s32, s32, s32, s32, s32) __asm__("func_0036946C");
extern "C" s32 func_003EAD40__00368754(void *, s32) __asm__("func_003EAD40");

extern "C" void func_00368754(int param_1) {
  int iVar1;
  s32 lVar2;
  
  lVar2 = func_003EAD40__00368754(*(u32 *)(D_00608314 + 0x138),
                        *(u32 *)(*(int *)(param_1 + 0xc) + 0x1c));
  if (lVar2 == 0) {
    func_0036946C__00368754(*(u32 *)(param_1 + 0x68),1,0x14,1,1,0);
    *(u32 *)(param_1 + 0xe8) = 8;
    iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
    (**(code **)(iVar1 + 0x24))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0x20),7);
  }
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" void func_0036946C__003687D4(s32, s32, s32, s32, s32, s32) __asm__("func_0036946C");

extern "C" void func_003687D4(int param_1) {
  int iVar1;
  
  func_0036946C__003687D4(*(u32 *)(param_1 + 0x68),3,0x8e,1,0,0);
  *(u32 *)(param_1 + 0xe8) = 5;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  (**(code **)(iVar1 + 0x24))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0x20),7);
  *(u32 *)(param_1 + 0xdc) = 5;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_003687D4);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00368840);

/* m2c --context */
extern "C" void func_00350B24__00368AE4(void *, s32) __asm__("func_00350B24");
extern "C" M2C_UNK D_00657A18__00368AE4 __asm__("D_00657A18");

struct func_00368AE4_V1B { char pad[76]; };
struct func_00368AE4_V1 : func_00368AE4_V1B { virtual ~func_00368AE4_V1(); };
extern "C" void func_00368AE4(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0xB8);
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &D_00657A18__00368AE4;
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
        delete (func_00368AE4_V1 *)temp_6;
    }
    func_00350B24__00368AE4(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00368B48);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.86 */
/* ghidra */
struct code__00368D5C {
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

extern "C" void func_00368D5C(int *param_1) {
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(param_1[0x19] + 0xc) + 0xc);
  iVar1 = *(int *)(iVar3 + 0x5c);
  (**(code__00368D5C **)(iVar1 + 0x174))(iVar3 + *(short *)(iVar1 + 0x170));
  piVar2 = (int *)*param_1;
  if (1 < param_1[0x2f] - 2U) {
    (**(code__00368D5C **)(piVar2[0x10] + 0x24))((int)piVar2 + (int)*(short *)(piVar2[0x10] + 0x20));
  }
  if (param_1[0x2f] - 1U < 3) {
    iVar3 = param_1[0x2f];
  }
  else {
    iVar3 = *(int *)(*piVar2 + 0x40);
    (**(code__00368D5C **)(iVar3 + 0x24))(*piVar2 + (int)*(short *)(iVar3 + 0x20));
    iVar3 = param_1[0x2f];
  }
  if (iVar3 - 5U < 2) {
    iVar3 = *(int *)(*(int *)*piVar2 + 0x40);
    (**(code__00368D5C **)(iVar3 + 0x24))(*(int *)*piVar2 + (int)*(short *)(iVar3 + 0x20));
    iVar3 = param_1[0x2e];
  }
  else {
    iVar3 = param_1[0x2e];
  }
  (**(code__00368D5C **)(*(int *)(iVar3 + 0x4c) + 0x84))(iVar3 + *(short *)(*(int *)(iVar3 + 0x4c) + 0x80));
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00368D5C);
#endif

struct VB_368E40 { char pad[0x5C]; };
struct V_368E40 : VB_368E40 { virtual void _v1_0();virtual void _v1_1();virtual void _v1_2();virtual void _v1_3();virtual void _v1_4();virtual void _v1_5();virtual void _v1_6();virtual void _v1_7();virtual void _v1_8();virtual void _v1_9();virtual void _v1_10();virtual void _v1_11();virtual void _v1_12();virtual void _v1_13();virtual void _v1_14();virtual void _v1_15();virtual void _v1_16();virtual void _v1_17();virtual void _v1_18();virtual void _v1_19();virtual void _v1_20();virtual void _v1_21();virtual void _v1_22();virtual void _v1_23();virtual void _v1_24();virtual void _v1_25();virtual void _v1_26();virtual void _v1_27();virtual void _v1_28();virtual void _v1_29();virtual void _v1_30();virtual void _v1_31();virtual void _v1_32();virtual void _v1_33();virtual void _v1_34();virtual void _v1_35();virtual void _v1_36();virtual void _v1_37();virtual void _v1_38();virtual void _v1_39();virtual void _v1_40();virtual void _v1_41();virtual void _v1_42();virtual void _v1_43();virtual void _v1_44(); virtual void a(); virtual void b(); };
extern "C" void func_00351464__00368E40(void *, f32) __asm__("func_00351464");
extern "C" void func_00365F7C__00368E40(f32) __asm__("func_00365F7C");
extern "C" void func_00367DE8__00368E40(void *) __asm__("func_00367DE8");
extern "C" void func_003694FC__00368E40(void *, f32) __asm__("func_003694FC");

extern "C" void func_00368E40(void *arg0, f32 fparg0) {
    func_00351464__00368E40(arg0, fparg0);
    func_00365F7C__00368E40(fparg0);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), s32 *, 0x74) != 7) {
        M2C_FIELD(arg0, V_368E40 **, 0x6C)->a();
        M2C_FIELD(arg0, V_368E40 **, 0x6C)->b();
    }
    if (M2C_FIELD(arg0, f32 *, 0x60) >= 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x60) += fparg0;
        func_003694FC__00368E40(arg0, M2C_FIELD(arg0, f32 *, 0x60) * 0.16666667f);
        if (M2C_FIELD(arg0, f32 *, 0x60) >= 6.0f) {
            func_00367DE8__00368E40(M2C_FIELD(arg0, void **, 0x6C));
            M2C_FIELD(arg0, f32 *, 0x60) = -1.0f;
        }
    }
}

extern "C" M2C_UNK func_00365BCC(s32);
extern "C" M2C_UNK func_00365D04(s32);
extern "C" M2C_UNK func_00365D8C(s32);
extern "C" M2C_UNK func_00365E3C(s32);
extern "C" M2C_UNK func_00367404__ext(s32) __asm__("func_00367404");
extern "C" M2C_UNK func_003674C0(s32);
extern "C" M2C_UNK func_00367548__ext(s32) __asm__("func_00367548");

extern "C" M2C_UNK func_00367548__00368F28(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00367548");
extern "C" void func_00368F28(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 temp_3;
    s8 temp_2;

    temp_3 = M2C_FIELD(arg0, s32 *, 0xBC);
    if ((temp_3 == 0) || (temp_3 == 4)) {
        temp_2 = M2C_FIELD(arg0, s8 *, 0xC0);
        if (arg1 == 0) {
            if (temp_2 != 0) {
                func_00367404__ext(M2C_FIELD(arg0, s32 *, 0x6C));
            } else {
                goto block_9;
            }
        } else if (temp_2 != 0) {
            func_003674C0(M2C_FIELD(arg0, s32 *, 0x6C));
        } else {
            goto block_11;
        }
    } else if ((u32) (temp_3 - 5) < 2U) {
        if (arg1 == 0) {
block_9:
            func_00365BCC(M2C_FIELD(arg0, s32 *, 0x68));
        } else if (arg1 == 1) {
block_11:
            func_00365D04(M2C_FIELD(arg0, s32 *, 0x68));
        } else {
            func_00365E3C(M2C_FIELD(arg0, s32 *, 0x68));
        }
    } else if (temp_3 == 1) {
        if (M2C_FIELD(arg0, s8 *, 0xC0) != 0) {
            func_00367548__00368F28(M2C_FIELD(arg0, s32 *, 0x6C), arg1, arg2, arg3, arg4, arg5, arg6, arg7);
        } else {
            func_00365D8C(M2C_FIELD(arg0, s32 *, 0x68));
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00369000);

extern "C" void func_0036994C__003691D4(void *, M2C_UNK) __asm__("func_0036994C");
extern "C" void *D_005E20C4__003691D4 __asm__("D_005E20C4");

extern "C" void func_003691D4(void *arg0) {
    func_0036994C__003691D4(arg0, 0);
    M2C_FIELD(D_005E20C4__003691D4, s8 *, 0x64) = 0;
}

extern "C" M2C_UNK func_00365ED4(s32);
extern "C" M2C_UNK func_00367618(s32);

extern "C" void func_003691FC(void *arg0) {
    if (M2C_FIELD(arg0, s8 *, 0xC0) != 0) {
        func_00367618(M2C_FIELD(arg0, s32 *, 0x6C));
        return;
    }
    func_00365ED4(M2C_FIELD(arg0, s32 *, 0x68));
}

/* m2c --context */
extern "C" s32 func_00352E78__00369234(s32, f32) __asm__("func_00352E78");
extern "C" M2C_UNK D_00652A30__00369234 __asm__("D_00652A30");

extern "C" void func_00369234(void *arg0) {
    s32 temp_16;
    s32 temp_3;
    void *temp_2;

    temp_3 = M2C_FIELD(arg0, s32 *, 0xBC);
    if ((temp_3 == 0) || (temp_3 == 4) || (temp_3 == 5) || (temp_3 == 6)) {
        temp_2 = M2C_FIELD(arg0, void **, 0x5C);
        temp_16 = M2C_FIELD(arg0, s32 *, 0xC);
        M2C_FIELD(temp_2, void (**)(void *), 0x164)(arg0 + M2C_FIELD(temp_2, s16 *, 0x160));
        if (temp_16 != M2C_FIELD(arg0, s32 *, 0xC)) {
            func_00352E78__00369234((s32) &D_00652A30__00369234, 1.0f);
        }
    }
}

/* m2c --context */
extern "C" s32 func_00352E78__003692B8(s32, f32) __asm__("func_00352E78");
extern "C" M2C_UNK D_00652A30__003692B8 __asm__("D_00652A30");

extern "C" void func_003692B8(void *arg0) {
    s32 temp_16;
    s32 temp_3;
    void *temp_2;

    temp_3 = M2C_FIELD(arg0, s32 *, 0xBC);
    if ((temp_3 == 0) || (temp_3 == 4) || (temp_3 == 5) || (temp_3 == 6)) {
        temp_2 = M2C_FIELD(arg0, void **, 0x5C);
        temp_16 = M2C_FIELD(arg0, s32 *, 0xC);
        M2C_FIELD(temp_2, void (**)(void *), 0x15C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x158));
        if (temp_16 != M2C_FIELD(arg0, s32 *, 0xC)) {
            func_00352E78__003692B8((s32) &D_00652A30__003692B8, 1.0f);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_0036933C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0036933C__0036946C(void *, s32, s32, s32, s32, s32) __asm__("func_0036933C");
extern "C" s32 func_0038D450__0036946C(void *, s32) __asm__("func_0038D450");
extern "C" s32 func_00457AB0__0036946C(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void *D_00608314__0036946C __asm__("D_00608314");

extern "C" void func_0036946C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s64 sp[2];
    func_00457AB0__0036946C((s32) sp, func_0038D450__0036946C(M2C_FIELD(D_00608314__0036946C, void **, 0x100), arg2), -1);
    func_0036933C__0036946C((void *) arg0, arg1, (s32) sp, arg3, arg4, arg5);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_0036946C);
#endif

extern "C" M2C_UNK func_00348F64__003694FC(s32, M2C_UNK, f32, f32) __asm__("func_00348F64");

extern "C" void func_003694FC(void *arg0, f32 fparg0) {
    f32 var_f12;

    var_f12 = fparg0;
    if (M2C_FIELD(arg0, s32 *, 0xBC) == 3) {
        if (var_f12 < 0.0f) {
            var_f12 = 0.0f;
        }
        if (var_f12 > 1.0f) {
            var_f12 = 1.0f;
        }
        func_00348F64__003694FC(M2C_FIELD(arg0, s32 *, 0xB4), 2, var_f12, -1.0f);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00369568);

struct Unk003698E8_X;
struct Unk003698E8_C {
    char pad[0x4C];
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(Unk003698E8_X*);
};
struct Unk003698E8_O { char pad[0x74]; Unk003698E8_C* items[14]; };

extern "C" void func_003698E8(Unk003698E8_O* o, Unk003698E8_X* x) {
    for (int i = 0; i < 14; i++) {
        o->items[i]->v18(x);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 20/20 seeds, cover 1.00 */
extern "C" void func_003666B4__0036994C(void *, s32, s32, s32) __asm__("func_003666B4");
extern "C" void func_003698E8__0036994C(void *, s32, s32, s32) __asm__("func_003698E8");
typedef void (*fn_0036994C)(void *, s32, void *, s32);

extern "C" void func_0036994C(u8 *arg0, s32 arg1, s32 parg2, s32 parg3) {
    u8 **pp = (u8 **)(arg0 + 0xAC);
    u8 *o = *(u8 **)(arg0 + 0x70);
    u8 *vt = *(u8 **)(o + 0x4C);
    ((fn_0036994C)*(void **)(vt + 0x9C))(o + *(s16 *)(vt + 0x98), arg1, o, parg3);
    func_003666B4__0036994C(*(void **)(arg0 + 0x68), arg1, (s32)o, parg3);
    func_003698E8__0036994C(arg0, arg1, (s32)o, parg3);
    s32 i = 2;
    do {
        o = *pp++;
        i--;
        vt = *(u8 **)(o + 0x4C);
        s32 f = 0;
        if (arg1 != 0) f = (*(s32 *)(arg0 + 0xBC) == 3);
        ((fn_0036994C)*(void **)(vt + 0x9C))(o + *(s16 *)(vt + 0x98), f, vt + 0x98, parg3);
    } while (i >= 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_0036994C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00366080", D_00654330);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00369A14);

/* m2c --context */
extern "C" void func_00350B24__0036A1E4(void *, s32) __asm__("func_00350B24");
extern "C" M2C_UNK D_00657870__0036A1E4 __asm__("D_00657870");

struct func_0036A1E4_V1B { char pad[76]; };
struct func_0036A1E4_V1 : func_0036A1E4_V1B { virtual ~func_0036A1E4_V1(); };
struct func_0036A1E4_V2B { char pad[76]; };
struct func_0036A1E4_V2 : func_0036A1E4_V2B { virtual ~func_0036A1E4_V2(); };
extern "C" void func_0036A1E4(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_2_2;
    void *temp_6;
    void *temp_6_2;

    temp_6 = M2C_FIELD(arg0, void **, 0x60);
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &D_00657870__0036A1E4;
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
        delete (func_0036A1E4_V1 *)temp_6;
    }
    temp_6_2 = M2C_FIELD(arg0, void **, 0x64);
    if (temp_6_2 != NULL) {
        temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
        delete (func_0036A1E4_V2 *)temp_6_2;
    }
    func_00350B24__0036A1E4(arg0, arg1);
}

INCLUDE_RODATA("asm/nonmatchings/cod/00366080", D_00654350);

INCLUDE_RODATA("asm/nonmatchings/cod/00366080", D_00654360);

INCLUDE_RODATA("asm/nonmatchings/cod/00366080", D_00654370);

INCLUDE_RODATA("asm/nonmatchings/cod/00366080", D_00654378);

INCLUDE_RODATA("asm/nonmatchings/cod/00366080", D_00654380);
