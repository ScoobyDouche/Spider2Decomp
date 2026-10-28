#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00403408);

extern "C" M2C_UNK D_005E5B50;

extern "C" void func_004034F8(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(&D_005E5B50, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(&D_005E5B50, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(&D_005E5B50, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(&D_005E5B50, f32 *, 0xC);
}

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00403524);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00403D28);

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_006622A0);

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_006622B0);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00403D84);

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_006622DC);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00404304);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00404480);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_004049E0);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_004059AC);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00405E2C);

extern "C" int func_00405F28(int a4) {
    return (a4 + 320);
}

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00405F30);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00405FAC);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040610C);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040629C);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040651C);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00406708);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_004070B0);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_004073B8);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040741C);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00407504);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00407684);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00407A30);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00407EF0);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_004080B0);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00408414);

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_0066234C);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00408664);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00408EE8);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_004090C0);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00409284);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00409398);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00409534);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_004095D4);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00409798);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00409BA4);

extern "C" void func_00409E10(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00409E18);

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_00662384);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00409F28);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040A024);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040A1A8);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040A1F4);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040A5A8);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040AC40);

/* ghidra */
typedef void code_0040AD84(...);
extern "C" void func_003C7EF0__0040AD84(s32) __asm__("func_003C7EF0");

extern "C" void func_0040AD84(void *param_1,void *param_2,s32 param_3) {
  u32 *puVar1;
  s32 lVar2;
  s32 lVar3;
  
  if (*(void **)param_2 != (void *)0x0) {
    func_0040AD84(param_1,*(void **)param_2,param_3);
    func_0040AD84(param_1,(void *)(*(int *)param_2 + 4),param_3);
    lVar2 = (s32)*(int *)param_2;
    if ((param_3 != 0) && (lVar3 = (s32)*(int *)(*(int *)param_2 + 0xc), lVar3 != 0)) {
      func_003C7EF0__0040AD84(lVar3);
      lVar2 = (s32)*(int *)param_2;
    }
    if (lVar2 != 0) {
      puVar1 = (u32 *)lVar2;
      puVar1[2] = 0;
      puVar1[1] = 0;
      *puVar1 = 0;
      puVar1[3] = 0;
      *(u8 *)(puVar1 + 4) = 0;
      func_003C7EF0__0040AD84(lVar2);
    }
    *(u32 *)param_2 = 0;
    *(int *)((int)param_1 + 4) = *(int *)((int)param_1 + 4) + -1;
  }
  return;
}

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040AE30);

/* m2c --context */
extern "C" void func_001395AC__0040AEAC(void *, s32) __asm__("func_001395AC");
extern "C" void func_0040AEAC(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0040AEAC(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040AF14);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040AFB4);

extern "C" M2C_UNK func_001395AC(void *, M2C_UNK);

extern "C" void func_0040B030(s32 arg0, void *arg1) {
    void *temp_17;
    void *var_16;

    var_16 = arg1;
    if (var_16 != NULL) {
        do {
            func_0040B030(arg0, M2C_FIELD(var_16, void **, 0xC));
            temp_17 = M2C_FIELD(var_16, void **, 8);
            if (var_16 != NULL) {
                func_001395AC(var_16, 0x14);
            }
            var_16 = temp_17;
        } while (var_16 != NULL);
    }
}

extern "C" M2C_UNK func_001395AC(void *, M2C_UNK);

extern "C" void func_0040B094(s32 arg0, void *arg1) {
    void *temp_17;
    void *var_16;

    var_16 = arg1;
    if (var_16 != NULL) {
        do {
            func_0040B094(arg0, M2C_FIELD(var_16, void **, 0xC));
            temp_17 = M2C_FIELD(var_16, void **, 8);
            if (var_16 != NULL) {
                func_001395AC(var_16, 0x14);
            }
            var_16 = temp_17;
        } while (var_16 != NULL);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040B0F8);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040B218);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040B2E4);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040B3B0);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040B414);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040B474);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040B56C);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040B5E8);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040B640);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040B6BC);

/* m2c --context */
extern "C" void func_001395AC__0040B738(void *, s32) __asm__("func_001395AC");
extern "C" void func_0040B738(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0040B738(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

/* m2c --context */
extern "C" void func_001395AC__0040B7A0(void *, s32) __asm__("func_001395AC");
extern "C" void func_0040B7A0(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0040B7A0(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040B808);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040B8A4);

extern "C" void func_0040B9C8(void *arg0)
{
  *((s16 *) (((s8 *) arg0) + 0x84)) = 0;
  *((s16 *) (((s8 *) arg0) + 0x80)) = -1;
  *((s16 *) (((s8 *) arg0) + 0x82)) = -1;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_0066239C);

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_00662410);

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_00662428);

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_00662448);

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_00662478);

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_006624A8);

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_00662720);

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_00662B60);

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_00662FA8);

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_00662FC0);
