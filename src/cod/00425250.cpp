#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 94/94 seeds, cover 1.00 */
extern "C" s32 func_00106CC4__00425250(s32, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32) __asm__("func_00106CC4");
extern "C" M2C_UNK func_0030AA60__00425250(void **) __asm__("func_0030AA60");
extern "C" M2C_UNK func_0030B168__00425250(void *, M2C_UNK, void *, void *) __asm__("func_0030B168");
extern "C" M2C_UNK func_0030B1E4__00425250(void *) __asm__("func_0030B1E4");
extern "C" M2C_UNK func_0030B3C0__00425250(void *) __asm__("func_0030B3C0");
extern "C" M2C_UNK func_00314594__00425250(void **, f32) __asm__("func_00314594");
extern "C" void *func_00324558__00425250(void **, M2C_UNK *, M2C_UNK) __asm__("func_00324558");
extern "C" M2C_UNK func_003B239C__00425250(M2C_UNK *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2608__00425250(M2C_UNK *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" void *func_00419D04__00425250(s32 *) __asm__("func_00419D04");
extern "C" M2C_UNK D_00667080__00425250 __asm__("D_00667080");
extern "C" M2C_UNK D_00667D88__00425250 __asm__("D_00667D88");

extern "C" void func_00425250(void **arg0) {
    struct {
        s32 pad0[4], name[8];                                /* the name copy fills 32 bytes */
        struct { f32 x, y, z; } v[5];
        f32 sp6C;
        s32 sp70, pad74[3];
    } f __attribute__((aligned(16)));
    M2C_UNK &sp10 = f.name[0];
#define spv30 f.v[0]
#define spv3C f.v[1]
#define spv48 f.v[2]
#define spv54 f.v[3]
#define spv60 f.v[4]
    f32 &sp6C = f.sp6C;
    s32 &sp70 = f.sp70;
    M2C_UNK (*temp_5_2)(void *, M2C_UNK);
    s32 temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_4;
    void *temp_5;
    void *temp_6;
    void *temp_6_2;
    void *temp_7;

    func_003B239C__00425250(&sp10);
    func_003B2608__00425250(&sp10, &D_00667080__00425250, 0x2C);
    temp_2 = func_00324558__00425250(arg0, &sp10, 1);
    if (M2C_FIELD(temp_2, u8 *, 0x5A) & 1) {
        func_0030B3C0__00425250(temp_2);
    }
    temp_2_2 = M2C_FIELD(temp_2, void **, 0xC);
    temp_6 = *arg0;
    temp_3 = temp_2_2 + 0x10;
    temp_4 = temp_2_2 + 0x20;
    temp_5 = temp_2_2 + 0x30;
    spv30.x = M2C_FIELD(temp_2_2, f32 *, 0);
    spv30.y = M2C_FIELD(temp_2_2, f32 *, 4);
    spv30.z = M2C_FIELD(temp_2_2, f32 *, 8);
    spv3C.x = M2C_FIELD(temp_2_2, f32 *, 0xC);
    spv3C.y = M2C_FIELD(temp_2_2, f32 *, 0x10);
    spv3C.z = M2C_FIELD(temp_3, f32 *, 4);
    spv48.x = M2C_FIELD(temp_3, f32 *, 8);
    spv48.y = M2C_FIELD(temp_3, f32 *, 0xC);
    spv48.z = M2C_FIELD(temp_2_2, f32 *, 0x20);
    spv54.x = M2C_FIELD(temp_4, f32 *, 4);
    spv54.y = M2C_FIELD(temp_4, f32 *, 8);
    spv54.z = M2C_FIELD(temp_4, f32 *, 0xC);
    spv60.x = M2C_FIELD(temp_2_2, f32 *, 0x30);
    spv60.y = M2C_FIELD(temp_5, f32 *, 4);
    spv60.z = M2C_FIELD(temp_5, f32 *, 8);
    sp6C = M2C_FIELD(temp_5, f32 *, 0xC);
    temp_16 = M2C_FIELD(temp_6, s32 (**)(void *, void *, void *), 0x214)((void *)arg0 + M2C_FIELD(temp_6, s16 *, 0x210), temp_5, temp_6);
    func_003B2608__00425250(&sp10, &D_00667D88__00425250, 1);
    if (func_00106CC4__00425250(temp_16, &sp10, 0xE, 0x201, 0, 0, 0, 0, 1) != 0) {
        temp_3_2 = *arg0;
        sp70 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x48C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x488), 0xE);
        temp_2_3 = func_00419D04__00425250(&sp70);
        temp_3_3 = M2C_FIELD(temp_2_3, void **, 0x70);
        temp_5_2 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, M2C_UNK), 0x44);
        temp_5_2((void *)temp_2_3 + M2C_FIELD(temp_3_3, s16 *, 0x40), 0);
        func_00314594__00425250(arg0, 0.0001f);
        temp_2_4 = *arg0;
        M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, M2C_UNK), 0x474)((void *)arg0 + M2C_FIELD(temp_2_4, s16 *, 0x470), 0xE);
        func_0030AA60__00425250(arg0);
    }
    temp_2_5 = M2C_FIELD(temp_2, void **, 0xC);
    temp_3_4 = temp_2_5 + 0x10;
    temp_6_2 = temp_2_5 + 0x20;
    M2C_FIELD(temp_2_5, f32 *, 0) = spv30.x;
    temp_7 = temp_2_5 + 0x30;
    M2C_FIELD(temp_2_5, f32 *, 4) = spv30.y;
    M2C_FIELD(temp_2_5, f32 *, 8) = spv30.z;
    M2C_FIELD(temp_2_5, f32 *, 0xC) = spv3C.x;
    M2C_FIELD(temp_2_5, f32 *, 0x10) = spv3C.y;
    M2C_FIELD(temp_3_4, f32 *, 4) = spv3C.z;
    M2C_FIELD(temp_3_4, f32 *, 8) = spv48.x;
    M2C_FIELD(temp_3_4, f32 *, 0xC) = spv48.y;
    M2C_FIELD(temp_2_5, f32 *, 0x20) = spv48.z;
    M2C_FIELD(temp_6_2, f32 *, 4) = spv54.x;
    M2C_FIELD(temp_6_2, f32 *, 8) = spv54.y;
    M2C_FIELD(temp_6_2, f32 *, 0xC) = spv54.z;
    M2C_FIELD(temp_2_5, f32 *, 0x30) = spv60.x;
    M2C_FIELD(temp_7, f32 *, 4) = spv60.y;
    M2C_FIELD(temp_7, f32 *, 8) = spv60.z;
    M2C_FIELD(temp_7, f32 *, 0xC) = sp6C;
    func_0030B168__00425250(temp_2, 0, temp_6_2, temp_7);
    func_0030B1E4__00425250(temp_2);
    temp_3_5 = M2C_FIELD(temp_2, void **, 0);
    M2C_FIELD(temp_3_5, M2C_UNK (**)(void *), 0x5C)((void *)temp_2 + M2C_FIELD(temp_3_5, s16 *, 0x58));
}
#undef spv30
#undef spv3C
#undef spv48
#undef spv54
#undef spv60
#else
INCLUDE_ASM("asm/nonmatchings/cod/00425250", func_00425250);
#endif
