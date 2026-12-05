#include "common.h"
#include "m2c_macros.h"

INCLUDE_RODATA("asm/nonmatchings/cod/002A1558", D_00643288);

INCLUDE_ASM("asm/nonmatchings/cod/002A1558", func_002A1558);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00145A54__002A2D94(s32) __asm__("func_00145A54");
extern "C" void func_00257AA4__002A2D94(void *) __asm__("func_00257AA4");
extern "C" void func_00259C74__002A2D94(void *) __asm__("func_00259C74");
extern "C" void func_00291924__002A2D94(void *) __asm__("func_00291924");
extern "C" void func_002F0FD4__002A2D94(s32) __asm__("func_002F0FD4");
extern "C" void func_0030AD58__002A2D94(void *) __asm__("func_0030AD58");
extern "C" void func_003390E4__002A2D94(void *) __asm__("func_003390E4");
extern "C" void func_003C7EF0__002A2D94(s32) __asm__("func_003C7EF0");
extern "C" s32 func_0040FCB8__002A2D94(void *) __asm__("func_0040FCB8");
extern "C" void func_00430ACC__002A2D94(s32, void *) __asm__("func_00430ACC");
extern "C" s32 func_00449180__002A2D94(void *, void *, void *) __asm__("func_00449180");
extern "C" M2C_UNK func_0039734C__002A2D94(void *, M2C_UNK) __asm__("func_0039734C");
extern "C" s32 D_005E2710__002A2D94 __asm__("D_005E2710");
extern "C" M2C_UNK D_006830A0__002A2D94 __asm__("D_006830A0");

extern "C" void func_002A2D94(void *arg0) {
    struct { f32 x, y, z; } spv10;
    void *sp20;
    void *sp24;
    void *sp28;
    void *sp2C;
    void *sp30;
    s32 temp_16;
    s32 temp_2;
    s32 temp_4;
    s32 var_17_2;
    s32 var_17_3;
    s32 var_21;
    s32 var_21_2;
    void *temp_5;
    void *temp_5_2;
    void *temp_5_3;
    void *var_16;
    void *var_16_2;
    void *var_16_3;
    void *var_17;
    void *var_19;
    void *var_22;

    var_19 = arg0 + 0x5FC;
    var_21 = 0;
    var_22 = arg0 + 0x5F0;
    var_17 = arg0 + 0x5EC;
    do {
        temp_5 = M2C_FIELD(var_17, void **, 0x4C);
        if (temp_5 != NULL) {
            func_00430ACC__002A2D94(D_005E2710__002A2D94 + 0xA8, temp_5);
            M2C_FIELD(var_17, void **, 0x4C) = NULL;
        }
        temp_5_2 = M2C_FIELD(var_17, void **, 0x50);
        if (temp_5_2 != NULL) {
            func_00430ACC__002A2D94(D_005E2710__002A2D94 + 0xA8, temp_5_2);
            M2C_FIELD(var_17, void **, 0x50) = NULL;
        }
        if (func_0040FCB8__002A2D94(var_17) != 0) {
            temp_16 = D_005E2710__002A2D94 + 0xA8;
            func_00430ACC__002A2D94(temp_16, func_0040FCB8__002A2D94(var_17));
            M2C_FIELD(var_17, s32 *, 0) = 0;
            M2C_FIELD(var_17, f32 *, 0x10) = (f32) M2C_FIELD(&D_006830A0__002A2D94, f32 *, 0);
            M2C_FIELD(var_17, f32 *, 0x14) = (f32) M2C_FIELD(&D_006830A0__002A2D94, f32 *, 4);
            M2C_FIELD(var_17, f32 *, 0x18) = (f32) M2C_FIELD(&D_006830A0__002A2D94, f32 *, 8);
            M2C_FIELD(var_17, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__002A2D94, f32 *, 0);
            M2C_FIELD(var_17, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__002A2D94, f32 *, 4);
            M2C_FIELD(var_17, f32 *, 0xC) = (f32) M2C_FIELD(&D_006830A0__002A2D94, f32 *, 8);
            temp_2 = func_0040FCB8__002A2D94(var_17);
            if (temp_2 != 0) {
                if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
                    func_0030AD58__002A2D94((void *) temp_2);
                }
                func_00449180__002A2D94(&spv10.x, M2C_FIELD(temp_2, void **, 0x30), var_22);
                M2C_FIELD(var_17, f32 *, 0x10) = spv10.x;
                M2C_FIELD(var_19, f32 *, 4) = spv10.y;
                M2C_FIELD(var_19, f32 *, 8) = spv10.z;
            }
        }
        var_21 += 1;
        var_22 += 0x58;
        var_19 += 0x58;
        var_17 += 0x58;
    } while (var_21 < 2);
    temp_4 = M2C_FIELD(arg0, s32 *, 0x1CE0);
    if (temp_4 != 0) {
        func_003C7EF0__002A2D94(temp_4);
        M2C_FIELD(arg0, s32 *, 0x1CE0) = 0;
    }
    temp_5_3 = M2C_FIELD(arg0, void **, 0x1CE8);
    if (temp_5_3 != NULL) {
        func_00430ACC__002A2D94(D_005E2710__002A2D94 + 0xA8, temp_5_3);
        M2C_FIELD(arg0, void **, 0x1CE8) = NULL;
    }
    sp24 = arg0 + 0x16D0;
    sp2C = arg0 + 0x164C;
    sp28 = arg0 + 0x1678;
    sp30 = arg0 + 0x1880;
    sp20 = arg0 + 0x158;
    var_16 = arg0 + 0x1CC;
    var_21_2 = 3;
    do {
        var_21_2 -= 1;
        func_00291924__002A2D94(var_16);
        var_16 += 0x10;
    } while (var_21_2 >= 0);
    var_16_2 = arg0 + 0x20C;
    var_17_2 = 7;
    do {
        var_17_2 -= 1;
        func_00257AA4__002A2D94(var_16_2);
        var_16_2 += 0x40;
    } while (var_17_2 >= 0);
    var_16_3 = arg0 + 0x40C;
    var_17_3 = 7;
    do {
        var_17_3 -= 1;
        func_00259C74__002A2D94(var_16_3);
        var_16_3 += 0x3C;
    } while (var_17_3 >= 0);
    func_003C7EF0__002A2D94(M2C_FIELD(arg0, s32 *, 0x1F38));
    func_0039734C__002A2D94(arg0 + 0x159C, 2);
    func_0039734C__002A2D94(arg0 + 0x16A4, 2);
    func_0039734C__002A2D94(arg0 + 0x15C8, 2);
    func_0039734C__002A2D94(arg0 + 0x15F4, 2);
    func_0039734C__002A2D94(arg0 + 0x1620, 2);
    func_0039734C__002A2D94(sp24, 2);
    func_0039734C__002A2D94(sp2C, 2);
    func_0039734C__002A2D94(sp28, 2);
    func_002F0FD4__002A2D94((s32) sp30);
    func_003390E4__002A2D94(sp20);
    func_00145A54__002A2D94((s32) arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002A1558", func_002A2D94);
#endif
