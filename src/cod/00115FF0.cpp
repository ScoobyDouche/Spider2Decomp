#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00115FF0", func_00115FF0);

extern "C" M2C_UNK func_00103CBC(f32);

extern "C" void func_00117080(void *arg0) {
    f32 temp_f12;

    temp_f12 = M2C_FIELD(arg0, f32 *, 0x60);
    if (temp_f12 >= 0.0f) {
        func_00103CBC(temp_f12);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001041B4__001170B4(void *) __asm__("func_001041B4");
extern "C" void func_0010BB94__001170B4(void *) __asm__("func_0010BB94");
extern "C" void func_0011E73C__001170B4(void *, f32) __asm__("func_0011E73C");
extern "C" void func_001170B4(void *arg0) {
    s32 temp_4;
    s32 var_6;
    u8 temp_5;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;

    if (M2C_FIELD(arg0, f32 *, 0x60) >= 0.0f) {
        func_001041B4__001170B4(arg0);
        func_0010BB94__001170B4(arg0);
        func_0011E73C__001170B4(arg0, M2C_FIELD(arg0, f32 *, 0x60));
        temp_3 = M2C_FIELD(arg0, void **, 0);
        if (M2C_FIELD(temp_3, void *(**)(void *), 0x284)(arg0 + M2C_FIELD(temp_3, s16 *, 0x280)) != NULL) {
            temp_3_2 = M2C_FIELD(arg0, void **, 0);
            temp_16 = M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *), 0x284)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x280)), void **, 4);
            temp_2 = M2C_FIELD(temp_16, void **, 0);
            M2C_FIELD(temp_2, void (**)(void *, M2C_UNK), 0x404)(temp_16 + M2C_FIELD(temp_2, s16 *, 0x400), 0);
            temp_2_2 = M2C_FIELD(temp_16, void **, 0);
            M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x40C)(temp_16 + M2C_FIELD(temp_2_2, s16 *, 0x408), 0);
            temp_5 = M2C_FIELD(arg0, u8 *, 0x24);
            temp_4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x29C), void **, 0x24), s32 *, 0x24);
            var_6 = 0;
            if ((temp_5 != (temp_4 & 0xFF)) || (temp_5 == 0)) {
                var_6 = (M2C_FIELD(arg0, s32 *, 0x28) & 0xFFFFFF00 & temp_4) != 0;
            }
            if (var_6 == 0) {
                if (!(M2C_FIELD(temp_16, s32 *, 4) & 0x20000)) {
                    M2C_FIELD(M2C_FIELD(arg0, void **, 0x29C), s8 *, 0x2C) = 1;
                    M2C_FIELD(temp_16, s32 *, 4) = (s32) (M2C_FIELD(temp_16, s32 *, 4) | 0x20000);
                }
                if (!(M2C_FIELD(temp_16, s32 *, 8) & 0x4000)) {
                    M2C_FIELD(M2C_FIELD(arg0, void **, 0x29C), s8 *, 0x2D) = 0;
                    M2C_FIELD(temp_16, s32 *, 8) = (s32) (M2C_FIELD(temp_16, s32 *, 8) | 0x4000);
                }
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00115FF0", func_001170B4);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00115FF0", D_00626B38);

INCLUDE_RODATA("asm/nonmatchings/cod/00115FF0", D_00626B48);

INCLUDE_RODATA("asm/nonmatchings/cod/00115FF0", D_00626B58);

INCLUDE_RODATA("asm/nonmatchings/cod/00115FF0", D_00626B68);

INCLUDE_RODATA("asm/nonmatchings/cod/00115FF0", D_00626B78);

INCLUDE_RODATA("asm/nonmatchings/cod/00115FF0", D_00626B88);

INCLUDE_RODATA("asm/nonmatchings/cod/00115FF0", D_00626B98);

INCLUDE_RODATA("asm/nonmatchings/cod/00115FF0", D_00626BA8);

INCLUDE_ASM("asm/nonmatchings/cod/00115FF0", func_00117208);

INCLUDE_RODATA("asm/nonmatchings/cod/00115FF0", D_00626BD8);

INCLUDE_RODATA("asm/nonmatchings/cod/00115FF0", D_00626BF0);

INCLUDE_RODATA("asm/nonmatchings/cod/00115FF0", D_00626C00);

INCLUDE_RODATA("asm/nonmatchings/cod/00115FF0", D_00626C10);

INCLUDE_RODATA("asm/nonmatchings/cod/00115FF0", D_00626C18);
