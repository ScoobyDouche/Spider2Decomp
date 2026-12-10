#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* hand repair: exact register/stack args of every sprintf call (stale ones included); frame sp+0x30..0x6F */
extern "C" void func_0044AB7C__002200EC(void *, s32) __asm__("func_0044AB7C");
extern "C" void fmt6_002200EC(void *, s32, void *, s32, s32, s32) __asm__("func_00457AD8");
extern "C" void fmt8_002200EC(void *, s32, void *, s32, s32, s32, s32, s32) __asm__("func_00457AD8");
extern "C" void fmt10_002200EC(void *, s32, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00457AD8");
extern "C" void fmtx_002200EC(void *, s32, void *, s32, s64, s64, s64, s32, s32, s64, s64, s64, s32) __asm__("func_00457AD8");
extern "C" void func_00457CF8__002200EC(s32, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__002200EC(void *, s32) __asm__("func_00457DD0");
extern "C" void func_00457FF4__002200EC(void *, void *) __asm__("func_00457FF4");
extern "C" s32 func_0058F890__002200EC(void *, void *) __asm__("func_0058F890");
extern "C" s64 func_0059FDF0__002200EC(f32) __asm__("func_0059FDF0");
extern "C" u8 D_006385A0__002200EC[] __asm__("D_006385A0");
extern "C" u8 D_00639980__002200EC[] __asm__("D_00639980");
extern "C" u8 D_00639998__002200EC[] __asm__("D_00639998");
extern "C" u8 D_006399A0__002200EC[] __asm__("D_006399A0");
extern "C" u8 D_006399B0__002200EC[] __asm__("D_006399B0");
extern "C" u8 D_006399D8__002200EC[] __asm__("D_006399D8");
extern "C" u8 D_006399F8__002200EC[] __asm__("D_006399F8");

extern "C" s32 func_002200EC(s32 out, u8 *z, s32 ind, s32 a3, s32 t0, s32 t1, s32 t2, s32 t3) {
    u8 f[0x40] __attribute__((aligned(16)));
    u8 *nl = f, *acc = f + 0x10, *tmp = f + 0x20;
    *(s32 *)(f + 0x30) = out;
    func_0044AB7C__002200EC(nl, a3);
    s32 s = *(s32 *)nl;
    fmt6_002200EC(acc, 0, D_00639980__002200EC, s, ind, s);
    s32 i = 0;
    if (*(s32 *)(z + 0xA0) > 0) {
        s32 *v = (s32 *)(z + 0x40);
        do {
            fmt6_002200EC(tmp, 0, D_00639998__002200EC, *v, ind, s);
            i++;
            func_00457FF4__002200EC(acc, tmp);
            v++;
            func_00457DD0__002200EC(tmp, 2);
        } while (i < *(s32 *)(z + 0xA0));
    }
    s = *(s32 *)nl;
    fmt6_002200EC(tmp, 0, D_006399A0__002200EC, ind, s, ind);
    func_00457FF4__002200EC(acc, tmp);
    func_00457DD0__002200EC(tmp, 2);
    if (func_0058F890__002200EC(z + 8, D_006385A0__002200EC) != 0) {
        s = *(s32 *)nl;
        fmt10_002200EC(tmp, 0, D_006399B0__002200EC, s, ind, s, (s32)(z + 8), ind, s, ind);
    } else {
        s = *(s32 *)nl;
        fmt8_002200EC(tmp, 0, D_006399D8__002200EC, s, ind, s, ind, t3);
    }
    func_00457FF4__002200EC(acc, tmp);
    func_00457DD0__002200EC(tmp, 2);
    s = *(s32 *)nl;
    s64 d0 = func_0059FDF0__002200EC(*(f32 *)(z + 0x28));
    s64 d1 = func_0059FDF0__002200EC(*(f32 *)(z + 0x2C));
    s64 d2 = func_0059FDF0__002200EC(*(f32 *)(z + 0x30));
    s64 d3 = func_0059FDF0__002200EC(*(f32 *)(z + 0x34));
    s64 d4 = func_0059FDF0__002200EC(*(f32 *)(z + 0x38));
    s64 d5 = func_0059FDF0__002200EC(*(f32 *)(z + 0x3C));
    fmtx_002200EC(tmp, 0, D_006399F8__002200EC, s, d0, d1, d2, ind, s, d3, d4, d5, ind);
    func_00457FF4__002200EC(acc, tmp);
    func_00457DD0__002200EC(tmp, 2);
    func_00457CF8__002200EC(*(s32 *)(f + 0x30), acc);
    func_00457DD0__002200EC(acc, 2);
    func_00457DD0__002200EC(nl, 2);
    return *(s32 *)(f + 0x30);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002200EC", func_002200EC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030AD58__00220380(void *) __asm__("func_0030AD58");
extern "C" s32 func_00328DC0__00220380(void *, s32, s32) __asm__("func_00328DC0");
extern "C" void func_003B239C__00220380(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__00220380(void *, s32, s32) __asm__("func_003B2608");
extern "C" void func_00220380(void *arg0) {
    s64 sp[4];
    s32 temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;

    if (M2C_FIELD(arg0, s8 *, 8) != 0) {
        func_003B239C__00220380(sp);
        func_003B2608__00220380(sp, (s32) (arg0 + 8), 0x2C);
        temp_2 = func_00328DC0__00220380(sp, 0x1F, 1);
        M2C_FIELD(arg0, s32 *, 0xA4) = temp_2;
        if (temp_2 != 0) {
            if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
                func_0030AD58__00220380((void *) temp_2);
            }
            temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
            temp_3 = arg0 + 0xA8;
            M2C_FIELD(arg0, f32 *, 0xA8) = (f32) M2C_FIELD(temp_2_2, f32 *, 0x30);
            temp_2_3 = temp_2_2 + 0x30;
            M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2_3, f32 *, 4);
            M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002200EC", func_00220380);
#endif

/* m2c --context */
extern "C" s32 func_001C87AC__00220428(void *, s32, s32) __asm__("func_001C87AC");
extern "C" M2C_UNK func_002204DC__00220428(void *) __asm__("func_002204DC");
extern "C" s32 D_005E1CB8__00220428 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0063DB10__00220428 __asm__("D_0063DB10");

extern "C" s32 *func_00220428(void *arg0, s32 arg1, s32 arg2) {
    func_001C87AC__00220428(arg0, arg1, arg2);
    M2C_SFIELD(arg0, M2C_UNK **, 0x10) = &D_0063DB10__00220428;
    if (D_005E1CB8__00220428 == 0) {
        M2C_SFIELD(arg0, s32 *, 0x68) = 0;
        M2C_SFIELD(arg0, s32 *, 0x60) = 0;
        M2C_SFIELD(arg0, s32 *, 0x64) = 0;
        M2C_SFIELD(arg0, s32 *, 0x58) = 0;
        M2C_SFIELD(arg0, s32 *, 0x5C) = 0;
        func_002204DC__00220428(arg0);
    }
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_001C8888(void *, s32);
extern "C" M2C_UNK func_00220BC8();
extern "C" s32 D_005E1CB8;
extern "C" M2C_UNK D_0063DB10;

extern "C" void func_00220484(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063DB10;
    if (D_005E1CB8 == 0) {
        func_00220BC8();
    }
    func_001C8888(arg0, arg1);
}

INCLUDE_RODATA("asm/nonmatchings/cod/002200EC", D_00639A40);
