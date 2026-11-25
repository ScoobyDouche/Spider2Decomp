#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00374F88", func_00374F88);

INCLUDE_ASM("asm/nonmatchings/cod/00374F88", func_003755C4);

extern "C" void func_003756D4(char *p) {
    *(u8 *)(p + 0xA1) = 1;
    *(s32 *)(p + 0x3C) = 2;
    char *q = *(char **)(p + 0x28);
    char *vt = *(char **)(q + 0x4C);
    void (*f)(char *, s32) = *(void (**)(char *, s32))(vt + 0x9C);
    f(q + *(s16 *)(vt + 0x98), 0);
}

extern "C" void func_00375714(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xA1) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x48) == 5) {
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00374F88", func_00375730);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0037589C(...);
extern "C" u32 D_006551A4__0037589C __asm__("D_006551A4");
extern "C" u32 D_006551A8__0037589C __asm__("D_006551A8");
extern "C" u32 D_006551AC__0037589C __asm__("D_006551AC");
extern "C" u32 D_006551B0__0037589C __asm__("D_006551B0");
extern "C" u32 D_006551B4__0037589C __asm__("D_006551B4");
extern "C" u32 D_006551B8__0037589C __asm__("D_006551B8");

extern "C" void func_0037589C(int param_1) {
  u32 uVar1;
  u32 uVar2;
  
  uVar2 = D_006551AC__0037589C;
  uVar1 = D_006551A8__0037589C;
  *(u32 *)(param_1 + 0x58) = D_006551A4__0037589C;
  *(u32 *)(param_1 + 0x70) = uVar2;
  *(u32 *)(param_1 + 0x5c) = uVar1;
  uVar1 = D_006551B0__0037589C;
  *(u32 *)(param_1 + 0x68) = uVar2;
  *(u32 *)(param_1 + 0x60) = uVar1;
  *(u32 *)(param_1 + 100) = D_006551B4__0037589C;
  *(u32 *)(param_1 + 0x6c) = D_006551B8__0037589C;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00374F88", func_0037589C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0037591C(...);
extern "C" u32 D_006551BC__0037591C __asm__("D_006551BC");
extern "C" u32 D_006551C0__0037591C __asm__("D_006551C0");
extern "C" u32 D_006551C4__0037591C __asm__("D_006551C4");
extern "C" u32 D_006551C8__0037591C __asm__("D_006551C8");
extern "C" u32 D_006551CC__0037591C __asm__("D_006551CC");
extern "C" u32 D_006551D0__0037591C __asm__("D_006551D0");

extern "C" void func_0037591C(int param_1) {
  u32 uVar1;
  u32 uVar2;
  
  uVar2 = D_006551C4__0037591C;
  uVar1 = D_006551C0__0037591C;
  *(u32 *)(param_1 + 0x58) = D_006551BC__0037591C;
  *(u32 *)(param_1 + 0x70) = uVar2;
  *(u32 *)(param_1 + 0x5c) = uVar1;
  uVar1 = D_006551C8__0037591C;
  *(u32 *)(param_1 + 0x6c) = uVar2;
  *(u32 *)(param_1 + 0x60) = uVar1;
  *(u32 *)(param_1 + 100) = D_006551CC__0037591C;
  *(u32 *)(param_1 + 0x68) = D_006551D0__0037591C;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00374F88", func_0037591C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00374F88", func_0037599C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_00375A84__00375A48(void *, M2C_UNK) __asm__("func_00375A84");
extern "C" void func_00376220__00375A48(s32, M2C_UNK) __asm__("func_00376220");

extern "C" void func_00375A48(void *arg0) {
    func_00375A84__00375A48(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x4C) = 5;
    func_00376220__00375A48(M2C_FIELD(arg0, s32 *, 0x18), 5);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00374F88", func_00375A48);
#endif

extern "C" void func_00375A84(void *arg0, s32 arg1)
{
  *((s32 *) (((u8 *) arg0) + 0x7C)) = 0;
  *((u32 *) (0x74 + ((u8 *) arg0))) = arg1;
  *((u8 *) (((s8 *) arg0) + 0xA0)) = 1;
  *((u32 *) (((s8 *) arg0) + 0x78)) = 0;
}
