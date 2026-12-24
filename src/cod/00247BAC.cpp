#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 419/419 seeds, cover 1.00; arm 24/24 states, cover 0.74 */
extern "C" void func_001C0A84__00247BAC(void *) __asm__("func_001C0A84");
extern "C" void func_00232520__00247BAC(void *, void *) __asm__("func_00232520");
extern "C" void func_0022E5C8__00247BAC(void *, void *) __asm__("func_0022E5C8");
extern "C" s32 func_002380B4__00247BAC(void *, void *) __asm__("func_002380B4");
extern "C" s32 func_00238174__00247BAC(void *, s32) __asm__("func_00238174");
extern "C" void func_00230EA0__00247BAC(void *, f32, f32) __asm__("func_00230EA0");
extern "C" void func_002384AC__00247BAC(void *, s32) __asm__("func_002384AC");
extern "C" u8 *func_0040FCB8__00247BAC(void *) __asm__("func_0040FCB8");
extern "C" u8 *func_00302900__00247BAC(void *) __asm__("func_00302900");
extern "C" void func_0056AFE8__00247BAC(void *) __asm__("func_0056AFE8");
extern "C" void func_00239200__00247BAC(void *, s32, f32, f32) __asm__("func_00239200");
extern "C" void func_00239298__00247BAC(void *, s32, f32, f32) __asm__("func_00239298");

extern "C" void func_00247BAC(u8 *a0) {
    func_001C0A84__00247BAC(a0);
    if (*(void **)(a0 + 0x6C) != 0) {
        func_00232520__00247BAC(*(void **)(a0 + 0x2C), *(void **)(a0 + 0x6C));
    }
    u8 col[4];
    col[0] = 0xFF;
    col[1] = 0xFF;
    col[2] = 0xFF;
    col[3] = 0;
    *(u32 *)(a0 + 0x6C) = 0;
    func_0022E5C8__00247BAC(*(void **)(a0 + 0x2C), col);
    void *mgr = *(void **)(a0 + 0x70);
    s32 idx = func_002380B4__00247BAC(mgr, *(void **)(a0 + 0x2C));
    if (func_00238174__00247BAC(mgr, idx) == 0) {
        func_00230EA0__00247BAC(*(void **)(a0 + 0x2C), 0.0f, 0.5f);
        u8 *e = *(u8 **)(a0 + 0x2C);
        *(u32 *)(e + 0xC0) &= 0xFFFFFFFEu;
        mgr = *(void **)(a0 + 0x70);
        idx = func_002380B4__00247BAC(mgr, *(void **)(a0 + 0x2C));
        func_002384AC__00247BAC(mgr, idx);
    }
    u8 *ent = func_0040FCB8__00247BAC(a0 + 0x30);
    if (ent != 0) {
        u8 *vt = *(u8 **)ent;
        if (((s32 (*)(void *))(*(void **)(vt + 0x20C)))(ent + *(s16 *)(vt + 0x208)) != 0) {
            vt = *(u8 **)ent;
            u8 *c = ((u8 *(*)(void *))(*(void **)(vt + 0x214)))(ent + *(s16 *)(vt + 0x210));
            *(u32 *)(c + 0x20) &= 0xFFFFFFFEu;
        }
        vt = *(u8 **)ent;
        if (((s32 (*)(void *))(*(void **)(vt + 0x22C)))(ent + *(s16 *)(vt + 0x228)) != 0) {
            vt = *(u8 **)ent;
            u8 *c2 = ((u8 *(*)(void *))(*(void **)(vt + 0x234)))(ent + *(s16 *)(vt + 0x230));
            if ((*(u32 *)(c2 + 0xC) & 0x80000u) != 0) {
                vt = *(u8 **)ent;
                u8 *c3 = ((u8 *(*)(void *))(*(void **)(vt + 0x234)))(ent + *(s16 *)(vt + 0x230));
                u8 *s = func_00302900__00247BAC(c3);
                func_0056AFE8__00247BAC(s);
                *(u32 *)(s + 0x1A4C) = 0;
            }
        }
    }
    mgr = *(void **)(a0 + 0x70);
    idx = func_002380B4__00247BAC(mgr, *(void **)(a0 + 0x2C));
    func_00239200__00247BAC(mgr, idx, 0.0f, 0.5f);
    func_00239298__00247BAC(mgr, idx, 0.0f, 0.5f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00247BAC", func_00247BAC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00247BAC", func_00247D88);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00248148(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    void *temp_2;

    M2C_FIELD(arg0, s32 *, 0x70) = arg1;
    temp_2 = arg0 + 0x50;
    M2C_FIELD(arg0, s32 *, 0x2C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x30) = arg3;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, f32 *, 0x50) = (f32) M2C_FIELD(arg4, f32 *, 0);
    temp_f1 = M2C_FIELD(arg4, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 4) = temp_f1;
    temp_f0 = M2C_FIELD(arg4, f32 *, 8);
    M2C_FIELD(temp_2, f32 *, 8) = temp_f0;
    temp_f3 = M2C_FIELD(arg0, f32 *, 0x50);
    temp_f0_2 = (temp_f3 * temp_f3) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0);
    if (temp_f0_2 > 9.9999994e-11f) {
        temp_f2 = 1.0f / sqrtf(temp_f0_2);
        M2C_FIELD(arg0, f32 *, 0x50) = (f32) (temp_f3 * temp_f2);
        M2C_FIELD(temp_2, f32 *, 4) = (f32) (M2C_FIELD(temp_2, f32 *, 4) * temp_f2);
        M2C_FIELD(temp_2, f32 *, 8) = (f32) (M2C_FIELD(temp_2, f32 *, 8) * temp_f2);
    }
    M2C_FIELD(arg0, f32 *, 0x60) = fparg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00247BAC", func_00248148);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_002481DC(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, f32 fparg0) {
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 0x70) = arg1;
    M2C_FIELD(arg0, s32 *, 0x2C) = arg2;
    temp_3 = arg0 + 0x44;
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    M2C_FIELD(arg0, s32 *, 0x30) = arg3;
    M2C_FIELD(arg0, f32 *, 0x44) = (f32) M2C_FIELD(arg4, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg4, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg4, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x5C) = fparg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00247BAC", func_002481DC);
#endif
