#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* ghidra */
typedef void code_0036A454(...);
extern "C" s32 func_0034A930__0036A454(int, s32) __asm__("func_0034A930");
extern "C" void func_0036AE98__0036A454(void *, s32) __asm__("func_0036AE98");
extern "C" s32 func_00457AB0__0036A454(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0036A454(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E60__0036A454(s32, s32) __asm__("func_00457E60");
extern "C" s32 func_00458338__0036A454(void *, s32, s32) __asm__("func_00458338");

extern "C" u8 D_00654330__0036A454 __asm__("D_00654330");
extern "C" u8 D_00654370__0036A454 __asm__("D_00654370");
extern "C" u8 D_00654378__0036A454 __asm__("D_00654378");
extern "C" u8 D_00654350__0036A454 __asm__("D_00654350");
extern "C" u8 D_00654360__0036A454 __asm__("D_00654360");
extern "C" u8 D_00654380__0036A454 __asm__("D_00654380");
extern "C" void func_0036A454(s32 param_1,s32 param_2) {
  u32 uVar1;
  int iVar2;
  int iVar3;
  u32 *puVar4;
  int iVar5;
  u8 _frame[0x90] __attribute__((aligned(16)));   /* the original frame */
  char* (&apcStack_90)[4] = *(char* (*)[4])(_frame + 0x0);
  u32 (&auStack_80)[4] = *(u32 (*)[4])(_frame + 0x10);
  u8 (&auStack_70)[16] = *(u8 (*)[16])(_frame + 0x20);
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_frame + 0x30);
  
  iVar3 = 0;
  iVar5 = (int)param_1;
  puVar4 = (u32 *)(iVar5 + 0x10c);
  do {
    func_00457AB0__0036A454(apcStack_90,((s32)&D_00654330__0036A454),0xffffffffffffffff);
    if (iVar3 < 0x1a) {
      *apcStack_90[0] = (char)iVar3 + 'A';
    }
    else if (iVar3 < 0x23) {
      *apcStack_90[0] = (char)iVar3 + '\x17';
    }
    else if (iVar3 == 0x23) {
      *apcStack_90[0] = '0';
    }
    else if (iVar3 == 0x24) {
      func_00457E60__0036A454(apcStack_90,((s32)&D_00654370__0036A454));
    }
    else if (iVar3 == 0x25) {
      func_00457E60__0036A454(apcStack_90,((s32)&D_00654378__0036A454));
    }
    iVar2 = iVar3 * 4;
    func_00457AB0__0036A454(auStack_70,((s32)&D_00654350__0036A454),0xffffffffffffffff);
    iVar3 = iVar3 + 1;
    func_00458338__0036A454(auStack_80,auStack_70,apcStack_90);
    uVar1 = func_0034A930__0036A454(param_2,auStack_80[0]);
    *puVar4 = uVar1;
    func_00457DD0__0036A454(auStack_80,2);
    puVar4 = puVar4 + 1;
    func_00457DD0__0036A454(auStack_70,2);
    func_00457AB0__0036A454(auStack_60,((s32)&D_00654360__0036A454),0xffffffffffffffff);
    func_00458338__0036A454(auStack_80,auStack_60,apcStack_90);
    uVar1 = func_0034A930__0036A454(param_2,auStack_80[0]);
    *(u32 *)(iVar5 + iVar2 + 0x1a4) = uVar1;
    func_00457DD0__0036A454(auStack_80,2);
    func_00457DD0__0036A454(auStack_60,2);
    func_00457DD0__0036A454(apcStack_90,2);
  } while (iVar3 < 0x26);
  uVar1 = func_0034A930__0036A454(param_2,((s32)&D_00654380__0036A454));
  *(u32 *)(iVar5 + 0x23c) = uVar1;
  func_0036AE98__0036A454(param_1,0);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036A454", func_0036A454);
#endif

/* m2c --context */
extern "C" void func_00351464__0036A640(void *, f32) __asm__("func_00351464");
extern "C" s32 func_003565F0__0036A640(void *) __asm__("func_003565F0");
extern "C" void func_0055B0F4__0036A640(void) __asm__("func_0055B0F4");
extern "C" void *D_005E20C8__0036A640 __asm__("D_005E20C8");

extern "C" void func_0036A640(void *arg0, f32 fparg0) {
    if (M2C_FIELD(arg0, s8 *, 0x254) != 0) {
        func_00351464__0036A640(arg0, fparg0);
        return;
    }
    if (func_003565F0__0036A640(D_005E20C8__0036A640) != 0) {
        func_00351464__0036A640(arg0, fparg0);
        func_0055B0F4__0036A640();
    }
}

/* m2c --context */
extern "C" void func_00351328__0036A6A8(void *) __asm__("func_00351328");
struct func_0036A6A8_V1B { char pad[76]; };
struct func_0036A6A8_V1 : func_0036A6A8_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
struct func_0036A6A8_V2B { char pad[76]; };
struct func_0036A6A8_V2 : func_0036A6A8_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
struct func_0036A6A8_V3B { char pad[92]; };
struct func_0036A6A8_V3 : func_0036A6A8_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void f(); };
extern "C" void func_0036A6A8(void *arg0) {
    void (*temp_5)(void *);
    void (*temp_5_2)(void *);
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_5_3;

    func_00351328__0036A6A8(arg0);
    temp_3 = M2C_FIELD(arg0, void **, 0x64);
    temp_2 = M2C_FIELD(temp_3, void **, 0x4C);
    temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0x84);
    ((func_0036A6A8_V1 *)temp_3)->f();
    temp_3_2 = M2C_FIELD(arg0, void **, 0x60);
    temp_2_2 = M2C_FIELD(temp_3_2, void **, 0x4C);
    temp_5_2 = M2C_FIELD(temp_2_2, void (**)(void *), 0x84);
    ((func_0036A6A8_V2 *)temp_3_2)->f();
    if (M2C_FIELD(arg0, s8 *, 0x254) != 0) {
        temp_5_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 0xC), void **, 0xC);
        temp_2_3 = M2C_FIELD(temp_5_3, void **, 0x5C);
        ((func_0036A6A8_V3 *)temp_5_3)->f();
    }
}
