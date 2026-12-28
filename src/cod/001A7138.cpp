#include "common.h"
#include "m2c_macros.h"
#include "game/ai_locomotion.h"

#ifdef NON_MATCHING
/* equivalent: eq 340/340 seeds, cover 0.94; arm 24/24 states, cover 0.04 (drafted by LLM) */
extern "C" void func_003B2608__001A7138(void *, void *, s32) __asm__("func_003B2608");
extern "C" void func_0058C0A8__001A7138(void *, void *) __asm__("func_0058C0A8");
extern "C" u8 D_005DF790__001A7138[] __asm__("D_005DF790");
extern "C" u8 D_005DF798__001A7138[] __asm__("D_005DF798");
extern "C" u8 D_005DF7D8__001A7138[] __asm__("D_005DF7D8");
extern "C" u8 D_005DF968__001A7138[] __asm__("D_005DF968");
extern "C" u8 D_005DF970__001A7138[] __asm__("D_005DF970");
extern "C" u8 D_005DFA00__001A7138[] __asm__("D_005DFA00");
extern "C" u8 D_005DFA08__001A7138[] __asm__("D_005DFA08");
extern "C" u8 D_005DFA10__001A7138[] __asm__("D_005DFA10");
extern "C" u8 D_005DFA18__001A7138[] __asm__("D_005DFA18");
extern "C" u8 D_005DFA20__001A7138[] __asm__("D_005DFA20");
extern "C" u8 D_005DFA28__001A7138[] __asm__("D_005DFA28");
extern "C" u8 D_005DFA70__001A7138[] __asm__("D_005DFA70");
extern "C" u8 D_005DFAC0__001A7138[] __asm__("D_005DFAC0");
extern "C" u8 D_005DFAC8__001A7138[] __asm__("D_005DFAC8");
extern "C" u8 D_005DFAD0__001A7138[] __asm__("D_005DFAD0");
extern "C" u8 D_00605CB0__001A7138[] __asm__("D_00605CB0");
extern "C" u8 D_0060A530__001A7138[] __asm__("D_0060A530");
extern "C" u8 D_006110C8__001A7138[] __asm__("D_006110C8");
extern "C" u8 D_00619518__001A7138[] __asm__("D_00619518");
extern "C" u8 D_00628E20__001A7138[] __asm__("D_00628E20");
extern "C" u8 D_00630570__001A7138[] __asm__("D_00630570");
extern "C" u8 D_00630578__001A7138[] __asm__("D_00630578");
extern "C" u8 D_00630580__001A7138[] __asm__("D_00630580");
extern "C" u8 D_00630588__001A7138[] __asm__("D_00630588");
extern "C" u8 D_00630590__001A7138[] __asm__("D_00630590");
extern "C" u8 D_00630598__001A7138[] __asm__("D_00630598");
extern "C" u8 D_006305A0__001A7138[] __asm__("D_006305A0");
extern "C" u8 D_006305B0__001A7138[] __asm__("D_006305B0");
extern "C" u8 D_006305B8__001A7138[] __asm__("D_006305B8");
extern "C" u8 D_006305C0__001A7138[] __asm__("D_006305C0");
extern "C" u8 D_006305C8__001A7138[] __asm__("D_006305C8");
extern "C" u8 D_006305D0__001A7138[] __asm__("D_006305D0");
extern "C" u8 D_006305E0__001A7138[] __asm__("D_006305E0");
extern "C" u8 D_006305E8__001A7138[] __asm__("D_006305E8");
extern "C" u8 D_006305F0__001A7138[] __asm__("D_006305F0");
extern "C" u8 D_00630600__001A7138[] __asm__("D_00630600");
extern "C" u8 D_00630610__001A7138[] __asm__("D_00630610");
extern "C" u8 D_00630618__001A7138[] __asm__("D_00630618");
extern "C" u8 D_00630628__001A7138[] __asm__("D_00630628");
extern "C" u8 D_00630630__001A7138[] __asm__("D_00630630");
extern "C" u8 D_00630638__001A7138[] __asm__("D_00630638");
extern "C" u8 D_00630640__001A7138[] __asm__("D_00630640");
extern "C" u8 D_00630650__001A7138[] __asm__("D_00630650");
extern "C" u8 D_00630658__001A7138[] __asm__("D_00630658");
extern "C" u8 D_00630668__001A7138[] __asm__("D_00630668");
extern "C" u8 D_00630670__001A7138[] __asm__("D_00630670");
extern "C" u8 D_00630678__001A7138[] __asm__("D_00630678");
extern "C" u8 D_00630680__001A7138[] __asm__("D_00630680");
extern "C" u8 D_00630690__001A7138[] __asm__("D_00630690");
extern "C" u8 D_006306A0__001A7138[] __asm__("D_006306A0");
extern "C" u8 D_006306B0__001A7138[] __asm__("D_006306B0");
extern "C" u8 D_006306B8__001A7138[] __asm__("D_006306B8");
extern "C" u8 D_006306BC__001A7138[] __asm__("D_006306BC");
extern "C" u8 D_006306C0__001A7138[] __asm__("D_006306C0");
extern "C" u8 D_006306C4__001A7138[] __asm__("D_006306C4");
extern "C" u8 D_006306C8__001A7138[] __asm__("D_006306C8");
extern "C" u8 D_006306CC__001A7138[] __asm__("D_006306CC");
extern "C" u8 D_00681798__001A7138[] __asm__("D_00681798");
extern "C" u8 D_006817A8__001A7138[] __asm__("D_006817A8");
extern "C" u8 D_006817B8__001A7138[] __asm__("D_006817B8");
extern "C" u8 D_006817C8__001A7138[] __asm__("D_006817C8");
extern "C" u8 D_006817E0__001A7138[] __asm__("D_006817E0");
extern "C" u8 D_00681820__001A7138[] __asm__("D_00681820");
extern "C" u8 D_00681830__001A7138[] __asm__("D_00681830");
extern "C" u8 D_00681840__001A7138[] __asm__("D_00681840");
extern "C" u8 D_00681850__001A7138[] __asm__("D_00681850");
extern "C" u8 D_0068185C__001A7138[] __asm__("D_0068185C");
extern "C" u8 D_00681860__001A7138[] __asm__("D_00681860");
extern "C" u8 D_00681870__001A7138[] __asm__("D_00681870");
extern "C" u8 D_00681880__001A7138[] __asm__("D_00681880");
extern "C" u8 D_00681890__001A7138[] __asm__("D_00681890");
extern "C" u8 D_006818D0__001A7138[] __asm__("D_006818D0");
extern "C" u8 D_00681910__001A7138[] __asm__("D_00681910");
extern "C" u8 D_00681930__001A7138[] __asm__("D_00681930");
extern "C" u8 D_00681940__001A7138[] __asm__("D_00681940");
extern "C" u8 D_00681950__001A7138[] __asm__("D_00681950");
extern "C" u8 D_00681960__001A7138[] __asm__("D_00681960");
extern "C" u8 D_00681970__001A7138[] __asm__("D_00681970");
extern "C" u8 D_00681980__001A7138[] __asm__("D_00681980");
extern "C" u8 D_00681990__001A7138[] __asm__("D_00681990");
extern "C" u8 D_006819A0__001A7138[] __asm__("D_006819A0");
extern "C" u8 D_006819B0__001A7138[] __asm__("D_006819B0");
extern "C" u8 D_006819C0__001A7138[] __asm__("D_006819C0");
extern "C" u8 D_006819D0__001A7138[] __asm__("D_006819D0");
extern "C" u8 D_006819E0__001A7138[] __asm__("D_006819E0");
extern "C" u8 D_006819F0__001A7138[] __asm__("D_006819F0");
extern "C" u8 D_00681A00__001A7138[] __asm__("D_00681A00");
extern "C" u8 D_00681A10__001A7138[] __asm__("D_00681A10");
extern "C" u8 D_00681A20__001A7138[] __asm__("D_00681A20");
extern "C" u8 D_00681A30__001A7138[] __asm__("D_00681A30");
extern "C" u8 D_00681A40__001A7138[] __asm__("D_00681A40");
extern "C" u8 D_00681A50__001A7138[] __asm__("D_00681A50");
extern "C" u8 D_00681A60__001A7138[] __asm__("D_00681A60");
extern "C" u8 D_00681A70__001A7138[] __asm__("D_00681A70");
extern "C" u8 D_00681A80__001A7138[] __asm__("D_00681A80");
extern "C" u8 D_00681A88__001A7138[] __asm__("D_00681A88");
extern "C" u8 D_00681A98__001A7138[] __asm__("D_00681A98");
extern "C" u8 D_00681AA8__001A7138[] __asm__("D_00681AA8");
extern "C" u8 D_00681AB8__001A7138[] __asm__("D_00681AB8");
extern "C" u8 D_00681AC8__001A7138[] __asm__("D_00681AC8");
extern "C" u8 D_00681AD8__001A7138[] __asm__("D_00681AD8");
extern "C" u8 D_00681AE8__001A7138[] __asm__("D_00681AE8");
extern "C" u8 D_00681AF8__001A7138[] __asm__("D_00681AF8");
extern "C" u8 D_00681B08__001A7138[] __asm__("D_00681B08");
extern "C" u8 D_00681B28__001A7138[] __asm__("D_00681B28");
extern "C" u8 D_00681B48__001A7138[] __asm__("D_00681B48");
extern "C" u8 D_00681B68__001A7138[] __asm__("D_00681B68");
extern "C" u8 D_00681B88__001A7138[] __asm__("D_00681B88");
extern "C" u8 D_00681BA8__001A7138[] __asm__("D_00681BA8");
extern "C" u8 D_00681BC8__001A7138[] __asm__("D_00681BC8");
extern "C" u8 D_00681C00__001A7138[] __asm__("D_00681C00");

extern "C" void func_001A7138__def(s32 a0, s32 a1) __asm__("func_001A7138");
extern "C" void func_001A7138__def(s32 a0, s32 a1) {
    if (a1 != 0xFFFF) {
        return;
    }

    if (a0 == 0) {
        s32 i;
        u8 *p = D_005DF7D8__001A7138 + 0x3C;
        for (i = 0; i < 5; i++) {
            p -= 0xC;
            *(s32 *)(p + 0x0) = 0;
            *(s32 *)(p + 0x4) = 0;
            *(s32 *)(p + 0x8) = 0;
        }
        p = D_005DF798__001A7138 + 0x3C;
        for (i = 0; i < 5; i++) {
            p -= 0xC;
            *(s32 *)(p + 0x0) = 0;
            *(s32 *)(p + 0x4) = 0;
            *(s32 *)(p + 0x8) = 0;
        }
        return;
    }

    f32 zero = 0.0f;
    f32 one = *(f32 *)D_006306B8__001A7138;

    *(f32 *)(D_00681798__001A7138 + 0x0) = one;
    *(f32 *)(D_00681798__001A7138 + 0x4) = zero;
    *(f32 *)(D_00681798__001A7138 + 0x8) = zero;

    *(f32 *)(D_006817A8__001A7138 + 0x0) = zero;
    *(f32 *)(D_006817A8__001A7138 + 0x4) = one;
    *(f32 *)(D_006817A8__001A7138 + 0x8) = zero;

    *(f32 *)(D_006817B8__001A7138 + 0x0) = zero;
    *(f32 *)(D_006817B8__001A7138 + 0x4) = zero;
    *(f32 *)(D_006817B8__001A7138 + 0x8) = one;

    *(f32 *)(D_006817C8__001A7138 + 0x0) = zero;
    *(f32 *)(D_006817C8__001A7138 + 0x4) = zero;
    *(f32 *)(D_006817C8__001A7138 + 0x8) = zero;

    *(f32 *)(D_006817E0__001A7138 + 0x00) = one;
    *(f32 *)(D_006817E0__001A7138 + 0x04) = zero;
    *(f32 *)(D_006817E0__001A7138 + 0x08) = zero;
    *(f32 *)(D_006817E0__001A7138 + 0x0C) = zero;
    *(f32 *)(D_006817E0__001A7138 + 0x10) = zero;
    *(f32 *)(D_006817E0__001A7138 + 0x14) = one;
    *(f32 *)(D_006817E0__001A7138 + 0x18) = zero;
    *(f32 *)(D_006817E0__001A7138 + 0x1C) = zero;
    *(f32 *)(D_006817E0__001A7138 + 0x20) = zero;
    *(f32 *)(D_006817E0__001A7138 + 0x24) = zero;
    *(f32 *)(D_006817E0__001A7138 + 0x28) = one;
    *(f32 *)(D_006817E0__001A7138 + 0x2C) = zero;
    *(f32 *)(D_006817E0__001A7138 + 0x30) = zero;
    *(f32 *)(D_006817E0__001A7138 + 0x34) = zero;
    *(f32 *)(D_006817E0__001A7138 + 0x38) = zero;
    *(f32 *)(D_006817E0__001A7138 + 0x3C) = one;

    *(f32 *)(D_00681820__001A7138 + 0x0) = one;
    *(f32 *)(D_00681820__001A7138 + 0x4) = zero;
    *(f32 *)(D_00681820__001A7138 + 0x8) = zero;

    *(f32 *)(D_00681830__001A7138 + 0x0) = zero;
    *(f32 *)(D_00681830__001A7138 + 0x4) = one;
    *(f32 *)(D_00681830__001A7138 + 0x8) = zero;

    *(f32 *)(D_00681840__001A7138 + 0x0) = zero;
    *(f32 *)(D_00681840__001A7138 + 0x4) = zero;
    *(f32 *)(D_00681840__001A7138 + 0x8) = one;

    *(f32 *)(D_00681850__001A7138 + 0x0) = zero;
    *(f32 *)(D_00681850__001A7138 + 0x4) = zero;
    *(f32 *)(D_00681850__001A7138 + 0x8) = zero;

    *(u8 *)D_0068185C__001A7138 = *(u8 *)D_0060A530__001A7138;

    func_0058C0A8__001A7138(D_00681860__001A7138, D_00630570__001A7138);

    *(u8 *)D_00681870__001A7138 = *(u8 *)D_006110C8__001A7138;

    *(f32 *)(D_00681880__001A7138 + 0x0) = one;
    *(f32 *)(D_00681880__001A7138 + 0x4) = one;
    *(f32 *)(D_00681880__001A7138 + 0x8) = one;
    *(f32 *)(D_00681880__001A7138 + 0xC) = one;

    *(f32 *)(D_00681890__001A7138 + 0x00) = one;
    *(f32 *)(D_00681890__001A7138 + 0x04) = zero;
    *(f32 *)(D_00681890__001A7138 + 0x08) = zero;
    *(f32 *)(D_00681890__001A7138 + 0x0C) = zero;
    *(f32 *)(D_00681890__001A7138 + 0x10) = zero;
    *(f32 *)(D_00681890__001A7138 + 0x14) = one;
    *(f32 *)(D_00681890__001A7138 + 0x18) = zero;
    *(f32 *)(D_00681890__001A7138 + 0x1C) = zero;
    *(f32 *)(D_00681890__001A7138 + 0x20) = zero;
    *(f32 *)(D_00681890__001A7138 + 0x24) = zero;
    *(f32 *)(D_00681890__001A7138 + 0x28) = one;
    *(f32 *)(D_00681890__001A7138 + 0x2C) = zero;
    *(f32 *)(D_00681890__001A7138 + 0x30) = zero;
    *(f32 *)(D_00681890__001A7138 + 0x34) = zero;
    *(f32 *)(D_00681890__001A7138 + 0x38) = zero;
    *(f32 *)(D_00681890__001A7138 + 0x3C) = one;

    *(f32 *)(D_006818D0__001A7138 + 0x00) = one;
    *(f32 *)(D_006818D0__001A7138 + 0x04) = zero;
    *(f32 *)(D_006818D0__001A7138 + 0x08) = zero;
    *(f32 *)(D_006818D0__001A7138 + 0x0C) = zero;
    *(f32 *)(D_006818D0__001A7138 + 0x10) = zero;
    *(f32 *)(D_006818D0__001A7138 + 0x14) = one;
    *(f32 *)(D_006818D0__001A7138 + 0x18) = zero;
    *(f32 *)(D_006818D0__001A7138 + 0x1C) = zero;
    *(f32 *)(D_006818D0__001A7138 + 0x20) = zero;
    *(f32 *)(D_006818D0__001A7138 + 0x24) = zero;
    *(f32 *)(D_006818D0__001A7138 + 0x28) = one;
    *(f32 *)(D_006818D0__001A7138 + 0x2C) = zero;
    *(f32 *)(D_006818D0__001A7138 + 0x30) = zero;
    *(f32 *)(D_006818D0__001A7138 + 0x34) = zero;
    *(f32 *)(D_006818D0__001A7138 + 0x38) = zero;
    *(f32 *)(D_006818D0__001A7138 + 0x3C) = one;

    func_003B2608__001A7138(D_00681910__001A7138, D_00628E20__001A7138, 0x2C);

    func_0058C0A8__001A7138(D_00681930__001A7138, D_00630578__001A7138);
    func_0058C0A8__001A7138(D_00681940__001A7138, D_00630580__001A7138);
    func_0058C0A8__001A7138(D_00681950__001A7138, D_00630588__001A7138);
    func_0058C0A8__001A7138(D_00681960__001A7138, D_00630590__001A7138);
    func_0058C0A8__001A7138(D_00681970__001A7138, D_00630598__001A7138);
    func_0058C0A8__001A7138(D_00681980__001A7138, D_006305A0__001A7138);
    func_0058C0A8__001A7138(D_00681990__001A7138, D_006305B0__001A7138);
    func_0058C0A8__001A7138(D_006819A0__001A7138, D_006305B8__001A7138);
    func_0058C0A8__001A7138(D_006819B0__001A7138, D_006305C0__001A7138);
    func_0058C0A8__001A7138(D_006819C0__001A7138, D_006305C8__001A7138);
    func_0058C0A8__001A7138(D_006819D0__001A7138, D_006305D0__001A7138);
    func_0058C0A8__001A7138(D_006819E0__001A7138, D_006305E0__001A7138);
    func_0058C0A8__001A7138(D_006819F0__001A7138, D_006305E8__001A7138);
    func_0058C0A8__001A7138(D_00681A00__001A7138, D_006305F0__001A7138);
    func_0058C0A8__001A7138(D_00681A10__001A7138, D_00630600__001A7138);
    func_0058C0A8__001A7138(D_00681A20__001A7138, D_00630610__001A7138);
    func_0058C0A8__001A7138(D_00681A30__001A7138, D_00630618__001A7138);
    func_0058C0A8__001A7138(D_00681A40__001A7138, D_00630628__001A7138);
    func_0058C0A8__001A7138(D_00681A50__001A7138, D_00630630__001A7138);
    func_0058C0A8__001A7138(D_00681A60__001A7138, D_00630638__001A7138);
    func_0058C0A8__001A7138(D_00681A70__001A7138, D_00630640__001A7138);

    *(u8 *)D_00681A80__001A7138 = *(u8 *)D_00619518__001A7138;

    func_0058C0A8__001A7138(D_00681A88__001A7138, D_00630650__001A7138);
    func_0058C0A8__001A7138(D_00681A98__001A7138, D_00630658__001A7138);
    func_0058C0A8__001A7138(D_00681AA8__001A7138, D_00630668__001A7138);

    f32 f1 = EE_DIV(one, EE_SQRT(one));
    f32 big = *(f32 *)D_006306BC__001A7138;

    *(f32 *)(D_00681AB8__001A7138 + 0x0) = zero;
    *(f32 *)(D_00681AB8__001A7138 + 0x4) = zero;
    *(f32 *)(D_00681AB8__001A7138 + 0x8) = zero;

    *(f32 *)(D_00681AC8__001A7138 + 0x0) = one;
    *(f32 *)(D_00681AC8__001A7138 + 0x4) = zero;
    *(f32 *)(D_00681AC8__001A7138 + 0x8) = zero;

    *(f32 *)(D_00681AD8__001A7138 + 0x0) = zero;
    *(f32 *)(D_00681AD8__001A7138 + 0x4) = one;
    *(f32 *)(D_00681AD8__001A7138 + 0x8) = zero;

    *(f32 *)(D_00681AE8__001A7138 + 0x0) = zero;
    *(f32 *)(D_00681AE8__001A7138 + 0x4) = zero;
    *(f32 *)(D_00681AE8__001A7138 + 0x8) = one;

    *(f32 *)(D_00681AF8__001A7138 + 0x0) = big;
    *(f32 *)(D_00681AF8__001A7138 + 0x4) = big;
    *(f32 *)(D_00681AF8__001A7138 + 0x8) = big;

    if (one < f1) {
        f1 = zero;
    } else if (f1 < *(f32 *)D_006306C0__001A7138) {
        f1 = *(f32 *)D_006306C4__001A7138;
    } else {
        s32 idx = (s32)(f1 * *(f32 *)D_006306C8__001A7138);
        u8 *tbl = *(u8 **)D_00605CB0__001A7138;
        f32 v;
        if (f1 < zero) {
            v = -*(f32 *)(tbl - (u32)(idx << 2));
        } else {
            v = *(f32 *)(tbl + (u32)(idx << 2));
        }
        v = v - *(f32 *)D_006306CC__001A7138;
        if (v < 0.0f) {
            v = -v;
        }
        f1 = v;
    }
    *(f32 *)D_005DF790__001A7138 = f1;

    s32 i;
    u8 *p = D_005DF798__001A7138;
    for (i = 0; i < 5; i++) {
        *(s32 *)(p + 0x0) = 0;
        *(s32 *)(p + 0x4) = 0;
        *(s32 *)(p + 0x8) = 0;
        p += 0xC;
    }

    p = D_005DF7D8__001A7138;
    for (i = 0; i < 5; i++) {
        *(s32 *)(p + 0x0) = 0;
        *(s32 *)(p + 0x4) = 0;
        *(s32 *)(p + 0x8) = 0;
        p += 0xC;
    }

    func_003B2608__001A7138(D_00681B08__001A7138, D_00630670__001A7138, 0x18);
    func_003B2608__001A7138(D_00681B28__001A7138, D_00630678__001A7138, 0x18);
    func_003B2608__001A7138(D_00681B48__001A7138, D_00630680__001A7138, 0x18);
    func_003B2608__001A7138(D_00681B68__001A7138, D_00630690__001A7138, 0x18);
    func_003B2608__001A7138(D_00681B88__001A7138, D_006306A0__001A7138, 0x18);
    func_003B2608__001A7138(D_00681BA8__001A7138, D_006306B0__001A7138, 0x18);

    *(u32 *)(D_00681BC8__001A7138 + 0x00) = 0xFFFFFFFFU;
    *(u8 *)D_005DF968__001A7138 = 1;
    *(u32 *)(D_00681BC8__001A7138 + 0x04) = 0xFF323232U;
    *(u32 *)(D_00681BC8__001A7138 + 0x08) = 0xFF4B7BA8U;
    *(u32 *)(D_00681BC8__001A7138 + 0x0C) = 0xFFD23C00U;
    *(u32 *)(D_00681BC8__001A7138 + 0x10) = 0xFF719B56U;
    *(u32 *)(D_00681BC8__001A7138 + 0x14) = 0xFFDCB469U;
    *(u32 *)(D_00681BC8__001A7138 + 0x18) = 0xFF73AF64U;
    *(u32 *)(D_00681BC8__001A7138 + 0x1C) = 0xFFC8FFBEU;
    *(u32 *)(D_00681BC8__001A7138 + 0x20) = 0xFF3250A0U;
    *(u32 *)(D_00681BC8__001A7138 + 0x24) = 0xFF64503CU;
    *(u32 *)(D_00681BC8__001A7138 + 0x28) = 0xFFA00000U;
    *(u32 *)(D_00681BC8__001A7138 + 0x2C) = 0xFF9B7D5AU;
    *(u32 *)(D_00681BC8__001A7138 + 0x30) = 0xFF874646U;

    *(u32 *)(D_00681C00__001A7138 + 0x00) = 0xFFFFFFFFU;
    *(u32 *)(D_00681C00__001A7138 + 0x04) = 0xFF323232U;
    *(u32 *)(D_00681C00__001A7138 + 0x08) = 0xFF361F12U;
    *(u32 *)(D_00681C00__001A7138 + 0x0C) = 0xFF68180BU;
    *(u32 *)(D_00681C00__001A7138 + 0x10) = 0xFF162045U;

    for (i = 0; i < 16; i++) {
        *(f32 *)(D_005DFA70__001A7138 + i * 4) = *(f32 *)(D_006818D0__001A7138 + i * 4);
    }

    *(s32 *)D_005DF970__001A7138 = 0;
    *(s32 *)D_005DFA00__001A7138 = 0;
    *(s32 *)D_005DFA08__001A7138 = 0;
    *(s32 *)D_005DFA10__001A7138 = 0;
    *(u8 *)D_005DFA18__001A7138 = 1;
    *(u8 *)D_005DFA20__001A7138 = 1;
    *(u8 *)D_005DFA28__001A7138 = 1;
    *(u8 *)D_005DFAC0__001A7138 = 1;
    *(u8 *)D_005DFAC8__001A7138 = 1;
    *(u8 *)D_005DFAD0__001A7138 = 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A7138", func_001A7138);
#endif

void ai_locomotion::vfunc_06() {
}

void ai_locomotion::vfunc_07() {
}

void ai_locomotion::vfunc_12() {
}

void ai_locomotion::vfunc_14() {
}

int ai_locomotion::vfunc_16() {
    return 1;
}

bool ai_locomotion::vfunc_26() {
    return f148 != 0;
}

bool ai_locomotion::vfunc_27() {
    return f14D != 0;
}

vector3d ai_locomotion::vfunc_29() {
    return f07C;
}

void ai_locomotion::vfunc_30(int) {
}

int ai_locomotion::vfunc_31() {
    return 0;
}

int ai_locomotion::vfunc_32() {
    return 0;
}

int ai_locomotion::vfunc_33() {
    return 0;
}

int ai_locomotion::vfunc_34() {
    return 0;
}

void ai_locomotion::vfunc_35() {
}

void ai_locomotion::vfunc_36() {
}

void ai_locomotion::vfunc_37() {
}

void ai_locomotion::vfunc_38() {
}

void ai_locomotion::vfunc_39() {
}

int ai_locomotion::vfunc_40() {
    return 0;
}

void ai_locomotion::vfunc_41() {
}

void ai_locomotion::vfunc_42() {
}

void ai_locomotion::vfunc_43() {
}

f32 ai_locomotion::vfunc_44() {
    return 0.0f;
}

f32 ai_locomotion::vfunc_45() {
    return 0.0f;
}

void ai_locomotion::vfunc_46() {
}

void ai_locomotion::vfunc_49() {
}

void ai_locomotion::vfunc_51() {
}

void ai_locomotion::vfunc_52() {
}

void ai_locomotion::vfunc_56(const vector3d &v) {
    f0AC = v;
}

int ai_locomotion::vfunc_57() {
    return 0;
}

bool ai_locomotion::vfunc_60() {
    return f13D != 0;
}

vector3d ai_locomotion::vfunc_61() {
    return f0F4;
}

bool ai_locomotion::vfunc_62() {
    return f138 != 0;
}

int ai_locomotion::vfunc_63() {
    return 0;
}

int ai_locomotion::vfunc_64() {
    return 0;
}

int ai_locomotion::vfunc_65() {
    return 0;
}

int ai_locomotion::vfunc_66() {
    return 0;
}

int ai_locomotion::vfunc_67() {
    return 0;
}

int ai_locomotion::vfunc_68() {
    return 0;
}

void ai_locomotion::vfunc_69() {
}

int ai_locomotion::vfunc_71() {
    return 0;
}

bool ai_locomotion::vfunc_72() {
    return f146 != 0;
}

void ai_locomotion::vfunc_73(int on) {
    if (on)
        f146 = 1;
    else
        f146 = 0;
}

bool ai_locomotion::vfunc_74() {
    return f149 != 0;
}

void ai_locomotion::vfunc_76(int on) {
    if (on)
        f143 = 1;
    else
        f143 = 0;
}

void ai_locomotion::vfunc_77(const vector3d &v) {
    f10C = v;
}

void ai_locomotion::vfunc_83() {
}

/* m2c --context */
struct func_001A7EF4_V1B { char pad[336]; };
struct func_001A7EF4_V1 : func_001A7EF4_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void f(); };
void ai_locomotion::vfunc_86() {
    vfunc_04();
}

int ai_locomotion::vfunc_88() {
    return 0;
}

int ai_locomotion::vfunc_89() {
    return 5;
}

#ifdef NON_MATCHING
/* equivalent: eq 37/37 seeds, cover 1.00 */
/* ghidra */
struct code_001A7F2C {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" s32 func_0013E174__001A7F2C(void *) __asm__("func_0013E174");

extern "C" void func_001A7F2C(void *param_1,void *param_2,s32 param_3,float param_4) {
  float *pfVar1;
  s32 lVar2;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_40 = *(float *)(_frame + 0x0);
  float &fStack_3c = *(float *)(_frame + 0x4);
  float &fStack_38 = *(float *)(_frame + 0x8);
  
  lVar2 = func_0013E174__001A7F2C(param_1);
  pfVar1 = (float *)lVar2;
  fStack_38 = *(float *)((int)param_2 + 8) - pfVar1[2];
  fStack_40 = *(float *)param_2 - *pfVar1;
  fStack_3c = *(float *)((int)param_2 + 4) - pfVar1[1];
  (**(code_001A7F2C **)(*(int *)((int)param_1 + 0x150) + 0xa4))
            (param_4,(int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x150) + 0xa0),
             &fStack_40,param_3);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A7138", func_001A7F2C);
#endif

struct Unk001A7FC4_0;
struct Unk001A7FC4_0 {
    char pad0[0x164];
    int f164;
};

extern "C" int func_001A7FC4(Unk001A7FC4_0* a4) {
    return a4->f164;
}

/* m2c --context */
struct func_001A7FCC_V1B { char pad[336]; };
struct func_001A7FCC_V1 : func_001A7FCC_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void f(); };
extern "C" void func_001A7FCC(void *arg0) {
    void (*temp_5)(void *);
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x150);
    temp_5 = M2C_FIELD(temp_3, void (**)(void *), 0x2C);
    ((func_001A7FCC_V1 *)arg0)->f();
}

/* m2c --context */
struct func_001A7FF4_V1B { char pad[16]; };
struct func_001A7FF4_V1 : func_001A7FF4_V1B { virtual void v0(); virtual void f(s32); };
extern "C" void func_001A7FF4(void *arg0) {
    void (*temp_6)(void *, M2C_UNK);
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_6 = M2C_FIELD(temp_3, void (**)(void *, M2C_UNK), 0x14);
    ((func_001A7FF4_V1 *)arg0)->f( 0);
}

struct Unk001A8020_0;
struct Unk001A8020_0 {
    int f0;
};

extern "C" int func_001A8020(Unk001A8020_0* a4) {
    return a4->f0;
}

extern "C" int func_001A8028(void) {
    return 0;
}

extern "C" int func_001A8030(void) {
    return 0;
}

extern "C" int func_001A8038(void) {
    return 0;
}

extern "C" void func_001A8040(void) {
}

extern "C" int func_001A8048(void) {
    return 0;
}

extern "C" void func_001A8050(void) {
}

extern "C" int func_001A8058(void) {
    return 0;
}

extern "C" int func_001A8060(void) {
    return 10;
}

extern "C" int func_001A8068(void) {
    return 2;
}

extern "C" s32 func_001A8070(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0x94) != 0;
}

extern "C" void func_001A807C(void) {
}

extern "C" void func_001A8084(void) {
}

extern "C" f32 func_001A808C(void) {
    return 0.0f;
}

extern "C" int func_001A8094(void) {
    return 0;
}

extern "C" void func_001A809C(void) {
}

extern "C" int func_001A80A4(void) {
    return 0;
}

extern "C" void func_001A80AC(void) {
}

struct Unk001A80B4_0;
struct Unk001A80B4_0 {
    int f0;
};
extern "C" Unk001A80B4_0 D_005DF9D0;

extern "C" int func_001A80B4(void) {
    return (&D_005DF9D0)->f0;
}

struct Unk001A80C0_0;
struct Unk001A80C0_0 {
    int f0;
};
extern "C" Unk001A80C0_0 D_005DF9D4;

extern "C" int func_001A80C0(void) {
    return (&D_005DF9D4)->f0;
}

struct Unk001A80CC_0;
struct Unk001A80CC_0 {
    int f0;
};
extern "C" Unk001A80CC_0 D_005DF9D8;

extern "C" int func_001A80CC(void) {
    return (&D_005DF9D8)->f0;
}

extern "C" int func_001A80D8(void) {
    return 0;
}

extern "C" f32 func_001A80E0(void) {
    return 0.0f;
}

extern "C" s32 func_001A80E8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xF4) == 1;
}

extern "C" void func_001A80F8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xF4) = 1;
}

struct Unk001A8104_0;
struct Unk001A8104_0 {
    char pad0[0xE0];
    int fE0;
};

extern "C" int func_001A8104(Unk001A8104_0* a4) {
    return a4->fE0;
}

struct Unk001A810C_0;
struct Unk001A810C_0 {
    int f0;
};
extern "C" Unk001A810C_0 D_005DF950;

extern "C" int func_001A810C(void) {
    return (&D_005DF950)->f0;
}

struct Unk001A8118_0;
struct Unk001A8118_0 {
    int f0;
};
extern "C" Unk001A8118_0 D_005DF954;

extern "C" int func_001A8118(void) {
    return (&D_005DF954)->f0;
}

struct Unk001A8124_0;
struct Unk001A8124_0 {
    int f0;
};
extern "C" Unk001A8124_0 D_005DF958;

extern "C" int func_001A8124(void) {
    return (&D_005DF958)->f0;
}

extern "C" s32 func_001A8130(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0x94) != 0;
}

/* m2c --context */
extern "C" s32 func_001A813C(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0x110) & 0x10) {
        return 1;
    }
    return 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001A7138", D_006306CC);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0058E6C8__001A814C() __asm__("func_0058E6C8");
extern "C" f32 D_006306E0__001A814C __asm__("D_006306E0");

extern "C" f32 func_001A814C(void *arg0) {
    f32 var_f0;

    if (M2C_FIELD(arg0, u16 *, 0x110) & 0x10) {
        return 40.0f;
    }
    var_f0 = 0.0f;
    if (!(((f32) func_0058E6C8__001A814C() * 4.656613e-10f) < 0.3f)) {
        return var_f0;
    }
    var_f0 = D_006306E0__001A814C;
    return var_f0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A7138", func_001A814C);
#endif

extern "C" int func_001A81C4(void) {
    return 0;
}

extern "C" int func_001A81CC(void) {
    return 0;
}

extern "C" void func_001A81D4(void) {
}

struct Unk001A81DC_0;
struct Unk001A81DC_0 {
    char pad0[0x58];
    float f58;
};

extern "C" float func_001A81DC(Unk001A81DC_0* a4) {
    return a4->f58;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0013E0E4__001A81E4(void *) __asm__("func_0013E0E4");
extern "C" void func_0030AD58__001A81E4(void *) __asm__("func_0030AD58");
extern "C" s32 *func_001A81E4(void *arg0, void *arg1) {
    f32 temp_f0;
    void *temp_16;
    void *temp_17;
    void *temp_2;
    void *temp_2_2;

    temp_2 = func_0013E0E4__001A81E4(M2C_FIELD(arg1, void **, 0));
    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__001A81E4(temp_2);
    }
    temp_2_2 = M2C_FIELD(arg1, void **, 0x14);
    temp_16 = M2C_FIELD(temp_2, void **, 0x30);
    temp_17 = temp_16 + 0x20;
    temp_f0 = M2C_FIELD(temp_2_2, f32 (**)(void *), 0xF4)(arg1 + M2C_FIELD(temp_2_2, s16 *, 0xF0));
    M2C_FIELD(arg0, f32 *, 0) = (f32) (temp_f0 * M2C_FIELD(temp_16, f32 *, 0x20));
    M2C_FIELD(arg0, f32 *, 8) = (f32) (temp_f0 * M2C_FIELD(temp_17, f32 *, 8));
    M2C_FIELD(arg0, f32 *, 4) = (f32) (temp_f0 * M2C_FIELD(temp_17, f32 *, 4));
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A7138", func_001A81E4);
#endif

struct Unk001A828C_0;
struct Unk001A828C_0 {
    char pad0[0x14];
    int f14;
};

extern "C" void func_001A828C(Unk001A828C_0* a4, int a5) {
    a4->f14 = a5;
}

extern "C" int func_001A8294(void) {
    return 1;
}

extern "C" int func_001A829C(void) {
    return 0;
}

extern "C" M2C_UNK func_00159650__001A82A4(void *, s32) __asm__("func_00159650");
extern "C" M2C_UNK D_0062F6C8__001A82A4 __asm__("D_0062F6C8");

extern "C" void func_001A82A4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001A82A4;
    func_00159650__001A82A4(arg0, arg1);
}

/* m2c --context */
extern "C" void func_003B239C__001A82CC(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__001A82CC(void *, void *) __asm__("func_003B23C4");
extern "C" s32 func_001A82CC(s32 arg0, s32 arg1) {
    s64 sp[4];
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;
    void *temp_16;

    var_2 = 0;
    if (arg1 != 0) {
        temp_16 = arg1 + 0x18;
        func_003B239C__001A82CC(sp);
        if (temp_16 != sp) {
            func_003B23C4__001A82CC(sp, temp_16);
        }
        var_4 = arg0 + 0x18;
        var_6 = 0;
        var_5 = sp;
loop_4:
        if (*var_5 == *var_4) {
            var_6 += 1;
            var_4 += 1;
            var_5 += 1;
            if (var_6 >= 4U) {
                var_2 = 1;
            } else {
                goto loop_4;
            }
        } else {
                var_2 = 0;
        }
    }
    return var_2;
}

extern "C" void func_00159E20__001A834C(void *) __asm__("func_00159E20");

extern "C" void func_001A834C(void *arg0) {
    func_00159E20__001A834C(arg0);
    M2C_FIELD(arg0, s8 *, 0x44) = 1;
}

extern "C" M2C_UNK func_00159E28();

extern "C" void func_001A8378(void *arg0) {
    func_00159E28();
    M2C_FIELD(arg0, s8 *, 0x44) = 0;
}

extern "C" int func_001A83A0(void) {
    return 1;
}

struct Unk001A83A8_0;
struct Unk001A83A8_1;
struct Unk001A83A8_0 {
    float f0;
    float f4;
    float f8;
};
struct Unk001A83A8_1 {
    float f0;
    float f4;
    float f8;
};

extern "C" Unk001A83A8_1* func_001A83A8(Unk001A83A8_1* a4, int, Unk001A83A8_0* a6) {
    a4->f0 = a6->f0;
    a4->f4 = a6->f4;
    a4->f8 = a6->f8;
    return a4;
}

extern "C" void func_001A83C8(void) {
}

extern "C" M2C_UNK func_00159650__001A83D0(void *, s32) __asm__("func_00159650");
extern "C" M2C_UNK D_0062F6C8__001A83D0 __asm__("D_0062F6C8");

extern "C" void func_001A83D0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001A83D0;
    func_00159650__001A83D0(arg0, arg1);
}

extern "C" s32 func_001A83F8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x64) == 1;
}

extern "C" s32 func_001A8408(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x64) == 2;
}

extern "C" void func_00159650__001A8418(void *, s32) __asm__("func_00159650");
extern "C" void func_003FC198__001A8418(s32) __asm__("func_003FC198");
extern "C" M2C_UNK D_0062F6C8__001A8418 __asm__("D_0062F6C8");

extern "C" void func_001A8418(void *arg0, s32 arg1) {
    func_003FC198__001A8418(arg0 + 0x160);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001A8418;
    func_00159650__001A8418(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A8464(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xA4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xA0));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

/* m2c --context */
extern "C" void func_001395AC__001A84B4(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013A86C__001A84B4(void *) __asm__("func_0013A86C");
extern "C" void func_00159650__001A84B4(void *, s32) __asm__("func_00159650");
extern "C" void func_003FC198__001A84B4(s32) __asm__("func_003FC198");
extern "C" M2C_UNK D_0062F6C8__001A84B4 __asm__("D_0062F6C8");

extern "C" void func_001A84B4(void *arg0, s32 arg1) {
    void *temp_16;
    void *temp_4;

    temp_16 = arg0 + 0x1EC;
    func_0013A86C__001A84B4(temp_16);
    temp_4 = M2C_FIELD(temp_16, void **, 4);
    if (temp_4 != NULL) {
        func_001395AC__001A84B4(temp_4, 0x14);
    }
    func_003FC198__001A84B4((s32) (arg0 + 0x160));
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001A84B4;
    func_00159650__001A84B4(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A8528(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xA4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xA0));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" void func_00159650__001A8578(void *, s32) __asm__("func_00159650");
extern "C" void func_003FC198__001A8578(s32) __asm__("func_003FC198");
extern "C" M2C_UNK D_0062F6C8__001A8578 __asm__("D_0062F6C8");

extern "C" void func_001A8578(void *arg0, s32 arg1) {
    func_003FC198__001A8578(arg0 + 0x160);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001A8578;
    func_00159650__001A8578(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A85C4(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xA4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xA0));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" M2C_UNK func_00159650__001A8614(void *, s32) __asm__("func_00159650");
extern "C" M2C_UNK D_0062F6C8__001A8614 __asm__("D_0062F6C8");

extern "C" void func_001A8614(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001A8614;
    func_00159650__001A8614(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A863C(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xA4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xA0));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" M2C_UNK func_00159650__001A868C(void *, s32) __asm__("func_00159650");
extern "C" M2C_UNK D_0062F6C8__001A868C __asm__("D_0062F6C8");

extern "C" void func_001A868C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001A868C;
    func_00159650__001A868C(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A86B4(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xA4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xA0));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A8704(void) {
    return 1;
}

extern "C" M2C_UNK func_00159650__001A870C(void *, s32) __asm__("func_00159650");
extern "C" M2C_UNK D_0062F6C8__001A870C __asm__("D_0062F6C8");

extern "C" void func_001A870C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001A870C;
    func_00159650__001A870C(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A8734(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xA4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xA0));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" M2C_UNK func_00159650__001A8784(void *, s32) __asm__("func_00159650");
extern "C" M2C_UNK D_0062F6C8__001A8784 __asm__("D_0062F6C8");

extern "C" void func_001A8784(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001A8784;
    func_00159650__001A8784(arg0, arg1);
}

extern "C" M2C_UNK func_00159650__001A87AC(void *, s32) __asm__("func_00159650");
extern "C" M2C_UNK D_0062F6C8__001A87AC __asm__("D_0062F6C8");

extern "C" void func_001A87AC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001A87AC;
    func_00159650__001A87AC(arg0, arg1);
}

extern "C" int func_001A87D4(void) {
    return 1;
}

extern "C" void func_001A87DC(void) {
}

extern "C" M2C_UNK func_00159650__001A87E4(void *, s32) __asm__("func_00159650");
extern "C" M2C_UNK D_0062F6C8__001A87E4 __asm__("D_0062F6C8");

extern "C" void func_001A87E4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001A87E4;
    func_00159650__001A87E4(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A880C(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xA4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xA0));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" M2C_UNK func_00159650__001A885C(void *, s32) __asm__("func_00159650");
extern "C" M2C_UNK D_0062F6C8__001A885C __asm__("D_0062F6C8");

extern "C" void func_001A885C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001A885C;
    func_00159650__001A885C(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A8884(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xA4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xA0));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" M2C_UNK func_00159650__001A88D4(void *, s32) __asm__("func_00159650");
extern "C" M2C_UNK D_0062F6C8__001A88D4 __asm__("D_0062F6C8");

extern "C" void func_001A88D4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001A88D4;
    func_00159650__001A88D4(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A88FC(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xA4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xA0));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A894C(void) {
    return 0;
}

extern "C" M2C_UNK func_00159650__001A8954(void *, s32) __asm__("func_00159650");
extern "C" M2C_UNK D_0062F6C8__001A8954 __asm__("D_0062F6C8");

extern "C" void func_001A8954(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001A8954;
    func_00159650__001A8954(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A897C(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xA4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xA0));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A89CC(void) {
    return 0;
}

extern "C" M2C_UNK func_00159650__001A89D4(void *, s32) __asm__("func_00159650");
extern "C" M2C_UNK D_0062F6C8__001A89D4 __asm__("D_0062F6C8");

extern "C" void func_001A89D4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001A89D4;
    func_00159650__001A89D4(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A89FC(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xA4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xA0));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A8A4C(void) {
    return 1;
}

extern "C" void func_00159650__001A8A54(void *, s32) __asm__("func_00159650");
extern "C" void func_003FC198__001A8A54(s32) __asm__("func_003FC198");
extern "C" M2C_UNK D_0062F6C8__001A8A54 __asm__("D_0062F6C8");

extern "C" void func_001A8A54(void *arg0, s32 arg1) {
    func_003FC198__001A8A54(arg0 + 0x4C);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001A8A54;
    func_00159650__001A8A54(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A8AA0(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xA4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xA0));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A8AF0(void) {
    return 0;
}

extern "C" M2C_UNK func_00159650__001A8AF8(void *, s32) __asm__("func_00159650");
extern "C" M2C_UNK D_0062F6C8__001A8AF8 __asm__("D_0062F6C8");

extern "C" void func_001A8AF8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001A8AF8;
    func_00159650__001A8AF8(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A8B20(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xA4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xA0));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A8B70(void) {
    return 0;
}

extern "C" M2C_UNK func_00159650__001A8B78(void *, s32) __asm__("func_00159650");
extern "C" M2C_UNK D_0062F6C8__001A8B78 __asm__("D_0062F6C8");

extern "C" void func_001A8B78(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001A8B78;
    func_00159650__001A8B78(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A8BA0(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xA4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xA0));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A8BF0(void) {
    return 1;
}

extern "C" int func_001A8BF8(void) {
    return 1;
}

extern "C" M2C_UNK func_001C0A44();

extern "C" void func_001A8C00(void) {
    func_001C0A44();
}

extern "C" int func_001A8C1C(void) {
    return 50;
}

/* m2c --context */
extern "C" void func_001A8C24(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

/* m2c --context */
extern "C" s32 func_00457AB0__001A8C74(s32, s32, s32) __asm__("func_00457AB0");
extern "C" M2C_UNK D_00629598__001A8C74 __asm__("D_00629598");

extern "C" s32 func_001A8C74(s32 arg0) {
    func_00457AB0__001A8C74(arg0, (s32) &D_00629598__001A8C74, -1);
    return arg0;
}

extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_001C0A44__c1031(void *, s32) __asm__("func_001C0A44");
extern "C" void func_001A8CA8(s32 arg0, s32 arg1) {
    func_00457DD0(arg0 + 0x16C, 2);
    func_001C0A44__c1031(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A8CEC(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A8D3C(void) {
    return 51;
}

/* m2c --context */
extern "C" s32 func_00457AB0__001A8D44(s32, s32, s32) __asm__("func_00457AB0");
extern "C" M2C_UNK D_006295A0__001A8D44 __asm__("D_006295A0");

extern "C" s32 func_001A8D44(s32 arg0) {
    func_00457AB0__001A8D44(arg0, (s32) &D_006295A0__001A8D44, -1);
    return arg0;
}

extern "C" M2C_UNK func_003FC198(s32);

extern "C" void func_001C0A44__c1064(void *, s32) __asm__("func_001C0A44");
extern "C" void func_001A8D78(s32 arg0, s32 arg1) {
    func_003FC198(arg0 + 0x7B0);
    func_001C0A44__c1064(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A8DB8(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

/* m2c --context */
extern "C" s32 func_00457AB0__001A8E08(s32, s32, s32) __asm__("func_00457AB0");
extern "C" M2C_UNK D_00629AB8__001A8E08 __asm__("D_00629AB8");

extern "C" s32 func_001A8E08(s32 arg0) {
    func_00457AB0__001A8E08(arg0, (s32) &D_00629AB8__001A8E08, -1);
    return arg0;
}

extern "C" M2C_UNK func_001C0A44();

extern "C" void func_001A8E3C(void) {
    func_001C0A44();
}

/* m2c --context */
extern "C" void func_001A8E58(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A8EA8(void) {
    return 56;
}

extern "C" M2C_UNK func_003F2A00();

extern "C" void func_001A8EB0(void) {
    func_003F2A00();
}

/* m2c --context */
extern "C" void func_001395AC__001A8ECC(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013A79C__001A8ECC(void *) __asm__("func_0013A79C");
extern "C" void func_001C0A44__001A8ECC(void *, s32) __asm__("func_001C0A44");
extern "C" void func_003F2A00__001A8ECC(void *, s32) __asm__("func_003F2A00");
extern "C" void func_001A8ECC(s32 arg0, s32 arg1) {
    void *temp_16;
    void *temp_4;

    temp_16 = arg0 + 0x3C;
    func_0013A79C__001A8ECC(temp_16);
    temp_4 = M2C_FIELD(temp_16, void **, 4);
    if (temp_4 != NULL) {
        func_001395AC__001A8ECC(temp_4, 0xC);
    }
    func_003F2A00__001A8ECC(arg0 + 0x30, 2);
    func_001C0A44__001A8ECC((void *) arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A8F38(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A8F88(void) {
    return 57;
}

extern "C" M2C_UNK func_003F2A00();

extern "C" void func_001A8F90(void) {
    func_003F2A00();
}

extern "C" void func_001C0A44__c1162(void *, s32) __asm__("func_001C0A44");
extern "C" void func_003F2A00__c1162(void *, s32) __asm__("func_003F2A00");
extern "C" void func_001A8FAC(s32 arg0, s32 arg1) {
    func_003F2A00__c1162(arg0 + 0x30, 2);
    func_001C0A44__c1162(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A8FF0(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A9040(void) {
    return 58;
}

extern "C" M2C_UNK func_003F2A00();

extern "C" void func_001A9048(void) {
    func_003F2A00();
}

/* m2c --context */
extern "C" void func_001395AC__001A9064(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013A804__001A9064(void *) __asm__("func_0013A804");
extern "C" void func_001C0A44__001A9064(void *, s32) __asm__("func_001C0A44");
extern "C" void func_003F2A00__001A9064(void *, s32) __asm__("func_003F2A00");
extern "C" void func_001A9064(s32 arg0, s32 arg1) {
    void *temp_16;
    void *temp_4;

    temp_16 = arg0 + 0x38;
    func_0013A804__001A9064(temp_16);
    temp_4 = M2C_FIELD(temp_16, void **, 4);
    if (temp_4 != NULL) {
        func_001395AC__001A9064(temp_4, 0xC);
    }
    func_003F2A00__001A9064(arg0 + 0x2C, 2);
    func_001C0A44__001A9064((void *) arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A90D0(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A9120(void) {
    return 59;
}

extern "C" M2C_UNK func_001C0A44();

extern "C" void func_001A9128(void) {
    func_001C0A44();
}

/* m2c --context */
extern "C" void func_001A9144(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A9194(void) {
    return 44;
}

extern "C" void func_001C0A44__c1250(void *, s32) __asm__("func_001C0A44");
extern "C" void func_001A919C(s32 arg0, s32 arg1) {
    func_00457DD0(arg0 + 0x3C, 2);
    func_00457DD0(arg0 + 0x30, 2);
    func_001C0A44__c1250(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A91EC(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A923C(void) {
    return 45;
}

extern "C" void func_001C0A44__c1274(void *, s32) __asm__("func_001C0A44");
extern "C" void func_001A9244(s32 arg0, s32 arg1) {
    func_00457DD0(arg0 + 0x50, 2);
    func_00457DD0(arg0 + 0x44, 2);
    func_00457DD0(arg0 + 0x38, 2);
    func_001C0A44__c1274(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A92A0(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A92F0(void) {
    return 46;
}

extern "C" void func_001C0A44__c1296(void *, s32) __asm__("func_001C0A44");
extern "C" void func_001A92F8(s32 arg0, s32 arg1) {
    func_00457DD0(arg0 + 0x4C, 2);
    func_001C0A44__c1296(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A933C(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A938C(void) {
    return 52;
}

extern "C" void func_001C0A44__c1318(void *, s32) __asm__("func_001C0A44");
extern "C" void func_001A9394(s32 arg0, s32 arg1) {
    func_003FC198(arg0 + 0x2C);
    func_001C0A44__c1318(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A93D4(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A9424(void) {
    return 22;
}

extern "C" void func_001C0A44__c1340(void *, s32) __asm__("func_001C0A44");
extern "C" void func_001A942C(s32 arg0, s32 arg1) {
    func_003FC198(arg0 + 0x30);
    func_001C0A44__c1340(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A946C(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A94BC(void) {
    return 23;
}

extern "C" M2C_UNK func_001C0A44();

extern "C" void func_001A94C4(void) {
    func_001C0A44();
}

/* m2c --context */
extern "C" void func_001A94E0(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A9530(void) {
    return 24;
}

extern "C" M2C_UNK func_001C0A44();

extern "C" void func_001A9538(void) {
    func_001C0A44();
}

/* m2c --context */
extern "C" void func_001A9554(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A95A4(void) {
    return 1;
}

extern "C" int func_001A95AC(void) {
    return 49;
}

/* m2c --context */
extern "C" void func_001395AC__001A95B4(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013A6CC__001A95B4(void *) __asm__("func_0013A6CC");
extern "C" void func_001C0A44__001A95B4(void *, s32) __asm__("func_001C0A44");
extern "C" void func_00457DD0__001A95B4(s32, s32) __asm__("func_00457DD0");
extern "C" void func_001A95B4(s32 arg0, s32 arg1) {
    void *temp_16;
    void *temp_4;

    temp_16 = arg0 + 0xB0;
    func_0013A6CC__001A95B4(temp_16);
    temp_4 = M2C_FIELD(temp_16, void **, 4);
    if (temp_4 != NULL) {
        func_001395AC__001A95B4(temp_4, 0xC);
    }
    func_00457DD0__001A95B4(arg0 + 0x38, 2);
    func_00457DD0__001A95B4(arg0 + 0x2C, 2);
    func_001C0A44__001A95B4((void *) arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A962C(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_001395AC__001A967C(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__001A967C(void *, s32) __asm__("func_003C7EF0");
extern "C" void func_001C0A44__001A967C(void *, s32) __asm__("func_001C0A44");

extern "C" void func_001A967C(void *arg0, s32 arg1)
{
    u8 *obj = (u8 *)arg0;
    u8 *base = obj + 0x2C;
    u8 *vec = obj + 0x4C;
    u8 *begin;
    u8 *end;
    u8 *it;
    s32 size;

    it = *(u8 **)(vec + 0x0);
    end = *(u8 **)(vec + 0x4);
    while (it != end)
        it += 0xC;

    begin = *(u8 **)(vec + 0x0);
    if (begin != 0) {
        size = (s32)((*(u32 *)(vec + 0xC) - (u32)begin) * 0xAAAAAAABU) >> 2;
        size = (s32)((u32)size * 12U);
        if ((u32)size > 0x80)
            func_003C7EF0__001A967C(begin, size);
        else
            func_001395AC__001A967C(begin, size);
    }

    begin = *(u8 **)(base + 0x10);
    if (begin != 0) {
        size = (s32)(*(u32 *)(base + 0x1C) - (u32)begin) >> 2;
        size = (s32)((u32)size << 2);
        if ((u32)size > 0x80)
            func_003C7EF0__001A967C(begin, size);
        else
            func_001395AC__001A967C(begin, size);
    }

    begin = *(u8 **)(base + 0x0);
    end = *(u8 **)(base + 0x4);
    it = begin;
    while (it != end)
        it += 0xC;

    if (begin != 0) {
        size = (s32)((*(u32 *)(base + 0xC) - (u32)begin) * 0xAAAAAAABU) >> 2;
        size = (s32)((u32)size * 12U);
        if ((u32)size > 0x80)
            func_003C7EF0__001A967C(begin, size);
        else
            func_001395AC__001A967C(begin, size);
    }

    func_001C0A44__001A967C(obj, arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A7138", func_001A967C);
#endif

/* m2c --context */
extern "C" void func_001A97F4(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A9844(void) {
    return 69;
}

extern "C" M2C_UNK func_001598F4();

extern "C" void func_001A984C(void) {
    func_001598F4();
}

extern "C" M2C_UNK func_001599A8();

extern "C" void func_001A9868(void) {
    func_001599A8();
}

/* m2c --context */
struct func_001A9884_V1B { char pad[16]; };
struct func_001A9884_V1 : func_001A9884_V1B { virtual void v0(); virtual void f(s32); };
extern "C" void func_001A9884(void *arg0) {
    void (*temp_6)(void *, M2C_UNK);
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_6 = M2C_FIELD(temp_3, void (**)(void *, M2C_UNK), 0x14);
    ((func_001A9884_V1 *)arg0)->f( 0);
}

extern "C" M2C_UNK func_00159A28();

extern "C" s32 func_001A98B0(s32 arg0) {
    func_00159A28();
    return arg0;
}

extern "C" int func_001A98D8(void) {
    return 0;
}

extern "C" M2C_UNK func_001A7138(M2C_UNK, M2C_UNK);

extern "C" void func_001A98E0(void) {
    func_001A7138(1, 0xFFFF);
}

extern "C" M2C_UNK func_001A7138(M2C_UNK, M2C_UNK);

extern "C" void func_001A9900(void) {
    func_001A7138(0, 0xFFFF);
}

/* m2c --context */
extern "C" void * func_0013DD94__001A9920(void *, s32, s32) __asm__("func_0013DD94");
extern "C" M2C_UNK D_00638050__001A9920 __asm__("D_00638050");

extern "C" s32 *func_001A9920(void *arg0, s32 arg1, s32 arg2) {
    func_0013DD94__001A9920(arg0, arg1, arg2);
    M2C_FIELD(arg0, s8 *, 0x1D4) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D5) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D6) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x150) = &D_00638050__001A9920;
    M2C_FIELD(arg0, s8 *, 0x1D7) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D8) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D9) = 0;
    M2C_FIELD(arg0, s8 *, 0x1DA) = 0;
    M2C_FIELD(arg0, s8 *, 0x1DB) = 0;
    M2C_FIELD(arg0, s8 *, 0x1DC) = 0;
    M2C_FIELD(arg0, s8 *, 0x1DD) = 0;
    M2C_FIELD(arg0, s8 *, 0x1DE) = 0;
    M2C_FIELD(arg0, s8 *, 0x1DF) = 0;
    M2C_FIELD(arg0, s8 *, 0x1E0) = 0;
    M2C_FIELD(arg0, s8 *, 0x1E1) = 0;
    M2C_FIELD(arg0, s8 *, 0x1E2) = 0;
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_0013DE4C__001A9990(void *, s32) __asm__("func_0013DE4C");
extern "C" M2C_UNK D_00638050__001A9990 __asm__("D_00638050");

extern "C" void func_001A9990(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x150) = &D_00638050__001A9990;
    func_0013DE4C__001A9990(arg0, arg1);
}

/* ghidra */
typedef void code(...);
extern "C" s32 func_003C7EA0__001A99B8(s32) __asm__("func_003C7EA0");
extern "C" s32 * func_0044B418__001A99B8(void *) __asm__("func_0044B418");

extern "C" void func_001A99B8(int param_1) {
    int sm2pad[2];
  s32 uVar1;
  u32 *puVar2;
  u32 uVar3;
  
  puVar2 = (u32 *)func_003C7EA0__001A99B8(0x10);
  *(u32 **)(param_1 + 0x1e4) = puVar2;
  puVar2[1] = 0;
  puVar2[3] = 0;
  *puVar2 = 0;
  uVar1 = func_003C7EA0__001A99B8(0x40);
  uVar3 = func_0044B418__001A99B8(uVar1);
  *(u32 *)(param_1 + 0x17c) = uVar3;
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.96 */
/* ghidra */
struct code__001A9A04 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" void func_001395AC__001A9A04(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__001A9A04(s32) __asm__("func_003C7EF0");

extern "C" void func_001A9A04(int param_1) {
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0x1e4);
  if (piVar1 == (int *)0x0) {
    *(u32 *)(param_1 + 0x1e4) = 0;
  }
  else {
    iVar2 = *piVar1;
    for (iVar3 = iVar2; iVar3 != piVar1[1]; iVar3 = iVar3 + 0x18) {
    }
    if (iVar2 != 0) {
      u32 size = ((piVar1[3] - iVar2) * -0x55555555 >> 3) * 0x18;
      if (size < 0x81) {
        func_001395AC__001A9A04((void *)iVar2, size);
      }
      else {
        func_003C7EF0__001A9A04(iVar2);
      }
    }
    func_003C7EF0__001A9A04(piVar1);
    *(u32 *)(param_1 + 0x1e4) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x17c);
  if (iVar2 != 0) {
    (**(void (**)(int, int))(*(int *)(iVar2 + 0x24) + 0x3c))
              (iVar2 + *(short *)(*(int *)(iVar2 + 0x24) + 0x38),3);
  }
  *(u32 *)(param_1 + 0x17c) = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A7138", func_001A9A04);
#endif

extern "C" M2C_UNK func_0044B4FC(s32);

extern "C" void func_001A9AE0(void *arg0) {
    func_0044B4FC(M2C_FIELD(arg0, s32 *, 0x17C));
}

extern "C" u32 func_0013EFC4__001A9AFC(void *, s32, s32, s32, s32, s32, f32) __asm__("func_0013EFC4");
extern "C" u8 func_001A9AFC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 fparg0)
{
  void *temp_3;
  void *temp_4;
  if (0 == func_0013EFC4__001A9AFC(arg0, arg1, arg2, arg3, arg4, arg5, fparg0))
  {
    goto block_2;
  }
  goto block_4;
  block_2:
  return 0;

  block_4:
  temp_3 = arg0 + 0xC4;

  temp_4 = 0xA0 + arg0;
  *((f32 *) (((u8 *) arg0) + 0xA0)) = (f32) (*((f32 *) (((u8 *) arg0) + 0xC4)));
  *((f32 *) (((u8 *) temp_4) + 4)) = (f32) (*((f32 *) (((s8 *) temp_3) + 4)));
  *((f32 *) (((u8 *) temp_4) + 8)) = (f32) (*((f32 *) (((u8 *) temp_3) + 8)));
  *((u8 *) (0x1D8 + ((s8 *) arg0))) = 0;
  *((u32 *) (0x64 + ((s8 *) arg0))) = 0;
  *((u8 *) (((s8 *) arg0) + 0x144)) = 0;
  return 1;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001A7138", D_006306E0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A7138", D_00630700);

INCLUDE_RODATA("asm/nonmatchings/cod/001A7138", D_00630710);

INCLUDE_RODATA("asm/nonmatchings/cod/001A7138", D_00630770);

INCLUDE_RODATA("asm/nonmatchings/cod/001A7138", D_006307B8);

#ifdef NON_MATCHING
/* equivalent: eq 71/71 seeds, cover 0.76 */
/* ghidra */
struct code_001A9B5C {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" int D_005E2710__001A9B5C __asm__("D_005E2710");
extern "C" float D_00681F60__001A9B5C __asm__("D_00681F60");
extern "C" float D_00681F50__001A9B5C __asm__("D_00681F50");
extern "C" float D_00681F68__001A9B5C __asm__("D_00681F68");
extern "C" float D_00681F64__001A9B5C __asm__("D_00681F64");
extern "C" float D_00681F58__001A9B5C __asm__("D_00681F58");
extern "C" float D_00681F54__001A9B5C __asm__("D_00681F54");
extern "C" float D_00681F40__001A9B5C __asm__("D_00681F40");
extern "C" float D_00681F48__001A9B5C __asm__("D_00681F48");
extern "C" float D_00681F44__001A9B5C __asm__("D_00681F44");
extern "C" float D_006309D4__001A9B5C __asm__("D_006309D4");
extern "C" float D_006309D8__001A9B5C __asm__("D_006309D8");
extern "C" s32 * func_003E6000__001A9B5C(void *, void *, void *) __asm__("func_003E6000");
extern "C" void func_003FC198__001A9B5C(s32) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__001A9B5C(void *, s32, s32, void *) __asm__("func_003FC2C8");

extern "C" s32 func_001A9B5C(void *param_1,void *param_2,float param_3,float param_4) {
  s32 *plVar1;
  s32 lVar2;
  s32 lVar3;
  float fVar4;
  u8 _frame[0xD0] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_d0 = *(float *)(_frame + 0x0);
  float &fStack_cc = *(float *)(_frame + 0x4);
  float &fStack_c8 = *(float *)(_frame + 0x8);
  float &fStack_c4 = *(float *)(_frame + 0xC);
  float &fStack_c0 = *(float *)(_frame + 0x10);
  float &fStack_bc = *(float *)(_frame + 0x14);
  float &fStack_b8 = *(float *)(_frame + 0x18);
  float &fStack_b4 = *(float *)(_frame + 0x1C);
  float &fStack_b0 = *(float *)(_frame + 0x20);
  float &fStack_ac = *(float *)(_frame + 0x24);
  float &fStack_a8 = *(float *)(_frame + 0x28);
  float &fStack_a4 = *(float *)(_frame + 0x2C);
  float &fStack_a0 = *(float *)(_frame + 0x30);
  float &fStack_9c = *(float *)(_frame + 0x34);
  float &fStack_98 = *(float *)(_frame + 0x38);
  float &fStack_94 = *(float *)(_frame + 0x3C);
  float &fStack_90 = *(float *)(_frame + 0x40);
  float &fStack_8c = *(float *)(_frame + 0x44);
  u32 &uStack_88 = *(u32 *)(_frame + 0x48);
  u32 &uStack_84 = *(u32 *)(_frame + 0x4C);
  u32 &uStack_80 = *(u32 *)(_frame + 0x50);
  u32 &uStack_78 = *(u32 *)(_frame + 0x58);
  u32 &uStack_74 = *(u32 *)(_frame + 0x5C);
  char &cStack_70 = *(char *)(_frame + 0x60);
  u8 &uStack_6f = *(u8 *)(_frame + 0x61);
  u8 &uStack_6e = *(u8 *)(_frame + 0x62);
  u8 &uStack_6d = *(u8 *)(_frame + 0x63);
  float &fStack_60 = *(float *)(_frame + 0x70);
  float &fStack_5c = *(float *)(_frame + 0x74);
  float &fStack_58 = *(float *)(_frame + 0x78);
  float &fStack_50 = *(float *)(_frame + 0x80);
  float &fStack_4c = *(float *)(_frame + 0x84);
  float &fStack_48 = *(float *)(_frame + 0x88);
  float &fStack_40 = *(float *)(_frame + 0x90);
  float &fStack_3c = *(float *)(_frame + 0x94);
  float &fStack_38 = *(float *)(_frame + 0x98);
  
  plVar1 = func_003E6000__001A9B5C(*(void **)(D_005E2710__001A9B5C + 0x1c4),param_2,(void *)0x0);
  lVar2 = 0;
  if (plVar1 == (s32 *)0x0) {
    uStack_6d = 0;
    uStack_6e = 0;
    uStack_6f = 0;
    cStack_70 = '\0';
    uStack_74 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_84 = 0;
    uStack_88 = 0;
    fStack_8c = D_00681F58__001A9B5C;
    fStack_90 = D_00681F54__001A9B5C;
    fStack_94 = D_00681F50__001A9B5C;
    fStack_98 = D_00681F68__001A9B5C;
    fStack_9c = D_00681F64__001A9B5C;
    fStack_a0 = D_00681F60__001A9B5C;
    fStack_a4 = D_00681F58__001A9B5C;
    fStack_a8 = D_00681F54__001A9B5C;
    fStack_ac = D_00681F50__001A9B5C;
    fStack_b0 = D_00681F68__001A9B5C;
    fStack_b4 = D_00681F64__001A9B5C;
    fStack_b8 = D_00681F60__001A9B5C;
    fStack_bc = *(float *)((int)param_2 + 8);
    fStack_c4 = *(float *)param_2;
    fStack_c0 = *(float *)((int)param_2 + 4);
    fStack_50 = param_3 * D_00681F40__001A9B5C;
    fStack_48 = param_3 * D_00681F48__001A9B5C;
    fStack_4c = param_3 * D_00681F44__001A9B5C;
    fStack_60 = fStack_c4 + fStack_50;
    fStack_58 = fStack_bc + fStack_48;
    fStack_5c = fStack_c0 + fStack_4c;
    fVar4 = 0.0f;
    while( true ) {
      fStack_d0 = fStack_60;
      fStack_cc = fStack_5c;
      fStack_c8 = fStack_58;
      lVar2 = func_003FC2C8__001A9B5C(&fStack_d0,1,0,(void *)0x0);
      if ((lVar2 != 0) || (param_4 <= fVar4)) break;
      fStack_40 = D_00681F40__001A9B5C * D_006309D4__001A9B5C;
      fStack_38 = D_00681F48__001A9B5C * D_006309D4__001A9B5C;
      fStack_50 = param_3 * D_00681F40__001A9B5C;
      fStack_c4 = fStack_d0 - fStack_40;
      fStack_3c = D_00681F44__001A9B5C * D_006309D4__001A9B5C;
      fStack_bc = fStack_c8 - fStack_38;
      fStack_48 = param_3 * D_00681F48__001A9B5C;
      fStack_4c = param_3 * D_00681F44__001A9B5C;
      fStack_c0 = fStack_cc - fStack_3c;
      fStack_60 = fStack_c4 + fStack_50;
      fStack_58 = fStack_bc + fStack_48;
      fStack_5c = fStack_c0 + fStack_4c;
      fVar4 = fVar4 + param_3;
    }
    if (cStack_70 == '\0') {
      func_003FC198__001A9B5C((s32)(int)&fStack_d0);
      lVar2 = 0;
    }
    else {
      lVar2 = 0;
      fStack_50 = fStack_ac + fStack_ac;
      fStack_4c = fStack_a8 + fStack_a8;
      fStack_48 = fStack_a4 + fStack_a4;
      fStack_d0 = fStack_b8 + fStack_50;
      fStack_cc = fStack_b4 + fStack_4c;
      fStack_c8 = fStack_b0 + fStack_48;
      fStack_bc = *(float *)((int)param_1 + 8);
      fStack_c4 = *(float *)param_1;
      fStack_c0 = *(float *)((int)param_1 + 4);
      fStack_60 = fStack_d0;
      fStack_5c = fStack_cc;
      fStack_58 = fStack_c8;
      if ((fVar4 < D_006309D8__001A9B5C) || (lVar3 = func_003FC2C8__001A9B5C(&fStack_d0,1,0,(void *)0x0), lVar3 == 0))
      {
        lVar2 = 1;
      }
      func_003FC198__001A9B5C((s32)(int)&fStack_d0);
    }
  }
  return lVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A7138", func_001A9B5C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 938/938 seeds, cover 0.83 */
/* m2c --context */
extern "C" s32 func_0013E0E4__001A9E74(void *) __asm__("func_0013E0E4");
extern "C" s32 func_001A9B5C__001A9E74(void *, void *, f32, f32) __asm__("func_001A9B5C");
extern "C" void func_0030AD58__001A9E74(void *) __asm__("func_0030AD58");
extern "C" s32 func_00439C14__001A9E74(...) __asm__("func_00439C14");
extern "C" s32 func_003108AC__001A9E74(s32) __asm__("func_003108AC");
extern "C" s32 D_00605CB0__001A9E74 __asm__("D_00605CB0");
extern "C" M2C_UNK D_00681F40__001A9E74 __asm__("D_00681F40");
extern "C" M2C_UNK D_00681F60__001A9E74 __asm__("D_00681F60");

extern "C" s32 *func_001A9E74(void *arg0, void *arg1, void *arg2) {
    u8 _sm2f[0x150] __attribute__((aligned(16)));
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    f32 &sp60 = *(f32 *)(_sm2f + 0x60);
    f32 &sp64 = *(f32 *)(_sm2f + 0x64);
    f32 &sp68 = *(f32 *)(_sm2f + 0x68);
    f32 &sp70 = *(f32 *)(_sm2f + 0x70);
    f32 &sp74 = *(f32 *)(_sm2f + 0x74);
    f32 &sp78 = *(f32 *)(_sm2f + 0x78);
    f32 &sp80 = *(f32 *)(_sm2f + 0x80);
    f32 &sp84 = *(f32 *)(_sm2f + 0x84);
    f32 &sp88 = *(f32 *)(_sm2f + 0x88);
    f32 &sp90 = *(f32 *)(_sm2f + 0x90);
    f32 &sp94 = *(f32 *)(_sm2f + 0x94);
    f32 &sp98 = *(f32 *)(_sm2f + 0x98);
    f32 &spA0 = *(f32 *)(_sm2f + 0xA0);
    f32 &spA4 = *(f32 *)(_sm2f + 0xA4);
    f32 &spA8 = *(f32 *)(_sm2f + 0xA8);
    f32 &spB0 = *(f32 *)(_sm2f + 0xB0);
    f32 &spB4 = *(f32 *)(_sm2f + 0xB4);
    f32 &spB8 = *(f32 *)(_sm2f + 0xB8);
    f32 &spC0 = *(f32 *)(_sm2f + 0xC0);
    f32 &spC4 = *(f32 *)(_sm2f + 0xC4);
    f32 &spC8 = *(f32 *)(_sm2f + 0xC8);
    f32 &spD0 = *(f32 *)(_sm2f + 0xD0);
    f32 &spD4 = *(f32 *)(_sm2f + 0xD4);
    f32 &spD8 = *(f32 *)(_sm2f + 0xD8);
    f32 &spE0 = *(f32 *)(_sm2f + 0xE0);
    f32 &spE4 = *(f32 *)(_sm2f + 0xE4);
    f32 &spE8 = *(f32 *)(_sm2f + 0xE8);
    f32 &spF0 = *(f32 *)(_sm2f + 0xF0);
    f32 &spF4 = *(f32 *)(_sm2f + 0xF4);
    f32 &spF8 = *(f32 *)(_sm2f + 0xF8);
    f32 &sp100 = *(f32 *)(_sm2f + 0x100);
    f32 &sp104 = *(f32 *)(_sm2f + 0x104);
    f32 &sp108 = *(f32 *)(_sm2f + 0x108);
    f32 &sp110 = *(f32 *)(_sm2f + 0x110);
    f32 &sp114 = *(f32 *)(_sm2f + 0x114);
    f32 &sp118 = *(f32 *)(_sm2f + 0x118);
    f32 &sp120 = *(f32 *)(_sm2f + 0x120);
    f32 &sp124 = *(f32 *)(_sm2f + 0x124);
    f32 &sp128 = *(f32 *)(_sm2f + 0x128);
    void * &sp130 = *(void * *)(_sm2f + 0x130);
    f32 * &sp134 = *(f32 * *)(_sm2f + 0x134);
    f32 *temp_3;
    f32 temp_f0;
    f32 temp_f0_10;
    f32 temp_f0_11;
    f32 temp_f0_12;
    f32 temp_f0_13;
    f32 temp_f0_14;
    f32 temp_f0_15;
    f32 temp_f0_16;
    f32 temp_f0_17;
    f32 temp_f0_18;
    f32 temp_f0_19;
    f32 temp_f0_20;
    f32 temp_f0_21;
    f32 temp_f0_22;
    f32 temp_f0_23;
    f32 temp_f0_24;
    f32 temp_f0_25;
    f32 temp_f0_26;
    f32 temp_f0_27;
    f32 temp_f0_28;
    f32 temp_f0_29;
    f32 temp_f0_2;
    f32 temp_f0_30;
    f32 temp_f0_31;
    f32 temp_f0_32;
    f32 temp_f0_33;
    f32 temp_f0_34;
    f32 temp_f0_35;
    f32 temp_f0_36;
    f32 temp_f0_37;
    f32 temp_f0_38;
    f32 temp_f0_39;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f0_8;
    f32 temp_f0_9;
    f32 temp_f1;
    f32 temp_f1_10;
    f32 temp_f1_11;
    f32 temp_f1_12;
    f32 temp_f1_13;
    f32 temp_f1_15;
    f32 temp_f1_17;
    f32 temp_f1_18;
    f32 temp_f1_19;
    f32 temp_f1_20;
    f32 temp_f1_21;
    f32 temp_f1_22;
    f32 temp_f1_23;
    f32 temp_f1_24;
    f32 temp_f1_25;
    f32 temp_f1_26;
    f32 temp_f1_27;
    f32 temp_f1_28;
    f32 temp_f1_29;
    f32 temp_f1_2;
    f32 temp_f1_30;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f1_7;
    f32 temp_f1_8;
    f32 temp_f1_9;
    f32 temp_f2;
    f32 temp_f2_10;
    f32 temp_f2_11;
    f32 temp_f2_12;
    f32 temp_f2_13;
    f32 temp_f2_14;
    f32 temp_f2_15;
    f32 temp_f2_16;
    f32 temp_f2_17;
    f32 temp_f2_18;
    f32 temp_f2_19;
    f32 temp_f2_20;
    f32 temp_f2_21;
    f32 temp_f2_22;
    f32 temp_f2_23;
    f32 temp_f2_24;
    f32 temp_f2_25;
    f32 temp_f2_26;
    f32 temp_f2_27;
    f32 temp_f2_28;
    f32 temp_f2_29;
    f32 temp_f2_2;
    f32 temp_f2_30;
    f32 temp_f2_31;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f2_6;
    f32 temp_f2_7;
    f32 temp_f2_8;
    f32 temp_f2_9;
    f32 temp_f3;
    f32 temp_f3_10;
    f32 temp_f3_11;
    f32 temp_f3_12;
    f32 temp_f3_13;
    f32 temp_f3_14;
    f32 temp_f3_15;
    f32 temp_f3_16;
    f32 temp_f3_17;
    f32 temp_f3_18;
    f32 temp_f3_19;
    f32 temp_f3_20;
    f32 temp_f3_21;
    f32 temp_f3_22;
    f32 temp_f3_23;
    f32 temp_f3_24;
    f32 temp_f3_25;
    f32 temp_f3_26;
    f32 temp_f3_27;
    f32 temp_f3_28;
    f32 temp_f3_29;
    f32 temp_f3_2;
    f32 temp_f3_30;
    f32 temp_f3_31;
    f32 temp_f3_32;
    f32 temp_f3_33;
    f32 temp_f3_34;
    f32 temp_f3_35;
    f32 temp_f3_36;
    f32 temp_f3_37;
    f32 temp_f3_38;
    f32 temp_f3_39;
    f32 temp_f3_3;
    f32 temp_f3_40;
    f32 temp_f3_41;
    f32 temp_f3_4;
    f32 temp_f3_5;
    f32 temp_f3_6;
    f32 temp_f3_7;
    f32 temp_f3_8;
    f32 temp_f3_9;
    f32 temp_f4;
    f32 temp_f4_10;
    f32 temp_f4_11;
    f32 temp_f4_12;
    f32 temp_f4_13;
    f32 temp_f4_14;
    f32 temp_f4_15;
    f32 temp_f4_16;
    f32 temp_f4_17;
    f32 temp_f4_18;
    f32 temp_f4_19;
    f32 temp_f4_20;
    f32 temp_f4_21;
    f32 temp_f4_22;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    f32 temp_f4_5;
    f32 temp_f4_6;
    f32 temp_f4_7;
    f32 temp_f4_8;
    f32 temp_f4_9;
    f32 temp_f5;
    f32 temp_f5_10;
    f32 temp_f5_11;
    f32 temp_f5_12;
    f32 temp_f5_13;
    f32 temp_f5_14;
    f32 temp_f5_15;
    f32 temp_f5_16;
    f32 temp_f5_17;
    f32 temp_f5_18;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f5_4;
    f32 temp_f5_5;
    f32 temp_f5_6;
    f32 temp_f5_7;
    f32 temp_f5_8;
    f32 temp_f5_9;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f6_3;
    f32 temp_f6_4;
    f32 temp_f6_5;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f7_3;
    f32 temp_f8;
    f32 temp_f8_2;
    f32 temp_f8_3;
    f32 temp_f8_4;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f0_3;
    f32 var_f0_4;
    f32 var_f0_5;
    f32 var_f1;
    f32 var_f20;
    f32 var_f4;
    f32 var_f6;
    s32 temp_19;
    s32 temp_2_9;
    s32 temp_f1_14;
    s32 temp_f1_16;
    s32 var_30;
    void *temp_18;
    void *temp_19_2;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_12;
    void *temp_2_13;
    void *temp_2_14;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_30;
    void *temp_3_2;
    void *temp_3_3;
    void *var_21;

    sp130 = arg0;
    if (M2C_FIELD(arg1, s8 *, 0x1E2) == 0) {
        temp_2 = arg1 + 0x180;
        M2C_FIELD(arg1, f32 *, 0x180) = (f32) M2C_FIELD(arg2, f32 *, 0);
        M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
        M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
        M2C_FIELD(sp130, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0x180);
        M2C_FIELD(sp130, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
        var_f0 = M2C_FIELD(temp_2, f32 *, 8);
    } else {
        temp_2_2 = func_0013E0E4__001A9E74(arg1);
        if (M2C_FIELD(temp_2_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__001A9E74(temp_2_2);
        }
        temp_30 = M2C_FIELD(temp_2_2, void **, 0x30);
        temp_18 = temp_30 + 0x30;
        temp_f3 = M2C_FIELD(arg2, f32 *, 0) - M2C_FIELD(temp_30, f32 *, 0x30);
        temp_f1 = M2C_FIELD(arg2, f32 *, 8) - M2C_FIELD(temp_18, f32 *, 8);
        temp_f2 = (temp_f3 * temp_f3) + (temp_f1 * temp_f1);
        sp34 = 0.0f;
        sp20 = temp_f3;
        sp28 = temp_f1;
        sp30 = temp_f3;
        sp38 = temp_f1;
        sp24 = M2C_FIELD(arg2, f32 *, 4) - M2C_FIELD(temp_18, f32 *, 4);
        if (temp_f2 > 9.9999994e-11f) {
            temp_f0 = 1.0f / sqrtf(temp_f2);
            sp38 = temp_f1 * temp_f0;
            sp30 = temp_f3 * temp_f0;
        }
        temp_f4 = sqrtf((sp20 * sp20) + (sp24 * sp24) + (sp28 * sp28));
        if (temp_f4 != sp34) {
            temp_f0_2 = 1.0f / temp_f4;
            sp28 *= temp_f0_2;
            sp20 *= temp_f0_2;
            sp24 *= temp_f0_2;
        }
        temp_2_3 = func_0013E0E4__001A9E74(arg1);
        if (M2C_FIELD(temp_2_3, s32 *, 8) & 0x10000000) {
            func_0030AD58__001A9E74(temp_2_3);
        }
        temp_2_4 = M2C_FIELD(temp_2_3, void **, 0x30);
        temp_f2_2 = M2C_FIELD(temp_2_4, f32 *, 0);
        sp40 = temp_f2_2;
        sp44 = M2C_FIELD(temp_2_4, f32 *, 4);
        temp_f1_2 = M2C_FIELD(temp_2_4, f32 *, 8);
        temp_f3_2 = (temp_f2_2 * temp_f2_2) + (temp_f1_2 * temp_f1_2);
        sp44 = sp34;
        sp48 = temp_f1_2;
        if (temp_f3_2 > 9.9999994e-11f) {
            temp_f0_3 = 1.0f / sqrtf(temp_f3_2);
            sp48 = temp_f1_2 * temp_f0_3;
            sp40 = temp_f2_2 * temp_f0_3;
        }
        var_21 = arg1 + 0x180;
        sp60 = M2C_FIELD(&D_00681F60__001A9E74, f32 *, 0);
        sp134 = &sp50;
        sp64 = M2C_FIELD(&D_00681F60__001A9E74, f32 *, 4);
        sp68 = M2C_FIELD(&D_00681F60__001A9E74, f32 *, 8);
        if (M2C_FIELD(arg1, s8 *, 0x1D8) != 0) {
            if (M2C_FIELD(arg1, s8 *, 0x1D4) != 0) {
                temp_3 = (M2C_FIELD(arg1, s8 *, 0x1D7) != 0) ? &spA0 : &sp40;
                spA0 = -sp40;
                spA4 = -sp44;
                spA8 = -sp48;
                temp_f4_2 = M2C_FIELD(temp_3, f32 *, 0);
                sp90 = temp_f4_2;
                temp_f3_3 = M2C_FIELD(temp_3, f32 *, 4);
                temp_f4_3 = temp_f4_2 * 15.0f;
                sp94 = temp_f3_3;
                temp_f0_4 = M2C_FIELD(temp_3, f32 *, 8);
                temp_f3_4 = temp_f3_3 * 15.0f;
                temp_f5 = temp_f0_4 * 15.0f;
                sp80 = temp_f4_3;
                sp98 = temp_f0_4;
                sp84 = temp_f3_4;
                sp88 = temp_f5;
                temp_f0_5 = M2C_FIELD(temp_30, f32 *, 0x30) + temp_f4_3;
                temp_f2_3 = M2C_FIELD(temp_18, f32 *, 4) + temp_f3_4;
                sp10 = temp_f0_5;
                sp70 = temp_f0_5;
                sp78 = M2C_FIELD(temp_18, f32 *, 8) + temp_f5;
                sp74 = temp_f2_3;
                M2C_FIELD(&sp10, f32 *, 4) = temp_f2_3;
                M2C_FIELD(&sp10, f32 *, 8) = sp78;
                temp_19 = func_00439C14__001A9E74(temp_18, &sp10, func_003108AC__001A9E74(func_0013E0E4__001A9E74(arg1)), (M2C_FIELD(arg1, s8 *, 0x1D9) == 0) ? (void *)1 : (void *)0x4003, sp134, &sp60, NULL, NULL, 0);
                temp_2_5 = func_0013E0E4__001A9E74(arg1);
                if (M2C_FIELD(temp_2_5, s32 *, 8) & 0x10000000) {
                    func_0030AD58__001A9E74(temp_2_5);
                }
                temp_2_6 = M2C_FIELD(temp_2_5, void **, 0x30);
                temp_f2_4 = M2C_FIELD(temp_2_6, f32 *, 0x20);
                sp70 = temp_f2_4;
                temp_2_7 = temp_2_6 + 0x20;
                sp74 = M2C_FIELD(temp_2_7, f32 *, 4);
                temp_f1_3 = M2C_FIELD(temp_2_7, f32 *, 8);
                temp_f3_5 = (temp_f2_4 * temp_f2_4) + (temp_f1_3 * temp_f1_3);
                sp74 = sp34;
                sp78 = temp_f1_3;
                if (temp_f3_5 > 9.9999994e-11f) {
                    temp_f0_6 = 1.0f / sqrtf(temp_f3_5);
                    sp78 = temp_f1_3 * temp_f0_6;
                    sp70 = temp_f2_4 * temp_f0_6;
                }
                if ((temp_19 != 0) || (temp_f5_2 = sp70 * 15.0f, temp_f3_6 = sp74 * 15.0f, temp_f4_4 = sp78 * 15.0f, sp90 = temp_f5_2, sp94 = temp_f3_6, sp98 = temp_f4_4, temp_f0_7 = M2C_FIELD(temp_30, f32 *, 0x30) + temp_f5_2, temp_f2_5 = M2C_FIELD(temp_18, f32 *, 4) + temp_f3_6, sp10 = temp_f0_7, sp80 = temp_f0_7, sp88 = M2C_FIELD(temp_18, f32 *, 8) + temp_f4_4, sp84 = temp_f2_5, M2C_FIELD(&sp10, f32 *, 4) = temp_f2_5, M2C_FIELD(&sp10, f32 *, 8) = sp88, (func_00439C14__001A9E74(temp_18, &sp10, func_003108AC__001A9E74(func_0013E0E4__001A9E74(arg1)), (M2C_FIELD(arg1, s8 *, 0x1D9) == 0) ? (void *)1 : (void *)0x4003, sp134, &sp60, NULL, NULL, 0) != 0))) {
                    temp_f3_7 = (sp60 * sp60) + (sp68 * sp68);
                    sp80 = sp60;
                    sp88 = sp68;
                    sp84 = sp34;
                    if (temp_f3_7 > 9.9999994e-11f) {
                        temp_f0_8 = 1.0f / sqrtf(temp_f3_7);
                        sp88 = sp68 * temp_f0_8;
                        sp80 = sp60 * temp_f0_8;
                    }
                    temp_19_2 = arg1 + 0x198;
                    if (!(((sp80 * M2C_FIELD(arg1, f32 *, 0x198)) + (sp84 * M2C_FIELD(temp_19_2, f32 *, 4)) + (sp88 * M2C_FIELD(temp_19_2, f32 *, 8))) < 0.9f)) {
                        var_30 = 0;
                        temp_f5_3 = sp70 * 4.0f;
                        temp_f4_5 = sp74 * 4.0f;
                        temp_f3_8 = sp78 * 4.0f;
                        spB0 = temp_f5_3;
                        spB4 = temp_f4_5;
                        spB8 = temp_f3_8;
                        sp90 = M2C_FIELD(temp_30, f32 *, 0x30) + temp_f5_3;
                        sp94 = M2C_FIELD(temp_18, f32 *, 4) + temp_f4_5;
                        sp98 = M2C_FIELD(temp_18, f32 *, 8) + temp_f3_8;
                        if (func_00439C14__001A9E74(temp_18, &sp90, func_003108AC__001A9E74(func_0013E0E4__001A9E74(arg1)), (M2C_FIELD(arg1, s8 *, 0x1D9) == 0) ? (void *)1 : (void *)0x4003, sp134, &sp60, NULL, NULL, 0) != 0) {
                            temp_f2_6 = sp60 * 0.1f;
                            temp_f3_9 = sp64 * 0.1f;
                            temp_f4_6 = sp68 * 0.1f;
                            spD0 = temp_f2_6;
                            spD4 = temp_f3_9;
                            spD8 = temp_f4_6;
                            spC0 = sp50 - temp_f2_6;
                            spC4 = sp54 - temp_f3_9;
                            spC8 = sp58 - temp_f4_6;
                            var_30 = (func_001A9B5C__001A9E74(arg2, &spC0, 2.0f, 8.0f) == 0) ? 0 : 1;
                        }
                        if (var_30 != 0) {
                            temp_f1_4 = sp30 * 5.0f;
                            temp_f4_7 = sp34 * 5.0f;
                            temp_f5_4 = sp38 * 5.0f;
                            sp100 = temp_f1_4;
                            sp104 = temp_f4_7;
                            sp108 = temp_f5_4;
                            temp_f2_7 = M2C_FIELD(temp_30, f32 *, 0x30) + temp_f1_4;
                            temp_f3_10 = M2C_FIELD(temp_18, f32 *, 4) + temp_f4_7;
                            temp_f0_9 = M2C_FIELD(temp_18, f32 *, 8) + temp_f5_4;
                            temp_f8 = M2C_FIELD(&D_00681F40__001A9E74, f32 *, 8) * 20.0f;
                            spF0 = temp_f2_7;
                            spF4 = temp_f3_10;
                            spF8 = temp_f0_9;
                            temp_f6 = M2C_FIELD(&D_00681F40__001A9E74, f32 *, 4) * 20.0f;
                            temp_f0_10 = temp_f0_9 + temp_f8;
                            temp_f1_5 = M2C_FIELD(&D_00681F40__001A9E74, f32 *, 0) * 20.0f;
                            temp_f3_11 = temp_f3_10 + temp_f6;
                            sp114 = temp_f6;
                            spE8 = temp_f0_10;
                            temp_f2_8 = temp_f2_7 + temp_f1_5;
                            sp118 = temp_f8;
                            spE4 = temp_f3_11;
                            sp110 = temp_f1_5;
                            M2C_FIELD(arg1, f32 *, 0x180) = temp_f2_8;
                            spE0 = temp_f2_8;
                            M2C_FIELD(var_21, f32 *, 4) = temp_f3_11;
                            M2C_FIELD(var_21, f32 *, 8) = temp_f0_10;
                            M2C_FIELD(arg1, s8 *, 0x1D5) = 1;
                            M2C_FIELD(arg1, s8 *, 0x1D4) = 0;
                        } else {
                            temp_2_8 = arg1 + 0x18C;
                            temp_f1_6 = M2C_FIELD(arg1, f32 *, 0x198) * 3.0f;
                            temp_f2_9 = M2C_FIELD(temp_19_2, f32 *, 4) * 3.0f;
                            temp_f5_5 = M2C_FIELD(temp_19_2, f32 *, 8) * 3.0f;
                            sp100 = temp_f1_6;
                            sp104 = temp_f2_9;
                            sp108 = temp_f5_5;
                            temp_f6_2 = M2C_FIELD(arg1, f32 *, 0x18C) * 20.0f;
                            temp_f0_11 = M2C_FIELD(temp_30, f32 *, 0x30) + temp_f1_6;
                            temp_f3_12 = M2C_FIELD(temp_18, f32 *, 4) + temp_f2_9;
                            temp_f4_8 = M2C_FIELD(temp_18, f32 *, 8) + temp_f5_5;
                            spF0 = temp_f0_11;
                            spF4 = temp_f3_12;
                            spF8 = temp_f4_8;
                            temp_f0_12 = temp_f0_11 + temp_f6_2;
                            temp_f1_7 = M2C_FIELD(temp_2_8, f32 *, 8) * 20.0f;
                            temp_f2_10 = M2C_FIELD(temp_2_8, f32 *, 4) * 20.0f;
                            M2C_FIELD(arg1, f32 *, 0x180) = temp_f0_12;
                            temp_f3_13 = temp_f3_12 + temp_f2_10;
                            spE0 = temp_f0_12;
                            sp120 = temp_f6_2;
                            spE8 = temp_f4_8 + temp_f1_7;
                            sp128 = temp_f1_7;
                            sp124 = temp_f2_10;
                            spE4 = temp_f3_13;
                            M2C_FIELD(var_21, f32 *, 4) = temp_f3_13;
                            M2C_FIELD(var_21, f32 *, 8) = spE8;
                            M2C_FIELD(arg1, f32 *, 0x184) = (f32) M2C_FIELD(arg2, f32 *, 4);
                        }
                    } else {
                        goto block_38;
                    }
                } else {
                    goto block_38;
                }
            } else if ((M2C_FIELD(arg1, s8 *, 0x1D5) != 0) && ((temp_f3_14 = sp38 * 15.0f, temp_f5_6 = sp30 * 15.0f, temp_f4_9 = sp34 * 15.0f, sp88 = temp_f3_14, sp80 = temp_f5_6, sp84 = temp_f4_9, temp_f0_13 = M2C_FIELD(temp_30, f32 *, 0x30) + temp_f5_6, temp_f2_11 = M2C_FIELD(temp_18, f32 *, 4) + temp_f4_9, sp70 = temp_f0_13, sp10 = temp_f0_13, sp78 = M2C_FIELD(temp_18, f32 *, 8) + temp_f3_14, sp74 = temp_f2_11, M2C_FIELD(&sp10, f32 *, 4) = temp_f2_11, M2C_FIELD(&sp10, f32 *, 8) = sp78, temp_f5_7 = M2C_FIELD(&D_00681F40__001A9E74, f32 *, 8) * 1.5f, temp_f3_15 = M2C_FIELD(&D_00681F40__001A9E74, f32 *, 0) * 1.5f, temp_f4_10 = M2C_FIELD(&D_00681F40__001A9E74, f32 *, 4) * 1.5f, sp88 = temp_f5_7, sp80 = temp_f3_15, sp84 = temp_f4_10, sp70 = M2C_FIELD(temp_30, f32 *, 0x30) - temp_f3_15, sp74 = M2C_FIELD(temp_18, f32 *, 4) - temp_f4_10, sp78 = M2C_FIELD(temp_18, f32 *, 8) - temp_f5_7, temp_2_9 = func_00439C14__001A9E74(&sp70, &sp10, func_003108AC__001A9E74(func_0013E0E4__001A9E74(arg1)), (M2C_FIELD(arg1, s8 *, 0x1D9) == 0) ? (void *)1 : (void *)0x4003, sp134, &sp60, NULL, NULL, 0), (temp_2_9 != 0)) || (M2C_FIELD(temp_18, f32 *, 4) < (M2C_FIELD(arg2, f32 *, 4) + 2.0f)))) {
                temp_f3_16 = (sp60 * sp60) + (sp68 * sp68);
                sp70 = sp60;
                sp78 = sp68;
                sp74 = sp34;
                if (temp_f3_16 > 9.9999994e-11f) {
                    temp_f0_14 = 1.0f / sqrtf(temp_f3_16);
                    sp78 = sp68 * temp_f0_14;
                    sp70 = sp60 * temp_f0_14;
                }
                temp_2_10 = arg1 + 0x198;
                if ((temp_2_9 == 0) || !(((sp70 * M2C_FIELD(arg1, f32 *, 0x198)) + (sp74 * M2C_FIELD(temp_2_10, f32 *, 4)) + (sp78 * M2C_FIELD(temp_2_10, f32 *, 8))) < 0.9f)) {
                    temp_f1_8 = sp30 * 5.0f;
                    temp_f2_12 = sp34 * 5.0f;
                    temp_f3_17 = sp38 * 5.0f;
                    var_f6 = -20.0f;
                    spA0 = temp_f1_8;
                    spA4 = temp_f2_12;
                    spA8 = temp_f3_17;
                    temp_f8_2 = M2C_FIELD(temp_18, f32 *, 4) + temp_f2_12;
                    temp_f7 = M2C_FIELD(temp_30, f32 *, 0x30) + temp_f1_8;
                    temp_f4_11 = M2C_FIELD(temp_18, f32 *, 8) + temp_f3_17;
                    sp94 = temp_f8_2;
                    sp90 = temp_f7;
                    sp98 = temp_f4_11;
                    if (M2C_FIELD(arg1, s8 *, 0x1D6) != 0) {
                        var_f6 = 20.0f;
                    }
                    temp_3_2 = arg1 + 0x180;
                    var_21 = temp_3_2;
                    temp_f0_15 = var_f6 * M2C_FIELD(&D_00681F40__001A9E74, f32 *, 0);
                    temp_f1_9 = var_f6 * M2C_FIELD(&D_00681F40__001A9E74, f32 *, 8);
                    temp_f2_13 = var_f6 * M2C_FIELD(&D_00681F40__001A9E74, f32 *, 4);
                    temp_f5_8 = temp_f7 + temp_f0_15;
                    spB0 = temp_f0_15;
                    spB8 = temp_f1_9;
                    spB4 = temp_f2_13;
                    temp_f3_18 = temp_f8_2 + temp_f2_13;
                    M2C_FIELD(arg1, f32 *, 0x180) = temp_f5_8;
                    sp80 = temp_f5_8;
                    sp88 = temp_f4_11 + temp_f1_9;
                    sp84 = temp_f3_18;
                    M2C_FIELD(temp_3_2, f32 *, 4) = temp_f3_18;
                    M2C_FIELD(temp_3_2, f32 *, 8) = sp88;
                } else {
                    goto block_38;
                }
            } else {
block_38:
                M2C_FIELD(arg1, s8 *, 0x1D8) = 0;
            }
        }
        temp_2_11 = func_0013E0E4__001A9E74(arg1);
        if (M2C_FIELD(temp_2_11, s32 *, 8) & 0x10000000) {
            func_0030AD58__001A9E74(temp_2_11);
        }
        temp_2_12 = M2C_FIELD(temp_2_11, void **, 0x30);
        temp_f2_14 = M2C_FIELD(temp_2_12, f32 *, 0x20);
        sp70 = temp_f2_14;
        temp_2_13 = temp_2_12 + 0x20;
        sp74 = M2C_FIELD(temp_2_13, f32 *, 4);
        temp_f1_10 = M2C_FIELD(temp_2_13, f32 *, 8);
        temp_f3_19 = (temp_f2_14 * temp_f2_14) + (temp_f1_10 * temp_f1_10);
        sp74 = 0.0f;
        sp78 = temp_f1_10;
        if (temp_f3_19 > 9.9999994e-11f) {
            temp_f0_16 = 1.0f / sqrtf(temp_f3_19);
            sp78 = temp_f1_10 * temp_f0_16;
            sp70 = temp_f2_14 * temp_f0_16;
        }
        if (M2C_FIELD(arg1, s8 *, 0x1D8) == 0) {
            temp_f3_20 = sp78 * 10.0f;
            temp_f5_9 = sp70 * 10.0f;
            temp_f4_12 = sp74 * 10.0f;
            sp98 = temp_f3_20;
            sp90 = temp_f5_9;
            sp94 = temp_f4_12;
            temp_f0_17 = M2C_FIELD(temp_30, f32 *, 0x30) + temp_f5_9;
            temp_f2_15 = M2C_FIELD(temp_18, f32 *, 4) + temp_f4_12;
            sp10 = temp_f0_17;
            sp80 = temp_f0_17;
            sp88 = M2C_FIELD(temp_18, f32 *, 8) + temp_f3_20;
            sp84 = temp_f2_15;
            M2C_FIELD(&sp10, f32 *, 4) = temp_f2_15;
            M2C_FIELD(&sp10, f32 *, 8) = sp88;
            if ((func_00439C14__001A9E74(temp_18, &sp10, func_003108AC__001A9E74(func_0013E0E4__001A9E74(arg1)), (M2C_FIELD(arg1, s8 *, 0x1D9) == 0) ? (void *)1 : (void *)0x4003, sp134, &sp60, NULL, NULL, 0) != 0) && (func_00439C14__001A9E74(temp_18, arg2, func_003108AC__001A9E74(func_0013E0E4__001A9E74(arg1)), (M2C_FIELD(arg1, s8 *, 0x1D9) == 0) ? (void *)1 : (void *)0x4003, &sp80, &sp90, NULL, NULL, 0) != 0)) {
                temp_2_14 = arg1 + 0x198;
                M2C_FIELD(arg1, f32 *, 0x198) = sp60;
                M2C_FIELD(temp_2_14, f32 *, 4) = sp64;
                M2C_FIELD(temp_2_14, f32 *, 8) = sp68;
                M2C_FIELD(arg1, f32 *, 0x19C) = sp74;
                temp_f3_21 = M2C_FIELD(arg1, f32 *, 0x198);
                temp_f0_18 = M2C_FIELD(temp_2_14, f32 *, 4);
                temp_f1_11 = M2C_FIELD(temp_2_14, f32 *, 8);
                temp_f0_19 = (temp_f3_21 * temp_f3_21) + (temp_f0_18 * temp_f0_18) + (temp_f1_11 * temp_f1_11);
                if (temp_f0_19 > 9.9999994e-11f) {
                    temp_f2_16 = 1.0f / sqrtf(temp_f0_19);
                    M2C_FIELD(arg1, f32 *, 0x198) = (f32) (temp_f3_21 * temp_f2_16);
                    M2C_FIELD(temp_2_14, f32 *, 4) = (f32) (M2C_FIELD(temp_2_14, f32 *, 4) * temp_f2_16);
                    M2C_FIELD(temp_2_14, f32 *, 8) = (f32) (M2C_FIELD(temp_2_14, f32 *, 8) * temp_f2_16);
                }
                M2C_FIELD(arg1, s8 *, 0x1D8) = 1;
                var_f4 = sp74;
                temp_f1_12 = M2C_FIELD(arg2, f32 *, 0) - M2C_FIELD(temp_30, f32 *, 0x30);
                temp_f2_17 = M2C_FIELD(arg2, f32 *, 8) - M2C_FIELD(temp_18, f32 *, 8);
                spA4 = sp74;
                temp_f0_20 = 1.0f / sqrtf((temp_f1_12 * temp_f1_12) + (temp_f2_17 * temp_f2_17));
                temp_f1_13 = temp_f1_12 * temp_f0_20;
                temp_f2_18 = temp_f2_17 * temp_f0_20;
                temp_f3_22 = -temp_f1_13;
                spA0 = temp_f1_13;
                spA8 = temp_f2_18;
                if ((temp_f3_22 != var_f4) || (temp_f2_18 != var_f4)) {
                    temp_f4_13 = temp_f2_18 / sqrtf((temp_f3_22 * temp_f3_22) + (temp_f2_18 * temp_f2_18));
                    if (temp_f4_13 > 1.0f) {
                        var_f4 = sp74;
                    } else if (temp_f4_13 < -1.0f) {
                        var_f4 = 3.1415927f;
                    } else {
                        temp_f1_14 = (s32) (temp_f4_13 * 3071.0f);
                        if (temp_f4_13 < sp74) {
                            var_f0_2 = -*(s32 *)(D_00605CB0__001A9E74 - (temp_f1_14 * 4));
                        } else {
                            var_f0_2 = *(s32 *)((temp_f1_14 * 4) + D_00605CB0__001A9E74);
                        }
                        var_f4 = fabsf(var_f0_2 - 1.5707964f);
                    }
                    if (temp_f3_22 < 0.0f) {
                        var_f4 = -var_f4;
                    }
                }
                var_f1 = 0.0f;
                temp_f3_23 = -M2C_FIELD(arg1, f32 *, 0x198);
                temp_f2_19 = M2C_FIELD(arg1, f32 *, 0x1A0);
                if ((temp_f3_23 != 0.0f) || (temp_f2_19 != 0.0f)) {
                    temp_f1_15 = temp_f2_19 / sqrtf((temp_f3_23 * temp_f3_23) + (temp_f2_19 * temp_f2_19));
                    if (temp_f1_15 > 1.0f) {
                        var_f1 = 0.0f;
                    } else if (temp_f1_15 < -1.0f) {
                        var_f1 = 3.1415927f;
                    } else {
                        temp_f1_16 = (s32) (temp_f1_15 * 3071.0f);
                        if (temp_f1_15 < 0.0f) {
                            var_f0_3 = -*(s32 *)(D_00605CB0__001A9E74 - (temp_f1_16 * 4));
                        } else {
                            var_f0_3 = *(s32 *)((temp_f1_16 * 4) + D_00605CB0__001A9E74);
                        }
                        var_f1 = fabsf(var_f0_3 - 1.5707964f);
                    }
                    if (temp_f3_23 < 0.0f) {
                        var_f1 = -var_f1;
                    }
                }
                var_f20 = var_f4 - var_f1;
                if (var_f20 > 3.1415927f) {
                    var_f20 -= 6.2831855f;
                }
                if (var_f20 < -3.1415927f) {
                    var_f20 += 6.2831855f;
                }
                temp_f2_20 = sp90 * 0.1f;
                temp_f3_24 = sp94 * 0.1f;
                temp_f4_14 = sp98 * 0.1f;
                spC0 = temp_f2_20;
                spC4 = temp_f3_24;
                spC8 = temp_f4_14;
                spB0 = sp80 - temp_f2_20;
                spB4 = sp84 - temp_f3_24;
                spB8 = sp88 - temp_f4_14;
                if (func_001A9B5C__001A9E74(arg2, &spB0, 4.0f, 100.0f) != 0) {
                    M2C_FIELD(arg1, s8 *, 0x1D4) = 0;
                    M2C_FIELD(arg1, s8 *, 0x1D6) = 1;
                    M2C_FIELD(arg1, s8 *, 0x1D5) = 1;
                } else {
                    M2C_FIELD(arg1, s8 *, 0x1D5) = 0;
                    M2C_FIELD(arg1, s8 *, 0x1D4) = 1;
                    if (var_f20 < 0.0f) {
                        M2C_FIELD(arg1, s8 *, 0x1D7) = 0;
                    } else {
                        M2C_FIELD(arg1, s8 *, 0x1D7) = 1;
                    }
                }
                temp_f2_21 = M2C_FIELD(temp_2_14, f32 *, 4);
                temp_f4_15 = M2C_FIELD(temp_2_14, f32 *, 8);
                temp_f1_17 = (M2C_FIELD(&D_00681F40__001A9E74, f32 *, 4) * temp_f4_15) - (M2C_FIELD(&D_00681F40__001A9E74, f32 *, 8) * temp_f2_21);
                temp_3_3 = arg1 + 0x18C;
                temp_f3_25 = M2C_FIELD(arg1, f32 *, 0x198);
                temp_f0_21 = (M2C_FIELD(&D_00681F40__001A9E74, f32 *, 0) * temp_f2_21) - (M2C_FIELD(&D_00681F40__001A9E74, f32 *, 4) * temp_f3_25);
                temp_f2_22 = (M2C_FIELD(&D_00681F40__001A9E74, f32 *, 8) * temp_f3_25) - (M2C_FIELD(&D_00681F40__001A9E74, f32 *, 0) * temp_f4_15);
                M2C_FIELD(arg1, f32 *, 0x18C) = temp_f1_17;
                spC0 = temp_f1_17;
                spB8 = temp_f0_21;
                spB0 = temp_f1_17;
                spC8 = temp_f0_21;
                spC4 = temp_f2_22;
                spB4 = temp_f2_22;
                M2C_FIELD(temp_3_3, f32 *, 4) = temp_f2_22;
                M2C_FIELD(temp_3_3, f32 *, 8) = spB8;
                if (M2C_FIELD(arg1, s8 *, 0x1D7) != 0) {
                    temp_f2_23 = -temp_f2_22;
                    temp_f0_22 = -M2C_FIELD(arg1, f32 *, 0x18C);
                    spB4 = temp_f2_23;
                    spB8 = -spB8;
                    M2C_FIELD(arg1, f32 *, 0x18C) = temp_f0_22;
                    spB0 = temp_f0_22;
                    M2C_FIELD(temp_3_3, f32 *, 4) = temp_f2_23;
                    M2C_FIELD(temp_3_3, f32 *, 8) = spB8;
                }
                temp_f1_18 = M2C_FIELD(arg1, f32 *, 0x198) * 3.0f;
                temp_f2_24 = M2C_FIELD(temp_2_14, f32 *, 4) * 3.0f;
                temp_f5_10 = M2C_FIELD(temp_2_14, f32 *, 8) * 3.0f;
                spD0 = temp_f1_18;
                spD4 = temp_f2_24;
                spD8 = temp_f5_10;
                temp_f6_3 = M2C_FIELD(arg1, f32 *, 0x18C) * 20.0f;
                temp_f0_23 = M2C_FIELD(temp_30, f32 *, 0x30) + temp_f1_18;
                temp_f3_26 = M2C_FIELD(temp_18, f32 *, 4) + temp_f2_24;
                temp_f4_16 = M2C_FIELD(temp_18, f32 *, 8) + temp_f5_10;
                spC0 = temp_f0_23;
                spC4 = temp_f3_26;
                spC8 = temp_f4_16;
                temp_f0_24 = temp_f0_23 + temp_f6_3;
                temp_f1_19 = M2C_FIELD(temp_3_3, f32 *, 8) * 20.0f;
                temp_f2_25 = M2C_FIELD(temp_3_3, f32 *, 4) * 20.0f;
                M2C_FIELD(arg1, f32 *, 0x180) = temp_f0_24;
                temp_f3_27 = temp_f3_26 + temp_f2_25;
                spB0 = temp_f0_24;
                spE0 = temp_f6_3;
                spB8 = temp_f4_16 + temp_f1_19;
                spE8 = temp_f1_19;
                spE4 = temp_f2_25;
                spB4 = temp_f3_27;
                M2C_FIELD(var_21, f32 *, 4) = temp_f3_27;
                var_f0_4 = spB8;
            } else {
                M2C_FIELD(arg1, s8 *, 0x1D8) = 0;
                M2C_FIELD(arg1, f32 *, 0x180) = (f32) M2C_FIELD(arg2, f32 *, 0);
                M2C_FIELD(var_21, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
                var_f0_4 = M2C_FIELD(arg2, f32 *, 8);
            }
            M2C_FIELD(var_21, f32 *, 8) = var_f0_4;
        }
        temp_f1_20 = M2C_FIELD(arg1, f32 *, 0x184);
        temp_f0_25 = M2C_FIELD(temp_18, f32 *, 4);
        if (temp_f1_20 < temp_f0_25) {
            temp_f0_26 = -M2C_FIELD(arg1, f32 *, 0x178);
            temp_f5_11 = temp_f0_26 * M2C_FIELD(&D_00681F40__001A9E74, f32 *, 8);
            temp_f4_17 = temp_f0_26 * M2C_FIELD(&D_00681F40__001A9E74, f32 *, 0);
            sp98 = temp_f5_11;
            temp_f0_27 = temp_f0_26 * M2C_FIELD(&D_00681F40__001A9E74, f32 *, 4);
            sp90 = temp_f4_17;
            sp94 = temp_f0_27;
            temp_f3_28 = M2C_FIELD(temp_18, f32 *, 4) + temp_f0_27;
            temp_f1_21 = M2C_FIELD(temp_30, f32 *, 0x30) + temp_f4_17;
            sp84 = temp_f3_28;
            sp10 = temp_f1_21;
            sp88 = M2C_FIELD(temp_18, f32 *, 8) + temp_f5_11;
            sp80 = temp_f1_21;
            M2C_FIELD(&sp10, f32 *, 4) = temp_f3_28;
            M2C_FIELD(&sp10, f32 *, 8) = sp88;
            if (func_00439C14__001A9E74(temp_18, &sp10, func_003108AC__001A9E74(func_0013E0E4__001A9E74(arg1)), (M2C_FIELD(arg1, s8 *, 0x1D9) == 0) ? (void *)1 : (void *)0x4003, sp134, &sp60, NULL, NULL, 0) != 0) {
                var_f0_5 = sp54 + M2C_FIELD(arg1, f32 *, 0x178);
                goto block_92;
            }
        } else if (temp_f0_25 < temp_f1_20) {
            temp_f2_26 = M2C_FIELD(arg1, f32 *, 0x178);
            temp_f4_18 = temp_f2_26 * M2C_FIELD(&D_00681F40__001A9E74, f32 *, 0);
            temp_f5_12 = temp_f2_26 * M2C_FIELD(&D_00681F40__001A9E74, f32 *, 8);
            sp90 = temp_f4_18;
            temp_f2_27 = temp_f2_26 * M2C_FIELD(&D_00681F40__001A9E74, f32 *, 4);
            sp98 = temp_f5_12;
            sp94 = temp_f2_27;
            temp_f0_28 = M2C_FIELD(temp_30, f32 *, 0x30) + temp_f4_18;
            temp_f3_29 = M2C_FIELD(temp_18, f32 *, 4) + temp_f2_27;
            sp10 = temp_f0_28;
            sp80 = temp_f0_28;
            sp88 = M2C_FIELD(temp_18, f32 *, 8) + temp_f5_12;
            sp84 = temp_f3_29;
            M2C_FIELD(&sp10, f32 *, 4) = temp_f3_29;
            M2C_FIELD(&sp10, f32 *, 8) = sp88;
            if (func_00439C14__001A9E74(temp_18, &sp10, func_003108AC__001A9E74(func_0013E0E4__001A9E74(arg1)), (M2C_FIELD(arg1, s8 *, 0x1D9) == 0) ? (void *)1 : (void *)0x4003, sp134, &sp60, NULL, NULL, 0) != 0) {
                var_f0_5 = sp54 - M2C_FIELD(arg1, f32 *, 0x178);
block_92:
                M2C_FIELD(arg1, f32 *, 0x184) = var_f0_5;
            }
        }
        temp_f3_30 = M2C_FIELD(arg1, f32 *, 0x178);
        temp_f5_13 = temp_f3_30 * sp40;
        temp_f4_19 = temp_f3_30 * sp44;
        sp90 = temp_f5_13;
        temp_f3_31 = temp_f3_30 * sp48;
        sp94 = temp_f4_19;
        sp98 = temp_f3_31;
        temp_f0_29 = M2C_FIELD(temp_30, f32 *, 0x30) + temp_f5_13;
        temp_f2_28 = M2C_FIELD(temp_18, f32 *, 4) + temp_f4_19;
        sp10 = temp_f0_29;
        sp80 = temp_f0_29;
        sp88 = M2C_FIELD(temp_18, f32 *, 8) + temp_f3_31;
        sp84 = temp_f2_28;
        M2C_FIELD(&sp10, f32 *, 4) = temp_f2_28;
        M2C_FIELD(&sp10, f32 *, 8) = sp88;
        if (func_00439C14__001A9E74(temp_18, &sp10, func_003108AC__001A9E74(func_0013E0E4__001A9E74(arg1)), (M2C_FIELD(arg1, s8 *, 0x1D9) == 0) ? (void *)1 : (void *)0x4003, sp134, &sp60, NULL, NULL, 0) != 0) {
            temp_f1_22 = M2C_FIELD(arg1, f32 *, 0x178);
            temp_f0_30 = temp_f1_22 * sp60;
            temp_f3_32 = temp_f1_22 * sp64;
            temp_f1_23 = temp_f1_22 * sp68;
            sp80 = temp_f0_30;
            sp84 = temp_f3_32;
            sp88 = temp_f1_23;
            M2C_FIELD(arg1, f32 *, 0x180) = (f32) (M2C_FIELD(arg1, f32 *, 0x180) + temp_f0_30);
            M2C_FIELD(var_21, f32 *, 4) = (f32) (M2C_FIELD(var_21, f32 *, 4) + temp_f3_32);
            M2C_FIELD(var_21, f32 *, 8) = (f32) (M2C_FIELD(var_21, f32 *, 8) + temp_f1_23);
        }
        temp_f0_31 = -M2C_FIELD(arg1, f32 *, 0x178);
        temp_f4_20 = temp_f0_31 * sp48;
        temp_f5_14 = temp_f0_31 * sp40;
        sp98 = temp_f4_20;
        temp_f0_32 = temp_f0_31 * sp44;
        sp90 = temp_f5_14;
        sp94 = temp_f0_32;
        temp_f3_33 = M2C_FIELD(temp_18, f32 *, 4) + temp_f0_32;
        temp_f1_24 = M2C_FIELD(temp_30, f32 *, 0x30) + temp_f5_14;
        sp84 = temp_f3_33;
        sp10 = temp_f1_24;
        sp88 = M2C_FIELD(temp_18, f32 *, 8) + temp_f4_20;
        sp80 = temp_f1_24;
        M2C_FIELD(&sp10, f32 *, 4) = temp_f3_33;
        M2C_FIELD(&sp10, f32 *, 8) = sp88;
        if (func_00439C14__001A9E74(temp_18, &sp10, func_003108AC__001A9E74(func_0013E0E4__001A9E74(arg1)), (M2C_FIELD(arg1, s8 *, 0x1D9) == 0) ? (void *)1 : (void *)0x4003, sp134, &sp60, NULL, NULL, 0) != 0) {
            temp_f1_25 = M2C_FIELD(arg1, f32 *, 0x178);
            temp_f0_33 = temp_f1_25 * sp60;
            temp_f3_34 = temp_f1_25 * sp64;
            temp_f1_26 = temp_f1_25 * sp68;
            sp80 = temp_f0_33;
            sp84 = temp_f3_34;
            sp88 = temp_f1_26;
            M2C_FIELD(arg1, f32 *, 0x180) = (f32) (M2C_FIELD(arg1, f32 *, 0x180) + temp_f0_33);
            M2C_FIELD(var_21, f32 *, 4) = (f32) (M2C_FIELD(var_21, f32 *, 4) + temp_f3_34);
            M2C_FIELD(var_21, f32 *, 8) = (f32) (M2C_FIELD(var_21, f32 *, 8) + temp_f1_26);
        }
        temp_f1_27 = M2C_FIELD(arg1, f32 *, 0x178);
        temp_f8_3 = temp_f1_27 * M2C_FIELD(&D_00681F40__001A9E74, f32 *, 0);
        temp_f6_4 = temp_f1_27 * M2C_FIELD(&D_00681F40__001A9E74, f32 *, 4);
        temp_f7_2 = temp_f1_27 * M2C_FIELD(&D_00681F40__001A9E74, f32 *, 8);
        temp_f3_35 = temp_f1_27 * sp70;
        temp_f5_15 = temp_f1_27 * sp74;
        spA0 = temp_f8_3;
        spA4 = temp_f6_4;
        temp_f1_28 = temp_f1_27 * sp78;
        spA8 = temp_f7_2;
        temp_f0_34 = M2C_FIELD(temp_30, f32 *, 0x30) - temp_f8_3;
        spB0 = temp_f3_35;
        temp_f2_29 = M2C_FIELD(temp_18, f32 *, 4) - temp_f6_4;
        temp_f4_21 = M2C_FIELD(temp_18, f32 *, 8) - temp_f7_2;
        temp_f3_36 = temp_f0_34 + temp_f3_35;
        spB4 = temp_f5_15;
        sp90 = temp_f0_34;
        temp_f5_16 = temp_f2_29 + temp_f5_15;
        temp_f0_35 = temp_f4_21 + temp_f1_28;
        sp94 = temp_f2_29;
        sp98 = temp_f4_21;
        spB8 = temp_f1_28;
        sp88 = temp_f0_35;
        sp10 = temp_f3_36;
        sp80 = temp_f3_36;
        sp84 = temp_f5_16;
        M2C_FIELD(&sp10, f32 *, 4) = temp_f5_16;
        M2C_FIELD(&sp10, f32 *, 8) = temp_f0_35;
        if (func_00439C14__001A9E74(temp_18, &sp10, func_003108AC__001A9E74(func_0013E0E4__001A9E74(arg1)), (M2C_FIELD(arg1, s8 *, 0x1D9) == 0) ? (void *)1 : (void *)0x4003, sp134, &sp60, NULL, NULL, 0) != 0) {
            temp_f0_36 = M2C_FIELD(arg1, f32 *, 0x178);
            temp_f3_37 = temp_f0_36 * M2C_FIELD(&D_00681F40__001A9E74, f32 *, 4);
            temp_f2_30 = temp_f0_36 * M2C_FIELD(&D_00681F40__001A9E74, f32 *, 0);
            sp80 = temp_f2_30;
            sp84 = temp_f3_37;
            sp88 = temp_f0_36 * M2C_FIELD(&D_00681F40__001A9E74, f32 *, 8);
            M2C_FIELD(arg1, f32 *, 0x180) = (f32) (M2C_FIELD(arg1, f32 *, 0x180) + temp_f2_30);
            M2C_FIELD(var_21, f32 *, 4) = (f32) (M2C_FIELD(var_21, f32 *, 4) + temp_f3_37);
            M2C_FIELD(var_21, f32 *, 8) = (f32) (M2C_FIELD(var_21, f32 *, 8) + sp88);
        }
        temp_f1_29 = M2C_FIELD(arg1, f32 *, 0x178);
        temp_f8_4 = temp_f1_29 * M2C_FIELD(&D_00681F40__001A9E74, f32 *, 0);
        temp_f6_5 = temp_f1_29 * M2C_FIELD(&D_00681F40__001A9E74, f32 *, 4);
        temp_f7_3 = temp_f1_29 * M2C_FIELD(&D_00681F40__001A9E74, f32 *, 8);
        temp_f3_38 = temp_f1_29 * sp70;
        temp_f5_17 = temp_f1_29 * sp74;
        spA0 = temp_f8_4;
        spA4 = temp_f6_5;
        temp_f1_30 = temp_f1_29 * sp78;
        spA8 = temp_f7_3;
        temp_f0_37 = M2C_FIELD(temp_30, f32 *, 0x30) + temp_f8_4;
        spB0 = temp_f3_38;
        temp_f2_31 = M2C_FIELD(temp_18, f32 *, 4) + temp_f6_5;
        temp_f4_22 = M2C_FIELD(temp_18, f32 *, 8) + temp_f7_3;
        temp_f3_39 = temp_f0_37 + temp_f3_38;
        spB4 = temp_f5_17;
        sp90 = temp_f0_37;
        temp_f5_18 = temp_f2_31 + temp_f5_17;
        temp_f0_38 = temp_f4_22 + temp_f1_30;
        sp94 = temp_f2_31;
        sp98 = temp_f4_22;
        spB8 = temp_f1_30;
        sp88 = temp_f0_38;
        sp10 = temp_f3_39;
        sp80 = temp_f3_39;
        sp84 = temp_f5_18;
        M2C_FIELD(&sp10, f32 *, 4) = temp_f5_18;
        M2C_FIELD(&sp10, f32 *, 8) = temp_f0_38;
        if (func_00439C14__001A9E74(temp_18, &sp10, func_003108AC__001A9E74(func_0013E0E4__001A9E74(arg1)), (M2C_FIELD(arg1, s8 *, 0x1D9) == 0) ? (void *)1 : (void *)0x4003, sp134, &sp60, NULL, NULL, 0) != 0) {
            temp_f3_40 = M2C_FIELD(arg1, f32 *, 0x178);
            temp_f0_39 = temp_f3_40 * M2C_FIELD(&D_00681F40__001A9E74, f32 *, 0);
            temp_f3_41 = temp_f3_40 * M2C_FIELD(&D_00681F40__001A9E74, f32 *, 4);
            sp88 = temp_f3_40 * M2C_FIELD(&D_00681F40__001A9E74, f32 *, 8);
            sp80 = temp_f0_39;
            sp84 = temp_f3_41;
            M2C_FIELD(arg1, f32 *, 0x180) = (f32) (M2C_FIELD(arg1, f32 *, 0x180) - temp_f0_39);
            M2C_FIELD(var_21, f32 *, 4) = (f32) (M2C_FIELD(var_21, f32 *, 4) - temp_f3_41);
            M2C_FIELD(var_21, f32 *, 8) = (f32) (M2C_FIELD(var_21, f32 *, 8) - sp88);
        }
        M2C_FIELD(sp130, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0x180);
        M2C_FIELD(sp130, f32 *, 4) = (f32) M2C_FIELD(var_21, f32 *, 4);
        var_f0 = M2C_FIELD(var_21, f32 *, 8);
    }
    M2C_FIELD(sp130, f32 *, 8) = var_f0;
    return (s32 *) sp130;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A7138", func_001A9E74);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 472/472 seeds, cover 0.99; arm 24/24 states, cover 0.98 (drafted by LLM) */
extern "C" f32 D_00630A30__001AB618 __asm__("D_00630A30");
extern "C" f32 D_00630A34__001AB618 __asm__("D_00630A34");
extern "C" f32 D_00630A38__001AB618 __asm__("D_00630A38");
extern "C" f32 D_00638520__001AB618[4] __asm__("D_00638520");
extern "C" f32 D_00638530__001AB618[4] __asm__("D_00638530");

extern "C" u8 *func_0013E0E4__001AB618(void *) __asm__("func_0013E0E4");
extern "C" f32 func_00140AB0__001AB618(void *, void *, s32) __asm__("func_00140AB0");
extern "C" void func_0030AD58__001AB618(void *) __asm__("func_0030AD58");
extern "C" void func_0030C9E8__001AB618(void *, void *) __asm__("func_0030C9E8");
extern "C" void func_00449408__001AB618(void *, f32) __asm__("func_00449408");
extern "C" void func_004494F0__001AB618(void *, f32) __asm__("func_004494F0");
extern "C" void func_004495D8__001AB618(void *, f32) __asm__("func_004495D8");

extern "C" s32 func_001AB618(u8 *a0, f32 a1) {
    s32 ret = 0;
    f32 scale = D_00630A30__001AB618;
    f32 m0[16];
    f32 m1[16];
    f32 tmp[16];
    u8 *s0;
    u8 *p;
    s32 modified;
    s32 r;
    s32 c;

    m0[0] = scale; m0[1] = 0.0f;  m0[2] = 0.0f;  m0[3] = 0.0f;
    m0[4] = 0.0f;  m0[5] = scale; m0[6] = 0.0f;  m0[7] = 0.0f;
    m0[8] = 0.0f;  m0[9] = 0.0f;  m0[10] = scale; m0[11] = 0.0f;
    m0[12] = 0.0f; m0[13] = 0.0f; m0[14] = 0.0f; m0[15] = scale;

    s0 = func_0013E0E4__001AB618(a0);
    if ((*(u32 *)(s0 + 0x8) & 0x10000000) != 0) {
        func_0030AD58__001AB618(s0);
    }
    p = *(u8 **)(s0 + 0x30);

    {
        f32 dx = *(f32 *)(p + 0x30) - *(f32 *)(a0 + 0xB8);
        f32 dy = *(f32 *)(p + 0x34) - *(f32 *)(a0 + 0xBC);
        f32 dz = *(f32 *)(p + 0x38) - *(f32 *)(a0 + 0xC0);
        f32 len2 = (dx * dx + dy * dy) + dz * dz;
        if (D_00630A34__001AB618 < len2) {
            f32 inv = EE_RSQRT(scale, len2);
            dx = dx * inv;
            dy = dy * inv;
            dz = dz * inv;
        }
        if (*(s8 *)(a0 + 0x13D) == 0) {
            scale = EE_SQRT(dx * dx + dz * dz);
        }
    }

    s0 = func_0013E0E4__001AB618(a0);
    if ((*(u32 *)(s0 + 0x8) & 0x10000000) != 0) {
        func_0030AD58__001AB618(s0);
    }
    {
        f32 yaw = func_00140AB0__001AB618(a0, *(u8 **)(s0 + 0x30) + 0x20, 0);
        func_004494F0__001AB618(m0, yaw);
    }

    modified = 0;

    {
        f32 step = *(f32 *)(a0 + 0x174) * a1;
        f32 target = *(f32 *)(a0 + 0x170);
        f32 cur;
        f32 diff;
        f32 neg_step;
        if (*(s8 *)(a0 + 0x1DE) != 0) {
            target = target * scale;
        }
        cur = *(f32 *)(a0 + 0x168);
        diff = target - cur;
        if (step < diff) {
            diff = step;
        }
        neg_step = -step;
        if (diff < neg_step) {
            diff = neg_step;
        }
        cur = cur + diff;
        *(f32 *)(a0 + 0x168) = cur;
        if (*(s8 *)(a0 + 0x1DC) != 0) {
            f32 abs_cur = cur;
            if (abs_cur < 0.0f) {
                abs_cur = -abs_cur;
            }
            if (0.0f < abs_cur) {
                f32 one = D_00630A30__001AB618;
                m1[0] = one;  m1[1] = 0.0f; m1[2] = 0.0f; m1[3] = 0.0f;
                m1[4] = 0.0f; m1[5] = one;  m1[6] = 0.0f; m1[7] = 0.0f;
                m1[8] = 0.0f; m1[9] = 0.0f; m1[10] = one; m1[11] = 0.0f;
                m1[12] = 0.0f; m1[13] = 0.0f; m1[14] = 0.0f; m1[15] = one;
                func_00449408__001AB618(m1, cur);
                for (r = 0; r < 3; r++) {
                    for (c = 0; c < 3; c++) {
                        f32 acc = m0[0 + c] * m1[r * 4 + 0];
                        acc = acc + m0[4 + c] * m1[r * 4 + 1];
                        tmp[r * 4 + c] = acc + m0[8 + c] * m1[r * 4 + 2];
                    }
                    tmp[r * 4 + 3] = 0.0f;
                }
                for (c = 0; c < 3; c++) {
                    f32 acc = m0[0 + c] * m1[12];
                    acc = acc + m0[4 + c] * m1[13];
                    acc = acc + m0[8 + c] * m1[14];
                    tmp[12 + c] = acc + m0[12 + c] * m1[15];
                }
                tmp[15] = D_00630A30__001AB618;
                for (r = 0; r < 16; r++) {
                    m0[r] = tmp[r];
                }
                modified = 1;
            }
        }
    }

    {
        f32 target = *(f32 *)(a0 + 0x15C) * scale;
        f32 step = *(f32 *)(a0 + 0x160) * a1;
        f32 cur = *(f32 *)(a0 + 0x154);
        f32 diff = target - cur;
        f32 neg_step;
        if (step < diff) {
            diff = step;
        }
        neg_step = -step;
        if (diff < neg_step) {
            diff = neg_step;
        }
        cur = cur + diff;
        *(f32 *)(a0 + 0x154) = cur;
        if (*(s8 *)(a0 + 0x1DA) != 0) {
            f32 abs_cur = cur;
            if (abs_cur < 0.0f) {
                abs_cur = -abs_cur;
            }
            if (0.0f < abs_cur) {
                f32 one = D_00630A30__001AB618;
                m1[0] = one;  m1[1] = 0.0f; m1[2] = 0.0f; m1[3] = 0.0f;
                m1[4] = 0.0f; m1[5] = one;  m1[6] = 0.0f; m1[7] = 0.0f;
                m1[8] = 0.0f; m1[9] = 0.0f; m1[10] = one; m1[11] = 0.0f;
                m1[12] = 0.0f; m1[13] = 0.0f; m1[14] = 0.0f; m1[15] = one;
                func_004495D8__001AB618(m1, cur);
                for (r = 0; r < 3; r++) {
                    for (c = 0; c < 3; c++) {
                        f32 acc = m0[0 + c] * m1[r * 4 + 0];
                        acc = acc + m0[4 + c] * m1[r * 4 + 1];
                        tmp[r * 4 + c] = acc + m0[8 + c] * m1[r * 4 + 2];
                    }
                    tmp[r * 4 + 3] = 0.0f;
                }
                for (c = 0; c < 3; c++) {
                    f32 acc = m0[0 + c] * m1[12];
                    acc = acc + m0[4 + c] * m1[13];
                    acc = acc + m0[8 + c] * m1[14];
                    tmp[12 + c] = acc + m0[12 + c] * m1[15];
                }
                tmp[15] = D_00630A30__001AB618;
                for (r = 0; r < 16; r++) {
                    m0[r] = tmp[r];
                }
                modified = 1;
            }
        }
    }

    if (modified != 0) {
        f32 len2_x = (m0[0] * m0[0] + m0[1] * m0[1]) + D_00638520__001AB618[0] * (m0[2] * m0[2]);
        f32 inv0 = (len2_x == 0.0f) ? D_00638530__001AB618[0] : EE_RSQRT(1.0f, len2_x);
        f32 r0x = m0[0] * inv0;
        f32 r0y = m0[1] * inv0;
        f32 r0z = m0[2] * inv0;
        f32 r0w = m0[3] * inv0;
        f32 m1x = m0[4];
        f32 m1y = m0[5];
        f32 m1z = m0[6];
        f32 cz_x = r0y * m1z - m1y * r0z;
        f32 cz_y = r0z * m1x - m1z * r0x;
        f32 cz_z = r0x * m1y - m1x * r0y;
        f32 len2_z = (cz_x * cz_x + cz_y * cz_y) + D_00638520__001AB618[0] * (cz_z * cz_z);
        f32 inv2 = (len2_z == 0.0f) ? D_00638530__001AB618[0] : EE_RSQRT(1.0f, len2_z);
        f32 r2x = cz_x * inv2;
        f32 r2y = cz_y * inv2;
        f32 r2z = cz_z * inv2;
        f32 r2w = 0.0f * inv2;
        f32 r1x = r2y * r0z - r0y * r2z;
        f32 r1y = r2z * r0x - r0z * r2x;
        f32 r1z = r2x * r0y - r0x * r2y;

        m0[0] = r0x; m0[1] = r0y; m0[2] = r0z; m0[3] = r0w;
        m0[8] = r2x; m0[9] = r2y; m0[10] = r2z; m0[11] = r2w;
        m0[4] = r1x; m0[5] = r1y; m0[6] = r1z; m0[7] = 0.0f;
    }

    s0 = func_0013E0E4__001AB618(a0);
    if ((*(u32 *)(s0 + 0x8) & 0x10000000) != 0) {
        func_0030AD58__001AB618(s0);
    }
    p = *(u8 **)(s0 + 0x30);
    m0[12] = *(f32 *)(p + 0x30);
    m0[13] = *(f32 *)(p + 0x34);
    m0[14] = *(f32 *)(p + 0x38);
    if (*(s8 *)(a0 + 0x1E1) != 0) {
        func_0030C9E8__001AB618(func_0013E0E4__001AB618(a0), m0);
    }

    {
        f32 radius = (*(s32 *)(a0 + 0x28) != 0) ? *(f32 *)(a0 + 0x38) : *(f32 *)(a0 + 0x3C);
        if (0.0f < radius) {
            f32 rad2;
            f32 vx;
            f32 vy;
            f32 vz;
            f32 dist2;
            s0 = func_0013E0E4__001AB618(a0);
            if ((*(u32 *)(s0 + 0x8) & 0x10000000) != 0) {
                func_0030AD58__001AB618(s0);
            }
            p = *(u8 **)(s0 + 0x30);
            rad2 = radius * radius;
            vx = *(f32 *)(a0 + 0xB8) - *(f32 *)(p + 0x30);
            vy = *(f32 *)(a0 + 0xBC) - *(f32 *)(p + 0x34);
            vz = *(f32 *)(a0 + 0xC0) - *(f32 *)(p + 0x38);
            dist2 = (vx * vx + vy * vy) + vz * vz;
            if (dist2 <= rad2) {
                *(f32 *)(a0 + 0x64) = *(f32 *)(a0 + 0x64) + a1;
            } else {
                *(f32 *)(a0 + 0x64) = 0.0f;
            }
        } else {
            *(f32 *)(a0 + 0x64) = 0.0f;
        }
    }

    if (D_00630A38__001AB618 <= *(f32 *)(a0 + 0x64)) {
        ret = 1;
    }

    return ret;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A7138", func_001AB618);
#endif

extern "C" M2C_UNK func_00143A30__001ABC90(void *) __asm__("func_00143A30");

extern "C" void func_001ABC90(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x15C) = 0;
    M2C_FIELD(arg0, s32 *, 0x170) = 0;
    func_00143A30__001ABC90(arg0);
}

extern "C" M2C_UNK func_00143A18();

extern "C" void func_001ABCB4(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x14D) = 0;
    func_00143A18();
}

extern "C" void func_001ABCD0(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/001A7138", D_00630A40);

INCLUDE_RODATA("asm/nonmatchings/cod/001A7138", D_00630A48);

INCLUDE_RODATA("asm/nonmatchings/cod/001A7138", D_00630A50);

INCLUDE_RODATA("asm/nonmatchings/cod/001A7138", D_00630A60);

INCLUDE_RODATA("asm/nonmatchings/cod/001A7138", D_00630A70);

INCLUDE_RODATA("asm/nonmatchings/cod/001A7138", D_00630A80);

INCLUDE_RODATA("asm/nonmatchings/cod/001A7138", D_00630A90);

INCLUDE_RODATA("asm/nonmatchings/cod/001A7138", D_00630AA8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A7138", D_00630AC0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A7138", D_00630AD0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A7138", D_00630AE8);
