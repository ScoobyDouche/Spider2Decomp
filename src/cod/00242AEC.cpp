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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001C0AB0__00242CCC(void *) __asm__("func_001C0AB0");
extern "C" void func_0022E5C8__00242CCC(void *, void *) __asm__("func_0022E5C8");
extern "C" void func_00230EA0__00242CCC(void *, f32, f32) __asm__("func_00230EA0");
extern "C" void func_00231074__00242CCC(void *, void *) __asm__("func_00231074");
extern "C" void * func_00231530__00242CCC(void *) __asm__("func_00231530");
extern "C" s32 func_00232450__00242CCC(void *, void *) __asm__("func_00232450");
extern "C" void * func_00233C44__00242CCC(void *, s32) __asm__("func_00233C44");
extern "C" void func_00238434__00242CCC(void *, s32) __asm__("func_00238434");
extern "C" M2C_UNK func_00233CA0__00242CCC(void *, void *, M2C_UNK, f32) __asm__("func_00233CA0");
extern "C" void *func_003C7EA0__00242CCC(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_00242CCC(void *arg0) {
    s8 sp10;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 var_f20;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;

    temp_16 = arg0 + 0x50;
    func_001C0AB0__00242CCC(arg0);
    func_00238434__00242CCC(M2C_FIELD(arg0, void **, 0x2C), M2C_FIELD(arg0, s32 *, 0x30));
    sp10 = 0xFF;
    M2C_FIELD(&sp10, s8 *, 2) = 0xFF;
    M2C_FIELD(&sp10, s8 *, 1) = 0xFF;
    M2C_FIELD(&sp10, s8 *, 3) = 0;
    func_0022E5C8__00242CCC(M2C_FIELD(arg0, void **, 0x34), &sp10);
    temp_3 = M2C_FIELD(arg0, void **, 0x34);
    M2C_FIELD(temp_3, s32 *, 0xC0) = (s32) (M2C_FIELD(temp_3, s32 *, 0xC0) | 1);
    temp_2 = func_00231530__00242CCC(M2C_FIELD(arg0, void **, 0x34));
    temp_f2 = M2C_FIELD(temp_16, f32 *, 4) - M2C_FIELD(temp_2, f32 *, 4);
    temp_f0 = M2C_FIELD(temp_16, f32 *, 8) - M2C_FIELD(temp_2, f32 *, 8);
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x50) - M2C_FIELD(temp_2, f32 *, 0);
    var_f20 = (sqrtf((temp_f1 * temp_f1) + (temp_f2 * temp_f2) + (temp_f0 * temp_f0)) / M2C_FIELD(arg0, f32 *, 0x9C)) * 0.25f;
    if (var_f20 > 0.25f) {
        var_f20 = 0.25f;
    }
    func_00231074__00242CCC(M2C_FIELD(arg0, void **, 0x34), (void *)1);
    func_00230EA0__00242CCC(M2C_FIELD(arg0, void **, 0x34), 1.0f, var_f20);
    temp_2_2 = func_00233C44__00242CCC(func_003C7EA0__00242CCC(0x30), (s32) M2C_FIELD(arg0, void **, 0x34));
    func_00233CA0__00242CCC(temp_2_2, temp_16, -1, M2C_FIELD(arg0, f32 *, 0x9C));
    M2C_FIELD(arg0, s32 *, 0xA0) = func_00232450__00242CCC(M2C_FIELD(arg0, void **, 0x34), temp_2_2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00242AEC", func_00242CCC);
#endif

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
