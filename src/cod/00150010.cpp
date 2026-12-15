#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* 2026-12-15: soft-double helpers take f32 / 64-bit doubles (32-bit ints lost half of each on ARM) */
/* equivalent: eq 96/96 seeds, cover 0.98 */
struct v3_00150010 { f32 x, y, z; };
extern "C" void func_0014E260__00150010(v3_00150010 *, u8 *, s32, s32) __asm__("func_0014E260");
extern "C" v3_00150010 *func_0021B030__00150010(s32) __asm__("func_0021B030");
extern "C" void func_0021B0A0__00150010(s32) __asm__("func_0021B0A0");
extern "C" void func_003F4990__00150010(s32, s32, void *, void *, void *, s64, s64, s64) __asm__("func_003F4990");
extern "C" s64 func_0059FDF0__00150010(f32) __asm__("func_0059FDF0");
extern "C" u8 D_00628E68__00150010[] __asm__("D_00628E68");
extern "C" u8 D_00629AC8__00150010[] __asm__("D_00629AC8");

extern "C" v3_00150010 *func_00150010(v3_00150010 *ret, u8 *arg1, s32 arg2, void *arg3) {
    u8 *o = *(u8 **)(arg1 + 0x14);
    if (*(s8 *)(o + 0x144) != 0) {
        v3_00150010 v;
        union { u8 b[4]; s32 w; } col;
        s64 x, y, z;
        func_0021B0A0__00150010(*(s32 *)(o + 0x24));
        v = *func_0021B030__00150010(*(s32 *)(*(u8 **)(arg1 + 0x14) + 0x24));
        col.b[0] = 0xFF; col.b[3] = 0xFF; col.b[1] = 0xFF; col.b[2] = 0xFF;
        if (arg3 == 0) arg3 = D_00628E68__00150010;
        x = func_0059FDF0__00150010(v.x);
        y = func_0059FDF0__00150010(v.y);
        z = func_0059FDF0__00150010(v.z);
        func_003F4990__00150010(arg2, col.w, D_00629AC8__00150010, arg3, arg1 + 0x18, x, y, z);
        *ret = v;
    } else {
        func_0014E260__00150010(ret, arg1, arg2, 0);
    }
    return ret;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00150010", func_00150010);
#endif

extern "C" void func_001503FC__0015015C(void *) __asm__("func_001503FC");

extern "C" void func_0015015C(void *arg0) {
    func_001503FC__0015015C(arg0);
    M2C_FIELD(arg0, s8 *, 0x80) = 1;
}

extern "C" M2C_UNK func_00150438();

extern "C" void func_00150188(void) {
    func_00150438();
}

extern "C" M2C_UNK func_001514D0();

extern "C" s32 func_001501A4(void *arg0) {
    s32 var_2;

    func_001514D0();
    var_2 = 1;
    if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), f32 *, 0xC) <= 0.0f)) {
        var_2 = 0;
    }
    return var_2;
}
