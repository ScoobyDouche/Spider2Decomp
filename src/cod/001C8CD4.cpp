#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001C8CD4", func_001C8CD4);

INCLUDE_RODATA("asm/nonmatchings/cod/001C8CD4", D_00631928);

INCLUDE_RODATA("asm/nonmatchings/cod/001C8CD4", D_0063193C);

INCLUDE_RODATA("asm/nonmatchings/cod/001C8CD4", D_00631940);

INCLUDE_RODATA("asm/nonmatchings/cod/001C8CD4", D_00631944);

INCLUDE_RODATA("asm/nonmatchings/cod/001C8CD4", D_00631948);

INCLUDE_RODATA("asm/nonmatchings/cod/001C8CD4", D_0063194C);

INCLUDE_RODATA("asm/nonmatchings/cod/001C8CD4", D_00631950);

INCLUDE_RODATA("asm/nonmatchings/cod/001C8CD4", D_00631954);

INCLUDE_RODATA("asm/nonmatchings/cod/001C8CD4", D_00631958);

INCLUDE_RODATA("asm/nonmatchings/cod/001C8CD4", D_0063195C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_001C9BBC(void *arg0) {
    s32 (*temp_5)(void *);
    s32 temp_2_2;
    void **temp_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((u8 *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, s32 (**)(void *), 0x84);
    temp_2_2 = temp_5((u8 *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x80));
    if (temp_2_2 != 0) {
        M2C_FIELD(arg0, f32 *, 0x4C) = 0.0f;
    } else {
        M2C_FIELD(arg0, f32 *, 0x4C) = 1000.0f;
    }
    if (temp_2_2 != 0) {
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_3 = M2C_FIELD(temp_3_3, void *(**)(void *), 0x64)((u8 *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60));
        M2C_FIELD(temp_2_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_3, s32 *, 0x1C) & 0xFFEFFFFF);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C8CD4", func_001C9BBC);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/001C8CD4", D_00631968);

INCLUDE_RODATA("asm/nonmatchings/cod/001C8CD4", D_00631978);

INCLUDE_RODATA("asm/nonmatchings/cod/001C8CD4", D_00631990);

INCLUDE_ASM("asm/nonmatchings/cod/001C8CD4", func_001C9C50);

INCLUDE_RODATA("asm/nonmatchings/cod/001C8CD4", D_006319B8);

INCLUDE_RODATA("asm/nonmatchings/cod/001C8CD4", D_006319C8);
