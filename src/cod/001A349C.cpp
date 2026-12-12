#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001A349C", func_001A349C);

#ifdef NON_MATCHING
/* equivalent: eq 166/166 seeds, cover 0.95; audit 0.93 (m2c empty-loop off-by-one fixed) */
/* m2c --context */
extern "C" void func_001395AC__001A3CF0(void *, s32) __asm__("func_001395AC");
extern "C" void func_001E9D6C__001A3CF0(void *) __asm__("func_001E9D6C");
extern "C" void func_0030C0D0__001A3CF0(void *, void *) __asm__("func_0030C0D0");
extern "C" s32 func_0030E600__001A3CF0(s32, s32) __asm__("func_0030E600");
extern "C" s32 func_0030F1FC__001A3CF0(void *, s32) __asm__("func_0030F1FC");
extern "C" void func_003C7EF0__001A3CF0(s32) __asm__("func_003C7EF0");
extern "C" s32 func_0040FDC8__001A3CF0(void *) __asm__("func_0040FDC8");
extern "C" s32 func_004100D4__001A3CF0(void *) __asm__("func_004100D4");
extern "C" void func_00430ACC__001A3CF0(s32, void *) __asm__("func_00430ACC");
extern "C" s32 D_005E2710__001A3CF0 __asm__("D_005E2710");

extern "C" void func_001A3CF0(void *arg0) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_3_2;
    s32 temp_3_3;
    s32 temp_4_2;
    s32 temp_6;
    s32 temp_6_2;
    s32 var_2;
    s32 var_2_2;
    u32 temp_5;
    u32 temp_5_2;
    u32 temp_5_3;
    void *temp_16;
    void *temp_3;
    void *temp_4;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    func_0030E600__001A3CF0(func_0030F1FC__001A3CF0(M2C_FIELD(temp_3, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x68)), 1), M2C_FIELD(arg0, s32 *, 0x198));
    temp_2 = func_0040FDC8__001A3CF0(arg0 + 0x168);
    if (temp_2 != 0) {
        func_0030C0D0__001A3CF0((void *) temp_2, NULL);
        func_00430ACC__001A3CF0(D_005E2710__001A3CF0 + 0xA8, (void *) temp_2);
    }
    temp_2_2 = func_004100D4__001A3CF0(arg0 + 0x16C);
    if (temp_2_2 != 0) {
        func_0030C0D0__001A3CF0((void *) temp_2_2, NULL);
        func_00430ACC__001A3CF0(D_005E2710__001A3CF0 + 0xA8, (void *) temp_2_2);
    }
    temp_16 = M2C_FIELD(arg0, void **, 0x178);
    temp_4 = temp_16 + 0x20;
    if (temp_16 != NULL) {
        var_2 = M2C_FIELD(temp_16, s32 *, 0x20);
        temp_3_2 = M2C_FIELD(temp_4, s32 *, 4);
        if (var_2 != temp_3_2) {
            do {
                var_2 += 0xC;
            } while (var_2 != temp_3_2);
        }
        temp_6 = M2C_FIELD(temp_16, s32 *, 0x20);
        if (temp_6 != 0) {
            temp_5 = ((s32) ((M2C_FIELD(temp_4, s32 *, 0xC) - temp_6) * 0xAAAAAAAB) >> 2) * 0xC;
            if (temp_5 >= 0x81U) {
                func_003C7EF0__001A3CF0(temp_6);
            } else {
                func_001395AC__001A3CF0((void *) temp_6, (s32) temp_5);
            }
        }
        temp_4_2 = M2C_FIELD(temp_16, s32 *, 0x10);
        if (temp_4_2 != 0) {
            temp_5_2 = ((s32) (M2C_FIELD((temp_16 + 0x10), s32 *, 0xC) - temp_4_2) >> 2) * 4;
            if (temp_5_2 >= 0x81U) {
                func_003C7EF0__001A3CF0(temp_4_2);
            } else {
                func_001395AC__001A3CF0((void *) temp_4_2, (s32) temp_5_2);
            }
        }
        temp_6_2 = M2C_FIELD(temp_16, s32 *, 0);
        temp_3_3 = M2C_FIELD(temp_16, s32 *, 4);
        if (temp_6_2 != temp_3_3) {
            var_2_2 = temp_6_2;
            do {
                var_2_2 += 0xC;
            } while (var_2_2 != temp_3_3);
        }
        if (temp_6_2 != 0) {
            temp_5_3 = ((s32) ((M2C_FIELD(temp_16, s32 *, 0xC) - temp_6_2) * 0xAAAAAAAB) >> 2) * 0xC;
            if (temp_5_3 >= 0x81U) {
                func_003C7EF0__001A3CF0(temp_6_2);
            } else {
                func_001395AC__001A3CF0((void *) temp_6_2, (s32) temp_5_3);
            }
        }
        func_003C7EF0__001A3CF0((s32) temp_16);
    }
    M2C_FIELD(arg0, void **, 0x178) = NULL;
    func_001E9D6C__001A3CF0(arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A349C", func_001A3CF0);
#endif
