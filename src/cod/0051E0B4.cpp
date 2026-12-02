#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0051E0B4", func_0051E0B4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 D_00611F70__0051E204 __asm__("D_00611F70");
extern "C" s32 D_00612008__0051E204 __asm__("D_00612008");

extern "C" s32 *func_0051E204(void *arg0) {
    s32 temp_5;

    temp_5 = (D_00612008__0051E204 + 7) & ~7;
    D_00612008__0051E204 = temp_5 + ((D_00611F70__0051E204 + 2) * 4);
    M2C_FIELD(arg0, s32 *, 0x3CC) = temp_5;
    *(s32 *)temp_5 = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051E0B4", func_0051E204);
#endif

/* m2c --context */
extern "C" void func_0051E240(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, void (**)(s32, s32), 0xC)(arg1, M2C_FIELD(arg0, s32 *, 0x10));
}

extern "C" void func_0051E268(s32 arg0, s32 arg1) {
    M2C_UFIELD(arg1, 0) = M2C_UFIELD(arg0, 0x14);
}

extern "C" M2C_UNK func_0051E0B4(M2C_UNK, M2C_UNK);

extern "C" void func_0051E280(void) {
    func_0051E0B4(1, 0xFFFF);
}

extern "C" int func_0051E2A0(void) {
    return 0;
}

extern "C" int func_0051E2A8(void) {
    return 1;
}

extern "C" int func_0051E2B0(void) {
    return 0;
}

extern "C" int func_0051E2B8(void) {
    return 1;
}

extern "C" s32 D_00612190__0051E2C0 __asm__("D_00612190");
extern "C" void func_0051E2C0(s32 arg0)
{
  D_00612190__0051E2C0 = arg0;
}

struct Unk0051E2CC_0;
struct Unk0051E2CC_0 {
    int f0;
};
extern "C" Unk0051E2CC_0 D_00612190;

extern "C" int func_0051E2CC(void) {
    return (&D_00612190)->f0;
}

extern "C" s32 D_00612194__0051E2D8 __asm__("D_00612194");
extern "C" void func_0051E2D8(s32 arg0)
{
  D_00612194__0051E2D8 = arg0;
}

struct Unk0051E2E4_0;
struct Unk0051E2E4_0 {
    int f0;
};
extern "C" Unk0051E2E4_0 D_00612194;

extern "C" int func_0051E2E4(void) {
    return (&D_00612194)->f0;
}

extern "C" s32 D_00612198__0051E2F0 __asm__("D_00612198");
extern "C" void func_0051E2F0(s32 arg0)
{
  D_00612198__0051E2F0 = arg0;
}

struct Unk0051E2FC_0;
struct Unk0051E2FC_0 {
    int f0;
};
extern "C" Unk0051E2FC_0 D_00612198;

extern "C" int func_0051E2FC(void) {
    return (&D_00612198)->f0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_004D2D2C__0051E308(M2C_UNK *) __asm__("func_004D2D2C");
extern "C" void *func_004D34D4__0051E308(M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_004D34D4");
extern "C" M2C_UNK func_00516730__0051E308() __asm__("func_00516730");
extern "C" s32 func_0058E6C8__0051E308() __asm__("func_0058E6C8");
extern "C" M2C_UNK D_00612050__0051E308 __asm__("D_00612050");
extern "C" M2C_UNK D_00612068__0051E308 __asm__("D_00612068");
extern "C" s8 D_00612090__0051E308 __asm__("D_00612090");
extern "C" void *D_00612190__0051E308 __asm__("D_00612190");
extern "C" void *D_00612194__0051E308 __asm__("D_00612194");
extern "C" void *D_00612198__0051E308 __asm__("D_00612198");
extern "C" M2C_UNK D_0067AB28__0051E308 __asm__("D_0067AB28");
extern "C" M2C_UNK D_0067AB80__0051E308 __asm__("D_0067AB80");
extern "C" M2C_UNK D_0067ABD8__0051E308 __asm__("D_0067ABD8");

extern "C" void func_0051E308(void) {
    void *temp_17;
    void *temp_17_2;
    void *temp_17_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    D_00612090__0051E308 = 0;
    temp_2 = func_004D34D4__0051E308(0x14, 4, 0);
    temp_17 = temp_2 + 4;
    M2C_FIELD(temp_2, M2C_UNK **, 0) = &D_0067ABD8__0051E308;
    M2C_FIELD(temp_2, s32 *, 4) = func_0058E6C8__0051E308();
    M2C_FIELD(temp_17, s32 *, 4) = 7;
    M2C_FIELD(temp_17, s32 *, 8) = 0;
    D_00612190__0051E308 = temp_2;
    temp_2_2 = func_004D34D4__0051E308(0x14, 4, 0);
    temp_17_2 = temp_2_2 + 4;
    M2C_FIELD(temp_2_2, M2C_UNK **, 0) = &D_0067AB80__0051E308;
    M2C_FIELD(temp_2_2, s32 *, 4) = func_0058E6C8__0051E308();
    M2C_FIELD(temp_17_2, s32 *, 4) = 7;
    M2C_FIELD(temp_17_2, s32 *, 8) = 0;
    D_00612194__0051E308 = temp_2_2;
    temp_2_3 = func_004D34D4__0051E308(0x14, 4, 0);
    temp_17_3 = temp_2_3 + 4;
    M2C_FIELD(temp_2_3, M2C_UNK **, 0) = &D_0067AB28__0051E308;
    M2C_FIELD(temp_2_3, s32 *, 4) = func_0058E6C8__0051E308();
    M2C_FIELD(temp_17_3, s32 *, 4) = 7;
    M2C_FIELD(temp_17_3, s32 *, 8) = 0;
    D_00612198__0051E308 = temp_2_3;
    func_004D2D2C__0051E308(&D_00612068__0051E308);
    func_004D2D2C__0051E308(&D_00612050__0051E308);
    func_00516730__0051E308();
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051E0B4", func_0051E308);
#endif

/* m2c --context */
extern "C" void **D_00612194__0051E42C __asm__("D_00612194");

struct func_0051E42C_V1 { virtual void v0(); virtual void v1(); virtual s32 f(s32); };
extern "C" void func_0051E42C(s32 arg0, s32 arg1) {
    void *temp_3;

    temp_3 = *D_00612194__0051E42C;
    ((func_0051E42C_V1 *)D_00612194__0051E42C)->f(arg0);
}

extern "C" s32 func_0051E460(void *arg0) {
    s32 var_2;

    var_2 = 0;
    if (arg0 != NULL) {
        var_2 = M2C_FIELD(arg0, s32 *, 0x38);
    }
    return var_2;
}

extern "C" M2C_UNK func_0051E460__0051E474(s32) __asm__("func_0051E460");
extern "C" void **D_00612190__0051E474 __asm__("D_00612190");

struct func_0051E474_V1 { virtual void v0(); virtual void v1(); virtual s32 f(s32); };
extern "C" void func_0051E474(s32 arg0) {
    void *temp_3;

    temp_3 = *D_00612190__0051E474;
    func_0051E460__0051E474(((func_0051E474_V1 *)D_00612190__0051E474)->f(arg0));
}

extern "C" s32 func_0051E4B0(void *arg0) {
    s32 var_2;

    var_2 = 0;
    if (arg0 != NULL) {
        var_2 = M2C_FIELD(arg0, s32 *, 0x38);
    }
    return var_2;
}

extern "C" void *func_0051E42C__0051E4C4(void *, M2C_UNK, s64 *, void *, s32) __asm__("func_0051E42C");

extern "C" void *func_0051E4C4(s64 *arg0, void *arg1, s64 *arg2, s32, s32 arg4) {
    s32 var_2;
    s32 var_8;
    s64 *var_5;
    s64 *var_6;
    void *var_7;

    var_6 = arg2;
    var_8 = arg4;
    var_7 = M2C_FIELD(arg1, void **, 0x38);
    if (var_7 == NULL) {
        goto block_9;
    }
loop_1:
    var_6 = M2C_FIELD(var_7, s64 **, 0);
    var_8 = 0;
    var_5 = arg0;
loop_2:
    var_8 += 1;
    if (*var_6 != *var_5) {
        goto block_7;
    }
    var_5 += 1;
    var_6 += 1;
    if (var_8 < 4) {
        goto loop_2;
    }
    var_2 = 1;
block_5:
    if (var_2 == 0) {
        goto block_8;
    }
    return var_7;
block_7:
    var_2 = 0;
    goto block_5;
block_8:
    var_7 = M2C_FIELD(var_7, void **, 0x38);
    if (var_7 != NULL) {
        goto loop_1;
    }
block_9:
    return func_0051E42C__0051E4C4(arg0, 1, var_6, var_7, var_8);
}

struct Nm51E { s64 w[4]; bool operator==(const Nm51E &o) const { s32 i = 0; const s64 *a = w; const s64 *b = o.w; do { i++; if (*a != *b) return false; b++; a++; } while (i < 4); return true; } };
struct E51E { Nm51E *name; s32 x4; s32 x8; E51E *next; };
struct O51E { char p[0x3C]; E51E *head; };
extern "C" E51E *func_0051E540(Nm51E *key, O51E *o) {
    for (E51E *e = o->head; e; e = e->next) {
        if (*e->name == *key) return e;
    }
    return 0;
}
