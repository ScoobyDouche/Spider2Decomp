#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0047B9FC", func_0047B9FC);

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047BB44(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 D_005E28F4__0047BB60 __asm__("D_005E28F4");
extern "C" s32 func_0047BB60(s32 arg0, void *arg1) {
    f32 *p = M2C_FIELD(arg1, f32 **, 0x104);
    M2C_FIELD(arg1, f32 **, 0x104) = p - 1;
    D_005E28F4__0047BB60 = p[-1] != 0.0f;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047BB98(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_0031B468__0047BBB4(void **, void *, M2C_UNK) __asm__("func_0031B468");
extern "C" M2C_UNK func_003B239C__0047BBB4(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2608__0047BBB4(void *, s32, M2C_UNK) __asm__("func_003B2608");
extern "C" void **func_0040FCB8__0047BBB4(void *) __asm__("func_0040FCB8");

extern "C" s32 func_0047BBB4(s32, void *arg1) {
    s64 sp[4];
    M2C_UNK var_6;
    s32 temp_16;
    void **temp_2;
    void *temp_17;
    void *temp_3;

    temp_17 = M2C_FIELD(arg1, void **, 0x104) - 0xC;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FCB8__0047BBB4(temp_17);
    if (temp_2 != NULL) {
        temp_3 = *temp_2;
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0xBC)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0xB8)) != 0) {
            temp_16 = M2C_FIELD(temp_17, s32 *, 4);
            func_003B239C__0047BBB4(sp);
            func_003B2608__0047BBB4(sp, temp_16, 0x2C);
            var_6 = 1;
            if (M2C_FIELD(temp_17, f32 *, 8) == 0.0f) {
                var_6 = 0;
            }
            func_0031B468__0047BBB4(temp_2, sp, var_6);
        }
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047BC64(void) {
    func_0041C22C();
}

INCLUDE_ASM("asm/nonmatchings/cod/0047B9FC", func_0047BC80);

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047BE40(void) {
    func_0041C22C();
}

INCLUDE_ASM("asm/nonmatchings/cod/0047B9FC", func_0047BE5C);

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047C374(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_0031B400__0047C390(void **, void *, M2C_UNK) __asm__("func_0031B400");
extern "C" M2C_UNK func_003B239C__0047C390(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2608__0047C390(void *, s32, M2C_UNK) __asm__("func_003B2608");
extern "C" void **func_0040FCB8__0047C390(void *) __asm__("func_0040FCB8");

extern "C" s32 func_0047C390(s32, void *arg1) {
    s64 sp[4];
    M2C_UNK var_6;
    s32 temp_16;
    void **temp_2;
    void *temp_17;
    void *temp_3;

    temp_17 = M2C_FIELD(arg1, void **, 0x104) - 0xC;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FCB8__0047C390(temp_17);
    if (temp_2 != NULL) {
        temp_3 = *temp_2;
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0xBC)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0xB8)) != 0) {
            temp_16 = M2C_FIELD(temp_17, s32 *, 4);
            func_003B239C__0047C390(sp);
            func_003B2608__0047C390(sp, temp_16, 0x2C);
            var_6 = 1;
            if (M2C_FIELD(temp_17, f32 *, 8) == 0.0f) {
                var_6 = 0;
            }
            func_0031B400__0047C390(temp_2, sp, var_6);
        }
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047C440(void) {
    func_0041C22C();
}

INCLUDE_ASM("asm/nonmatchings/cod/0047B9FC", func_0047C45C);

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047C630(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_003FDFCC__0047C64C(void *, f32, f32) __asm__("func_003FDFCC");
extern "C" s32 func_0040FCB8__0047C64C(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0047C64C(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_17;
    void *temp_3;

    temp_17 = M2C_FIELD(arg1, void **, 0x104) - 0xC;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FCB8__0047C64C(temp_17);
    if (!(temp_2 != 0)) {
        return 0x1;
    }
    temp_3 = *(s32 *)temp_2;
    if (M2C_FIELD(temp_3, s32 (**)(s32), 0x18C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x188)) != 0) {
        func_003FDFCC__0047C64C((void *) temp_2, M2C_FIELD(temp_17, f32 *, 4), M2C_FIELD(temp_17, f32 *, 8));
    }
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047C6BC(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 70/70 seeds, cover 0.98 */
/* m2c --context */
extern "C" s32 func_0040FCB8__0047C6D8(void *) __asm__("func_0040FCB8");
extern "C" M2C_UNK D_00609240__0047C6D8 __asm__("D_00609240");

extern "C" s32 func_0047C6D8(s32 arg0, void *arg1) {
    s32 temp_16_2;
    s32 temp_2;
    u32 var_6;
    void *temp_16;
    void *temp_2_2;
    void *temp_3;
    void *temp_4;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0040FCB8__0047C6D8(temp_16);
    if (temp_2 == 0) return 1;
    {
        temp_3 = *(s32 *)temp_2;
        temp_16_2 = (s32) M2C_FIELD(temp_16, f32 *, 4);
        temp_2_2 = M2C_FIELD(temp_3, void * (**)(s32), 0x354)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x350));
        var_6 = 0;
        if (M2C_FIELD(temp_2_2, u32 *, 8) != 0) {
            do {
                temp_4 = M2C_FIELD(M2C_FIELD(((var_6 * 8) + M2C_FIELD(temp_2_2, s32 *, 0xC)), void **, 4), void **, 0x38);
                if (M2C_FIELD(M2C_FIELD(temp_4, void **, 4), s32 *, 8) == M2C_FIELD(&D_00609240__0047C6D8, s32 *, 8)) {
                    M2C_FIELD(temp_4, s32 *, 0x20) = temp_16_2;
                }
                var_6 += 1;
            } while (var_6 < (u32) M2C_FIELD(temp_2_2, u32 *, 8));
        }
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0047B9FC", func_0047C6D8);
#endif

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_0047C78C(void) {
    func_0041BFD0();
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047C7A8(void) {
    func_0041C22C();
}

INCLUDE_ASM("asm/nonmatchings/cod/0047B9FC", func_0047C7C4);

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047C88C(void) {
    func_0041C22C();
}
