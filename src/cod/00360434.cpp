#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.78 */
/* ghidra */
typedef void code__00360434(...);
extern "C" s32 func_00457D84__00360434(s32, s32) __asm__("func_00457D84");
extern "C" void func_00457DD0__00360434(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E60__00360434(s32, s32) __asm__("func_00457E60");
extern "C" s32 func_00457FF4__00360434(s32, s32) __asm__("func_00457FF4");
extern "C" s32 func_0045801C__00360434(s32, s32) __asm__("func_0045801C");

extern "C" u8 D_00651D58__00360434 __asm__("D_00651D58");
extern "C" u8 D_00652060__00360434 __asm__("D_00652060");
extern "C" u8 D_00653A10__00360434 __asm__("D_00653A10");
extern "C" void func_00360434(int param_1,int param_2,int param_3) {
  int iVar1;
  int iVar2;
  int iVar3;
  s32 lVar4;
  s32 lVar5;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_50)[16] = *(u8 (*)[16])(_frame + 0x0);
  
  lVar5 = (s32)(int)auStack_50;
  iVar1 = param_2 / 0xe10;
  iVar2 = (param_2 % 0xe10) / 0x3c;
  iVar3 = (param_2 % 0xe10) % 0x3c;
  lVar4 = (s32)(param_1 + param_3 * 0xc + 0x38f4);
  func_00457E60__00360434(lVar4,((s32)&D_00651D58__00360434));
  if (iVar1 < 100) {
    func_0045801C__00360434(lVar4,((s32)&D_00652060__00360434));
  }
  if (iVar1 < 10) {
    func_0045801C__00360434(lVar4,((s32)&D_00652060__00360434));
  }
  if (iVar1 == 0) {
    func_0045801C__00360434(lVar4,((s32)&D_00652060__00360434));
  }
  else if (iVar1 < 1000) {
    func_00457D84__00360434(lVar5,iVar1);
    func_00457FF4__00360434(lVar4,lVar5);
    func_00457DD0__00360434(lVar5,2);
  }
  else {
    func_00457D84__00360434(lVar5,999);
    func_00457FF4__00360434(lVar4,lVar5);
    func_00457DD0__00360434(lVar5,2);
  }
  lVar4 = (s32)(param_1 + param_3 * 0xc + 0x38f4);
  func_0045801C__00360434(lVar4,((s32)&D_00653A10__00360434));
  if (iVar2 < 10) {
    func_0045801C__00360434(lVar4,((s32)&D_00652060__00360434));
  }
  if (iVar2 == 0) {
    func_0045801C__00360434(lVar4,((s32)&D_00652060__00360434));
  }
  else {
    func_00457D84__00360434(lVar5,iVar2);
    func_00457FF4__00360434(lVar4,lVar5);
    func_00457DD0__00360434(lVar5,2);
  }
  lVar4 = (s32)(param_1 + param_3 * 0xc + 0x38f4);
  func_0045801C__00360434(lVar4,((s32)&D_00653A10__00360434));
  if (iVar3 < 10) {
    func_0045801C__00360434(lVar4,((s32)&D_00652060__00360434));
  }
  if (iVar3 == 0) {
    func_0045801C__00360434(lVar4,((s32)&D_00652060__00360434));
  }
  else {
    func_00457D84__00360434(lVar5,iVar3);
    func_00457FF4__00360434(lVar4,lVar5);
    func_00457DD0__00360434(lVar5,2);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00360434", func_00360434);
#endif

/* m2c --context */
struct func_0036065C_V1B { char pad[76]; };
struct func_0036065C_V1 : func_0036065C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void f(s32); };
struct func_0036065C_V2B { char pad[76]; };
struct func_0036065C_V2 : func_0036065C_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void f(s32); };
struct func_0036065C_V3B { char pad[76]; };
struct func_0036065C_V3 : func_0036065C_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void f(s32); };
struct func_0036065C_V4B { char pad[76]; };
struct func_0036065C_V4 : func_0036065C_V4B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void f(s32); };
struct func_0036065C_V5B { char pad[76]; };
struct func_0036065C_V5 : func_0036065C_V5B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void f(s32); };
struct func_0036065C_V6B { char pad[76]; };
struct func_0036065C_V6 : func_0036065C_V6B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void f(s32); };
extern "C" void func_0036065C(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_6_4;
    void *temp_6_5;
    void *temp_6_6;

    temp_6 = M2C_FIELD(arg0, void **, 0x3954);
    temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
    ((func_0036065C_V1 *)temp_6)->f(arg1);
    temp_6_2 = M2C_FIELD(arg0, void **, 0x3958);
    temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
    ((func_0036065C_V2 *)temp_6_2)->f(arg1);
    temp_6_3 = M2C_FIELD(arg0, void **, 0x38B4);
    temp_2_3 = M2C_FIELD(temp_6_3, void **, 0x4C);
    ((func_0036065C_V3 *)temp_6_3)->f(arg1);
    temp_6_4 = M2C_FIELD(arg0, void **, 0x38D4);
    temp_2_4 = M2C_FIELD(temp_6_4, void **, 0x4C);
    ((func_0036065C_V4 *)temp_6_4)->f(arg1);
    temp_6_5 = M2C_FIELD(arg0, void **, 0x395C);
    temp_2_5 = M2C_FIELD(temp_6_5, void **, 0x4C);
    ((func_0036065C_V5 *)temp_6_5)->f(arg1);
    temp_6_6 = M2C_FIELD(arg0, void **, 0x3960);
    temp_2_6 = M2C_FIELD(temp_6_6, void **, 0x4C);
    ((func_0036065C_V6 *)temp_6_6)->f(arg1);
}

struct Unk0036072C_0;
struct Unk0036072C_0 {
    int f0;
    int f4;
    char pad8[0x4];
    int fC;
    char pad10[0x8];
    int f18;
    int f1C;
    int f20;
    int f24;
    int f28;
};

extern "C" Unk0036072C_0* func_0036072C(Unk0036072C_0* a4) {
    a4->f0 = 0;
    a4->f4 = 0;
    a4->fC = 0;
    a4->f18 = 0;
    a4->f1C = 0;
    a4->f20 = 0;
    a4->f24 = 0;
    a4->f28 = 0;
    return a4;
}

extern "C" s32 func_00360754(void *arg0) {
    return (s32) *M2C_FIELD(arg0, f32 **, 0x24) == 1;
}

/* m2c --context */
extern "C" s32 func_0043EDB8__00360770(void) __asm__("func_0043EDB8");
extern "C" s32 func_00360770(void *arg0) {
    s32 temp_16;

    temp_16 = (s32) *M2C_FIELD(arg0, f32 **, 0x20);
    return func_0043EDB8__00360770() >= temp_16;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* hand repair: returns 1.0 when both calls say yes, else 0.2 (the draft was void) */
extern "C" s32 func_00360754__003607A8(s32) __asm__("func_00360754");
extern "C" s32 func_00360770__003607A8(s32) __asm__("func_00360770");

extern "C" f32 func_003607A8(s32 arg0) {
    if (func_00360770__003607A8(arg0) != 0 && func_00360754__003607A8(arg0) != 0) {
        return 1.0f;
    }
    return 0.2f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00360434", func_003607A8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__003607F8(...);
extern "C" u8 D_00658300__003607F8 __asm__("D_00658300");
extern "C" s32 func_00350984__003607F8(s32, s32, u32, u32, u32, u32) __asm__("func_00350984");
extern "C" void * func_0036072C__003607F8(void *) __asm__("func_0036072C");

extern "C" s32 func_003607F8(s32 param_1,s32 param_2) {
  u32 *puVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  
  iVar4 = (int)param_1;
  func_00350984__003607F8(param_1,param_2,0,0,8,0);
  iVar6 = 3;
  *(u8 **)(iVar4 + 0x5c) = &D_00658300__003607F8;
  pvVar2 = (void *)(iVar4 + 0x60);
  do {
    iVar6 = iVar6 + -1;
    iVar3 = 0x95;
    pvVar5 = (void *)((int)pvVar2 + 0x19c8);
    do {
      iVar3 = iVar3 + -1;
      func_0036072C__003607F8(pvVar2);
      pvVar2 = (void *)((int)pvVar2 + 0x2c);
    } while (iVar3 != -1);
    pvVar2 = pvVar5;
  } while (iVar6 != -1);
  puVar1 = (u32 *)(iVar4 + 0x6a38);
  *(u8 *)(iVar4 + 0x6ac0) = 0;
  iVar6 = 0xf;
  *(u8 *)(iVar4 + 0x6ac1) = 0;
  *(u32 *)(iVar4 + 0x48) = *(u32 *)(iVar4 + 0x48) | 0x100;
  *(u8 *)(iVar4 + 0x6ac2) = 0;
  *(u8 *)(iVar4 + 0x6ac3) = 0;
  *(u8 *)(iVar4 + 0x6ac4) = 0;
  *(u8 *)(iVar4 + 0x6ac5) = 0;
  *(u32 *)(iVar4 + 0x69e8) = 0;
  *(u32 *)(iVar4 + 0x69ec) = 0;
  *(u32 *)(iVar4 + 0x69f0) = 0;
  *(u32 *)(iVar4 + 0x69f4) = 0;
  do {
    *puVar1 = 0;
    iVar6 = iVar6 + -1;
    puVar1 = puVar1 + -1;
  } while (-1 < iVar6);
  puVar1 = (u32 *)(iVar4 + 0x6a7c);
  iVar6 = 2;
  do {
    *puVar1 = 0;
    iVar6 = iVar6 + -1;
    puVar1 = puVar1 + -1;
  } while (-1 < iVar6);
  puVar1 = (u32 *)(iVar4 + 0x6a70);
  iVar6 = 10;
  do {
    *puVar1 = 0;
    iVar6 = iVar6 + -1;
    puVar1 = puVar1 + -1;
  } while (-1 < iVar6);
  *(u32 *)(iVar4 + 0x6abc) = 4;
  *(u8 *)(iVar4 + 0x6ac2) = 1;
  *(u32 *)(iVar4 + 0x6ab8) = 0xffffffff;
  puVar1 = (u32 *)(iVar4 + 0x678c);
  *(u32 *)(iVar4 + 0x69f8) = 0;
  iVar6 = 3;
  *(u32 *)(iVar4 + 0x6a3c) = 0;
  *(u32 *)(iVar4 + 0x6a40) = 0;
  *(u32 *)(iVar4 + 0x6a44) = 0;
  *(u32 *)(iVar4 + 0x6a80) = 0;
  *(u32 *)(iVar4 + 0x6a84) = 0;
  *(u32 *)(iVar4 + 0x6a88) = 0;
  *(u32 *)(iVar4 + 0x6a8c) = 0;
  *(u32 *)(iVar4 + 0x6a90) = 0;
  *(u32 *)(iVar4 + 0x6a94) = 0;
  *(u32 *)(iVar4 + 0x6a98) = 0;
  *(u32 *)(iVar4 + 0x6a9c) = 0;
  *(u32 *)(iVar4 + 0x6aa0) = 0;
  *(u32 *)(iVar4 + 0x6aa4) = 0;
  *(u8 *)(iVar4 + 0x6ac1) = 0;
  *(u8 *)(iVar4 + 0x6ac4) = 0;
  *(u8 *)(iVar4 + 0x6ac5) = 0;
  do {
    *puVar1 = 0;
    iVar6 = iVar6 + -1;
    puVar1 = puVar1 + -1;
  } while (-1 < iVar6);
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00360434", func_003607F8);
#endif

extern "C" M2C_UNK func_00350B24__003609F0(void *, s32) __asm__("func_00350B24");
extern "C" M2C_UNK D_00658300__003609F0 __asm__("D_00658300");

extern "C" void func_003609F0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &D_00658300__003609F0;
    func_00350B24__003609F0(arg0, arg1);
}
