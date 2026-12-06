#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_0051F2E8__ext() __asm__("func_0051F2E8");

INCLUDE_RODATA("asm/nonmatchings/cod/0051E5A4", D_0067AAD8);

INCLUDE_ASM("asm/nonmatchings/cod/0051E5A4", func_0051E5A4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_0051ECD0(...);
extern "C" void func_003FCFB8__0051ECD0(s32, int, s32, s32, s32) __asm__("func_003FCFB8");
extern "C" s32 func_004D3358__0051ECD0(s32, u32 *, s32, s32) __asm__("func_004D3358");
extern "C" void func_004D3480__0051ECD0(void *, s32) __asm__("func_004D3480");
extern "C" s32 func_004D34D4__0051ECD0(s32, s32, s32) __asm__("func_004D34D4");
extern "C" void func_004D3514__0051ECD0(s32) __asm__("func_004D3514");
extern "C" s32 func_0051E5A4__0051ECD0(s32, s32) __asm__("func_0051E5A4");

extern "C" u8 D_0067AAF8;
extern "C" u8 D_00612090;
extern "C" s64 * func_0051ECD0(int *param_1,s64 *param_2) {
  s64 *puVar1;
  s64 lVar2;
  s64 *puVar3;
  s64 *puVar4;
  int iVar5;
  u8 _frame[0x130] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_130)[256] = *(u8 (*)[256])(_frame + 0x0);
  
  func_003FCFB8__0051ECD0(auStack_130,0x100,((s32)&D_0067AAF8),((s32)&D_00612090),(int)param_2 + 4);
  puVar1 = (s64 *)func_004D34D4__0051ECD0(0x48,4,0);
  iVar5 = 3;
  puVar4 = param_2;
  puVar3 = puVar1;
  do {
    iVar5 = iVar5 + -1;
    *puVar3 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
  } while (-1 < iVar5);
  *(u8 *)(puVar1 + 6) = 0;
  *(u32 *)(puVar1 + 4) = 1;
  lVar2 = func_004D3358__0051ECD0(auStack_130,(int)puVar1 + 0x24,0x80,0);
  if (lVar2 != 0) {
    lVar2 = func_0051E5A4__0051ECD0(param_2,puVar1);
    if (lVar2 != 0) {
      (**(code_0051ECD0 **)(*param_1 + 0x24))((int)param_1 + (int)*(short *)(*param_1 + 0x20));
      return puVar1;
    }
    func_004D3480__0051ECD0((int)puVar1 + 0x24,puVar1);
  }
  func_004D3514__0051ECD0(puVar1);
  return (s64 *)0x0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051E5A4", func_0051ECD0);
#endif

extern "C" s32 D_006110CC;

extern "C" s32 func_0051EDD4(void *arg0) {
    return (M2C_FIELD(arg0, s32 *, 0x44) + 1) < D_006110CC;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code(...);
extern "C" int * D_00612194;
extern "C" int * D_00612198;
extern "C" void func_004D3480__0051EDEC(void *) __asm__("func_004D3480");
extern "C" void func_004D3514__0051EDEC(s32) __asm__("func_004D3514");
extern "C" void func_005176C8__0051EDEC() __asm__("func_005176C8");
extern "C" s32 func_0051EDD4__0051EDEC(void *) __asm__("func_0051EDD4");

extern "C" int func_0051EDEC(int *param_1,s32 param_2,s32 param_3) {
  int iVar1;
  char cVar2;
  int iVar3;
  s32 lVar4;
  int iVar5;
  
  if (param_2 != 0) {
    iVar5 = (int)param_2;
    if (param_3 == 0) {
      iVar3 = *(int *)(iVar5 + 0x20) + -1;
      *(int *)(iVar5 + 0x20) = iVar3;
      if (iVar3 != 0) {
        return iVar3;
      }
    }
    lVar4 = func_0051EDD4__0051EDEC(param_2);
    if (lVar4 == 0) {
      func_005176C8__0051EDEC();
      cVar2 = *(char *)(iVar5 + 4);
    }
    else {
      cVar2 = *(char *)(iVar5 + 4);
    }
    if (cVar2 != '\0') {
      (**(code **)(*param_1 + 0x2c))((int)param_1 + (int)*(short *)(*param_1 + 0x28),param_2);
    }
    iVar3 = *(int *)(iVar5 + 0x38);
    if (iVar3 == 0) {
      iVar3 = *(int *)(iVar5 + 0x3c);
    }
    else {
      do {
        (**(code **)(*D_00612194 + 0x2c))
                  ((int)D_00612194 + (int)*(short *)(*D_00612194 + 0x28),iVar3);
        iVar3 = *(int *)(iVar3 + 0x38);
      } while (iVar3 != 0);
      iVar3 = *(int *)(iVar5 + 0x3c);
    }
    if (iVar3 == 0) {
      iVar3 = *(int *)(iVar5 + 0x40);
    }
    else {
      iVar1 = *(int *)(iVar3 + 4);
      while( true ) {
        if (iVar1 != 0) {
          (**(code **)(*(int *)(iVar1 + 4) + 0x34))
                    (iVar1 + *(short *)(*(int *)(iVar1 + 4) + 0x30),iVar3);
        }
        iVar3 = *(int *)(iVar3 + 0xc);
        if (iVar3 == 0) break;
        iVar1 = *(int *)(iVar3 + 4);
      }
      iVar3 = *(int *)(iVar5 + 0x40);
    }
    if (iVar3 != 0) {
      do {
        (**(code **)(*D_00612198 + 0x2c))
                  ((int)D_00612198 + (int)*(short *)(*D_00612198 + 0x28),iVar3);
        iVar3 = *(int *)(iVar3 + 0x10);
      } while (iVar3 != 0);
    }
    if (*(char *)(iVar5 + 0x30) == '\0') {
      func_004D3480__0051EDEC(iVar5 + 0x24);
    }
    func_004D3514__0051EDEC(param_2);
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051E5A4", func_0051EDEC);
#endif

/* m2c --context */
extern "C" void **D_00612190__0051EF38 __asm__("D_00612190");

struct func_0051EF38_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual s32 f(s32, s32, s32); };
extern "C" void func_0051EF38(s32 arg0) {
    void *temp_3;

    temp_3 = *D_00612190__0051EF38;
    ((func_0051EF38_V1 *)D_00612190__0051EF38)->f(arg0, 0, 0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code(...);
extern "C" int * D_00612190;
extern "C" s32 func_0051EF38__0051EF74(s32) __asm__("func_0051EF38");

extern "C" s32 func_0051EF74(s32 param_1) {
  s32 lVar1;
  s32 uVar2;
  
  lVar1 = (**(code **)(*D_00612190 + 0x1c))
                    ((int)D_00612190 + (int)*(short *)(*D_00612190 + 0x18),param_1);
  if (lVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = func_0051EF38__0051EF74(lVar1);
  }
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051E5A4", func_0051EF74);
#endif

/* m2c --context */
extern "C" void **D_00612190__0051EFC0 __asm__("D_00612190");

struct func_0051EFC0_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual s32 f(s32, s32, s32); };
extern "C" void func_0051EFC0() {
    void *temp_3;

    if (D_00612190__0051EFC0 != NULL) {
        temp_3 = *D_00612190__0051EFC0;
        ((func_0051EFC0_V1 *)D_00612190__0051EFC0)->f(0, 0, 1);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0051E5A4", func_0051F000);

INCLUDE_ASM("asm/nonmatchings/cod/0051E5A4", func_0051F128);

INCLUDE_ASM("asm/nonmatchings/cod/0051E5A4", func_0051F2A4);

extern "C" s16 func_0051F2E8(void) {
#ifdef SM2_PORT
    return (s16) sm2_port_vu0_cfc2(15);
#else
    return (s16) M2C_ASM_OUT(u32, __asm__ volatile("vnop\n\tvnop\n\tvnop\n\tvnop\n\tcfc2.ni %0, $vi15" : "=r"(_o) :  : "memory"));
#endif
}

extern "C" M2C_UNK func_0051F2E8__ext() __asm__("func_0051F2E8");

extern "C" void func_0051F308(void) {
    func_0051F2E8__ext();
}

INCLUDE_ASM("asm/nonmatchings/cod/0051E5A4", func_0051F324);

extern "C" void func_0051F660(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0051E5A4", func_0051F668);

INCLUDE_RODATA("asm/nonmatchings/cod/0051E5A4", D_0067AB14);

INCLUDE_RODATA("asm/nonmatchings/cod/0051E5A4", D_0067AB28);

INCLUDE_RODATA("asm/nonmatchings/cod/0051E5A4", D_0067AB80);

INCLUDE_RODATA("asm/nonmatchings/cod/0051E5A4", D_0067ABD8);
