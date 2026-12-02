#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001E0B70", func_001E0B70);

INCLUDE_ASM("asm/nonmatchings/cod/001E0B70", func_001E0D48);

INCLUDE_ASM("asm/nonmatchings/cod/001E0B70", func_001E0FAC);

INCLUDE_ASM("asm/nonmatchings/cod/001E0B70", func_001E1294);

/* m2c --context */
extern "C" void func_00104D80__001E1404(void *, s32) __asm__("func_00104D80");
extern "C" void func_001096AC__001E1404(void *) __asm__("func_001096AC");
extern "C" void func_001C895C__001E1404(void *, s32) __asm__("func_001C895C");
extern "C" M2C_UNK D_005E0570__001E1404 __asm__("D_005E0570");

extern "C" void func_001E1404(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_3;
    void *temp_3_2;

    func_001C895C__001E1404(arg0, arg1);
    if (M2C_FIELD(arg0, s8 *, 0x5D) != 0) {
        temp_2 = M2C_FIELD(arg0, void **, 0x58);
        if (temp_2 != NULL) {
            if (M2C_FIELD(temp_2, s32 *, 0xF8) != 0) {
                M2C_FIELD(arg0, void **, 0x58) = NULL;
            }
        }
    }
    s32 *g = (s32 *)&D_005E0570__001E1404;
    if (g[0] == (s32)arg0) {
        g[0] = g[1];
        g[1] = 0;
    } else if (g[1] == (s32)arg0) {
        g[1] = 0;
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    func_00104D80__001E1404(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), 1);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    func_001096AC__001E1404(M2C_FIELD(temp_3_2, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60)));
}

extern "C" void func_001E14B4(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 85/85 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001395AC__001E14BC(void *, s32) __asm__("func_001395AC");
extern "C" void func_001C8BA0__001E14BC(s32) __asm__("func_001C8BA0");
extern "C" void func_003C7EF0__001E14BC(s32) __asm__("func_003C7EF0");
extern "C" s32 D_005E0568__001E14BC __asm__("D_005E0568");
extern "C" void *D_005E056C__001E14BC __asm__("D_005E056C");

extern "C" void func_001E14BC(s32 arg0) {
    s32 temp_2;
    s32 temp_4;
    u32 temp_5;
    void *temp_16;

    temp_2 = D_005E0568__001E14BC - 1;
    D_005E0568__001E14BC = temp_2;
    if (temp_2 <= 0) {
        temp_16 = D_005E056C__001E14BC;
        if (temp_16 != NULL) {
            temp_4 = M2C_FIELD(temp_16, s32 *, 0);
            if (temp_4 != 0) {
                temp_5 = ((s32) (M2C_FIELD(temp_16, s32 *, 0xC) - temp_4) >> 2) * 4;
                if (temp_5 >= 0x81U) {
                    func_003C7EF0__001E14BC(temp_4);
                } else {
                    func_001395AC__001E14BC((void *) temp_4, (s32) temp_5);
                }
            }
            func_003C7EF0__001E14BC((s32) temp_16);
            D_005E056C__001E14BC = NULL;
        }
    }
    func_001C8BA0__001E14BC(arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E0B70", func_001E14BC);
#endif

extern "C" M2C_UNK func_001C8BCC();
extern "C" s32 D_005E0568;

extern "C" void func_001E1564(void) {
    func_001C8BCC();
    D_005E0568 += 1;
}

extern "C" M2C_UNK func_001D54E8__001E1590(void *) __asm__("func_001D54E8");
extern "C" M2C_UNK D_00635458__001E1590 __asm__("D_00635458");

extern "C" void *func_001E1590(void *arg0) {
    func_001D54E8__001E1590(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00635458__001E1590;
    return arg0;
}

extern "C" M2C_UNK func_001D564C__001E15C4(void *) __asm__("func_001D564C");
extern "C" M2C_UNK D_00635458__001E15C4 __asm__("D_00635458");

extern "C" void func_001E15C4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00635458__001E15C4;
    func_001D564C__001E15C4(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/001E0B70", func_001E15EC);
