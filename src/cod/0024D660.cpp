#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_001C7F40__0024D660(void *, void *) __asm__("func_001C7F40");
extern "C" s32 func_002380B4__0024D660(s32, s32, M2C_UNK) __asm__("func_002380B4");
extern "C" void *func_003C7EA0__0024D660(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK D_0063BC10__0024D660 __asm__("D_0063BC10");
extern "C" M2C_UNK D_0063F6B8__0024D660 __asm__("D_0063F6B8");
extern "C" M2C_UNK D_006829A0__0024D660 __asm__("D_006829A0");

extern "C" void func_0024D660(void *arg0, s32 arg1, f32 fparg0, f32 fparg1) {
    s32 temp_2_2;
    void *temp_2;
    void *temp_3;

    temp_2 = func_003C7EA0__0024D660(0x58);
    M2C_FIELD(temp_2, M2C_UNK **, 0x28) = &D_0063F6B8__0024D660;
    M2C_FIELD(temp_2, s32 *, 0) = 9;
    M2C_FIELD(temp_2, f32 *, 0xC) = (f32) M2C_FIELD(&D_006829A0__0024D660, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 0x18) = 0.0f;
    temp_3 = temp_2 + 0xC;
    M2C_FIELD(temp_2, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(temp_2, s8 *, 0x24) = 0;
    M2C_FIELD(temp_2, s8 *, 0x25) = 0;
    M2C_FIELD(temp_2, s32 *, 4) = 0;
    M2C_FIELD(temp_2, s32 *, 8) = 0;
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(&D_006829A0__0024D660, f32 *, 8);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(&D_006829A0__0024D660, f32 *, 4);
    M2C_FIELD(temp_2, s32 *, 0x30) = 4;
    M2C_FIELD(temp_2, s32 *, 0x2C) = 4;
    M2C_FIELD(temp_2, M2C_UNK **, 0x28) = &D_0063BC10__0024D660;
    M2C_FIELD(temp_2, f32 *, 0x18) = 0.0f;
    M2C_FIELD(temp_2, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(temp_2, s32 *, 0x20) = 0;
    M2C_FIELD(temp_2, s8 *, 0x24) = 0;
    M2C_FIELD(temp_2, s8 *, 0x25) = 0;
    M2C_FIELD(temp_2, s32 *, 0x34) = 0;
    M2C_FIELD(temp_2, s32 *, 0x38) = 0;
    M2C_FIELD(temp_2, s32 *, 0x3C) = 0;
    M2C_FIELD(temp_2, s32 *, 0x40) = 0;
    M2C_FIELD(temp_2, s32 *, 0x44) = 0;
    M2C_FIELD(temp_2, s32 *, 0x48) = 0;
    M2C_FIELD(temp_2, s32 *, 0x4C) = 0;
    M2C_FIELD(temp_2, s8 *, 0x50) = 0;
    M2C_FIELD(temp_2, s8 *, 0x51) = 0;
    M2C_FIELD(temp_2, s8 *, 0x52) = 0;
    M2C_FIELD(temp_2, s8 *, 0x53) = 0;
    M2C_FIELD(temp_2, s8 *, 0x54) = 0;
    temp_2_2 = func_002380B4__0024D660(M2C_FIELD(arg0, s32 *, 0x38), arg1, 4);
    M2C_FIELD(temp_2, f32 *, 0x18) = fparg0;
    M2C_FIELD(temp_2, s32 *, 0x2C) = temp_2_2;
    M2C_FIELD(temp_2, f32 *, 0x1C) = fparg1;
    M2C_FIELD(temp_2, s32 *, 8) = 0;
    M2C_FIELD(temp_2, s8 *, 0x50) = 0;
    M2C_FIELD(temp_2, s8 *, 0x24) = 0;
    func_001C7F40__0024D660(arg0, temp_2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024D660", func_0024D660);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 76/76 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0024D794(void *arg0, void *arg1) {
    void *sp0;
    s32 sp10;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        goto block_9;
    }
    temp_2 = M2C_FIELD(arg0, void **, 4);
    sp10 = 0;
    sp0 = temp_2;
    if (temp_2 == NULL) {
        goto block_9;
    }
loop_3:
    temp_3 = M2C_FIELD(sp0, void **, 0x10);
    if (M2C_FIELD(temp_3, s32 (**)(void *, void *), 0xA4)(sp0 + M2C_FIELD(temp_3, s16 *, 0xA0), sp0) == 0x1A) {
        goto block_5;
    }
    temp_3_2 = M2C_FIELD(sp0, void **, 0x10);
    if (M2C_FIELD(temp_3_2, s32 (**)(void *, void *), 0xA4)(sp0 + M2C_FIELD(temp_3_2, s16 *, 0xA0), sp0) != 0x20) {
        goto block_6;
    }
block_5:
    temp_3_3 = sp0 + 0x34;
    M2C_FIELD(sp0, f32 *, 0x34) = (f32) (M2C_FIELD(sp0, f32 *, 0x34) + M2C_FIELD(arg1, f32 *, 0));
    M2C_FIELD(temp_3_3, f32 *, 4) = (f32) (M2C_FIELD(temp_3_3, f32 *, 4) + M2C_FIELD(arg1, f32 *, 4));
    M2C_FIELD(temp_3_3, f32 *, 8) = (f32) (M2C_FIELD(temp_3_3, f32 *, 8) + M2C_FIELD(arg1, f32 *, 8));
block_6:
    if (sp0 == NULL) {
        goto block_8;
    }
    sp0 = M2C_FIELD(sp0, void **, 0x18);
block_8:
    if ((s32) (sp0) != (s32) (sp10)) {
        goto loop_3;
    }
block_9:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024D660", func_0024D794);
#endif
