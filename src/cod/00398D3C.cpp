#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 457/457 seeds, cover 1.00; arm 24/24 states, cover 0.15 (drafted by LLM) */
extern "C" u8 *D_005E2570__00398D3C __asm__("D_005E2570");
extern "C" u8 *D_005E2710__00398D3C __asm__("D_005E2710");
extern "C" f32 D_00659F48__00398D3C __asm__("D_00659F48");

extern "C" void func_00398D3C(f32 value)
{
    u8 *obj = D_005E2570__00398D3C;
    if (!obj)
        return;

    u8 *vt = *(u8 **)obj;
    s32 delta = *(s16 *)(vt + 0x330);
    u8 *entry = vt + 0x330;
    u8 *self = obj + delta;
    f32 scale;

    s32 active = ((s32 (*)(void *, s32, void *))*(u32 *)(vt + 0x1FC))(
        obj + *(s16 *)(vt + 0x1F8), delta, obj);

    u8 *current = D_005E2570__00398D3C;
    u32 arg5 = (u32)current;
    u32 arg6 = (u32)obj;

    if (active) {
        vt = *(u8 **)current;
        u8 *data = ((u8 *(*)(void *, void *, void *))*(u32 *)(vt + 0x204))(
            current + *(s16 *)(vt + 0x200), current, obj);
        s32 mode = *(s32 *)(data + 0x2C);
        s32 flag;
        u8 *base;
        f32 factor;

        arg6 = 1;

        switch (mode) {
        case 0:
            flag = *(s32 *)(data + 0x30);
            arg5 = (u32)flag;
            base = D_005E2710__00398D3C;
            scale = *(f32 *)(base + 0x1A4) *
                    *(f32 *)(base + 0x1A8) *
                    *(f32 *)(base + 0x1AC);
            if (flag != 0 && flag != 2)
                scale = scale * *(f32 *)(data + 0x10);
            break;

        case 1:
            scale = *(f32 *)(data + 0x0C);
            flag = *(s32 *)(data + 0x30);
            if (flag != 0 && flag != 2)
                scale = scale * *(f32 *)(data + 0x10);
            break;

        case 2:
            factor = *(f32 *)(data + 0x0C);
            base = D_005E2710__00398D3C;
            flag = *(s32 *)(data + 0x30);
            arg5 = (u32)flag;
            scale = *(f32 *)(base + 0x1A4) *
                    *(f32 *)(base + 0x1A8) *
                    *(f32 *)(base + 0x1AC) * factor;
            if (flag != 0 && flag != 2)
                scale = scale * *(f32 *)(data + 0x10);
            break;

        default:
            flag = *(s32 *)(data + 0x30);
            scale = D_00659F48__00398D3C;
            if (flag != 0 && flag != 2)
                scale = *(f32 *)(data + 0x10);
            break;
        }
    } else {
        u8 *base = D_005E2710__00398D3C;
        scale = *(f32 *)(base + 0x1A4) *
                *(f32 *)(base + 0x1A8) *
                *(f32 *)(base + 0x1AC);
    }

    ((void (*)(void *, u32, u32, f32))*(u32 *)(entry + 0x04))(
        self, arg5, arg6, value * scale);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00398D3C", func_00398D3C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 218/218 seeds, cover 0.97; arm 24/24 states, cover 0.90 */
extern "C" f32 func_00584E48__00398EFC(f32, f32) __asm__("func_00584E48");
extern "C" void func_00397DCC__00398EFC(void *, u32) __asm__("func_00397DCC");
extern "C" void func_00397B44__00398EFC(void *, u32, f32) __asm__("func_00397B44");
extern "C" f32 func_00397C74__00398EFC(void *) __asm__("func_00397C74");
extern "C" f32 *D_005E2574__00398EFC __asm__("D_005E2574");
extern "C" f32 D_005E24B4__00398EFC __asm__("D_005E24B4");
extern "C" f32 D_005E24B8__00398EFC __asm__("D_005E24B8");
extern "C" u32 D_005E24B0__00398EFC __asm__("D_005E24B0");
extern "C" f32 D_005E2578__00398EFC __asm__("D_005E2578");

extern "C" void func_00398EFC(u8 *a0) {
    f32 t = *D_005E2574__00398EFC;
    while (86400.0f <= t) {
        t -= 86400.0f;
    }
    f32 scaled = t * (1.0f / 1800.0f);
    D_005E24B4__00398EFC = func_00584E48__00398EFC(scaled, 1.0f);
    u32 n = *(u32 *)(a0 + 0xD0);
    D_005E24B8__00398EFC = (*D_005E2574__00398EFC) * (1.0f / 3600.0f);
    u32 idx = (u32)(s32)scaled % n;
    if (*(u32 *)(a0 + 0xE8) != idx) {
        *(u32 *)(a0 + 0xE8) = idx;
        D_005E24B0__00398EFC = idx;
        func_00397DCC__00398EFC(a0, idx);
    }
    func_00397B44__00398EFC(a0, *(u32 *)(a0 + 0xE8), D_005E24B4__00398EFC);
    D_005E2578__00398EFC = func_00397C74__00398EFC(a0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00398D3C", func_00398EFC);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own fparg0, fparg1 on to func_00316624 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__00399020 {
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
extern "C" int D_00611F74__00399020 __asm__("D_00611F74");
extern "C" u32 * D_00612008__00399020 __asm__("D_00612008");
extern "C" u32 D_005E2578__00399020 __asm__("D_005E2578");
extern "C" u32 D_006093E0__00399020 __asm__("D_006093E0");
extern "C" void func_00316624__00399020(s32, s32, f32, f32) __asm__("func_00316624");

extern "C" void func_00399020(s64 param_1, f32 fparg0, f32 fparg1) {
  u32 uVar1;
  int iVar2;
  u32 *puVar3;
  u32 *puVar4;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  u64* (&apuStack_20)[4] = *(u64* (*)[4])(_frame + 0x0);
  
  apuStack_20[0] = (u64 *)((int)D_00612008__00399020 + 7U & 0xfffffff8);
  D_00612008__00399020 = (u32 *)((int)apuStack_20[0] + (D_00611F74__00399020 + 2) * 4);
  *apuStack_20[0] = 0;
  puVar3 = (u32 *)((int)D_00612008__00399020 + 0xfU & 0xfffffff0);
  D_00612008__00399020 = puVar3 + 1;
  *puVar3 = D_005E2578__00399020;
  puVar4 = (u32 *)((int)D_00612008__00399020 + 0xfU & 0xfffffff0);
  D_00612008__00399020 = puVar4 + 1;
  if (puVar4 != (u32 *)0x0) {
    *puVar4 = puVar3;
  }
  uVar1 = *puVar4;
  iVar2 = D_006093E0__00399020 * 4;
  *apuStack_20[0] = (s64)(1 << (D_006093E0__00399020 & 0x1f)) | *apuStack_20[0];
  *(u32 *)((int)apuStack_20[0] + iVar2 + 8) = uVar1;
  func_00316624__00399020(param_1,apuStack_20, fparg0, fparg1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00398D3C", func_00399020);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00398D3C", D_00659F60);

INCLUDE_RODATA("asm/nonmatchings/cod/00398D3C", D_00659F70);

INCLUDE_RODATA("asm/nonmatchings/cod/00398D3C", D_00659F80);

INCLUDE_RODATA("asm/nonmatchings/cod/00398D3C", D_00659F90);

INCLUDE_RODATA("asm/nonmatchings/cod/00398D3C", D_00659FA0);

INCLUDE_RODATA("asm/nonmatchings/cod/00398D3C", D_00659FB0);

INCLUDE_RODATA("asm/nonmatchings/cod/00398D3C", D_00659FC0);

INCLUDE_RODATA("asm/nonmatchings/cod/00398D3C", D_00659FD0);

INCLUDE_RODATA("asm/nonmatchings/cod/00398D3C", D_00659FE0);

INCLUDE_RODATA("asm/nonmatchings/cod/00398D3C", D_00659FF0);

INCLUDE_RODATA("asm/nonmatchings/cod/00398D3C", D_0065A000);

INCLUDE_RODATA("asm/nonmatchings/cod/00398D3C", D_0065A010);

INCLUDE_RODATA("asm/nonmatchings/cod/00398D3C", D_0065A020);

INCLUDE_RODATA("asm/nonmatchings/cod/00398D3C", D_0065A030);

INCLUDE_RODATA("asm/nonmatchings/cod/00398D3C", D_0065A158);
