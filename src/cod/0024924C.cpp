#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0024924C", func_0024924C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.92 */
/* m2c --context */
extern "C" s32 * func_0010B3AC__0024A394(void *, void *, s32) __asm__("func_0010B3AC");
extern "C" s32 func_00159BD0__0024A394(void *) __asm__("func_00159BD0");
extern "C" void * func_00230CF4__0024A394(void *, void *) __asm__("func_00230CF4");
extern "C" s32 func_00230D7C__0024A394(s32, void *, s32) __asm__("func_00230D7C");
extern "C" s32 func_00230E00__0024A394(s32, void *) __asm__("func_00230E00");
extern "C" s32 func_00231520__0024A394(void *) __asm__("func_00231520");
extern "C" void func_0024A630__0024A394(void *, s32, s32, s32) __asm__("func_0024A630");
extern "C" s32 func_0040FCB8__0024A394(void *) __asm__("func_0040FCB8");
extern "C" s32 func_004397A8__0024A394(void *, void *, void *, void *) __asm__("func_004397A8");
extern "C" s32 func_0024A394(void *arg0) {
    s64 sp[2];
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 var_f4;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_17;
    void *temp_2_3;

    if (M2C_FIELD(arg0, s32 *, 0x80) == 0) {
        temp_2 = func_0040FCB8__0024A394(arg0 + 0x30);
        if (temp_2 != 0) {
            var_17 = 0;
            func_0010B3AC__0024A394(sp, (void *) temp_2, 1);
            func_00230CF4__0024A394(&spv10.x, M2C_FIELD(arg0, void **, 0x2C));
            temp_2_2 = func_00231520__0024A394(M2C_FIELD(arg0, void **, 0x2C));
            if (temp_2_2 >= 0) {
loop_3:
                if (var_17 < temp_2_2) {
                    func_00230D7C__0024A394((s32) &spv20.x, M2C_FIELD(arg0, void **, 0x2C), var_17);
                } else {
                    func_00230E00__0024A394((s32) &spv20.x, M2C_FIELD(arg0, void **, 0x2C));
                }
                func_004397A8__0024A394(&spv10.x, &spv20.x, sp, &spv30.x);
                temp_f1 = (*(f32 *)((u8 *)sp + 0x0)) - spv30.x;
                temp_f2 = (*(f32 *)((u8 *)sp + 0x4)) - spv30.y;
                temp_f0 = (*(f32 *)((u8 *)sp + 0x8)) - spv30.z;
                var_f4 = (temp_f1 * temp_f1) + (temp_f2 * temp_f2) + (temp_f0 * temp_f0);
                spv40.x = temp_f1;
                spv40.y = temp_f2;
                spv40.z = temp_f0;
                if (var_f4 < 0.25f) {
                    if (var_f4 < 0.0001f) {
                        temp_f0_2 = (*(f32 *)((u8 *)sp + 0x0)) - spv10.x;
                        temp_f1_2 = (*(f32 *)((u8 *)sp + 0x4)) - spv10.y;
                        temp_f2_2 = (*(f32 *)((u8 *)sp + 0x8)) - spv10.z;
                        var_f4 = (temp_f0_2 * temp_f0_2) + (temp_f1_2 * temp_f1_2) + (temp_f2_2 * temp_f2_2);
                        spv50.x = temp_f0_2;
                        spv50.y = temp_f1_2;
                        spv50.z = temp_f2_2;
                        spv40.x = temp_f0_2;
                        spv40.y = temp_f1_2;
                        spv40.z = temp_f2_2;
                        if (var_f4 < 0.0001f) {
                            temp_f0_3 = (*(f32 *)((u8 *)sp + 0x0)) - spv20.x;
                            temp_f1_3 = (*(f32 *)((u8 *)sp + 0x4)) - spv20.y;
                            temp_f2_3 = (*(f32 *)((u8 *)sp + 0x8)) - spv20.z;
                            var_f4 = (temp_f0_3 * temp_f0_3) + (temp_f1_3 * temp_f1_3) + (temp_f2_3 * temp_f2_3);
                            spv50.x = temp_f0_3;
                            spv50.y = temp_f1_3;
                            spv50.z = temp_f2_3;
                            spv40.x = temp_f0_3;
                            spv40.y = temp_f1_3;
                            spv40.z = temp_f2_3;
                            if (var_f4 < 0.0001f) {
                                temp_2_3 = func_00159BD0__0024A394(arg0);
                                temp_f2_4 = (*(f32 *)((u8 *)sp + 0x4)) - M2C_FIELD(temp_2_3, f32 *, 4);
                                temp_f0_4 = (*(f32 *)((u8 *)sp + 0x0)) - M2C_FIELD(temp_2_3, f32 *, 0);
                                temp_f1_4 = (*(f32 *)((u8 *)sp + 0x8)) - M2C_FIELD(temp_2_3, f32 *, 8);
                                spv50.y = temp_f2_4;
                                var_f4 = (temp_f0_4 * temp_f0_4) + (temp_f2_4 * temp_f2_4) + (temp_f1_4 * temp_f1_4);
                                spv50.x = temp_f0_4;
                                spv40.x = temp_f0_4;
                                spv50.z = temp_f1_4;
                                spv40.y = temp_f2_4;
                                spv40.z = temp_f1_4;
                            }
                        }
                    }
                    temp_f1_5 = 1.0f / sqrtf(var_f4);
                    spv40.z *= temp_f1_5;
                    spv40.x *= temp_f1_5;
                    spv40.y *= temp_f1_5;
                    func_0024A630__0024A394(arg0, M2C_FIELD(arg0, s32 *, 0x30), (s32) &spv30.x, (s32) &spv40.x);
                    return 1;
                }
                var_17 += 1;
                spv10.x = spv20.x;
                spv10.y = spv20.y;
                spv10.z = spv20.z;
                if (temp_2_2 < var_17) {
                    goto block_13;
                }
                goto loop_3;
            }
            
            return 0;
        }
block_13:
        
        return 0;
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024924C", func_0024A394);
#endif
