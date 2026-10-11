#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002A4A54", func_002A4A54);

INCLUDE_RODATA("asm/nonmatchings/cod/002A4A54", D_00643E08);

INCLUDE_RODATA("asm/nonmatchings/cod/002A4A54", D_00643E20);

INCLUDE_RODATA("asm/nonmatchings/cod/002A4A54", D_00643E30);

INCLUDE_RODATA("asm/nonmatchings/cod/002A4A54", D_00643E48);

INCLUDE_RODATA("asm/nonmatchings/cod/002A4A54", D_00643E58);

INCLUDE_RODATA("asm/nonmatchings/cod/002A4A54", D_00643E68);

INCLUDE_RODATA("asm/nonmatchings/cod/002A4A54", D_00643E74);

INCLUDE_RODATA("asm/nonmatchings/cod/002A4A54", D_00643E78);

INCLUDE_RODATA("asm/nonmatchings/cod/002A4A54", D_00643E7C);

INCLUDE_RODATA("asm/nonmatchings/cod/002A4A54", D_00643E80);

INCLUDE_RODATA("asm/nonmatchings/cod/002A4A54", D_00643E84);

INCLUDE_RODATA("asm/nonmatchings/cod/002A4A54", D_00643E88);

INCLUDE_RODATA("asm/nonmatchings/cod/002A4A54", D_00643E8C);

INCLUDE_RODATA("asm/nonmatchings/cod/002A4A54", D_00643E90);

INCLUDE_RODATA("asm/nonmatchings/cod/002A4A54", D_00643E94);

INCLUDE_RODATA("asm/nonmatchings/cod/002A4A54", D_00643E98);

INCLUDE_RODATA("asm/nonmatchings/cod/002A4A54", D_00643E9C);

INCLUDE_RODATA("asm/nonmatchings/cod/002A4A54", D_00643EA0);

INCLUDE_RODATA("asm/nonmatchings/cod/002A4A54", D_00643EA4);

INCLUDE_RODATA("asm/nonmatchings/cod/002A4A54", D_00643EA8);

INCLUDE_RODATA("asm/nonmatchings/cod/002A4A54", D_00643EAC);

INCLUDE_RODATA("asm/nonmatchings/cod/002A4A54", D_00643EB0);

INCLUDE_RODATA("asm/nonmatchings/cod/002A4A54", D_00643EB4);

INCLUDE_RODATA("asm/nonmatchings/cod/002A4A54", D_00643EB8);

INCLUDE_ASM("asm/nonmatchings/cod/002A4A54", func_002A707C);

/* m2c --context */
extern "C" void func_0025ADC0__002A7530(void *, f32) __asm__("func_0025ADC0");
extern "C" void func_002C62BC__002A7530(void *, void *) __asm__("func_002C62BC");
extern "C" void func_002A7530(void *arg0, s32 arg1) {
    s32 var_17;
    void **var_16;
    void *temp_2;

    var_16 = arg0 + 0xAC;
    var_17 = 3;
    func_002C62BC__002A7530(M2C_FIELD(arg0, void **, 0x44), (void *) arg1);
    do {
        temp_2 = *var_16;
        var_17 -= 1;
        if (temp_2 != NULL) {
            func_0025ADC0__002A7530(temp_2, 0.0f);
        }
        *var_16 = NULL;
        var_16 += 1;
    } while (var_17 >= 0);
}
