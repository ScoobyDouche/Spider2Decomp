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

#ifdef NON_MATCHING
/* equivalent: eq 471/471 seeds, cover 1.00; arm 24/24 states, cover 0.86 (drafted by LLM) */
extern "C" void func_001C0AB0__00247D88(void *) __asm__("func_001C0AB0");
extern "C" void func_0022E5C8__00247D88(void *, void *) __asm__("func_0022E5C8");
extern "C" void func_00230EA0__00247D88(void *, f32, f32) __asm__("func_00230EA0");
extern "C" void func_00231074__00247D88(void *, s32) __asm__("func_00231074");
extern "C" u8 *func_00231530__00247D88(void *) __asm__("func_00231530");
extern "C" u8 *func_0023167C__00247D88(void *) __asm__("func_0023167C");
extern "C" s32 func_00232450__00247D88(void *, void *) __asm__("func_00232450");
extern "C" void *func_00235CF4__00247D88(void *, void *) __asm__("func_00235CF4");
extern "C" void func_00235D50__00247D88(void *, void *, s32, s32, f32, f32) __asm__("func_00235D50");
extern "C" s32 func_002380B4__00247D88(s32, s32) __asm__("func_002380B4");
extern "C" void func_00238434__00247D88(s32, s32) __asm__("func_00238434");
extern "C" void *func_003C7EA0__00247D88(s32) __asm__("func_003C7EA0");
extern "C" void func_003FC198__00247D88(void *) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__00247D88(void *, s32, s32, void *) __asm__("func_003FC2C8");
extern "C" u8 D_00682990__00247D88[] __asm__("D_00682990");
extern "C" u8 D_006829A0__00247D88[] __asm__("D_006829A0");

extern "C" void func_00247D88(void *arg0)
{
    u8 *p = (u8 *)arg0;
    u8 frame[0xB0];
    u8 *obj;
    u8 *pos;
    u8 *dst;
    u8 *src;
    u8 *query;
    void *mem;
    void *effect;
    s32 handle;
    s32 result;
    s32 mode;
    f32 x;
    f32 y;
    f32 z;
    f32 sx;
    f32 sy;
    f32 sz;
    f32 ax;
    f32 ay;
    f32 az;
    f32 bx;
    f32 by;
    f32 bz;

    func_001C0AB0__00247D88(p);

    handle = *(s32 *)(p + 0x70);
    result = func_002380B4__00247D88(handle, *(s32 *)(p + 0x2C));
    func_00238434__00247D88(handle, result);

    obj = *(u8 **)(p + 0x2C);
    frame[0xA0] = 0xFF;
    frame[0xA2] = 0xFF;
    frame[0xA1] = 0xFF;
    frame[0xA3] = 0;
    func_0022E5C8__00247D88(obj, frame + 0xA0);

    obj = *(u8 **)(p + 0x2C);
    *(s32 *)(obj + 0xC0) |= 1;
    obj = *(u8 **)(p + 0x2C);
    func_00231074__00247D88(obj, 1);
    func_00230EA0__00247D88(obj, 1.0f, 0.0f);

    mem = func_003C7EA0__00247D88(0x30);
    effect = func_00235CF4__00247D88(mem, *(u8 **)(p + 0x2C));
    func_00235D50__00247D88(effect, D_006829A0__00247D88, 1, 0, 0.1f, 1.0f);
    result = func_00232450__00247D88(*(u8 **)(p + 0x2C), effect);
    mode = *(s32 *)(p + 0x64);
    *(s32 *)(p + 0x6C) = result;

    dst = p + 0x34;
    if (mode == 0 || mode == 1) {
        if (mode == 1) {
            pos = func_00231530__00247D88(*(u8 **)(p + 0x2C));
            z = *(f32 *)(p + 0x4C) - *(f32 *)(pos + 8);
            x = *(f32 *)(p + 0x44) - *(f32 *)(pos + 0);
            y = *(f32 *)(p + 0x48) - *(f32 *)(pos + 4);
            *(f32 *)(frame + 0x08) = z;
            *(f32 *)(dst + 0) = x;
            *(f32 *)(frame + 0x00) = x;
            *(f32 *)(frame + 0x04) = y;
            *(f32 *)(dst + 4) = y;
            *(f32 *)(dst + 8) = *(f32 *)(frame + 0x08);
            src = dst;
        } else {
            src = p + 0x50;
        }

        pos = func_0023167C__00247D88(*(u8 **)(p + 0x2C));
        sx = *(f32 *)(src + 0) * 3.0f;
        sz = *(f32 *)(src + 8) * 3.0f;
        sy = *(f32 *)(src + 4) * 3.0f;

        if (mode == 0) {
            *(f32 *)(frame + 0x10) = sx;
            *(f32 *)(frame + 0x18) = sz;
            *(f32 *)(frame + 0x14) = sy;
        } else {
            *(f32 *)(frame + 0x28) = sz;
            *(f32 *)(frame + 0x20) = sx;
            *(f32 *)(frame + 0x24) = sy;
        }

        z = *(f32 *)(pos + 8) - sz;
        x = *(f32 *)(pos + 0) - sx;
        y = *(f32 *)(pos + 4) - sy;
        *(f32 *)(frame + 0x08) = z;
        *(f32 *)(dst + 0) = x;
        *(f32 *)(frame + 0x00) = x;
        *(f32 *)(frame + 0x04) = y;
        *(f32 *)(dst + 4) = y;
        *(f32 *)(dst + 8) = *(f32 *)(frame + 0x08);
        *(f32 *)(p + 0x40) = 10.0f;
    }

    pos = func_0023167C__00247D88(*(u8 **)(p + 0x2C));
    query = frame + 0x30;

    x = *(f32 *)(dst + 0);
    ax = *(f32 *)(D_006829A0__00247D88 + 0);
    *(f32 *)(frame + 0x30) = *(f32 *)(pos + 0);
    bx = *(f32 *)(D_00682990__00247D88 + 0);
    bz = *(f32 *)(D_00682990__00247D88 + 8);
    *(f32 *)(frame + 0x34) = *(f32 *)(pos + 4);
    by = *(f32 *)(D_00682990__00247D88 + 4);
    az = *(f32 *)(D_006829A0__00247D88 + 8);
    *(f32 *)(frame + 0x38) = *(f32 *)(pos + 8);
    *(f32 *)(frame + 0x3C) = x;
    ay = *(f32 *)(D_006829A0__00247D88 + 4);
    *(f32 *)(frame + 0x40) = *(f32 *)(dst + 4);
    z = *(f32 *)(dst + 8);
    *(f32 *)(frame + 0x60) = ax;
    *(f32 *)(frame + 0x44) = z;
    *(f32 *)(frame + 0x64) = ay;
    frame[0x92] = 0;
    frame[0x93] = 0;
    frame[0x90] = 0;
    frame[0x91] = 0;
    *(s32 *)(frame + 0x88) = 0;
    *(s32 *)(frame + 0x8C) = 0;
    *(s32 *)(frame + 0x7C) = 0;
    *(f32 *)(frame + 0x54) = bx;
    *(f32 *)(frame + 0x58) = by;
    *(f32 *)(frame + 0x5C) = bz;
    *(f32 *)(frame + 0x48) = ax;
    *(f32 *)(frame + 0x4C) = ay;
    *(f32 *)(frame + 0x50) = az;
    *(f32 *)(frame + 0x68) = az;
    *(f32 *)(frame + 0x6C) = bx;
    *(f32 *)(frame + 0x70) = by;
    *(f32 *)(frame + 0x74) = bz;
    *(s32 *)(frame + 0x80) = 0;
    *(s32 *)(frame + 0x78) = 0;

    if (func_003FC2C8__00247D88(query, 0x4003, 0, 0)) {
        sx = *(f32 *)(frame + 0x54) * 0.5f;
        sy = *(f32 *)(frame + 0x58) * 0.5f;
        sz = *(f32 *)(frame + 0x5C) * 0.5f;
        x = *(f32 *)(frame + 0x48) + sx;
        *(f32 *)(frame + 0x10) = sx;
        *(f32 *)(frame + 0x14) = sy;
        *(f32 *)(frame + 0x18) = sz;
        y = *(f32 *)(frame + 0x4C) + sy;
        z = *(f32 *)(frame + 0x50) + sz;
        *(f32 *)(dst + 0) = x;
        *(f32 *)(frame + 0x00) = x;
        *(f32 *)(frame + 0x08) = z;
        *(f32 *)(frame + 0x04) = y;
        *(f32 *)(dst + 4) = y;
        *(f32 *)(dst + 8) = *(f32 *)(frame + 0x08);
    }

    *(s32 *)(p + 0x68) = 0;
    func_003FC198__00247D88(query);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00247BAC", func_00247D88);
#endif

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
