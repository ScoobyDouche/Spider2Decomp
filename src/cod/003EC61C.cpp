#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 131/131 seeds, cover 0.97 */
/* m2c --context */
extern "C" void func_0030AD58__003EC61C(void *) __asm__("func_0030AD58");
extern "C" void func_003EC5F0__003EC61C(s32, s32) __asm__("func_003EC5F0");
extern "C" void func_0051A0E8__003EC61C(s32, s32, s32) __asm__("func_0051A0E8");
extern "C" void func_0051F660__003EC61C(s32, s32, s32, f32) __asm__("func_0051F660");
extern "C" s32 D_005E52D0__003EC61C __asm__("D_005E52D0");
extern "C" void *D_005E5440__003EC61C __asm__("D_005E5440");

extern "C" void func_003EC61C(void *arg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    f32 sp5C;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f8;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_4;
    void *temp_5;

    temp_4 = D_005E5440__003EC61C + 8;
    temp_5 = D_005E5440__003EC61C + 0x20;
    spv0.x = M2C_FIELD(D_005E5440__003EC61C, f32 *, 8);
    spv0.y = M2C_FIELD(temp_4, f32 *, 4);
    spv0.z = M2C_FIELD(temp_4, f32 *, 8);
    spv10.x = M2C_FIELD(D_005E5440__003EC61C, f32 *, 0x20);
    spv10.y = M2C_FIELD(temp_5, f32 *, 4);
    spv10.z = M2C_FIELD(temp_5, f32 *, 8);
    if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
        func_0030AD58__003EC61C(arg0);
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x30);
    temp_f8 = M2C_FIELD(temp_2, f32 *, 0x30);
    spv20.x = temp_f8;
    temp_2_2 = temp_2 + 0x30;
    temp_f5 = temp_f8 - spv0.x;
    temp_f7 = M2C_FIELD(temp_2_2, f32 *, 4);
    spv20.y = temp_f7;
    temp_f6 = M2C_FIELD(temp_2_2, f32 *, 8);
    temp_f3 = temp_f7 - spv0.y;
    temp_f1 = temp_f6 - spv0.z;
    spv20.z = temp_f6;
    spv30.x = temp_f5;
    spv30.y = temp_f3;
    spv30.z = temp_f1;
    if (!(((spv10.x * temp_f5) + (spv10.y * temp_f3) + (spv10.z * temp_f1)) < 0.0f)) {
        temp_f0 = spv0.x - temp_f8;
        temp_f1_2 = spv0.y - temp_f7;
        temp_f2 = spv0.z - temp_f6;
        spv30.x = temp_f0;
        spv30.y = temp_f1_2;
        spv30.z = temp_f2;
        if (!(M2C_FIELD(arg0, f32 *, 0x94) < sqrtf((temp_f0 * temp_f0) + (temp_f1_2 * temp_f1_2) + (temp_f2 * temp_f2)))) {
            spv30.y = -10000.0f;
            spv30.x = 1e-45f;
            func_0051A0E8__003EC61C((s32) func_003EC5F0__003EC61C, (s32) arg0, (s32) &spv30.x);
            if (D_005E52D0__003EC61C != 0) {
                if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
                    func_0030AD58__003EC61C(arg0);
                }
                temp_2_3 = M2C_FIELD(arg0, void **, 0x30);
                temp_f2_2 = M2C_FIELD(temp_2_3, f32 *, 0x30);
                spv40.x = temp_f2_2;
                temp_2_4 = temp_2_3 + 0x30;
                temp_f0_2 = M2C_FIELD(temp_2_4, f32 *, 4);
                spv40.y = temp_f0_2;
                temp_f1_3 = M2C_FIELD(temp_2_4, f32 *, 8);
                spv50.x = temp_f2_2;
                spv50.y = temp_f0_2;
                spv50.z = temp_f1_3;
                sp5C = 1.0f;
                spv40.z = temp_f1_3;
                func_0051F660__003EC61C((s32) &spv50.x, -1, 1, 0.25f);
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EC61C", func_003EC61C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003EC7F4(void *arg0) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 spC;
    void *temp_2;
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    temp_3 = arg0 + 0xC8;
    sp8 = 1.0f;
    temp_2 = arg0 + 0xA4;
    sp0 = 1.0f;
    sp4 = 1.0f;
    spC = 1.0f;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, f32 *, 0xA4) = 1.0f;
    M2C_FIELD(temp_2, f32 *, 4) = 1.0f;
    M2C_FIELD(temp_2, f32 *, 8) = sp8;
    M2C_FIELD(temp_2, f32 *, 0xC) = spC;
    sp8 = 10.0f;
    M2C_FIELD(arg0, f32 *, 0xB8) = 10.0f;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, f32 *, 0xBC) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    sp0 = 1.0f;
    sp4 = 1.0f;
    M2C_FIELD(arg0, f32 *, 0xC8) = 1.0f;
    M2C_FIELD(temp_3, f32 *, 4) = 1.0f;
    M2C_FIELD(temp_3, f32 *, 8) = sp8;
    M2C_FIELD(arg0, s32 *, 0xD4) = 3;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x100);
    M2C_FIELD(arg0, f32 *, 0xDC) = (f32) M2C_FIELD(arg0, f32 *, 0xB8);
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EC61C", func_003EC7F4);
#endif

extern "C" M2C_UNK func_0030FFD8__003EC8A0(void *, s32, s32) __asm__("func_0030FFD8");
extern "C" M2C_UNK func_003EC7F4__003EC8A0(M2C_UNK **) __asm__("func_003EC7F4");
extern "C" M2C_UNK func_00457A7C__003EC8A0(s32) __asm__("func_00457A7C");
extern "C" s32 D_005E1CB8__003EC8A0 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00662720__003EC8A0 __asm__("D_00662720");

extern "C" M2C_UNK **func_003EC8A0(M2C_UNK **arg0, s32 arg1, s32 arg2) {
    func_0030FFD8__003EC8A0(arg0, arg1, arg2);
    *arg0 = &D_00662720__003EC8A0;
    func_00457A7C__003EC8A0(arg0 + 36);
    if (D_005E1CB8__003EC8A0 == 0) {
        func_003EC7F4__003EC8A0(arg0);
    }
    return arg0;
}

extern "C" void func_003EC8F4(void) {
}

extern "C" M2C_UNK func_00310028__003EC8FC(M2C_UNK **, s32) __asm__("func_00310028");
extern "C" M2C_UNK func_00457DD0__003EC8FC(s32, M2C_UNK) __asm__("func_00457DD0");
extern "C" M2C_UNK D_00662720__003EC8FC __asm__("D_00662720");

extern "C" void func_003EC8FC(M2C_UNK **arg0, s32 arg1) {
    *arg0 = &D_00662720__003EC8FC;
    func_00457DD0__003EC8FC(arg0 + 36, 2);
    func_00310028__003EC8FC(arg0, arg1);
}
