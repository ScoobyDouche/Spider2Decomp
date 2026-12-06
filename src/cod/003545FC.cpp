#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void * func_003547CC__003545FC(s32) __asm__("func_003547CC");
extern "C" s32 func_0038D450__003545FC(void *, s32) __asm__("func_0038D450");
extern "C" s32 func_00457AB0__003545FC(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__003545FC(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457FF4__003545FC(s32, s32) __asm__("func_00457FF4");
extern "C" s32 func_0045801C__003545FC(s32, s32) __asm__("func_0045801C");
extern "C" s32 func_004583F4__003545FC(void *, s32, s32) __asm__("func_004583F4");
extern "C" void *D_00608314__003545FC __asm__("D_00608314");
extern "C" M2C_UNK D_00651CE0__003545FC __asm__("D_00651CE0");

extern "C" void func_003545FC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s64 sp[2];
    M2C_UNK sp10[4];
    void *temp_17;

    temp_17 = arg0 + 4;
    func_0045801C__003545FC((s32) temp_17, func_003547CC__003545FC(arg1));
    func_0045801C__003545FC((s32) temp_17, func_003547CC__003545FC(arg2));
    func_00457AB0__003545FC((s32) sp10, func_0038D450__003545FC(M2C_FIELD(D_00608314__003545FC, void **, 0x100), arg3), -1);
    func_004583F4__003545FC(sp, (s32) sp10, (s32) &D_00651CE0__003545FC);
    func_00457FF4__003545FC((s32) temp_17, (s32) sp);
    func_00457DD0__003545FC((s32) sp, 2);
    func_00457DD0__003545FC((s32) sp10, 2);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + 1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003545FC", func_003545FC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void * func_003547CC__003546D4(s32) __asm__("func_003547CC");
extern "C" s32 func_0038D450__003546D4(void *, s32) __asm__("func_0038D450");
extern "C" s32 func_00457AB0__003546D4(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__003546D4(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457FF4__003546D4(s32, s32) __asm__("func_00457FF4");
extern "C" s32 func_0045801C__003546D4(s32, s32) __asm__("func_0045801C");
extern "C" s32 func_004583F4__003546D4(void *, s32, s32) __asm__("func_004583F4");
extern "C" void *D_00608314__003546D4 __asm__("D_00608314");
extern "C" M2C_UNK D_00651CE0__003546D4 __asm__("D_00651CE0");

extern "C" void func_003546D4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s64 sp[2];
    M2C_UNK sp10[4];
    void *temp_17;

    temp_17 = arg0 + 4;
    func_0045801C__003546D4((s32) temp_17, func_003547CC__003546D4(arg1));
    func_0045801C__003546D4((s32) temp_17, func_003547CC__003546D4(arg2));
    func_0045801C__003546D4((s32) temp_17, func_003547CC__003546D4(arg3));
    func_00457AB0__003546D4((s32) sp10, func_0038D450__003546D4(M2C_FIELD(D_00608314__003546D4, void **, 0x100), arg4), -1);
    func_004583F4__003546D4(sp, (s32) sp10, (s32) &D_00651CE0__003546D4);
    func_00457FF4__003546D4((s32) temp_17, (s32) sp);
    func_00457DD0__003546D4((s32) sp, 2);
    func_00457DD0__003546D4((s32) sp10, 2);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + 1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003545FC", func_003546D4);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0035583C__003548BC(void *) __asm__("func_0035583C");
extern "C" void *func_003C7EA0__003548BC(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK D_00657168__003548BC __asm__("D_00657168");

extern "C" s32 *func_003548BC(void *arg0, s32 arg1) {
    s32 temp_2;

    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0xB4) = &D_00657168__003548BC;
    M2C_FIELD(arg0, s8 *, 0xB0) = 0;
    M2C_FIELD(arg0, s8 *, 0xB1) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    temp_2 = func_0035583C__003548BC(func_003C7EA0__003548BC(0x30));
    M2C_FIELD(arg0, s8 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = temp_2;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 0xB1) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003545FC", func_003548BC);
#endif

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
