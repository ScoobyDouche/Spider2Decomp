#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003DB15C", func_003DB15C);

extern "C" M2C_UNK func_003DE03C(s32, s32, s32);

extern "C" void func_003DB5D4(s32, s32 arg1, s32 arg2, s32 arg3) {
    func_003DE03C(arg1, arg2, arg3);
}

extern "C" s32 func_003E0BF8__003DB5F8(void *, u16, s32, s32, s32, s32, s32) __asm__("func_003E0BF8");
struct S3DB { u8 t; u8 pad[0x47]; u32 v __attribute__((packed)); };

extern "C" s32 func_003DB5F8(S3DB *p, u16 a, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    if (func_003E0BF8__003DB5F8(p, a, arg2, arg3, arg4, arg5, arg6) != 0) {
        p->v = 0;
        p->t = 8;
        return 1;
    }
    return 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/003DB15C", D_00661200);

INCLUDE_RODATA("asm/nonmatchings/cod/003DB15C", D_00661210);

INCLUDE_RODATA("asm/nonmatchings/cod/003DB15C", D_00661220);

INCLUDE_RODATA("asm/nonmatchings/cod/003DB15C", D_00661230);

INCLUDE_RODATA("asm/nonmatchings/cod/003DB15C", D_00661240);

#ifdef NON_MATCHING
/* equivalent: eq 88/88 seeds, cover 1.00 */
/* equivalent: eq 64/64 seeds, cover 0.84 */
/* ghidra */
typedef void code_003DB640(...);
extern "C" float D_00661250__003DB640 __asm__("D_00661250");
extern "C" float D_00661254__003DB640 __asm__("D_00661254");

extern "C" void func_003DB640(void *param_1,void *param_2) {
  short sVar1;
  short sVar2;
  u32 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar5 = D_00661254__003DB640;
  fVar7 = D_00661250__003DB640;
  switch(*(u8 *)param_1 & 0x7f) {
  case 4:
    fVar5 = (float)*(u16 *)((int)param_1 + 0x1a) * D_00661254__003DB640;
    fVar7 = (float)*(u16 *)((int)param_1 + 0x18) * D_00661254__003DB640;
    *(float *)param_2 = (float)*(u16 *)((int)param_1 + 0x16) * D_00661254__003DB640;
    *(u32 *)((int)param_2 + 4) = 0;
    *(u32 *)((int)param_2 + 8) = 0;
    *(u32 *)((int)param_2 + 0xc) = 0;
    *(float *)((int)param_2 + 0x10) = fVar7;
    *(u32 *)((int)param_2 + 0x14) = 0;
    *(u32 *)((int)param_2 + 0x18) = 0;
    *(u32 *)((int)param_2 + 0x1c) = 0;
    *(float *)((int)param_2 + 0x20) = fVar5;
    break;
  case 5:
    *(u32 *)param_2 = *(u32 *)((int)param_1 + 0x18);
    *(u32 *)((int)param_2 + 4) = 0;
    *(u32 *)((int)param_2 + 8) = 0;
    uVar3 = *(u32 *)((int)param_1 + 0x1c);
    *(u32 *)((int)param_2 + 0xc) = 0;
    *(u32 *)((int)param_2 + 0x10) = uVar3;
    *(u32 *)((int)param_2 + 0x14) = 0;
    uVar3 = *(u32 *)((int)param_1 + 0x20);
    *(u32 *)((int)param_2 + 0x18) = 0;
    *(u32 *)((int)param_2 + 0x1c) = 0;
    *(u32 *)((int)param_2 + 0x20) = uVar3;
    break;
  case 6:
    fVar8 = (float)(int)*(short *)((int)param_1 + 0x16) * D_00661250__003DB640;
    fVar4 = (float)*(u16 *)((int)param_1 + 0x28) * D_00661254__003DB640;
    fVar6 = (float)(int)*(short *)((int)param_1 + 0x18) * D_00661250__003DB640;
    *(float *)((int)param_2 + 8) =
         fVar4 * (float)(int)*(short *)((int)param_1 + 0x1a) * D_00661250__003DB640;
    *(float *)param_2 = fVar4 * fVar8;
    *(float *)((int)param_2 + 4) = fVar4 * fVar6;
    sVar1 = *(short *)((int)param_1 + 0x20);
    sVar2 = *(short *)((int)param_1 + 0x1e);
    fVar8 = (float)*(u16 *)((int)param_1 + 0x2a) * fVar5;
    *(float *)((int)param_2 + 0xc) = fVar8 * (float)(int)*(short *)((int)param_1 + 0x1c) * fVar7;
    *(float *)((int)param_2 + 0x10) = fVar8 * (float)(int)sVar2 * fVar7;
    *(float *)((int)param_2 + 0x14) = fVar8 * (float)(int)sVar1 * fVar7;
    sVar1 = *(short *)((int)param_1 + 0x24);
    sVar2 = *(short *)((int)param_1 + 0x26);
    fVar5 = (float)*(u16 *)((int)param_1 + 0x2c) * fVar5;
    *(float *)((int)param_2 + 0x18) = fVar5 * (float)(int)*(short *)((int)param_1 + 0x22) * fVar7;
    *(float *)((int)param_2 + 0x1c) = fVar5 * (float)(int)sVar1 * fVar7;
    *(float *)((int)param_2 + 0x20) = fVar5 * (float)(int)sVar2 * fVar7;
    break;
  case 7:
  case 8:
    fVar7 = *(float *)((int)param_1 + 0x3c);
    fVar5 = *(float *)((int)param_1 + 0x18);
    fVar8 = *(float *)((int)param_1 + 0x1c);
    *(float *)((int)param_2 + 8) = fVar7 * *(float *)((int)param_1 + 0x20);
    *(float *)((int)param_2 + 4) = fVar7 * fVar8;
    *(float *)param_2 = fVar7 * fVar5;
    fVar7 = *(float *)((int)param_1 + 0x40);
    fVar5 = *(float *)((int)param_1 + 0x2c);
    fVar8 = *(float *)((int)param_1 + 0x28);
    *(float *)((int)param_2 + 0xc) = fVar7 * *(float *)((int)param_1 + 0x24);
    *(float *)((int)param_2 + 0x10) = fVar7 * fVar8;
    *(float *)((int)param_2 + 0x14) = fVar7 * fVar5;
    fVar8 = *(float *)((int)param_1 + 0x38);
    fVar5 = *(float *)((int)param_1 + 0x34);
    fVar7 = *(float *)((int)param_1 + 0x44);
    *(float *)((int)param_2 + 0x18) = fVar7 * *(float *)((int)param_1 + 0x30);
    *(float *)((int)param_2 + 0x1c) = fVar7 * fVar5;
    *(float *)((int)param_2 + 0x20) = fVar7 * fVar8;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003DB15C", func_003DB640);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003DB15C", func_003DBA28);
