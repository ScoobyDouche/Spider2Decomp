#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 174/174 seeds, cover 0.98 */
/* ghidra */
typedef void code_0012A68C(...);
extern "C" char D_006259C8__0012A68C __asm__("D_006259C8");
extern "C" char D_00626FC0__0012A68C __asm__("D_00626FC0");
extern "C" s32 func_0012A8E4__0012A68C(void *, void *) __asm__("func_0012A8E4");
extern "C" void func_003B2514__0012A68C(void *, s32) __asm__("func_003B2514");
extern "C" void func_003B2608__0012A68C(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0058E6C8__0012A68C() __asm__("func_0058E6C8");

extern "C" void func_0012A68C(void *param_1,s32 param_2,float param_3) {
  int iVar1;
  s32 lVar2;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_50)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  if (param_2 == 0xd) {
    func_003B2608__0012A68C(auStack_50,(s32)&D_00626FC0__0012A68C,0x18);
    lVar2 = func_0012A8E4__0012A68C(param_1,auStack_50);
    if (lVar2 != 0) {
      if (*(int *)((int)param_1 + 0x24) == 0xe) {
        *(u32 *)((int)param_1 + 0x20) = 0xd;
      }
      else {
        iVar1 = func_0058E6C8__0012A68C();
        if ((float)iVar1 * 4.656613e-10f < *(float *)((int)param_1 + 0x4c)) {
          *(u32 *)((int)param_1 + 0x20) = 0xe;
        }
        else {
          *(u32 *)((int)param_1 + 0x20) = 0xd;
        }
      }
      goto LAB_0012a72c;
    }
  }
  *(int *)((int)param_1 + 0x20) = (int)param_2;
LAB_0012a72c:
  *(float *)((int)param_1 + 0x30) = param_3;
  *(u32 *)((int)param_1 + 0x34) = 0;
  *(u8 *)((int)param_1 + 0x3c) = 1;
  func_003B2514__0012A68C(param_1,(s32)&D_006259C8__0012A68C);
  *(float *)&*(u32 *)((int)param_1 + 0x78) = 0.75f;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012A68C", func_0012A68C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 73/73 seeds, cover 1.00; audit 1.00 (audit fix: (f32)(s32)(n*0.75f)*0.05f) */
extern "C" void func_0012A778(void *arg0, s32 parg1, s32 parg2, s32 parg3) {
    f32 temp_f2;
    s32 (*temp_8)(void *, s32, M2C_UNK, s32, f32);
    s32 temp_7;
    void **temp_5;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;

    if (M2C_FIELD(arg0, f32 *, 0x48) != 0.0f) {
        temp_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x6C), void ***, 4);
        temp_3 = *temp_5;
        temp_2 = M2C_FIELD(temp_3, void *(**)(void *, void **, s32, s32), 0x214)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x210), temp_5, parg2, parg3);
        temp_7 = M2C_FIELD(temp_2, s32 *, 0x24);
        temp_3_2 = M2C_FIELD(temp_2, void **, 0);
        temp_8 = M2C_FIELD(temp_3_2, s32 (**)(void *, s32, M2C_UNK, s32, f32), 0x5FC);
        s32 n = temp_8((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x5F8), temp_7 & 0xFFFFFF00, 0, temp_7, 10.0f) - 1;
        if (n >= 4) {
            temp_f2 = M2C_FIELD(arg0, f32 *, 0x48) + (f32)(s32)((f32)n * 0.75f) * 0.05f;
            M2C_FIELD(arg0, f32 *, 0x44) = temp_f2;
            if (temp_f2 > 0.9f) {
                M2C_FIELD(arg0, f32 *, 0x44) = 0.9f;
            }
        }
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x44) = 0.0f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012A68C", func_0012A778);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code(...);
extern "C" s32 func_00129E34__0012A874(void *) __asm__("func_00129E34");

extern "C" u32 func_0012A874(s32 param_1) {
  int *piVar1;
  int iVar2;
  s32 lVar3;
  
  if (*(char *)((int)param_1 + 0x3c) == '\0') {
    piVar1 = *(int **)(*(int *)((int)param_1 + 0x6c) + 4);
    iVar2 = *piVar1;
    lVar3 = (**(code **)(iVar2 + 0x1c))((int)piVar1 + (int)*(short *)(iVar2 + 0x18));
    if (lVar3 == 0) {
      return 0;
    }
    lVar3 = func_00129E34__0012A874(param_1);
    if (lVar3 == 0) {
      return 0;
    }
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012A68C", func_0012A874);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0012A68C", func_0012A8E4);

INCLUDE_RODATA("asm/nonmatchings/cod/0012A68C", D_00626FE8);
