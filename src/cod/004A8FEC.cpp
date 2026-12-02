#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004A8FEC", func_004A8FEC);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__004A92C0(...);
extern "C" u32 * D_0060AAD0__004A92C0 __asm__("D_0060AAD0");

extern "C" s32 func_004A92C0(s32 param_1,int param_2) {
  u32 *puVar1;
  int *piVar2;
  u32 uVar3;
  int iVar4;
  u32 uVar5;
  
  piVar2 = (int *)param_1;
  piVar2[3] = 0;
  uVar3 = param_2 * 6 + 4;
  piVar2[4] = param_2;
  if ((uVar3 & 3) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = param_2 * 6 + 7;
    if (-1 < (int)uVar3) {
      uVar5 = uVar3;
    }
    uVar5 = 4 - (uVar3 + ((int)uVar5 >> 2) * -4);
  }
  iVar4 = uVar3 * 4;
  puVar1 = (u32 *)((int)D_0060AAD0__004A92C0 + 0xfU & 0xfffffff0);
  D_0060AAD0__004A92C0 = puVar1 + uVar3 + uVar5;
  piVar2[1] = (int)(puVar1 + 2 + piVar2[4] * 3 + 1);
  piVar2[2] = (int)puVar1;
  *piVar2 = (int)(puVar1 + 2);
  *puVar1 = 0x1000103;
  uVar3 = 0;
  *(u32 *)(*piVar2 + -4) = piVar2[4] << 0x10 | 0x68000096;
  *(u32 *)(piVar2[1] + -4) = piVar2[4] << 0x10 | 0x68000097;
  *(u32 *)(iVar4 + piVar2[2] + -4) = 0x17000000;
  if (uVar5 != 0) {
    do {
      uVar3 = uVar3 + 1;
      *(u32 *)(iVar4 + piVar2[2]) = 0;
      iVar4 = iVar4 + 4;
    } while (uVar3 < uVar5);
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004A8FEC", func_004A92C0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__004A93DC(...);
extern "C" s32 func_004D34D4__004A93DC(s32, s32, s32) __asm__("func_004D34D4");

extern "C" s32 func_004A93DC(s32 param_1,int param_2) {
  u32 *puVar1;
  int iVar2;
  u32 uVar3;
  int *piVar4;
  u32 uVar5;
  u32 uVar6;
  
  uVar5 = param_2 * 2 + 2;
  piVar4 = (int *)param_1;
  piVar4[2] = 0;
  piVar4[3] = param_2;
  if ((uVar5 & 3) == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = param_2 * 2 + 5;
    if (-1 < (int)uVar5) {
      uVar6 = uVar5;
    }
    uVar6 = 4 - (uVar5 + ((int)uVar6 >> 2) * -4);
  }
  puVar1 = (u32 *)func_004D34D4__004A93DC((uVar5 + uVar6) * 4,0x10,0);
  piVar4[1] = (int)puVar1;
  *piVar4 = (int)(puVar1 + 2);
  uVar3 = 0;
  *puVar1 = 0x1000101;
  *(u32 *)(*piVar4 + -4) = piVar4[3] << 0x10 | 0x64000037;
  if (uVar6 != 0) {
    iVar2 = uVar5 * 4;
    do {
      uVar3 = uVar3 + 1;
      *(u32 *)(iVar2 + piVar4[1]) = 0;
      iVar2 = iVar2 + 4;
    } while (uVar3 < uVar6);
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004A8FEC", func_004A93DC);
#endif

struct Name_004A94C4 { u32 hash; s8 str[28]; };
struct ObjB_004A94C4 { s32 a; };
struct ObjV_004A94C4 : ObjB_004A94C4 { virtual void v0(); virtual Name_004A94C4 GetName(); };
struct Obj_004A94C4 : ObjV_004A94C4 { s32 id; };
extern "C" s32 D_006110D4__004A94C4 __asm__("D_006110D4");
extern "C" s8 D_00612050__004A94C4 __asm__("D_00612050");
extern "C" void func_004D2E74__004A94C4(void *, Name_004A94C4 *, Obj_004A94C4 *) __asm__("func_004D2E74");
static inline void reg__004A94C4(void *list, Obj_004A94C4 *o) {
    o->id = D_006110D4__004A94C4;
    D_006110D4__004A94C4++;
    Name_004A94C4 n = o->GetName();
    func_004D2E74__004A94C4(list, &n, o);
}
extern "C" void func_004A94C4(Obj_004A94C4 *o) { reg__004A94C4(&D_00612050__004A94C4, o); }

struct Unk004A9530_0;
struct Unk004A9530_0 {
    int f0;
    int f4;
};

extern "C" int func_004A9530(int, Unk004A9530_0* a5) {
    a5->f0 = 0;
    a5->f4 = 1005;
    return 1005;
}

INCLUDE_RODATA("asm/nonmatchings/cod/004A8FEC", D_006729F8);

INCLUDE_ASM("asm/nonmatchings/cod/004A8FEC", func_004A9540);

extern "C" void func_004A9C04(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) = 0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 0x1C) + 0x3E8);
}

struct Name_004A9C1C { u32 hash; s8 str[28]; };
struct ObjB_004A9C1C { s32 a; };
struct ObjV_004A9C1C : ObjB_004A9C1C { virtual void v0(); virtual Name_004A9C1C GetName(); };
struct Obj_004A9C1C : ObjV_004A9C1C { s32 id; };
extern "C" s32 D_006110D4__004A9C1C __asm__("D_006110D4");
extern "C" s8 D_00612050__004A9C1C __asm__("D_00612050");
extern "C" void func_004D2E74__004A9C1C(void *, Name_004A9C1C *, Obj_004A9C1C *) __asm__("func_004D2E74");
static inline void reg__004A9C1C(void *list, Obj_004A9C1C *o) {
    o->id = D_006110D4__004A9C1C;
    D_006110D4__004A9C1C++;
    Name_004A9C1C n = o->GetName();
    func_004D2E74__004A9C1C(list, &n, o);
}
extern "C" void func_004A9C1C(Obj_004A9C1C *o) { reg__004A9C1C(&D_00612050__004A9C1C, o); }

INCLUDE_RODATA("asm/nonmatchings/cod/004A8FEC", D_00672A10);
