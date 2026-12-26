#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_003B239C__002EE0A8(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__002EE0A8(void *, void *, s32) __asm__("func_003B2608");
extern "C" f32 func_00584030__002EE0A8(f32) __asm__("func_00584030");
extern "C" void func_0058BA2C__002EE0A8(void *, void *, s32) __asm__("func_0058BA2C");
extern "C" void func_0058C0A8__002EE0A8(void *, void *) __asm__("func_0058C0A8");
extern "C" s32 func_0058C1C0__002EE0A8(void *) __asm__("func_0058C1C0");
extern "C" f32 D_00683EE0__002EE0A8[] __asm__("D_00683EE0");
extern "C" f32 D_00683EF0__002EE0A8[] __asm__("D_00683EF0");
extern "C" f32 D_00683F00__002EE0A8[] __asm__("D_00683F00");
extern "C" f32 D_00683F10__002EE0A8[] __asm__("D_00683F10");
extern "C" f32 D_00683F20__002EE0A8[] __asm__("D_00683F20");
extern "C" f32 D_00683F60__002EE0A8[] __asm__("D_00683F60");
extern "C" f32 D_00683F70__002EE0A8[] __asm__("D_00683F70");
extern "C" f32 D_00683F80__002EE0A8[] __asm__("D_00683F80");
extern "C" f32 D_00683F90__002EE0A8[] __asm__("D_00683F90");
extern "C" f32 D_00683FA0__002EE0A8[] __asm__("D_00683FA0");
extern "C" f32 D_00683FB0__002EE0A8[] __asm__("D_00683FB0");
extern "C" f32 D_00683FF0__002EE0A8[] __asm__("D_00683FF0");
extern "C" f32 D_006841E8__002EE0A8[] __asm__("D_006841E8");
extern "C" f32 D_006841F8__002EE0A8[] __asm__("D_006841F8");
extern "C" f32 D_00684208__002EE0A8[] __asm__("D_00684208");
extern "C" f32 D_00684218__002EE0A8[] __asm__("D_00684218");
extern "C" f32 D_00684228__002EE0A8[] __asm__("D_00684228");
extern "C" f32 D_00684330__002EE0A8[] __asm__("D_00684330");
extern "C" f32 D_00684340__002EE0A8[] __asm__("D_00684340");
extern "C" u8 D_006438D8__002EE0A8[] __asm__("D_006438D8");
extern "C" u8 D_00643D30__002EE0A8[] __asm__("D_00643D30");
extern "C" u8 D_00684030__002EE0A8[] __asm__("D_00684030");
extern "C" u8 D_00684258__002EE0A8[] __asm__("D_00684258");
extern "C" u8 D_00647588__002EE0A8[] __asm__("D_00647588");
extern "C" u8 D_00684050__002EE0A8[] __asm__("D_00684050");
extern "C" u8 D_00647488__002EE0A8[] __asm__("D_00647488");
extern "C" u8 D_00684060__002EE0A8[] __asm__("D_00684060");
extern "C" u8 D_00647490__002EE0A8[] __asm__("D_00647490");
extern "C" u8 D_00684070__002EE0A8[] __asm__("D_00684070");
extern "C" u8 D_00647498__002EE0A8[] __asm__("D_00647498");
extern "C" u8 D_00684080__002EE0A8[] __asm__("D_00684080");
extern "C" u8 D_006474A0__002EE0A8[] __asm__("D_006474A0");
extern "C" u8 D_00684090__002EE0A8[] __asm__("D_00684090");
extern "C" u8 D_006474A8__002EE0A8[] __asm__("D_006474A8");
extern "C" u8 D_006840A0__002EE0A8[] __asm__("D_006840A0");
extern "C" u8 D_006474B0__002EE0A8[] __asm__("D_006474B0");
extern "C" u8 D_006840B0__002EE0A8[] __asm__("D_006840B0");
extern "C" u8 D_006474B8__002EE0A8[] __asm__("D_006474B8");
extern "C" u8 D_006840C0__002EE0A8[] __asm__("D_006840C0");
extern "C" u8 D_006474C8__002EE0A8[] __asm__("D_006474C8");
extern "C" u8 D_006840D0__002EE0A8[] __asm__("D_006840D0");
extern "C" u8 D_006474D0__002EE0A8[] __asm__("D_006474D0");
extern "C" u8 D_006840E0__002EE0A8[] __asm__("D_006840E0");
extern "C" u8 D_006474D8__002EE0A8[] __asm__("D_006474D8");
extern "C" u8 D_006840F0__002EE0A8[] __asm__("D_006840F0");
extern "C" u8 D_006474E0__002EE0A8[] __asm__("D_006474E0");
extern "C" u8 D_00684100__002EE0A8[] __asm__("D_00684100");
extern "C" u8 D_006474E8__002EE0A8[] __asm__("D_006474E8");
extern "C" u8 D_00684110__002EE0A8[] __asm__("D_00684110");
extern "C" u8 D_006474F8__002EE0A8[] __asm__("D_006474F8");
extern "C" u8 D_00684120__002EE0A8[] __asm__("D_00684120");
extern "C" u8 D_00647500__002EE0A8[] __asm__("D_00647500");
extern "C" u8 D_00684130__002EE0A8[] __asm__("D_00684130");
extern "C" u8 D_00647508__002EE0A8[] __asm__("D_00647508");
extern "C" u8 D_00684140__002EE0A8[] __asm__("D_00684140");
extern "C" u8 D_00647518__002EE0A8[] __asm__("D_00647518");
extern "C" u8 D_00684150__002EE0A8[] __asm__("D_00684150");
extern "C" u8 D_00647528__002EE0A8[] __asm__("D_00647528");
extern "C" u8 D_00684160__002EE0A8[] __asm__("D_00684160");
extern "C" u8 D_00647530__002EE0A8[] __asm__("D_00647530");
extern "C" u8 D_00684170__002EE0A8[] __asm__("D_00684170");
extern "C" u8 D_00647540__002EE0A8[] __asm__("D_00647540");
extern "C" u8 D_00684180__002EE0A8[] __asm__("D_00684180");
extern "C" u8 D_00647548__002EE0A8[] __asm__("D_00647548");
extern "C" u8 D_00684190__002EE0A8[] __asm__("D_00684190");
extern "C" u8 D_00647550__002EE0A8[] __asm__("D_00647550");
extern "C" u8 D_006841A0__002EE0A8[] __asm__("D_006841A0");
extern "C" u8 D_00647558__002EE0A8[] __asm__("D_00647558");
extern "C" u8 D_006841B8__002EE0A8[] __asm__("D_006841B8");
extern "C" u8 D_00647568__002EE0A8[] __asm__("D_00647568");
extern "C" u8 D_006841C8__002EE0A8[] __asm__("D_006841C8");
extern "C" u8 D_00647570__002EE0A8[] __asm__("D_00647570");
extern "C" u8 D_006841D8__002EE0A8[] __asm__("D_006841D8");
extern "C" u8 D_00647580__002EE0A8[] __asm__("D_00647580");
extern "C" u8 D_0060A530__002EE0A8 __asm__("D_0060A530");
extern "C" u8 D_006110C8__002EE0A8 __asm__("D_006110C8");
extern "C" u8 D_00619518__002EE0A8 __asm__("D_00619518");
extern "C" u8 D_00683F9C__002EE0A8 __asm__("D_00683F9C");
extern "C" u8 D_00683F9D__002EE0A8 __asm__("D_00683F9D");
extern "C" u8 D_006841B0__002EE0A8 __asm__("D_006841B0");
extern "C" s64 D_00684238__002EE0A8[] __asm__("D_00684238");
extern "C" s32 D_00684280__002EE0A8[] __asm__("D_00684280");
extern "C" f32 D_00647594__002EE0A8 __asm__("D_00647594");
extern "C" f32 D_00647598__002EE0A8 __asm__("D_00647598");
extern "C" f32 D_00684278__002EE0A8 __asm__("D_00684278");

static inline void set_002EE0A8(f32 *v, f32 x, f32 y, f32 z) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
}
static inline void unit_002EE0A8(f32 *m) {
    s32 i;
    for (i = 0; i < 16; i++) m[i] = i % 5 == 0 ? 1.0f : 0.0f;
}
/* the file's globals, set up before main */
extern "C" void func_002EE0A8(s32 start, s32 priority) {
    s32 i, n;
    f32 x, y, z;
    if (priority != 0xFFFF || start == 0) return;
    set_002EE0A8(D_00683EE0__002EE0A8, 1.0f, 0.0f, 0.0f);
    set_002EE0A8(D_00683EF0__002EE0A8, 0.0f, 1.0f, 0.0f);
    set_002EE0A8(D_00683F00__002EE0A8, 0.0f, 0.0f, 1.0f);
    set_002EE0A8(D_00683F10__002EE0A8, 0.0f, 0.0f, 0.0f);
    unit_002EE0A8(D_00683F20__002EE0A8);
    set_002EE0A8(D_00683F60__002EE0A8, 1.0f, 0.0f, 0.0f);
    set_002EE0A8(D_00683F70__002EE0A8, 0.0f, 1.0f, 0.0f);
    set_002EE0A8(D_00683F80__002EE0A8, 0.0f, 0.0f, 1.0f);
    set_002EE0A8(D_00683F90__002EE0A8, 0.0f, 0.0f, 0.0f);
    D_00683F9C__002EE0A8 = D_0060A530__002EE0A8;
    D_00683F9D__002EE0A8 = D_006110C8__002EE0A8;
    for (i = 0; i < 4; i++) D_00683FA0__002EE0A8[i] = 1.0f;
    unit_002EE0A8(D_00683FB0__002EE0A8);
    unit_002EE0A8(D_00683FF0__002EE0A8);
    func_003B2608__002EE0A8(D_00684030__002EE0A8, D_006438D8__002EE0A8, 0x2C);
    func_0058C0A8__002EE0A8(D_00684050__002EE0A8, D_00647488__002EE0A8);
    func_0058C0A8__002EE0A8(D_00684060__002EE0A8, D_00647490__002EE0A8);
    func_0058C0A8__002EE0A8(D_00684070__002EE0A8, D_00647498__002EE0A8);
    func_0058C0A8__002EE0A8(D_00684080__002EE0A8, D_006474A0__002EE0A8);
    func_0058C0A8__002EE0A8(D_00684090__002EE0A8, D_006474A8__002EE0A8);
    func_0058C0A8__002EE0A8(D_006840A0__002EE0A8, D_006474B0__002EE0A8);
    func_0058C0A8__002EE0A8(D_006840B0__002EE0A8, D_006474B8__002EE0A8);
    func_0058C0A8__002EE0A8(D_006840C0__002EE0A8, D_006474C8__002EE0A8);
    func_0058C0A8__002EE0A8(D_006840D0__002EE0A8, D_006474D0__002EE0A8);
    func_0058C0A8__002EE0A8(D_006840E0__002EE0A8, D_006474D8__002EE0A8);
    func_0058C0A8__002EE0A8(D_006840F0__002EE0A8, D_006474E0__002EE0A8);
    func_0058C0A8__002EE0A8(D_00684100__002EE0A8, D_006474E8__002EE0A8);
    func_0058C0A8__002EE0A8(D_00684110__002EE0A8, D_006474F8__002EE0A8);
    func_0058C0A8__002EE0A8(D_00684120__002EE0A8, D_00647500__002EE0A8);
    func_0058C0A8__002EE0A8(D_00684130__002EE0A8, D_00647508__002EE0A8);
    func_0058C0A8__002EE0A8(D_00684140__002EE0A8, D_00647518__002EE0A8);
    func_0058C0A8__002EE0A8(D_00684150__002EE0A8, D_00647528__002EE0A8);
    func_0058C0A8__002EE0A8(D_00684160__002EE0A8, D_00647530__002EE0A8);
    func_0058C0A8__002EE0A8(D_00684170__002EE0A8, D_00647540__002EE0A8);
    func_0058C0A8__002EE0A8(D_00684180__002EE0A8, D_00647548__002EE0A8);
    func_0058C0A8__002EE0A8(D_00684190__002EE0A8, D_00647550__002EE0A8);
    func_0058C0A8__002EE0A8(D_006841A0__002EE0A8, D_00647558__002EE0A8);
    D_006841B0__002EE0A8 = D_00619518__002EE0A8;
    func_0058C0A8__002EE0A8(D_006841B8__002EE0A8, D_00647568__002EE0A8);
    func_0058C0A8__002EE0A8(D_006841C8__002EE0A8, D_00647570__002EE0A8);
    func_0058C0A8__002EE0A8(D_006841D8__002EE0A8, D_00647580__002EE0A8);
    set_002EE0A8(D_006841E8__002EE0A8, 0.0f, 0.0f, 0.0f);
    set_002EE0A8(D_006841F8__002EE0A8, 1.0f, 0.0f, 0.0f);
    set_002EE0A8(D_00684208__002EE0A8, 0.0f, 1.0f, 0.0f);
    set_002EE0A8(D_00684218__002EE0A8, 0.0f, 0.0f, 1.0f);
    x = D_00647594__002EE0A8;
    set_002EE0A8(D_00684228__002EE0A8, x, x, x);
    n = func_0058C1C0__002EE0A8(D_00647588__002EE0A8);
    for (i = 3; i >= 0; i--) D_00684238__002EE0A8[i] = 0;
    func_0058BA2C__002EE0A8(D_00684238__002EE0A8, D_00647588__002EE0A8, n);
    func_003B239C__002EE0A8(D_00684258__002EE0A8);
    func_003B2608__002EE0A8(D_00684258__002EE0A8, D_00643D30__002EE0A8, 0x2F);
    D_00684278__002EE0A8 = func_00584030__002EE0A8(D_00647598__002EE0A8);
    for (i = 0; i < 9; i++) D_00684280__002EE0A8[i] = i == 3 || i == 4 || i == 7;
    x = D_00683F10__002EE0A8[0], y = D_00683F10__002EE0A8[1], z = D_00683F10__002EE0A8[2];
    set_002EE0A8(D_00684340__002EE0A8, x, y, z);
    set_002EE0A8(D_00684330__002EE0A8, x, y, z);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EE0A8", func_002EE0A8);
#endif

extern "C" s32 func_002EE700(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0x11A) != 0;
}

extern "C" void func_002EE70C(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x11A) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x11A) = 0;
}

extern "C" int func_002EE724(void) {
    return 1;
}

extern "C" int func_002EE72C(void) {
    return 1;
}

extern "C" int func_002EE734(void) {
    return 0;
}

extern "C" int func_002EE73C(void) {
    return 0;
}

extern "C" int func_002EE744(void) {
    return 1;
}

extern "C" void func_002EE74C(void) {
}

/* m2c --context */
extern "C" void func_002EE754(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_002EE7A4(void) {
    return 60;
}

extern "C" M2C_UNK func_001C0A44(s32, s32);
extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_002EE7AC(s32 arg0, s32 arg1) {
    func_00457DD0(arg0 + 0x50, 2);
    func_001C0A44(arg0, arg1);
}

/* m2c --context */
extern "C" void func_002EE7F0(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" M2C_UNK func_001C0A44__002EE840(s32, s32) __asm__("func_001C0A44");
extern "C" void func_002EE840(s32 arg0, s32 arg1)
{
  func_001C0A44__002EE840(arg0, arg1);
}

/* m2c --context */
extern "C" void func_002EE85C(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_002EE8AC(void) {
    return 61;
}

extern "C" M2C_UNK func_001C0A44__002EE8B4(s32, s32) __asm__("func_001C0A44");
extern "C" void func_002EE8B4(s32 arg0, s32 arg1)
{
  func_001C0A44__002EE8B4(arg0, arg1);
}

/* m2c --context */
extern "C" void func_002EE8D0(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_002EE920(void) {
    return 62;
}

extern "C" int func_002EE928(void) {
    return 1;
}

extern "C" int func_002EE930(void) {
    return 22;
}
