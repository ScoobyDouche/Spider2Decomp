#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.82 */
extern "C" M2C_UNK func_001596C4__00242AEC(void *, f32) __asm__("func_001596C4");
extern "C" void *func_002324D0__00242AEC(void *, s32) __asm__("func_002324D0");
extern "C" s32 func_002380B4__00242AEC(s32, void *) __asm__("func_002380B4");
extern "C" s32 func_00238174__00242AEC(s32, s32) __asm__("func_00238174");
extern "C" M2C_UNK func_00238434__00242AEC(s32, s32) __asm__("func_00238434");
extern "C" M2C_UNK func_00238A78__00242AEC(s32, s32, void *, f32, f32, M2C_UNK) __asm__("func_00238A78");
extern "C" M2C_UNK func_003FC1B4__00242AEC(void *) __asm__("func_003FC1B4");

extern "C" s32 func_00242AEC(void *arg0, f32 fparg0) {
    s32 temp_16;
    s32 temp_16_3;
    void *temp_16_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_4;

    temp_16 = M2C_FIELD(arg0, s32 *, 0x2C);
    if (func_00238174__00242AEC(temp_16, func_002380B4__00242AEC(temp_16, M2C_FIELD(arg0, void **, 0x34))) == 0) {
        temp_16_2 = arg0 + 0x38;
        func_001596C4__00242AEC(arg0, fparg0);
        func_003FC1B4__00242AEC(temp_16_2);
        temp_2 = func_002324D0__00242AEC(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s32 *, 0xA0));
        temp_2_2 = arg0 + 0x50;
        if (temp_2 != NULL) {
            temp_3 = temp_2 + 0x1C;
            M2C_FIELD(temp_2, f32 *, 0x1C) = (f32) M2C_FIELD(arg0, f32 *, 0x50);
            M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
            M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2_2, f32 *, 8);
            temp_16_3 = M2C_FIELD(arg0, s32 *, 0x2C);
            func_00238434__00242AEC(temp_16_3, func_002380B4__00242AEC(temp_16_3, M2C_FIELD(arg0, void **, 0x34)));
            temp_4 = M2C_FIELD(arg0, void **, 0x34);
            M2C_FIELD(temp_4, s32 *, 0xC0) = (s32) (M2C_FIELD(temp_4, s32 *, 0xC0) | 1);
            return 0;
        }
        func_00238A78__00242AEC(M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x30), temp_16_2, 0.1f, -1.0f, 0);
        
        return 1;
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00242AEC", func_00242AEC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00242AEC", func_00242BF4);

INCLUDE_ASM("asm/nonmatchings/cod/00242AEC", func_00242CCC);

extern "C" M2C_UNK func_001C09C8__00242E24(void *) __asm__("func_001C09C8");
extern "C" M2C_UNK D_0063C1B8__00242E24 __asm__("D_0063C1B8");

extern "C" void *func_00242E24(void *arg0) {
    func_001C09C8__00242E24(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063C1B8__00242E24;
    return arg0;
}

extern "C" void func_00242E58(void *arg0, s32 arg1, s32 arg2, void *arg3, f32 fparg0) {
    void *temp_2;

    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    temp_2 = arg0 + 0x34;
    M2C_FIELD(arg0, s32 *, 0x30) = arg2;
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) M2C_FIELD(arg3, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x40) = fparg0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00242AEC", func_00242E88);

INCLUDE_RODATA("asm/nonmatchings/cod/00242AEC", D_0063AF60);

INCLUDE_ASM("asm/nonmatchings/cod/00242AEC", func_00242FB0);

INCLUDE_ASM("asm/nonmatchings/cod/00242AEC", func_00243084);

INCLUDE_RODATA("asm/nonmatchings/cod/00242AEC", D_0063AF88);

INCLUDE_RODATA("asm/nonmatchings/cod/00242AEC", D_0063AF98);
