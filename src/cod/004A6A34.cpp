#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 144/144 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" s32 func_0058B900__004A6A34(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__004A6A34(s32) __asm__("func_0058B948");
extern "C" void func_0058C688__004A6A34(s8 *, const s8 *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__004A6A34(s8 *) __asm__("func_0058F980");
extern "C" void func_004D2E74__004A6A34(void *, void *, void (*)()) __asm__("func_004D2E74");
extern "C" void func_004A6A1C__004A6A34() __asm__("func_004A6A1C");
extern "C" u8 D_00612068__004A6A34[] __asm__("D_00612068");
extern "C" s8 D_00672958__004A6A34[] __asm__("D_00672958");

extern "C" void func_004A6A34() {
    struct Name {
        u32 hash;
        s8 text[28];
    } name __attribute__((aligned(8)));
    for (int i = 3; i >= 0; --i) ((u64 *)&name)[i] = 0;
    const s8 *source = D_00672958__004A6A34;
    for (const s8 *p = source; *p; ++p) {
        u32 rotated = (name.hash << 5) | (name.hash >> 27);
        name.hash = rotated ^ (func_0058B900__004A6A34(*p) ? func_0058B948__004A6A34(*p) : *p);
    }
    func_0058C688__004A6A34(name.text, source, 27);
    func_0058F980__004A6A34(name.text);
    func_004D2E74__004A6A34(D_00612068__004A6A34, &name, func_004A6A1C__004A6A34);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004A6A34", func_004A6A34);
#endif

extern "C" M2C_UNK D_006731E0;

extern "C" void func_004A6B38(M2C_UNK **arg0) {
    if (arg0 != NULL) {
        *arg0 = &D_006731E0;
    }
}
