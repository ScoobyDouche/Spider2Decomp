#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003DE684", func_003DE684);

#ifdef NON_MATCHING
/* equivalent: eq 223/223 seeds, cover 1.00; arm 24/24 states, cover 0.74 (drafted by LLM) */
extern "C" u8 D_00661200__003DE928[] __asm__("D_00661200");
extern "C" u8 D_00666680__003DE928[] __asm__("D_00666680");

extern "C" f32 func_003DE928(u8 *arg0) {
    f32 x;
    f32 y;
    f32 z;

    switch ((u32)(*(u8 *)(arg0 + 0x0) & 0x7F)) {
    case 4:
        x = (f32)(s32)(*(u16 *)(arg0 + 0x16)) * *(f32 *)(D_00661200__003DE928 + 0x0);
        y = (f32)(s32)(*(u16 *)(arg0 + 0x18)) * *(f32 *)(D_00661200__003DE928 + 0x4);
        z = (f32)(s32)(*(u16 *)(arg0 + 0x1A)) * *(f32 *)(D_00661200__003DE928 + 0x8);
        break;
    case 5:
        x = *(f32 *)(arg0 + 0x18);
        y = *(f32 *)(arg0 + 0x1C);
        z = *(f32 *)(arg0 + 0x20);
        break;
    case 6: {
        u32 ux = ((u32)*(u8 *)(arg0 + 0x29) << 8) | (u32)*(u8 *)(arg0 + 0x28);
        u32 uy = ((u32)*(u8 *)(arg0 + 0x2B) << 8) | (u32)*(u8 *)(arg0 + 0x2A);
        u32 uz = ((u32)*(u8 *)(arg0 + 0x2D) << 8) | (u32)*(u8 *)(arg0 + 0x2C);
        x = (f32)(s32)ux * *(f32 *)(D_00661200__003DE928 + 0x0);
        y = (f32)(s32)uy * *(f32 *)(D_00661200__003DE928 + 0x4);
        z = (f32)(s32)uz * *(f32 *)(D_00661200__003DE928 + 0x8);
        break;
    }
    case 7:
    case 8:
        x = *(f32 *)(arg0 + 0x3C);
        y = *(f32 *)(arg0 + 0x40);
        z = *(f32 *)(arg0 + 0x44);
        break;
    default:
        x = *(f32 *)(D_00666680__003DE928 + 0x0);
        y = *(f32 *)(D_00666680__003DE928 + 0x4);
        z = *(f32 *)(D_00666680__003DE928 + 0x8);
        break;
    }

    return ((x * y) * z) * 8.0f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003DE684", func_003DE928);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003DE684", func_003DEA7C);

#ifdef NON_MATCHING
/* equivalent: eq 233/233 seeds, cover 0.98 */
/* m2c --context */
extern "C" s32 func_003DEA7C__003DF308(s32, s32, s32, s32) __asm__("func_003DEA7C");
extern "C" s32 func_003DF308(void *arg0, s32 arg1, void *arg2) {
    u8 _sm2f[0x70] __attribute__((aligned(16)));
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp1C = *(f32 *)(_sm2f + 0x1C);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    f32 *var_3;
    f32 *var_4;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    f32 var_f0;
    f32 var_f3;
    s32 var_2;
    u32 var_5;

    var_2 = 1;
loop_1:
    var_2 -= 1;
    if (var_2 != -1) {
        goto loop_1;
    }
    *sp = 0;
    var_4 = &sp4;
    if (func_003DEA7C__003DF308(arg1, (s32) arg2, (s32) arg2, (s32) sp) == 0) {
        goto block_9;
    }
    temp_f6 = M2C_FIELD(arg2, f32 *, 8);
    temp_f5 = M2C_FIELD(arg2, f32 *, 0);
    var_5 = 1;
    temp_f4 = M2C_FIELD(arg2, f32 *, 4);
    temp_f2 = temp_f6 - M2C_FIELD(var_4, f32 *, 8);
    temp_f0 = temp_f5 - sp4;
    temp_f1 = temp_f4 - M2C_FIELD(var_4, f32 *, 4);
    sp58 = temp_f2;
    var_f3 = (temp_f0 * temp_f0) + (temp_f1 * temp_f1) + (temp_f2 * temp_f2);
    sp50 = temp_f0;
    sp54 = temp_f1;
    if ((*(s32 *)((u8 *)sp + 0x0)) <= 1U) {
        goto block_8;
    }
    var_3 = &sp1C;
loop_5:
    temp_f0_2 = temp_f5 - M2C_FIELD(var_3, f32 *, 0);
    temp_f1_2 = temp_f4 - M2C_FIELD(var_3, f32 *, 4);
    temp_f2_2 = temp_f6 - M2C_FIELD(var_3, f32 *, 8);
    sp50 = temp_f0_2;
    temp_f0_3 = (temp_f0_2 * temp_f0_2) + (temp_f1_2 * temp_f1_2) + (temp_f2_2 * temp_f2_2);
    sp54 = temp_f1_2;
    sp58 = temp_f2_2;
    if (!(temp_f0_3 < var_f3)) {
        goto block_7;
    }
    var_f3 = temp_f0_3;
    var_4 = var_3;
block_7:
    var_5 += 1;
    var_3 += 6;
    if (var_5 < (*(s32 *)((u8 *)sp + 0x0))) {
        goto loop_5;
    }
block_8:
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(var_4, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(var_4, f32 *, 4);
    var_f0 = M2C_FIELD(var_4, f32 *, 8);
    goto block_10;
block_9:
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    var_f0 = M2C_FIELD(arg2, f32 *, 8);
block_10:
    M2C_FIELD(arg0, f32 *, 8) = var_f0;
    return (s32) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003DE684", func_003DF308);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003DE684", D_006613C4);
