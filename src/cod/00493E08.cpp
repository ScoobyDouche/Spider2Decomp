#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 144/144 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" s32 func_0058B900__00493E08(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__00493E08(s32) __asm__("func_0058B948");
extern "C" void func_0058C688__00493E08(s8 *, const s8 *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__00493E08(s8 *) __asm__("func_0058F980");
extern "C" void func_004D2E74__00493E08(void *, void *, void (*)()) __asm__("func_004D2E74");
extern "C" void func_00493DF0__00493E08() __asm__("func_00493DF0");
extern "C" u8 D_00612068__00493E08[] __asm__("D_00612068");
extern "C" s8 D_00672400__00493E08[] __asm__("D_00672400");

extern "C" void func_00493E08() {
    struct Name {
        u32 hash;
        s8 text[28];
    } name __attribute__((aligned(8)));
    for (int i = 3; i >= 0; --i) ((u64 *)&name)[i] = 0;
    const s8 *source = D_00672400__00493E08;
    for (const s8 *p = source; *p; ++p) {
        u32 rotated = (name.hash << 5) | (name.hash >> 27);
        name.hash = rotated ^ (func_0058B900__00493E08(*p) ? func_0058B948__00493E08(*p) : *p);
    }
    func_0058C688__00493E08(name.text, source, 27);
    func_0058F980__00493E08(name.text);
    func_004D2E74__00493E08(D_00612068__00493E08, &name, func_00493DF0__00493E08);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00493E08", func_00493E08);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00493F0C(...);
extern "C" u32 D_00609260__00493F0C __asm__("D_00609260");
extern "C" u8 D_00673E60__00493F0C __asm__("D_00673E60");

extern "C" s32 func_00493F0C(void *param_1) {
  *(u32 *)((int)param_1 + 0x1c) = 0;
  *(u32 *)((int)param_1 + 0x20) = 0;
  *(u8 **)((int)param_1 + 0x2c) = &D_00673E60__00493F0C;
  *(u32 *)((int)param_1 + 0x28) = 0;
  *(u32 *)((int)param_1 + 0x24) = 2;
  *(u32 **)((int)param_1 + 4) = &D_00609260__00493F0C;
  return (s32)(int)param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00493E08", func_00493F0C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" u32 D_00609260__00493F40 __asm__("D_00609260");
extern "C" u8 D_00673E60__00493F40 __asm__("D_00673E60");

extern "C" s32 func_00493F40(s32 param_1,u32 param_2,u32 param_3,u32 param_4, u32 param_5) {
  int iVar1;
  
  iVar1 = (int)param_1;
  *(u32 *)(iVar1 + 0x1c) = param_2;
  *(u32 *)(iVar1 + 0x20) = param_3;
  *(u8 **)(iVar1 + 0x2c) = &D_00673E60__00493F40;
  *(u32 *)(iVar1 + 0x24) = param_5;
  *(u32 *)(iVar1 + 0x28) = param_4;
  *(u32 **)(iVar1 + 4) = &D_00609260__00493F40;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00493E08", func_00493F40);
#endif

extern "C" M2C_UNK func_003C7EF0(void *);
extern "C" M2C_UNK func_005148CC(s32);
extern "C" M2C_UNK D_00673E60;

extern "C" void func_00493F70(void *arg0, s32 arg1) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &D_00673E60;
    if (temp_4 != 0) {
        func_005148CC(temp_4);
    }
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}
