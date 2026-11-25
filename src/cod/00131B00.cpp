#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00324558__00131B00(void *, s32, s32) __asm__("func_00324558");
extern "C" void func_003B2608__00131B00(void *, s32, s32) __asm__("func_003B2608");
extern "C" M2C_UNK D_00625A18__00131B00 __asm__("D_00625A18");

extern "C" void func_00131B00(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    s64 sp[4];
    s32 temp_2_2;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_4_5;
    void *temp_4_6;
    void *temp_4_7;
    void *temp_5;

    func_003B2608__00131B00(sp, (s32) &D_00625A18__00131B00, 0x2C);
    temp_2 = M2C_FIELD(arg4, void **, 4);
    M2C_ULD((*(s8 *)((u8 *)sp + 0x0))) = M2C_UFIELD(temp_2, 0);
    M2C_ULD((*(s32 *)((u8 *)sp + 0x8))) = M2C_UFIELD(temp_2, 8);
    M2C_ULD((*(s32 *)((u8 *)sp + 0x10))) = M2C_UFIELD(temp_2, 0x10);
    M2C_ULD((*(s32 *)((u8 *)sp + 0x18))) = M2C_UFIELD(temp_2, 0x18);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_2 + 0x20);
    if ((*(s8 *)((u8 *)sp + 0x0)) != 0) {
        temp_2_2 = func_00324558__00131B00((void *) arg2, (s32) sp, 1);
        M2C_FIELD(arg0, s32 *, 4) = temp_2_2;
        M2C_FIELD(arg0, s32 *, 0) = (s32) (temp_2_2 + 0x10);
    } else {
        M2C_FIELD(arg0, s32 *, 4) = 0;
        M2C_FIELD(arg0, s32 *, 0) = 0;
    }
    M2C_FIELD(arg0, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(M2C_FIELD(arg4, void **, 4), M2C_UNK *, 0));
    temp_3 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_3 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(temp_3, u8 *, 4));
    temp_4 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_4 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x10) = M2C_UNALIGNED32(M2C_FIELD(temp_4, u8 *, 4));
    temp_3_2 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_3_2 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x14) = M2C_UNALIGNED32(M2C_FIELD(temp_3_2, u8 *, 4));
    temp_4_2 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_4_2 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x18) = M2C_UNALIGNED32(M2C_FIELD(temp_4_2, u8 *, 4));
    temp_3_3 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_3_3 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x1C) = M2C_UNALIGNED32(M2C_FIELD(temp_3_3, u8 *, 4));
    temp_4_3 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_4_3 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x20) = M2C_UNALIGNED32(M2C_FIELD(temp_4_3, u8 *, 4));
    temp_3_4 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_3_4 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x24) = M2C_UNALIGNED32(M2C_FIELD(temp_3_4, u8 *, 4));
    temp_4_4 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_4_4 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x28) = M2C_UNALIGNED32(M2C_FIELD(temp_4_4, u8 *, 4));
    temp_3_5 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_3_5 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x2C) = M2C_UNALIGNED32(M2C_FIELD(temp_3_5, u8 *, 4));
    temp_4_5 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_4_5 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x30) = M2C_UNALIGNED32(M2C_FIELD(temp_4_5, u8 *, 4));
    temp_3_6 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_3_6 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x34) = M2C_UNALIGNED32(M2C_FIELD(temp_3_6, u8 *, 4));
    temp_4_6 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_4_6 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x38) = M2C_UNALIGNED32(M2C_FIELD(temp_4_6, u8 *, 4));
    temp_3_7 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_3_7 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x3C) = M2C_UNALIGNED32(M2C_FIELD(temp_3_7, u8 *, 4));
    temp_4_7 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_4_7 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x40) = M2C_UNALIGNED32(M2C_FIELD(temp_4_7, u8 *, 4));
    temp_5 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_5 + 4);
    M2C_FIELD(arg0, u8 *, 0x44) = (u8) M2C_FIELD(temp_5, u8 *, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (M2C_FIELD(arg4, void **, 4) + 1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00131B00", func_00131B00);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00131D84(...);
extern "C" u32 D_006273D8__00131D84 __asm__("D_006273D8");
extern "C" u32 D_006273DC__00131D84 __asm__("D_006273DC");
extern "C" u8 D_00627820__00131D84 __asm__("D_00627820");

extern "C" s32 func_00131D84(s32 param_1) {
  u32 uVar1;
  u32 uVar2;
  u32 *puVar3;
  
  puVar3 = (u32 *)param_1;
  puVar3[2] = 0;
  uVar2 = D_006273DC__00131D84;
  uVar1 = D_006273D8__00131D84;
  puVar3[0x11] = &D_00627820__00131D84;
  puVar3[3] = uVar2;
  puVar3[4] = uVar1;
  puVar3[6] = 0;
  puVar3[5] = puVar3[2];
  puVar3[7] = 0;
  puVar3[8] = uVar2;
  puVar3[9] = uVar1;
  puVar3[0xb] = 0;
  puVar3[10] = puVar3[7];
  puVar3[0xc] = 0;
  puVar3[0xd] = uVar2;
  puVar3[0xe] = uVar1;
  puVar3[0x10] = 0;
  puVar3[0xf] = puVar3[0xc];
  puVar3[2] = 0;
  puVar3[1] = 0;
  *puVar3 = 0;
  puVar3[3] = 0;
  puVar3[4] = uVar1;
  puVar3[6] = 0;
  puVar3[5] = puVar3[2];
  puVar3[7] = 0;
  puVar3[8] = 0;
  puVar3[9] = uVar1;
  puVar3[0xb] = 0;
  puVar3[10] = puVar3[7];
  puVar3[0xc] = 0;
  puVar3[0xe] = uVar1;
  puVar3[0xd] = 0;
  puVar3[0x10] = 0;
  puVar3[0xf] = puVar3[0xc];
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00131B00", func_00131D84);
#endif

struct Unk00131E54_0;
struct Unk00131E54_1;
struct Unk00131E54_0 {
    float f0;
    float f4;
    float f8;
};
struct Unk00131E54_1 {
    char pad0[0x8];
    float f8;
    char padC[0x10];
    float f1C;
    char pad20[0x10];
    float f30;
};

extern "C" void func_00131E54(Unk00131E54_1* a4, Unk00131E54_0* a5) {
    a4->f8 = a5->f0;
    a4->f1C = a5->f4;
    a4->f30 = a5->f8;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00131B00", D_006273DC);
