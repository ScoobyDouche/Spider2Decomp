#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.79 */
/* m2c --context */
extern "C" void func_0055A2B4__003EA92C(void *, s32, s32) __asm__("func_0055A2B4");
extern "C" void func_0055A328__003EA92C(void *, s32, s32, s32, s32, s32) __asm__("func_0055A328");
extern "C" void func_0055A498__003EA92C(void *, s32, s32, s32) __asm__("func_0055A498");
extern "C" s32 D_005E244C__003EA92C __asm__("D_005E244C");
extern "C" M2C_UNK D_005E5210__003EA92C __asm__("D_005E5210");
extern "C" M2C_UNK D_005E5220__003EA92C __asm__("D_005E5220");
extern "C" M2C_UNK D_005E5260__003EA92C __asm__("D_005E5260");
extern "C" M2C_UNK D_005E5290__003EA92C __asm__("D_005E5290");
extern "C" M2C_UNK D_00660EB8__003EA92C __asm__("D_00660EB8");
extern "C" M2C_UNK D_00661928__003EA92C __asm__("D_00661928");
extern "C" M2C_UNK D_00661938__003EA92C __asm__("D_00661938");
extern "C" M2C_UNK D_00661948__003EA92C __asm__("D_00661948");
extern "C" M2C_UNK D_00661958__003EA92C __asm__("D_00661958");

extern "C" void func_003EA92C(s32 arg0) {
    M2C_UNK *var_5;

    func_0055A328__003EA92C((void *) arg0, 0x80, (s32) &D_005E5220__003EA92C, (s32) &D_005E5260__003EA92C, (s32) &D_005E5290__003EA92C, (s32) &D_005E5210__003EA92C);
    func_0055A498__003EA92C((void *) arg0, (s32) &D_00661928__003EA92C, (s32) &D_00661928__003EA92C, (s32) &D_00661928__003EA92C);
    if (D_005E244C__003EA92C == 4) {
        var_5 = &D_00661938__003EA92C;
        goto block_4;
    }
    if (D_005E244C__003EA92C == 0) {
        var_5 = &D_00661948__003EA92C;
block_4:
        func_0055A2B4__003EA92C((void *) arg0, (s32) var_5, (s32) &D_00660EB8__003EA92C);
        return;
    }
    func_0055A2B4__003EA92C((void *) arg0, (s32) &D_00661958__003EA92C, (s32) &D_00660EB8__003EA92C);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EA92C", func_003EA92C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003EA92C", D_00661970);
