#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" M2C_UNK D_0062E150__0015E520 __asm__("D_0062E150");

extern "C" s32 func_0015E520(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = ((void *)"SHOCK CONE");
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0062E150__0015E520;
    return (s32) arg0;
}

extern "C" void func_0015E540(void) {
}

extern "C" f32 func_0015E548(void *arg0) {
    f32 var_f0;
    void **temp_2;
    void *temp_3;

    temp_2 = M2C_FIELD(arg0, void ***, 0x40);
    temp_3 = *temp_2;
    var_f0 = 0.0f;
    if (temp_3 != temp_2) {
        var_f0 = M2C_FIELD(temp_3, f32 *, 8);
    }
    return var_f0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_0015E564);

INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_0015E744);

extern "C" M2C_UNK func_001C0A84();
extern "C" M2C_UNK func_003F2A38(s32);

extern "C" void func_0015EBD0(s32 arg0) {
    func_001C0A84();
    func_003F2A38(arg0 + 0x30);
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
extern "C" u8 *func_00139810__0015EBFC(s32, s32, s32, s32) __asm__("func_00139810");
extern "C" void func_001C0AB0__0015EBFC(void *, s32, s32, s32) __asm__("func_001C0AB0");
extern "C" s32 func_0058E6C8__0015EBFC(void *, s32, s32, s32) __asm__("func_0058E6C8");
extern "C" f32 D_0062A458__0015EBFC __asm__("D_0062A458");
extern "C" f32 D_0062A45C__0015EBFC __asm__("D_0062A45C");

extern "C" void func_0015EBFC(u8 *arg0, s32 parg1, s32 parg2, s32 parg3) {
    func_001C0AB0__0015EBFC(arg0, parg1, parg2, parg3);
    u8 *head = *(u8 **)(arg0 + 0x40);
    u8 *n = func_00139810__0015EBFC(0xC, parg1, parg2, parg3);
    if (n + 8 != 0) *(s32 *)(n + 8) = 0;
    u8 *prev = *(u8 **)(head + 4);
    *(u8 **)(n + 0) = head;
    *(u8 **)(n + 4) = prev;
    *(u8 **)prev = n;
    *(u8 **)(head + 4) = n;
    u8 *t = *(u8 **)(arg0 + 0x2c);
    f32 r = (f32)func_0058E6C8__0015EBFC(n, parg1, parg2, parg3) * D_0062A458__0015EBFC - D_0062A45C__0015EBFC;
    *(f32 *)(arg0 + 0x44) = *(f32 *)(t + 0x60) + *(f32 *)(t + 0x64) * r;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_0015EBFC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 49/49 seeds, cover 1.00 */
/* m2c --context */
extern "C" void * func_0013650C__0015ECAC(void *) __asm__("func_0013650C");
extern "C" void func_0015EEA0__0015ECAC(void *) __asm__("func_0015EEA0");
extern "C" s32 D_005E1CB8__0015ECAC __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0062E050__0015ECAC __asm__("D_0062E050");
extern "C" M2C_UNK D_006817C8__0015ECAC __asm__("D_006817C8");

extern "C" s32 *func_0015ECAC(void *arg0, s32 arg1) {
    u8 _sm2f[0x30] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    s32 &sp10 = *(s32 *)(_sm2f + 0x10);
    s32 &sp18 = *(s32 *)(_sm2f + 0x18);
    s32 &sp1C = *(s32 *)(_sm2f + 0x1C);
    void *temp_10;
    void *temp_3;
    void *temp_3_2;
    void *temp_5;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    func_0013650C__0015ECAC(arg0);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    temp_3 = arg0 + 0x3C;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_0062E050__0015ECAC;
    temp_8 = arg0 + 0xC;
    temp_9 = arg0 + 0x18;
    M2C_FIELD(temp_3, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_3, s32 *, 4) = 0;
    temp_10 = arg0 + 0x24;
    M2C_FIELD(temp_3, s32 *, 8) = 0;
    M2C_FIELD(temp_3, s32 *, 0x10) = 0;
    temp_5 = arg0 + 0x60;
    temp_6 = arg0 + 0x80;
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(&D_006817C8__0015ECAC, f32 *, 0);
    temp_7 = arg0 + 0xC4;
    temp_3_2 = arg0 + 0xA0;
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__0015ECAC, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__0015ECAC, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(&D_006817C8__0015ECAC, f32 *, 0);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__0015ECAC, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__0015ECAC, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(&D_006817C8__0015ECAC, f32 *, 0);
    M2C_FIELD(temp_10, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__0015ECAC, f32 *, 4);
    M2C_FIELD(temp_10, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__0015ECAC, f32 *, 8);
    sp0 = 1.0f;
    sp4 = 1.0f;
    sp8 = 1.0f;
    sp10 = 0;
    sp1C = 0;
    M2C_UFIELD(arg0, 0x3C) = M2C_ULD(sp0);
    M2C_UFIELD(arg0, 0x44) = M2C_ULD(sp8);
    M2C_UFIELD(arg0, 0x4C) = M2C_ULD(sp10);
    M2C_UFIELD(arg0, 0x54) = M2C_ULD(sp18);
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(temp_5, s32 *, 4) = 0;
    M2C_FIELD(temp_5, s32 *, 8) = 0;
    M2C_FIELD(temp_5, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_5, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(temp_6, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_6, s32 *, 4) = 0;
    M2C_FIELD(temp_6, s32 *, 8) = 0;
    M2C_FIELD(temp_6, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(temp_3_2, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_3_2, s32 *, 4) = 0;
    M2C_FIELD(temp_3_2, s32 *, 8) = 0;
    M2C_FIELD(temp_3_2, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, M2C_UNK32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(temp_7, f32 *, 4) = 1.0f;
    M2C_FIELD(temp_7, f32 *, 8) = 6.2831855f;
    M2C_FIELD(temp_7, s32 *, 0x10) = 0;
    M2C_FIELD(temp_7, M2C_UNK32 *, 0xC) = (M2C_UNK32) M2C_FIELD(arg0, M2C_UNK32 *, 0xC4);
    M2C_FIELD(arg0, s8 *, 0xE0) = 0;
    if (D_005E1CB8__0015ECAC == 0) {
        func_0015EEA0__0015ECAC(arg0);
    }
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_0015ECAC);
#endif

extern "C" M2C_UNK func_00136540__0015EE44(void *, s32) __asm__("func_00136540");
extern "C" M2C_UNK D_0062E050__0015EE44 __asm__("D_0062E050");

extern "C" void func_0015EE44(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_0062E050__0015EE44;
    func_00136540__0015EE44(arg0, arg1);
}

extern "C" M2C_UNK func_001366AC();
extern "C" M2C_UNK func_0015EEA0(s32);

extern "C" void func_0015EE6C(s32 arg0) {
    func_001366AC();
    func_0015EEA0(arg0);
}

extern "C" void func_0015EE98(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_0015EEA0);

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A478);

INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_0015F174);

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A4A0);

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A4B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A4C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A4D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A4F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A508);

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A528);

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A548);

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A560);

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A578);

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A594);

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A598);

INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_0015F684);

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A5A0);

INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_0015F9B4);

extern "C" M2C_UNK func_003B2608__0015FAD8(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_0062A5A0__0015FAD8 __asm__("D_0062A5A0");

extern "C" s32 func_0015FAD8(void *arg0, s64 *arg1, void *arg2) {
    s64 sp[4];
    s32 var_2;
    s64 *var_16;
    s64 *var_4;
    u32 var_5;
    void *temp_3;

    var_16 = arg1;
    func_003B2608__0015FAD8(sp, &D_0062A5A0__0015FAD8, 0x33);
    var_5 = 0;
    var_4 = sp;
loop_1:
    var_5 += 1;
    if (*var_16 != *var_4) {
        goto block_8;
    }
    var_4 += 1;
    var_16 += 1;
    if (var_5 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_6;
    }
    goto block_9;
block_6:
    return 0;
block_8:
    var_2 = 0;
    goto block_4;
block_9:
    temp_3 = arg0 + 0x24;
    M2C_FIELD(arg2, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x24);
    M2C_FIELD(arg2, f32 *, 4) = (f32) M2C_FIELD(temp_3, f32 *, 4);
    M2C_FIELD(arg2, f32 *, 8) = (f32) M2C_FIELD(temp_3, f32 *, 8);
    return 1;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0043F88C__0015FB84(void *, f32) __asm__("func_0043F88C");
extern "C" void func_0043FE44__0015FB84(void *, f32) __asm__("func_0043FE44");
extern "C" M2C_UNK func_004141F0__0015FB84(void *, M2C_UNK *, f32) __asm__("func_004141F0");
extern "C" f32 func_00584E48__0015FB84(f32, f32) __asm__("func_00584E48");

extern "C" void func_0015FB84(void *arg0, f32 fparg0) {
    s32 sp[1];
    M2C_UNK sp4[3];
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 var_f0;
    void *var_17;

    if (M2C_FIELD(arg0, s32 *, 0xDC) == 0) {
        func_0043F88C__0015FB84(arg0 + 0x60, fparg0);
        func_0043F88C__0015FB84(arg0 + 0x80, fparg0);
        func_0043F88C__0015FB84(arg0 + 0xA0, fparg0);
        func_0043FE44__0015FB84(arg0 + 0xC, fparg0);
        temp_f0 = M2C_FIELD(arg0, f32 *, 0xC0);
        var_17 = arg0 + 0xC4;
        if (temp_f0 > 0.0f) {
            temp_f0_2 = temp_f0 - fparg0;
            M2C_FIELD(arg0, f32 *, 0xC0) = temp_f0_2;
            if (temp_f0_2 < 0.0f) {
                M2C_FIELD(arg0, f32 *, 0xC0) = 0.0f;
                goto block_4;
            }
        }
    } else {
block_4:
        var_17 = arg0 + 0xC4;
    }
    if (fabsf(M2C_FIELD(var_17, f32 *, 4)) > 0.0001f) {
        temp_f0_3 = M2C_FIELD(var_17, f32 *, 0x10) + (M2C_FIELD(var_17, f32 *, 8) * fparg0);
        if (temp_f0_3 >= 0.0f) {
            var_f0 = func_00584E48__0015FB84(temp_f0_3, 6.2831855f);
        } else {
            var_f0 = 6.2831855f - func_00584E48__0015FB84(-temp_f0_3, 6.2831855f);
        }
        M2C_FIELD(var_17, f32 *, 0x10) = var_f0;
        func_004141F0__0015FB84(sp, sp4, var_f0);
        M2C_FIELD(var_17, f32 *, 0xC) = (f32) (M2C_FIELD(var_17, f32 *, 0) + (M2C_FIELD(var_17, f32 *, 4) * (*(f32 *)((u8 *)sp + 0x0))));
        return;
    }
    M2C_FIELD(var_17, f32 *, 0xC) = (f32) M2C_FIELD(arg0, f32 *, 0xC4);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_0015FB84);
#endif

/* m2c --context */
extern "C" void * func_001C09C8__0015FCD8(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK D_00629EC8__0015FCD8 __asm__("D_00629EC8");
extern "C" M2C_UNK D_0062DF68__0015FCD8 __asm__("D_0062DF68");
extern "C" M2C_UNK D_0062E030__0015FCD8 __asm__("D_0062E030");
extern "C" M2C_UNK D_00663700__0015FCD8 __asm__("D_00663700");

extern "C" s32 *func_0015FCD8(void *arg0, s32 arg1) {
    void *temp_5;

    func_001C09C8__0015FCD8(arg0, arg1);
    temp_5 = arg0 + 0x30;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062DF68__0015FCD8;
    M2C_FIELD(temp_5, M2C_UNK **, 4) = &D_00663700__0015FCD8;
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &D_00629EC8__0015FCD8;
    M2C_FIELD(temp_5, void **, 8) = arg0;
    M2C_FIELD(temp_5, M2C_UNK **, 4) = &D_0062E030__0015FCD8;
    M2C_FIELD(temp_5, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    return (s32 *) arg0;
}

struct Unk0015FD40_0;
struct Unk0015FD40_0 {
    char pad0[0x2C];
    int f2C;
    char pad30[0x10];
    short f40;
    char pad42[0x2];
    int f44;
};

extern "C" void func_0015FD40(Unk0015FD40_0* a4, int a5, int a6) {
    a4->f2C = a5;
    a4->f44 = a6;
    a4->f40 = 0;
}

extern "C" void func_0015FD50(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_0015FD58);

INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_00160268);

extern "C" M2C_UNK func_001C0A84();
extern "C" M2C_UNK func_003F2A38(s32);

extern "C" void func_001605F0(s32 arg0) {
    func_001C0A84();
    func_003F2A38(arg0 + 0x30);
}

extern "C" M2C_UNK func_001C0AB0();

extern "C" void func_0016061C(void) {
    func_001C0AB0();
}

/* m2c --context */
extern "C" s32 * func_00139810__00160638(s32) __asm__("func_00139810");
extern "C" s32 * func_001C09C8__00160638(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK D_00629EE0__00160638 __asm__("D_00629EE0");
extern "C" M2C_UNK D_0062DE80__00160638 __asm__("D_0062DE80");
extern "C" M2C_UNK D_0062DF48__00160638 __asm__("D_0062DF48");
extern "C" M2C_UNK D_00663700__00160638 __asm__("D_00663700");

extern "C" s32 *func_00160638(void *arg0, s32 arg1) {
    char sm2_pad[24];
    s32 *temp_2;
    void *temp_17;
    void *temp_18;

    temp_17 = arg0 + 0x2C;
    temp_18 = arg0 + 0x38;
    func_001C09C8__00160638(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062DE80__00160638;
    M2C_FIELD(temp_17, M2C_UNK **, 4) = &D_00663700__00160638;
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &D_00629EE0__00160638;
    M2C_FIELD(temp_17, M2C_UNK **, 4) = &D_0062DF48__00160638;
    M2C_FIELD(temp_18, s32 **, 4) = NULL;
    temp_2 = func_00139810__00160638(0xC);
    M2C_FIELD(temp_2, s32 **, 0) = temp_2;
    M2C_FIELD(temp_2, s32 **, 4) = temp_2;
    M2C_FIELD(temp_18, s32 **, 4) = temp_2;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(temp_17, void **, 8) = arg0;
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_0013A804(s32);

extern "C" void func_001606D0(void *arg0, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4) {
    M2C_FIELD(arg0, f32 *, 0x44) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x40) = fparg1;
    M2C_FIELD(arg0, f32 *, 0x50) = fparg2;
    M2C_FIELD(arg0, f32 *, 0x54) = fparg3;
    M2C_FIELD(arg0, f32 *, 0x4C) = fparg4;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    func_0013A804(arg0 + 0x38);
}

extern "C" void func_00160708(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_00160710);

extern "C" M2C_UNK func_001C0A84();
extern "C" M2C_UNK func_003F2A38(s32);

extern "C" void func_00160F14(s32 arg0) {
    func_001C0A84();
    func_003F2A38(arg0 + 0x2C);
}

extern "C" M2C_UNK func_001C0AB0();
extern "C" M2C_UNK func_003F2A30(s32);

extern "C" void func_00160F40(s32 arg0) {
    func_001C0AB0();
    func_003F2A30(arg0 + 0x2C);
}

extern "C" M2C_UNK func_001C0A84();

extern "C" void func_00160F6C(void) {
    func_001C0A84();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code(...);
extern "C" s32 func_00106CC4__00160F88(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_001C0AB0__00160F88(void *) __asm__("func_001C0AB0");
extern "C" void func_003B2608__00160F88(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_0062A668;
extern "C" void func_00160F88(void *param_1) {
  s32 uVar1;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  func_001C0AB0__00160F88(param_1);
  uVar1 = (**(code **)(*(int *)((int)param_1 + 0x10) + 100))
                    ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
  func_003B2608__00160F88(auStack_40,((s32)&D_0062A668),1);
  func_00106CC4__00160F88(uVar1,auStack_40,9,9,0,0,0,0);
  *(u32 *)((int)param_1 + 0x2c) = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_00160F88);
#endif

struct Unk00161018_0;
struct Unk00161018_0 {
    char pad0[0x30];
    float f30;
};

extern "C" void func_00161018(Unk00161018_0* a4, float f12) {
    a4->f30 = f12;
}

#ifdef NON_MATCHING
/* equivalent: eq 160/160 seeds, cover 0.99 */
/* ghidra */
struct code_00161020 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" s32 func_00106CC4__00161020(s32, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_003B2608__00161020(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_0062A678__00161020 __asm__("D_0062A678");
extern "C" u8 D_0062A680__00161020 __asm__("D_0062A680");
extern "C" u32 func_00161020(float param_1,int param_2) {
  int *piVar1;
  int iVar2;
  s32 lVar3;
  s32 uVar4;
  float fVar5;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_50)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  iVar2 = *(int *)(param_2 + 0x2c);
  if (iVar2 != 1) {
    if (iVar2 < 2) {
      if (iVar2 != 0) {
        return 0;
      }
      piVar1 = (int *)(**(code_00161020 **)(*(int *)(param_2 + 0x10) + 0x6c))
                                (param_2 + *(short *)(*(int *)(param_2 + 0x10) + 0x68));
      lVar3 = (**(code_00161020 **)(*piVar1 + 0x46c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x468),9);
      if (lVar3 == 0) {
        return 0;
      }
      uVar4 = (**(code_00161020 **)(*(int *)(param_2 + 0x10) + 100))
                        (param_2 + *(short *)(*(int *)(param_2 + 0x10) + 0x60));
      func_003B2608__00161020(auStack_50,((s32)&D_0062A678__00161020),1);
      func_00106CC4__00161020(uVar4,auStack_50,9,0xd,0,0,0,0, (s32)0);
      *(u32 *)(param_2 + 0x2c) = 1;
      *(u32 *)(param_2 + 0x34) = *(u32 *)(param_2 + 0x30);
      return 0;
    }
    if (iVar2 != 2) {
      return 0;
    }
    piVar1 = (int *)(**(code_00161020 **)(*(int *)(param_2 + 0x10) + 0x6c))
                              (param_2 + *(short *)(*(int *)(param_2 + 0x10) + 0x68));
    lVar3 = (**(code_00161020 **)(*piVar1 + 0x46c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x468),9);
    if (lVar3 == 0) {
      return 0;
    }
    return 1;
  }
  iVar2 = *(int *)(param_2 + 0x10);
  if (0.0f < *(float *)(param_2 + 0x34)) {
    iVar2 = (**(code_00161020 **)(iVar2 + 100))(param_2 + *(short *)(iVar2 + 0x60));
    if ((*(u32 *)(iVar2 + 0x18) & 0x800) == 0) {
      fVar5 = *(float *)(param_2 + 0x34);
      goto LAB_001611b8;
    }
    iVar2 = *(int *)(param_2 + 0x10);
  }
  uVar4 = (**(code_00161020 **)(iVar2 + 100))(param_2 + *(short *)(iVar2 + 0x60));
  func_003B2608__00161020(auStack_50,((s32)&D_0062A680__00161020),1);
  func_00106CC4__00161020(uVar4,auStack_50,9,9,0,0,0,0, (s32)0);
  *(u32 *)(param_2 + 0x2c) = 2;
  fVar5 = *(float *)(param_2 + 0x34);
LAB_001611b8:
  *(float *)(param_2 + 0x34) = fVar5 - param_1;
  if (fVar5 - param_1 < 0.0f) {
    *(u32 *)(param_2 + 0x34) = 0;
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_00161020);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 80/80 seeds, cover 0.97 */
/* m2c --context */
extern "C" s32 func_00159BD0__00161230(void *) __asm__("func_00159BD0");
extern "C" void func_001C0A84__00161230(void *) __asm__("func_001C0A84");
extern "C" void func_002FFD34__00161230(void *, f32) __asm__("func_002FFD34");
extern "C" M2C_UNK func_0030AD58__00161230(void *) __asm__("func_0030AD58");
extern "C" M2C_UNK D_00681AF8__00161230 __asm__("D_00681AF8");

extern "C" void func_00161230(void *arg0, s32 parg1, s32 parg2, s32 parg3) {
    u8 _sm2f[0x20] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    M2C_UNK (*temp_9)(void *, void *, M2C_UNK, M2C_UNK *, M2C_UNK);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f2;
    f32 temp_f4;
    s32 var_4;
    void **temp_2_2;
    void *temp_16;
    void *temp_16_2;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_5;
    void *temp_5_2;
    void *temp_5_3;

    if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
        temp_5 = M2C_FIELD(arg0, void **, 0x2C);
        temp_3 = M2C_FIELD(temp_5, void **, 0);
        if (M2C_FIELD(temp_3, s32 (**)(void *, void *, s32, s32), 0x22C)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x228), temp_5, parg2, parg3) != 0) {
            temp_16 = M2C_FIELD(arg0, void **, 0x2C);
            if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
                func_0030AD58__00161230(temp_16);
            }
            temp_16_2 = M2C_FIELD(temp_16, void **, 0x30);
            temp_2 = func_00159BD0__00161230(arg0);
            temp_3_2 = temp_16_2 + 0x30;
            var_4 = 1;
            temp_f2 = M2C_FIELD(temp_3_2, f32 *, 4) - M2C_FIELD(temp_2, f32 *, 4);
            sp4 = temp_f2;
            sp0 = M2C_FIELD(temp_16_2, f32 *, 0x30) - M2C_FIELD(temp_2, f32 *, 0);
            sp8 = M2C_FIELD(temp_3_2, f32 *, 8) - M2C_FIELD(temp_2, f32 *, 8);
            if (!(fabsf(temp_f2) < 0.1f)) {
                var_4 = 0;
            }
            if (var_4 != 0) {
                sp4 = 1.0f;
            }
            temp_f4 = (sp0 * sp0) + (sp4 * sp4) + (sp8 * sp8);
            if (temp_f4 > 9.9999994e-11f) {
                temp_f0 = 1.0f / sqrtf(temp_f4);
                sp8 *= temp_f0;
                sp0 *= temp_f0;
                sp4 *= temp_f0;
            }
            temp_f0_2 = M2C_FIELD(arg0, f32 *, 0x48);
            temp_5_2 = M2C_FIELD(arg0, void **, 0x2C);
            sp0 *= temp_f0_2;
            sp8 *= temp_f0_2;
            sp4 *= temp_f0_2;
            temp_3_3 = M2C_FIELD(temp_5_2, void **, 0);
            func_002FFD34__00161230(M2C_FIELD(temp_3_3, void *(**)(void *, void *, s32, s32), 0x234)((void *)temp_5_2 + M2C_FIELD(temp_3_3, s16 *, 0x230), temp_5_2, parg2, parg3), 0.5f);
            temp_5_3 = M2C_FIELD(arg0, void **, 0x2C);
            temp_3_4 = M2C_FIELD(temp_5_3, void **, 0);
            temp_2_2 = M2C_FIELD(temp_3_4, void **(**)(void *, void *, s32, s32), 0x234)((void *)temp_5_3 + M2C_FIELD(temp_3_4, s16 *, 0x230), temp_5_3, parg2, parg3);
            temp_3_5 = *temp_2_2;
            temp_9 = M2C_FIELD(temp_3_5, M2C_UNK (**)(void *, void *, M2C_UNK, M2C_UNK *, M2C_UNK), 0x64);
            temp_9((void *)temp_2_2 + M2C_FIELD(temp_3_5, s16 *, 0x60), sp, 1, &D_00681AF8__00161230, 0);
        }
    }
    func_001C0A84__00161230(arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_00161230);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1 on to func_001C0AB0 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_00161414(...);
extern "C" s32 func_00106CC4__00161414(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_001C0AB0__00161414(int) __asm__("func_001C0AB0");
extern "C" void func_003B2608__00161414(s32, s32, u8) __asm__("func_003B2608");

extern "C" void func_00161414(int param_1) {
  s32 uVar1;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  func_001C0AB0__00161414(param_1);
  *(u32 *)(param_1 + 0x4c) = 0;
  uVar1 = (**(code_00161414 **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  func_003B2608__00161414(auStack_40,*(u32 *)(param_1 + 0x3c),1);
  func_00106CC4__00161414(uVar1,auStack_40,9,9,0,0,0,0);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_00161414);
#endif

/* m2c --context */
extern "C" s32 func_00457E14__001614A0(s32, void *) __asm__("func_00457E14");
extern "C" void func_001614A0(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0) {
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    func_00457E14__001614A0((s32) (arg0 + 0x30), (void *) arg2);
    func_00457E14__001614A0((s32) (arg0 + 0x3C), (void *) arg3);
    M2C_FIELD(arg0, f32 *, 0x48) = fparg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 18/18 seeds, cover 0.93 */
/* ghidra */
struct code_001614F8 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" int D_006090E0__001614F8 __asm__("D_006090E0");
extern "C" s32 func_00466C58__001614F8(s32, s32, s32) __asm__("func_00466C58");
extern "C" int func_00466C90__001614F8(s32, int) __asm__("func_00466C90");
extern "C" bool func_00466D4C__001614F8(s32) __asm__("func_00466D4C");
extern "C" s32 func_00466ED0__001614F8(s32) __asm__("func_00466ED0");

extern "C" u32 func_001614F8(int param_1) {
  u32 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  s32 lVar5;
  s32 lVar6;
  
  iVar2 = (**(code_001614F8 **)(*(int *)(param_1 + 0x10) + 0x6c))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  if ((*(u32 *)(iVar2 + 0x68) & 0x4000000) == 0) {
    piVar4 = (int *)(**(code_001614F8 **)(*(int *)(param_1 + 0x10) + 0x6c))
                              (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
    lVar5 = (**(code_001614F8 **)(*piVar4 + 0x46c))((int)piVar4 + (int)*(short *)(*piVar4 + 0x468),9);
    if (lVar5 == 0) {
      return 0;
    }
    return 1;
  }
  *(u32 *)(param_1 + 0x4c) = 1;
  iVar2 = 0;
  iVar3 = (**(code_001614F8 **)(*(int *)(param_1 + 0x10) + 0x6c))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  *(u32 *)(iVar3 + 0x68) = *(u32 *)(iVar3 + 0x68) & 0xfbffffff;
  lVar5 = (**(code_001614F8 **)(*(int *)(param_1 + 0x10) + 0x6c))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  uVar1 = *(u32 *)(param_1 + 0x2c);
  lVar6 = -1;
  if (lVar5 != 0) {
    iVar3 = *(int *)((int)lVar5 + 0xa4);
    iVar2 = 0;
    if (iVar3 != 0) {
      iVar2 = *(int *)(iVar3 + 0x10);
    }
    if (iVar2 != 0) {
      lVar6 = func_00466C58__001614F8(param_1 + 0x30,*(u32 *)(iVar2 + 0x20),1);
    }
  }
  iVar3 = D_006090E0__001614F8;
  if (lVar6 < 0) {
    if (D_006090E0__001614F8 != 0) {
      lVar6 = func_00466C58__001614F8(param_1 + 0x30,*(u32 *)(D_006090E0__001614F8 + 0x20),0);
    }
    lVar5 = 0;
    iVar2 = iVar3;
    if (lVar6 < 0) goto LAB_001615f4;
  }
  lVar5 = func_00466C90__001614F8(lVar6,iVar2);
LAB_001615f4:
  if (lVar5 != 0) {
    func_00466D4C__001614F8(uVar1);
    func_00466ED0__001614F8(1);
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_001614F8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 150/150 seeds, cover 0.92 */
extern "C" void func_001C0A84__00161668(void *, s32, s32, s32) __asm__("func_001C0A84");
extern "C" s32 func_00466C58__00161668(void *, s32, s32) __asm__("func_00466C58");
extern "C" s32 func_00466C90__00161668(s32, s32, s32, s32) __asm__("func_00466C90");
extern "C" void func_00466E1C__00161668(f32) __asm__("func_00466E1C");
extern "C" void func_00466ED0__00161668(s32) __asm__("func_00466ED0");
extern "C" s32 D_005DF900__00161668 __asm__("D_005DF900");
extern "C" u8 *D_006090E0__00161668 __asm__("D_006090E0");
typedef u8 *(*vfn_00161668)(u8 *, s32, s32, s32);

extern "C" void func_00161668(u8 *p, s32 parg1, s32 parg2, s32 parg3) {
    func_001C0A84__00161668(p, parg1, parg2, parg3);
    if (D_005DF900__00161668 == 0) return;
    D_005DF900__00161668 = 0;
    s32 r5 = parg1, r6 = parg2;
    if (*(s32 *)(p + 0x80) <= 0) return;
    do {
        u8 *vt = *(u8 **)(p + 0x10);
        *(s32 *)(p + 0x80) -= 1;
        u8 *v16 = 0;
        u8 *t = ((vfn_00161668)*(void **)(vt + 0x6C))(p + *(s16 *)(vt + 0x68), r5, r6, parg3);
        s32 idx = -1;
        f32 fv = *(f32 *)(p + 0x60 + *(s32 *)(p + 0x80) * 4);
        if (t != 0) {
            u8 *a = *(u8 **)(t + 0xA4);
            u8 *v5 = 0;
            if (a != 0) v5 = *(u8 **)(a + 0x10);
            r5 = (s32)v5;
            v16 = v5;
            if (v16 != 0) {
                r5 = *(s32 *)(v16 + 0x20);
                r6 = 1;
                idx = func_00466C58__00161668(p + 0x50, r5, 1);
            }
        }
        s32 ok;
        if (idx < 0) {
            v16 = D_006090E0__00161668;
            if (v16 != 0) {
                r5 = *(s32 *)(v16 + 0x20);
                r6 = 0;
                idx = func_00466C58__00161668(p + 0x50, r5, 0);
            }
            if (idx < 0) { ok = 0; goto skip; }
        }
        r5 = (s32)v16;
        ok = func_00466C90__00161668(idx, r5, r6, parg3);
    skip:
        if (ok != 0) {
            func_00466E1C__00161668(fv);
            func_00466ED0__00161668(1);
        }
    } while (*(s32 *)(p + 0x80) > 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_00161668);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 81/81 seeds, cover 1.00 */
/* hand repair: live a1-a3 tracked into the virtual calls and func_00466C90; f32 table at +0x60 */
extern "C" void func_00106CC4__001617A0(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_00161E68__001617A0(void *) __asm__("func_00161E68");
extern "C" void func_001C0AB0__001617A0(void *) __asm__("func_001C0AB0");
extern "C" void func_003B2608__001617A0(void *, void *, s32) __asm__("func_003B2608");
extern "C" s32 func_00466C58__001617A0(void *, s32, s32) __asm__("func_00466C58");
extern "C" s32 func_00466C90__001617A0(s32, void *, s32, s32) __asm__("func_00466C90");
extern "C" void func_00466E1C__001617A0(f32) __asm__("func_00466E1C");
extern "C" void func_00466ED0__001617A0(s32) __asm__("func_00466ED0");
extern "C" s32 D_005DF900__001617A0 __asm__("D_005DF900");
extern "C" u8 *D_006090E0__001617A0 __asm__("D_006090E0");
extern "C" u8 D_0062A6A0__001617A0[] __asm__("D_0062A6A0");
typedef u8 *(*fn_001617A0)(void *, s32, s32, s32);

static inline u8 *vc_001617A0(u8 *o, s32 slot, s32 a1, s32 a2, s32 a3) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((fn_001617A0)*(void **)(vt + slot + 4))(o + *(s16 *)(vt + slot), a1, a2, a3);
}

extern "C" void func_001617A0(u8 *p, s32 r5, s32 r6, s32 r7) {
    u8 f[0x20] __attribute__((aligned(16)));
    func_001C0AB0__001617A0(p);
    if (D_005DF900__001617A0 == 0) func_00161E68__001617A0(p);
    if (*(s32 *)(p + 0x80) <= 0) { *(s32 *)(p + 0x2C) = 2; return; }
    if (D_005DF900__001617A0 == 0) {
        D_005DF900__001617A0 = 1;
        u8 *o = vc_001617A0(p, 0x68, r5, r6, r7);
        *(u32 *)(o + 0x68) &= 0xFBFFFFFF;
        u8 *q = vc_001617A0(p, 0x60, r5, r6, r7);
        func_003B2608__001617A0(f, D_0062A6A0__001617A0, 1);
        func_00106CC4__001617A0(q, f, 9, 9, 0, 0, 0, 0, 1);
        *(s32 *)(p + 0x2C) = 0;
        return;
    }
    do {
        *(s32 *)(p + 0x80) -= 1;
        u8 *o = vc_001617A0(p, 0x68, r5, r6, r7);
        f32 v = *(f32 *)(p + 0x60 + *(s32 *)(p + 0x80) * 4);
        s32 idx = -1;
        u8 *s = 0;
        if (o != 0) {
            u8 *a = *(u8 **)(o + 0xA4);
            r5 = 0;
            if (a != 0) r5 = *(s32 *)(a + 0x10);
            s = (u8 *)r5;
            if (s != 0) {
                r5 = *(s32 *)(s + 0x20);
                idx = func_00466C58__001617A0(p + 0x50, r5, 1);
                r6 = 1;
            }
        }
        s32 ok = 0;
        if (idx < 0) {
            s = D_006090E0__001617A0;
            if (s != 0) {
                r5 = *(s32 *)(s + 0x20);
                idx = func_00466C58__001617A0(p + 0x50, r5, 0);
                r6 = 0;
            }
        }
        if (idx >= 0) {
            r5 = (s32)s;
            ok = func_00466C90__001617A0(idx, s, r6, r7);
        }
        if (ok != 0) {
            func_00466E1C__001617A0(v);
            func_00466ED0__001617A0(1);
        }
    } while (*(s32 *)(p + 0x80) > 0);
    *(s32 *)(p + 0x2C) = 2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_001617A0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00457E14__0016197C(s32, void *) __asm__("func_00457E14");
extern "C" void func_0016197C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_FIELD(arg0, s32 *, 0x30) = arg1;
    M2C_FIELD(arg0, s32 *, 0x34) = arg2;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    func_00457E14__0016197C((s32) (arg0 + 0x38), (void *) arg3);
    func_00457E14__0016197C((s32) (arg0 + 0x44), (void *) arg4);
    func_00457E14__0016197C((s32) (arg0 + 0x50), (void *) arg5);
    M2C_FIELD(arg0, s8 *, 0x5C) = 0;
    M2C_FIELD(arg0, s8 *, 0x5D) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_0016197C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_001619EC);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.82 */
/* m2c --context */
extern "C" void func_00466C90__00161E68(s32, void *) __asm__("func_00466C90");
extern "C" s32 func_00466FA0__00161E68(s32) __asm__("func_00466FA0");
extern "C" s32 func_0058E6C8__00161E68() __asm__("func_0058E6C8");

extern "C" void func_00161E68(void *arg0) {
    s32 temp_2;
    s32 temp_3_2;
    s32 var_17;
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    var_17 = 8;
    if (!(((f32) func_0058E6C8__00161E68() * 4.656613e-10f) < 0.65f)) {
        var_17 = 2;
        if (((f32) func_0058E6C8__00161E68() * 4.656613e-10f) < 0.8f) {
            var_17 = 4;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x80) < var_17) {
loop_5:
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        func_00466C90__00161E68(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x68)), void **, 0xA4), void **, 0x10));
        func_00466FA0__00161E68((s32) (arg0 + ((M2C_FIELD(arg0, s32 *, 0x80) * 4) + 0x60)));
        temp_3_2 = M2C_FIELD(arg0, s32 *, 0x80);
        temp_2 = temp_3_2 + 1;
        if (*(s32 *)(arg0 + 0x60 + (temp_3_2 * 4)) >= 0.0f) {
            M2C_FIELD(arg0, s32 *, 0x80) = temp_2;
            if (temp_2 < var_17) {
                goto loop_5;
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_00161E68);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_00161F88);

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1 on to func_001C09C8 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" int func_001C09C8__001620F0(void *, s32) __asm__("func_001C09C8");
extern "C" void func_00457A7C__001620F0(void *) __asm__("func_00457A7C");
extern "C" int D_0062DB60__001620F0 __asm__("D_0062DB60");
struct R_001620F0 { char pad[0x10]; int *vt; char p2[0x30-0x14]; int x30; char p3[0x4C-0x34]; char m[0x58-0x4C]; char b[8]; };
extern "C" R_001620F0 *func_001620F0(R_001620F0 *p, s32 arg1) {
  func_001C09C8__001620F0(p, arg1); p->vt = &D_0062DB60__001620F0; p->x30 = 0; func_00457A7C__001620F0(p->m);
  p->b[0]=0; p->b[1]=0; p->b[2]=0; p->b[3]=0; p->b[4]=0; p->b[5]=0; p->b[6]=0; p->b[7]=0; return p; }
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_001620F0);
#endif

extern "C" M2C_UNK func_00457E14(s32, s32);

extern "C" void func_00162150(void *arg0, s32 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) *arg1;
    func_00457E14(arg0 + 0x4C, arg2);
    if (arg3 != 0) {
        M2C_FIELD(arg0, s8 *, 0x5C) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x5C) = 0;
    }
    if (arg4 != 0) {
        M2C_FIELD(arg0, s8 *, 0x5D) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x5D) = 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A700);
