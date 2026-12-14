#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001DF530", func_001DF530);

INCLUDE_ASM("asm/nonmatchings/cod/001DF530", func_001DF8F8);

INCLUDE_ASM("asm/nonmatchings/cod/001DF530", func_001DFB50);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_001037B4__001E0924(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" void func_001096AC__001E0924(void *) __asm__("func_001096AC");
extern "C" s32 func_00159BD0__001E0924(void *) __asm__("func_00159BD0");
extern "C" void func_001C895C__001E0924(void *, s32) __asm__("func_001C895C");
extern "C" void func_001E0924(void *arg0, s32 arg1) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void **temp_17;
    void **temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s8 *, 0x68) = 1;
    M2C_FIELD(arg0, s8 *, 0x6B) = 0;
    func_001096AC__001E0924(M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60)));
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_17 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60));
    func_001037B4__001E0924(temp_17, func_00159BD0__001E0924(arg0), 1, 1, 0, 3.0f);
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60));
    temp_3_4 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_4, M2C_UNK (**)(void *, M2C_UNK), 0x184);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_4, s16 *, 0x180), 0);
    func_001C895C__001E0924(arg0, arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001DF530", func_001E0924);
#endif

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001E09FC(void) {
    func_001C8BA0();
}

extern "C" M2C_UNK func_001C8BCC();

extern "C" void func_001E0A18(void) {
    func_001C8BCC();
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1, arg2 on to func_001C87AC explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_001C87AC__001E0A34(void *, s32, s32) __asm__("func_001C87AC");
extern "C" s32 D_005E0568__001E0A34 __asm__("D_005E0568");
extern "C" s32 D_005E1CB8__001E0A34 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00635618__001E0A34 __asm__("D_00635618");

extern "C" void *func_001E0A34(void *arg0, s32 arg1, s32 arg2) {
    func_001C87AC__001E0A34(arg0, arg1, arg2);
    M2C_FIELD(arg0, s8 *, 0x5C) = 0;
    M2C_FIELD(arg0, s8 *, 0x5D) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00635618__001E0A34;
    if (D_005E1CB8__001E0A34 == 0) {
        M2C_FIELD(arg0, s8 *, 0x5C) = 0;
        M2C_FIELD(arg0, s8 *, 0x5D) = 1;
        M2C_FIELD(arg0, s32 *, 0x58) = 0;
        D_005E0568__001E0A34 += 1;
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001DF530", func_001E0A34);
#endif

/* m2c --context */
extern "C" void func_001395AC__001E0AA0(void *, s32) __asm__("func_001395AC");
extern "C" void func_001C8888__001E0AA0(void *, s32) __asm__("func_001C8888");
extern "C" void func_003C7EF0__001E0AA0(s32) __asm__("func_003C7EF0");
extern "C" s32 D_005E0568__001E0AA0 __asm__("D_005E0568");
extern "C" void *D_005E056C__001E0AA0 __asm__("D_005E056C");
extern "C" s32 D_005E1CB8__001E0AA0 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00635618__001E0AA0 __asm__("D_00635618");

extern "C" void func_001E0AA0(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_4;
    u32 temp_5;
    void *temp_16;

    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00635618__001E0AA0;
    if (D_005E1CB8__001E0AA0 == 0) {
        temp_2 = D_005E0568__001E0AA0 - 1;
        D_005E0568__001E0AA0 = temp_2;
        if (temp_2 <= 0) {
            temp_16 = D_005E056C__001E0AA0;
            if (temp_16 != NULL) {
                temp_4 = M2C_FIELD(temp_16, s32 *, 0);
                if (temp_4 != 0) {
                    temp_5 = ((s32) (M2C_FIELD(temp_16, s32 *, 0xC) - temp_4) >> 2) * 4;
                    if (temp_5 >= 0x81U) {
                        func_003C7EF0__001E0AA0(temp_4);
                    } else {
                        func_001395AC__001E0AA0((void *) temp_4, (s32) temp_5);
                    }
                }
                func_003C7EF0__001E0AA0((s32) temp_16);
                D_005E056C__001E0AA0 = NULL;
            }
        }
    }
    func_001C8888__001E0AA0(arg0, arg1);
}
