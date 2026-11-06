#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00452CFC);

extern "C" s32 func_00454298__00453858(s32, void *, void *) __asm__("func_00454298");
extern "C" s32 func_00453858(void *arg0, s32 arg1) {
    s32 n = M2C_FIELD(arg0, s32 *, 0x10);
    if (n < 0xA) {
        M2C_FIELD(((n * 4) + arg0), s32 *, 0x14) = arg1;
        M2C_FIELD(arg0, s32 *, 0x10) = n + 1;
        if (M2C_FIELD(arg0, u16 *, 0x50) != 0) {
            void *p = M2C_FIELD(arg0, void **, 0x4C);
            s32 o = func_00454298__00453858(M2C_FIELD(p, s32 *, 0x18), arg0, p);
            if (o != 0) {
                s32 m = M2C_FIELD(o, s32 *, 0x10);
                M2C_FIELD(((m * 4) + o), s32 *, 0x14) = arg1;
                M2C_FIELD(o, s32 *, 0x10) = m + 1;
            }
        }
        return 1;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_004538E0);

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00453A34);

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00453C68);

extern "C" void func_00453D24(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00453D2C);

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00453F5C);

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_0045408C);

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00454298);

/* ghidra */
typedef void code_0045435C(...);

extern "C" void *func_0045435C(void *param_1, u16 param_2)
{
  int *piVar1;
  int iVar2;
  iVar2 = 0;
  if ((*((int *) (((int) param_1) + 0xc))) > 0)
  {
    __typeof__((int) param_1) xtmp_0 = (int) param_1;
    piVar1 = *((int **) (xtmp_0 + 8));
    do
    {
      if (((u32) (*((u16 *) (0x50 + (*piVar1))))) == (param_2 & 0xffffU))
      {
        return (void *) (*piVar1);
      }
      iVar2 = 1 + iVar2;
      piVar1 = 1 + piVar1;
    }
    while ((*((int *) (((int) param_1) + 0xc))) > iVar2);
  }
  return (void *) 0x0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_004543A0);

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00454658);

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_004565D4);

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00456704);

extern "C" M2C_UNK func_003C7EF0(s32);
extern "C" M2C_UNK func_0044DEEC();

extern "C" void func_0045698C(s32 arg0, s32 arg1) {
    func_0044DEEC();
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_004569D0);

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00456DBC);

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00456F30);

__asm__(".section .rodata\n"
        "dlabel D_0066A578\n"
        "    .float 3.402823466e+38\n"
        "enddlabel D_0066A578\n"
        ".section .text");
extern "C" f32 D_0066A578__004574E4 __asm__("D_0066A578");
extern "C" s32 func_004574E4(s32 param_1) { char *p = (char *)param_1; s32 i; u32 *q; *(u32 *)(p + 8) = 0; f32 v = D_0066A578__004574E4; i = 1; q = (u32 *)(p + 4); *(f32 *)(p + 0xc) = v; *(f32 *)(p + 0x10) = v; do { *q = 0; i--; q--; } while (i >= 0); return param_1; }

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00457524);

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00457594);

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00457848);
