#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003545FC", func_003545FC);

INCLUDE_ASM("asm/nonmatchings/cod/003545FC", func_003546D4);

/* m2c --context */
extern "C" s32 D_00651D58__003547CC __asm__("D_00651D58");
extern "C" s32 D_00651ED8__003547CC __asm__("D_00651ED8");
extern "C" s32 D_00651EE8__003547CC __asm__("D_00651EE8");
extern "C" s32 D_00651EF8__003547CC __asm__("D_00651EF8");
extern "C" s32 D_00651F08__003547CC __asm__("D_00651F08");
extern "C" s32 D_00651F58__003547CC __asm__("D_00651F58");
extern "C" s32 D_00651F60__003547CC __asm__("D_00651F60");
extern "C" s32 D_00651F70__003547CC __asm__("D_00651F70");
extern "C" s32 D_00651F80__003547CC __asm__("D_00651F80");
extern "C" s32 D_00651FC8__003547CC __asm__("D_00651FC8");
extern "C" s32 D_00651FD8__003547CC __asm__("D_00651FD8");
extern "C" s32 D_00651FE0__003547CC __asm__("D_00651FE0");
extern "C" s32 D_00651FF8__003547CC __asm__("D_00651FF8");
extern "C" s32 D_00652008__003547CC __asm__("D_00652008");
extern "C" s32 D_00652028__003547CC __asm__("D_00652028");
extern "C" s32 D_00652038__003547CC __asm__("D_00652038");
extern "C" s32 D_00652050__003547CC __asm__("D_00652050");

extern "C" s32 *func_003547CC(s32 arg0) {
    switch (arg0) {
    case 0:
        return &D_00651ED8__003547CC;
    case 3:
        return &D_00651EF8__003547CC;
    case 4:
        return &D_00651FE0__003547CC;
    case 5:
        return &D_00651FD8__003547CC;
    case 6:
        return &D_00651FF8__003547CC;
    case 7:
        return &D_00651FC8__003547CC;
    case 8:
        return &D_00652028__003547CC;
    case 9:
        return &D_00652038__003547CC;
    case 10:
        return &D_00652050__003547CC;
    case 1:
        return &D_00651EE8__003547CC;
    case 2:
        return &D_00651F08__003547CC;
    case 11:
        return &D_00651F58__003547CC;
    case 12:
        return &D_00651F60__003547CC;
    case 13:
        return &D_00651F70__003547CC;
    case 14:
        return &D_00651F80__003547CC;
    case 15:
        return &D_00652008__003547CC;
    default:
        return &D_00651D58__003547CC;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003545FC", func_003548BC);

/* m2c --context */
extern "C" void func_0034B09C__00354934(s32) __asm__("func_0034B09C");
extern "C" void func_003C7EF0__00354934(s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00657168__00354934 __asm__("D_00657168");

struct func_00354934_V1B { char pad[44]; };
struct func_00354934_V1 : func_00354934_V1B { virtual ~func_00354934_V1(); };
extern "C" void func_00354934(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0x84);
    M2C_FIELD(arg0, M2C_UNK **, 0xB4) = &D_00657168__00354934;
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x2C);
        delete (func_00354934_V1 *)temp_6;
    }
    func_0034B09C__00354934(M2C_FIELD(arg0, s32 *, 4));
    if (arg1 & 1) {
        func_003C7EF0__00354934((s32) arg0);
    }
}
