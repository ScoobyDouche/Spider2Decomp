#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_004D3514__004F886C(void *, s32) __asm__("func_004D3514");
extern "C" M2C_UNK D_006794B0__004F886C __asm__("D_006794B0");

extern "C" void func_004F886C(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_006794B0__004F886C;
    if (temp_5 != 0) {
        func_004D3514__004F886C(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_004DE638(M2C_UNK, M2C_UNK);

extern "C" void func_004F889C(void) {
    func_004DE638(1, 0xFFFF);
}

extern "C" M2C_UNK func_004DE638(M2C_UNK, M2C_UNK);

extern "C" void func_004F88BC(void) {
    func_004DE638(0, 0xFFFF);
}

/* m2c --context */
extern "C" void *D_0060A79C__004F88DC __asm__("D_0060A79C");

extern "C" void func_004F88DC() {
    void *temp_2;
    void *var_16;

    var_16 = D_0060A79C__004F88DC;
    if (var_16 != NULL) {
        do {
            temp_2 = M2C_FIELD(var_16, void **, 4);
            M2C_FIELD(temp_2, void (**)(void *), 0xC)(var_16 + M2C_FIELD(temp_2, s16 *, 8));
            var_16 = M2C_FIELD(var_16, void **, 0);
        } while (var_16 != NULL);
    }
}

extern "C" u8 D_0060A530;
extern "C" u8 D_0069B4E0;

extern "C" void func_004F8928(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        D_0069B4E0 = D_0060A530;
    }
}

extern "C" void func_004F8950(void) {
    func_004F8928(1, 0xFFFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/004F886C", func_004F8970);

extern "C" M2C_UNK func_004F8970(M2C_UNK, M2C_UNK);

extern "C" void func_004F8B38(void) {
    func_004F8970(1, 0xFFFF);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void *func_004D34D4__004F8B58(M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_004D34D4");
extern "C" s32 func_004D35B4__004F8B58(s32) __asm__("func_004D35B4");
extern "C" M2C_UNK func_004F8CBC__004F8B58(void *, s32, s32) __asm__("func_004F8CBC");
extern "C" M2C_UNK D_006795C0__004F8B58 __asm__("D_006795C0");

extern "C" void *func_004F8B58(void *arg0, s32 (*arg1)(s32, s32), s32 arg2) {
    s32 temp_2_3;
    s32 var_16;
    void *temp_2;
    void *temp_2_2;

    temp_2 = func_004D34D4__004F8B58(0x20, 4, 0);
    M2C_FIELD(temp_2, void **, 0x14) = NULL;
    M2C_FIELD(temp_2, void **, 0) = arg0;
    M2C_FIELD(temp_2, M2C_UNK **, 0x18) = &D_006795C0__004F8B58;
    M2C_FIELD(temp_2, s32 *, 4) = 0;
    M2C_FIELD(temp_2, s32 *, 8) = 0;
    M2C_FIELD(temp_2, s32 *, 0xC) = 0;
    M2C_FIELD(temp_2, s32 *, 0x10) = 0;
    temp_2_2 = M2C_FIELD(arg0, void **, 0x34);
    M2C_FIELD(temp_2, void **, 0x1C) = temp_2_2;
    M2C_FIELD(temp_2, void **, 0x14) = temp_2_2;
    var_16 = M2C_FIELD(temp_2_2, s32 *, 8);
    if (var_16 != 0) {
        do {
            temp_2_3 = arg1(var_16 + 8, arg2);
            if (temp_2_3 != 0) {
                func_004F8CBC__004F8B58(temp_2, temp_2_3, var_16);
            }
            var_16 = func_004D35B4__004F8B58(var_16);
        } while (var_16 != 0);
    }
    return temp_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F886C", func_004F8B58);
#endif

/* ghidra */
typedef void code(...);
extern "C" u8 D_006795E0;
extern "C" void func_004D3514__004F8C20(s32) __asm__("func_004D3514");

extern "C" void func_004F8C20(s32 param_1,u32 param_2) {
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (int)param_1;
  *(u8 **)(iVar3 + 0x18) = &D_006795E0;
  while (*(volatile int *)(iVar3 + 4) != 0) {
    iVar1 = *(int *)(iVar3 + 4);
    *(u32 *)(iVar3 + 4) = *(u32 *)(iVar1 + 0xc);
    iVar2 = *(int *)(iVar1 + 8);
    if (iVar2 != 0) {
      (**(code **)(*(int *)(iVar2 + 0x10) + 0xc))
                (iVar2 + *(short *)(*(int *)(iVar2 + 0x10) + 8),3);
    }
    func_004D3514__004F8C20(iVar1);
  }
  if ((param_2 & 1) != 0) {
    func_004D3514__004F8C20(param_1);
  }
  return;
}

extern "C" void *func_004D34D4__004F8CBC(u32, M2C_UNK, M2C_UNK) __asm__("func_004D34D4");
extern "C" void func_004F8CBC(void *arg0, s32 arg1, s32 arg2)
{
  void *temp_3;
  void *temp_2;
  temp_2 = func_004D34D4__004F8CBC(0x10, 4, 0);
  *((s32 *) (8 + ((s8 *) temp_2))) = 0;
  *((s32 *) (((u8 *) temp_2) + 0)) = arg1;
  *((s32 *) (((s8 *) temp_2) + 4)) = arg2;
  *((u32 *) (((s8 *) temp_2) + 0xC)) = 0;
  temp_3 = *((void **) (((s8 *) arg0) + 8));
  if (!(temp_3 == NULL))
  {
    *((void **) (((u8 *) temp_3) + 0xC)) = temp_2;
  }
  else
  {
    *((void **) (4 + ((u8 *) arg0))) = temp_2;
  }
  *((void **) (((u8 *) arg0) + 8)) = temp_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/004F886C", func_004F8D28);

INCLUDE_RODATA("asm/nonmatchings/cod/004F886C", D_006795AC);

INCLUDE_RODATA("asm/nonmatchings/cod/004F886C", D_006795BC);

INCLUDE_RODATA("asm/nonmatchings/cod/004F886C", D_006795C0);

INCLUDE_RODATA("asm/nonmatchings/cod/004F886C", D_006795E0);
