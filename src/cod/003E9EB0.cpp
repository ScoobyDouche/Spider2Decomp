#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.92 */
/* m2c --context */
extern "C" void func_003E9CBC__003E9EB0(void *) __asm__("func_003E9CBC");
extern "C" void func_003E9D14__003E9EB0(void *) __asm__("func_003E9D14");
extern "C" void func_003EB4B8__003E9EB0(void *) __asm__("func_003EB4B8");
extern "C" void func_003EBDAC__003E9EB0(void *, s32) __asm__("func_003EBDAC");
extern "C" s32 func_00457A7C__003E9EB0(s32) __asm__("func_00457A7C");
extern "C" void func_00457DD0__003E9EB0(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__003E9EB0(s32, void *) __asm__("func_00457E14");
extern "C" s32 func_00458394__003E9EB0(s32, s32, s32) __asm__("func_00458394");
extern "C" s32 * func_0055A214__003E9EB0(void *) __asm__("func_0055A214");
extern "C" s32 func_0055BA30__003E9EB0(s32) __asm__("func_0055BA30");
extern "C" void func_0055C2B8__003E9EB0(s32) __asm__("func_0055C2B8");
extern "C" s32 func_0055C33C__003E9EB0(s32, s32) __asm__("func_0055C33C");
extern "C" void *func_00432734__003E9EB0(s32, M2C_UNK) __asm__("func_00432734");
extern "C" M2C_UNK func_0055C300__003E9EB0(void *) __asm__("func_0055C300");
extern "C" s32 D_00608940__003E9EB0 __asm__("D_00608940");
extern "C" M2C_UNK D_00660EB8__003E9EB0 __asm__("D_00660EB8");
extern "C" M2C_UNK D_00661918__003E9EB0 __asm__("D_00661918");
extern "C" M2C_UNK D_00661920__003E9EB0 __asm__("D_00661920");
extern "C" M2C_UNK D_00663680__003E9EB0 __asm__("D_00663680");

extern "C" s32 *func_003E9EB0(void *arg0) {
    s64 sp[2];
    M2C_UNK sp10[4];
    s32 *var_3_3;
    s32 var_18;
    s32 var_3;
    s32 var_3_2;
    s32 var_4;
    s64 *var_2;
    s8 *var_2_2;
    s8 *var_2_3;
    void *temp_4;
    void *var_16;

    var_18 = 2;
    var_16 = arg0 + 0x668;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00663680__003E9EB0;
    func_0055C33C__003E9EB0((s32) (arg0 + 4), (s32) &D_00660EB8__003E9EB0);
    func_0055A214__003E9EB0(arg0 + 0x28C);
    do {
        M2C_FIELD(var_16, s16 *, 0) = 0x7D0;
        temp_4 = var_16;
        M2C_FIELD(var_16, s16 *, 2) = 1;
        var_18 -= 1;
        M2C_FIELD(var_16, s16 *, 4) = 1;
        M2C_FIELD(var_16, s16 *, 6) = 0;
        M2C_FIELD(var_16, s16 *, 8) = 0;
        M2C_FIELD(var_16, s16 *, 0xA) = 0;
        var_16 += 0x3C;
        func_003E9CBC__003E9EB0(temp_4);
    } while (var_18 != -1);
    var_3 = 3;
    var_2 = arg0 + 0x7E0;
    do {
        *var_2 = 0;
        var_3 -= 1;
        var_2 -= 1;
    } while (var_3 >= 0);
    func_003E9D14__003E9EB0(arg0 + 0x720);
    var_2_2 = arg0 + 0x810;
    var_3_2 = 2;
    do {
        *var_2_2 = 0;
        var_3_2 -= 1;
        var_2_2 += 1;
    } while (var_3_2 != -1);
    M2C_FIELD(arg0, s8 *, 0x814) = 0;
    var_3_3 = arg0 + 0x7F0;
    M2C_FIELD(arg0, s8 *, 0x813) = 0;
    var_2_3 = arg0 + 0x810;
    M2C_FIELD(arg0, s32 *, 0x7E8) = 0;
    var_4 = 2;
    M2C_FIELD(arg0, s32 *, 0x7EC) = 0;
    do {
        *var_2_3 = 0;
        var_4 -= 1;
        *var_3_3 = 0;
        var_2_3 += 1;
        var_3_3 += 1;
    } while (var_4 >= 0);
    func_0055BA30__003E9EB0(0);
    func_00457A7C__003E9EB0((s32) sp);
    func_00457E14__003E9EB0((s32) sp, func_00432734__003E9EB0(D_00608940__003E9EB0, 0xA));
    if (M2C_FIELD((*(s32 *)((u8 *)sp + 0x0)), s8 *, 2) == 0x55) {
        func_00458394__003E9EB0((s32) sp10, (s32) &D_00661918__003E9EB0, (s32) sp);
        func_00457E14__003E9EB0((s32) sp, sp10);
        func_00457DD0__003E9EB0((s32) sp10, 2);
    } else {
        func_00458394__003E9EB0((s32) sp10, (s32) &D_00661920__003E9EB0, (s32) sp);
        func_00457E14__003E9EB0((s32) sp, sp10);
        func_00457DD0__003E9EB0((s32) sp10, 2);
    }
    func_0055C2B8__003E9EB0((s32) (*(s32 *)((u8 *)sp + 0x0)));
    func_0055C300__003E9EB0(arg0);
    M2C_FIELD(arg0, s32 *, 0x65C) = 0;
    M2C_FIELD(arg0, s32 *, 0x660) = 0;
    M2C_FIELD(arg0, s32 *, 0x664) = 0;
    func_003EB4B8__003E9EB0(arg0);
    func_003EBDAC__003E9EB0(arg0, (s32) &D_00660EB8__003E9EB0);
    M2C_FIELD(arg0, s8 *, 0x814) = 0;
    M2C_FIELD(arg0, s32 *, 0x80C) = 0;
    func_00457DD0__003E9EB0((s32) sp, 2);
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E9EB0", func_003E9EB0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_003C7EF0__003EA0F0(M2C_UNK **) __asm__("func_003C7EF0");
extern "C" M2C_UNK func_003C7F78__003EA0F0(s32) __asm__("func_003C7F78");
extern "C" M2C_UNK func_0055A268__003EA0F0(void *, M2C_UNK) __asm__("func_0055A268");
extern "C" M2C_UNK D_00663680__003EA0F0 __asm__("D_00663680");

extern "C" void func_003EA0F0(M2C_UNK **arg0, s32 arg1) {
    M2C_UNK ***var_16_2;
    s32 *var_16;
    s32 var_17;
    s32 var_17_2;
    void *temp_19;
    void *temp_2;
    void *var_2;

    var_17 = 2;
    var_16 = (s32 *) (arg0 + 508);
    *arg0 = &D_00663680__003EA0F0;
    do {
        var_17 -= 1;
        func_003C7F78__003EA0F0(*var_16);
        var_16 += 1;
    } while (var_17 >= 0);
    temp_19 = arg0 + 410;
    var_16_2 = (M2C_UNK ***) (arg0 + 506);
    var_17_2 = 1;
    do {
        var_17_2 -= 1;
        func_003C7EF0__003EA0F0(*var_16_2);
        var_16_2 += 1;
    } while (var_17_2 >= 0);
    temp_2 = arg0 + 455;
    if ((temp_19 != NULL) && (temp_19 != temp_2)) {
        var_2 = temp_2 - 0x3C;
        do {
            var_2 -= 0x3C;
        } while (temp_19 != var_2);
    }
    func_0055A268__003EA0F0(arg0 + 163, 2);
    if (arg1 & 1) {
        func_003C7EF0__003EA0F0(arg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E9EB0", func_003EA0F0);
#endif

/* m2c --context */
extern "C" void func_00366030__003EA1D8(void) __asm__("func_00366030");
extern "C" void func_00366058__003EA1D8(void) __asm__("func_00366058");
extern "C" void func_0036C0F8__003EA1D8(s32) __asm__("func_0036C0F8");
extern "C" void func_003EA30C__003EA1D8(void *) __asm__("func_003EA30C");
extern "C" s32 func_0055C2A0__003EA1D8(void) __asm__("func_0055C2A0");
extern "C" M2C_UNK func_00366080__003EA1D8(s32, s32, s32) __asm__("func_00366080");
extern "C" M2C_UNK func_0036BDE0__003EA1D8(s32, s32, s32) __asm__("func_0036BDE0");
extern "C" M2C_UNK D_005E20A8__003EA1D8 __asm__("D_005E20A8");

extern "C" void func_003EA1D8(void *arg0, s32 arg1) {
    s32 temp_2;

    temp_2 = func_0055C2A0__003EA1D8();
    if (temp_2 == 0) {
        goto block_3;
    }
    if (temp_2 != -0xD) {
        goto block_17;
    }
    if (arg1 != 2) {
        goto block_17;
    }
block_3:
    if (arg1 == 2) {
        goto block_11;
    }
    if (arg1 >= 3) {
        goto block_7;
    }
    if (arg1 == 1) {
        goto block_10;
    }
    return;
block_7:
    if (arg1 == 3) {
        goto block_22;
    }
    if (arg1 == 4) {
        goto block_12;
    }
    return;
block_10:
    func_003EA30C__003EA1D8(arg0);
    goto block_22;
block_11:
    func_00366030__003EA1D8();
    goto block_22;
block_12:
    if (M2C_FIELD(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__003EA1D8; sm2_s; }), void **, 0x1C), s32 *, 0x14) >= 0) {
        goto block_14;
    }
    goto block_16;
block_14:
    func_00366058__003EA1D8();
    goto block_22;
block_16:
    func_0036C0F8__003EA1D8(*M2C_FIELD(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__003EA1D8; sm2_s; }), void **, 0x20), s32 **, 0xC));
    goto block_22;
block_17:
    if (arg1 != 1) {
        goto block_19;
    }
    M2C_FIELD(arg0, s8 *, 0x813) = 0;
block_19:
    if (M2C_FIELD(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__003EA1D8; sm2_s; }), void **, 0x1C), s32 *, 0x14) < 0) {
        goto block_21;
    }
    func_00366080__003EA1D8(M2C_FIELD(M2C_FIELD(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__003EA1D8; sm2_s; }), void **, 0x1C), void **, 0xC), s32 *, 0xC), arg1, temp_2);
    goto block_22;
block_21:
    func_0036BDE0__003EA1D8(*M2C_FIELD(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__003EA1D8; sm2_s; }), void **, 0x20), s32 **, 0xC), temp_2, temp_2);
block_22:
    return;
}

#ifdef NON_MATCHING
/* equivalent: eq 411/411 seeds, cover 1.00; arm 24/24 states, cover 0.88 */
extern "C" void *func_003EBAB4__003EA30C(void *, s32) __asm__("func_003EBAB4");
extern "C" s32 func_003EBD5C__003EA30C(void *, void *) __asm__("func_003EBD5C");
extern "C" void func_00365FD4__003EA30C(void) __asm__("func_00365FD4");
extern "C" void func_0036BF90__003EA30C(void *) __asm__("func_0036BF90");
extern "C" u8 D_005E20A8__003EA30C[] __asm__("D_005E20A8");

extern "C" void func_003EA30C(u8 *a0) {
    for (s32 i = 0; i < 3; i++) {
        u8 *src = (u8 *)func_003EBAB4__003EA30C(a0, i);
        u8 *dst = a0 + 0x668 + i * 0x3C;
        __builtin_memcpy(dst, src, 0x3C);
        s32 res = func_003EBD5C__003EA30C(a0, dst);
        a0[0x810 + i] = (res != 0) ? (u8)1 : (u8)0;
    }
    a0[0x813] = 0;
    u8 *p1c = *(u8 **)(D_005E20A8__003EA30C + 0x1C);
    if (p1c != 0 && *(s32 *)(p1c + 0x14) >= 0) {
        func_00365FD4__003EA30C();
        return;
    }
    u8 *p20 = *(u8 **)(D_005E20A8__003EA30C + 0x20);
    if (p20 != 0) {
        u8 *p0c = *(u8 **)(p20 + 0xC);
        func_0036BF90__003EA30C(*(void **)p0c);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E9EB0", func_003EA30C);
#endif

extern "C" s32 func_003EA478(u16 arg0)
{
  u32 temp_4;
  temp_4 = arg0 & 0xFF;
  return (((temp_4 >> 4) * 0xA) + (temp_4 & 0xF)) & 0xFF;
}

#ifdef NON_MATCHING
extern "C" s32 func_0057BD68__003EA498(u8*) __asm__("func_0057BD68");
extern "C" void func_005775D0__003EA498(u8*) __asm__("func_005775D0");
extern "C" s32 func_003EA478__003EA498(u32) __asm__("func_003EA478");

extern "C" s16* func_003EA498(s16* out) {
    s16 dt[6];
    u8 clk[8];
    dt[0] = 2000;
    dt[1] = 1;
    dt[2] = 1;
    dt[3] = 0;
    dt[4] = 0;
    dt[5] = 0;
    if (func_0057BD68__003EA498(clk) == 1) {
        func_005775D0__003EA498(clk);
        dt[0] = (s16)(func_003EA478__003EA498(clk[7]) + 2000);
        dt[1] = (s16)func_003EA478__003EA498(clk[6]);
        dt[2] = (s16)func_003EA478__003EA498(clk[5]);
        dt[3] = (s16)func_003EA478__003EA498(clk[3]);
        dt[4] = (s16)func_003EA478__003EA498(clk[2]);
        dt[5] = (s16)func_003EA478__003EA498(clk[1]);
    }
    if (dt[1] <= 0) {
        dt[1] = 1;
    }
    if (dt[1] >= 13) {
        dt[1] = 12;
    }
    if (dt[2] <= 0) {
        dt[1] = 1;
    }
    if (dt[2] >= 32) {
        dt[1] = 31;
    }
    if (dt[3] < 0) {
        dt[3] = 0;
    }
    if (dt[3] >= 24) {
        dt[3] = 23;
    }
    if (dt[4] < 0) {
        dt[4] = 0;
    }
    if (dt[4] >= 60) {
        dt[4] = 59;
    }
    if (dt[5] < 0) {
        dt[5] = 0;
    }
    if (dt[5] >= 60) {
        dt[5] = 59;
    }
    const u8* src = (const u8*)dt;
    u8* dst = (u8*)out;
    for (s32 i = 0; i < 12; i++) {
        dst[i] = src[i];
    }
    return out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E9EB0", func_003EA498);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003E9EB0", D_00661928);
