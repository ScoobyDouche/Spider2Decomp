#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" f32 D_00661200__003DE140[] __asm__("D_00661200");
extern "C" f32 D_00666680__003DE140[] __asm__("D_00666680");
extern "C" f32 *func_003DE140(f32 *out, u8 *e) {
    f32 v[3];
    s32 i;
    switch (*e & 0x7F) {
    case 7: case 8: for (i = 0; i < 3; i++) v[i] = *(f32 *)(e + 0x3C + i * 4); break;
    case 6: for (i = 0; i < 3; i++) v[i] = (f32)*(u16 *)(e + 0x28 + i * 2) * D_00661200__003DE140[i]; break;
    case 5: for (i = 0; i < 3; i++) v[i] = *(f32 *)(e + 0x18 + i * 4); break;
    case 4: for (i = 0; i < 3; i++) v[i] = (f32)*(u16 *)(e + 0x16 + i * 2) * D_00661200__003DE140[i]; break;
    default: for (i = 0; i < 3; i++) v[i] = D_00666680__003DE140[i]; break;
    }
    out[0] = v[0]; out[1] = v[1]; out[2] = v[2];
    return out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003DE140", func_003DE140);
#endif

#ifdef NON_MATCHING
/* 2026-12-15: returns its value (was void; tools/voidret.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_003DE2A0(s32 arg0, s32 arg1) {
    s32 v = *(s8 *) (arg0 + ((u32) arg1 >> 1) + 1);
    if (!(arg1 & 1)) {
        v >>= 4;
    }
    return v & 0xF;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003DE140", func_003DE2A0);
#endif
