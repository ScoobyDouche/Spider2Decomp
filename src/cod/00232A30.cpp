#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00232A30", func_00232A30);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);

extern "C" s64 * func_0023317C(s64 *param_1,s64 *param_2,int param_3) {
  bool bVar1;
  s64 *plVar2;
  s64 *plVar3;
  u32 uVar4;
  int iVar5;
  
  iVar5 = 0;
  if (0 < param_3) {
    do {
      uVar4 = 0;
      plVar3 = param_1;
      plVar2 = param_2;
      do {
        uVar4 = uVar4 + 1;
        if (*plVar2 != *plVar3) {
          bVar1 = false;
          goto LAB_002331cc;
        }
        plVar3 = plVar3 + 1;
        plVar2 = plVar2 + 1;
      } while (uVar4 < 4);
      bVar1 = true;
LAB_002331cc:
      iVar5 = iVar5 + 1;
      if (bVar1) {
        return param_2;
      }
      param_2 = param_2 + 0x1e;
    } while (iVar5 < param_3);
  }
  return (s64 *)0x0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00232A30", func_0023317C);
#endif

extern "C" s32 D_005E06EC__00233200 __asm__("D_005E06EC");
extern "C" M2C_UNK D_0063F928__00233200 __asm__("D_0063F928");
extern "C" void *func_00233200(void *arg0, s32 arg1)
{
  s32 htmp_0;
  s32 temp_3;
  htmp_0 = D_005E06EC__00233200;
  *((M2C_UNK **) (((s8 *) arg0) + 0x18)) = &D_0063F928__00233200;
  temp_3 = htmp_0 + 1;
  D_005E06EC__00233200 = temp_3;
  *((s32 *) (((s8 *) arg0) + 0xC)) = temp_3;
  if (temp_3 == 0)
  {
    D_005E06EC__00233200 = 1;
    *((s32 *) (((s8 *) arg0) + 0xC)) = 1;
  }
  *((s32 *) (((s8 *) arg0) + 0x10)) = arg1;
  *((s32 *) (((s8 *) arg0) + 0x14)) = 0;
  *((s32 *) (((s8 *) arg0) + 0)) = 0;
  *((s32 *) (((s8 *) arg0) + 4)) = 0;
  *((s32 *) (((s8 *) arg0) + 8)) = 0;
  return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" u8 D_0063F928;
extern "C" void func_003C7EF0__0023324C(s32) __asm__("func_003C7EF0");

extern "C" void func_0023324C(s32 param_1,u32 param_2) {
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1;
  iVar1 = piVar2[5];
  piVar2[6] = (int)&D_0063F928;
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 0x18) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0x18) + 8),3);
    piVar2[5] = 0;
  }
  if ((((int *)piVar2[2] != (int *)0x0) && (param_1 != 0)) && (param_1 != 0)) {
    if ((int *)piVar2[1] == (int *)0x0) {
      *(int *)piVar2[2] = *piVar2;
    }
    else {
      *(int *)piVar2[1] = *piVar2;
    }
    iVar1 = *piVar2;
    if (iVar1 == 0) {
      iVar1 = piVar2[2];
    }
    *(int *)(iVar1 + 4) = piVar2[1];
    *(int *)(piVar2[2] + 8) = *(int *)(piVar2[2] + 8) + -1;
    *piVar2 = 0;
    piVar2[1] = 0;
    piVar2[2] = 0;
  }
  if ((param_2 & 1) != 0) {
    func_003C7EF0__0023324C(param_1);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00232A30", func_0023324C);
#endif

/* m2c --context */
struct func_00233320_V1B { char pad[24]; };
struct func_00233320_V1 : func_00233320_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual s32 f(s32); };
struct func_00233320_V2B { char pad[24]; };
struct func_00233320_V2 : func_00233320_V2B { virtual ~func_00233320_V2(); };
extern "C" void func_00233320(void *arg0) {
    void *temp_2;
    void *temp_3;
    void *temp_6;
    void *temp_6_2;

    temp_6 = M2C_FIELD(arg0, void **, 0x14);
    if (temp_6 != NULL) {
        temp_3 = M2C_FIELD(temp_6, void **, 0x18);
        if (((func_00233320_V1 *)temp_6)->f(1) != 0) {
            temp_6_2 = M2C_FIELD(arg0, void **, 0x14);
            if (temp_6_2 != NULL) {
                temp_2 = M2C_FIELD(temp_6_2, void **, 0x18);
                delete (func_00233320_V2 *)temp_6_2;
            }
            M2C_FIELD(arg0, void **, 0x14) = NULL;
        }
    }
}
