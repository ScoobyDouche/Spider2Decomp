#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001A4C68", func_001A4C68);

#ifdef NON_MATCHING
/* equivalent: eq 20/20 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0040FD8C__001A5B4C(void *) __asm__("func_0040FD8C");
extern "C" void func_001A5B4C(void *arg0) {
    s32 temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;

    M2C_FIELD(arg0, s8 *, 0xEA) = 1;
    M2C_FIELD(arg0, f32 *, 0x124) = 2.0f;
    temp_2 = func_0040FD8C__001A5B4C(arg0 + 0xB0);
    if (temp_2 != 0) {
        temp_3 = *(s32 *)temp_2;
        if (M2C_FIELD(temp_3, s32 (**)(s32), 0x20C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
            temp_3_2 = *(s32 *)temp_2;
            temp_2_2 = M2C_FIELD(temp_3_2, void *(**)(s32), 0x214)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210));
            M2C_FIELD(temp_2_2, s32 *, 0x20) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x20) | 1);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A4C68", func_001A5B4C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/001A4C68", func_001A5BD4);

extern "C" void func_001A5E48(void) {
}
