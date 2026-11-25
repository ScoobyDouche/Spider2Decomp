#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003748E4", func_003748E4);

extern "C" M2C_UNK func_00373F84(s32);

extern "C" void func_00374C0C(s32, s32 arg1) {
    func_00373F84(arg1);
}

extern "C" f32 func_00374C28(void) {
    return 50.0f;
}

extern "C" f32 func_00374C38(void) {
    return 590.0f;
}

extern "C" f32 func_00374C48(void) {
    return 40.0f;
}

extern "C" f32 func_00374C58(void) {
    return 440.0f;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00374C68(...);
extern "C" u32 D_00655170__00374C68 __asm__("D_00655170");
extern "C" u32 D_00655174__00374C68 __asm__("D_00655174");
extern "C" u32 D_00655178__00374C68 __asm__("D_00655178");
extern "C" u8 D_00656DA0__00374C68 __asm__("D_00656DA0");

extern "C" s64 func_00374C68(s64 param_1) {
  u32 uVar1;
  u32 uVar2;
  int iVar3;
  u32 *puVar4;
  u8 *puVar5;
  
  puVar5 = (u8 *)param_1;
  *puVar5 = 1;
  *(u8 **)(puVar5 + 4) = &D_00656DA0__00374C68;
  puVar4 = (u32 *)(puVar5 + 0x80);
  iVar3 = 2;
  do {
    *puVar4 = 0;
    iVar3 = iVar3 + -1;
    puVar4 = puVar4 + 1;
  } while (iVar3 != -1);
  *(u32 *)(puVar5 + 0x8c) = 0;
  puVar4 = (u32 *)(puVar5 + 0x90);
  iVar3 = 2;
  do {
    *puVar4 = 0;
    iVar3 = iVar3 + -1;
    puVar4 = puVar4 + 1;
  } while (iVar3 != -1);
  *(u32 *)(puVar5 + 0x9c) = 0;
  puVar4 = (u32 *)(puVar5 + 0x24);
  puVar5[0xa0] = 0;
  iVar3 = 2;
  puVar5[0xa1] = 0;
  puVar5[0xa2] = 0;
  puVar5[0xa3] = 0;
  *(u32 *)(puVar5 + 8) = 0;
  *(u32 *)(puVar5 + 0xc) = 0;
  *(u32 *)(puVar5 + 0x10) = 0;
  *(u32 *)(puVar5 + 0x14) = 0;
  *(u32 *)(puVar5 + 0x18) = 0;
  *(u32 *)(puVar5 + 0x28) = 0;
  *(u32 *)(puVar5 + 0x2c) = 0;
  *(u32 *)(puVar5 + 0x34) = 0;
  do {
    *puVar4 = 0;
    uVar1 = D_00655174__00374C68;
    iVar3 = iVar3 + -1;
    puVar4 = puVar4 + -1;
  } while (-1 < iVar3);
  *(u32 *)(puVar5 + 0x50) = D_00655170__00374C68;
  *(u32 *)(puVar5 + 0x4c) = 5;
  puVar5[0xa0] = 1;
  puVar5[0xa1] = 0;
  puVar5[0xa2] = 0;
  *(u32 *)(puVar5 + 0x44) = 5;
  *(u32 *)(puVar5 + 0x48) = 5;
  *(u32 *)(puVar5 + 0x30) = 0;
  *(u32 *)(puVar5 + 0x40) = 0xffffffff;
  *(u32 *)(puVar5 + 0x74) = 0;
  *(u32 *)(puVar5 + 0x78) = 0;
  *(u32 *)(puVar5 + 0x7c) = 0;
  uVar2 = D_00655178__00374C68;
  *(u32 *)(puVar5 + 0x54) = uVar1;
  *(u32 *)(puVar5 + 0x84) = 0xff3c528a;
  *(u32 *)(puVar5 + 0x80) = 0xff192d82;
  *(u32 *)(puVar5 + 0x6c) = uVar2;
  *(u32 *)(puVar5 + 0x68) = uVar2;
  *(u32 *)(puVar5 + 0x70) = 0;
  *(u32 *)(puVar5 + 0x88) = 0xff458ba2;
  *(u32 *)(puVar5 + 0x8c) = 0xff88b4c8;
  *(u32 *)(puVar5 + 0x90) = 0xff828282;
  *(u32 *)(puVar5 + 0x94) = 0xff8a8a8a;
  *(u32 *)(puVar5 + 0x98) = 0xffa2a2a2;
  *(u32 *)(puVar5 + 0x9c) = 0xffc8c8c8;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003748E4", func_00374C68);
#endif

/* m2c --context */
extern "C" void func_003C7EF0__00374EF8(s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00656DA0__00374EF8 __asm__("D_00656DA0");
extern "C" M2C_UNK D_00657100__00374EF8 __asm__("D_00657100");

struct func_00374EF8_V1B { char pad[76]; };
struct func_00374EF8_V1 : func_00374EF8_V1B { virtual ~func_00374EF8_V1(); };
extern "C" void func_00374EF8(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0x14);
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00656DA0__00374EF8;
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
        delete (func_00374EF8_V1 *)temp_6;
    }
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00657100__00374EF8;
    if (arg1 & 1) {
        func_003C7EF0__00374EF8((s32) arg0);
    }
}

extern "C" M2C_UNK func_00375A9C();

extern "C" void func_00374F6C(void) {
    func_00375A9C();
}
