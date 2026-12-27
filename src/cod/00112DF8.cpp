#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 41/41 seeds, cover 1.00 */
/* hand repair: ctor (returns this); base ctor (this, a1, 1); frame: name at sp, name at sp+0x20, object at sp+0x40 */
extern "C" void func_00113120__00112DF8(void *) __asm__("func_00113120");
extern "C" void func_0011E368__00112DF8(void *, void *) __asm__("func_0011E368");
extern "C" void *func_00125454__00112DF8(void *, void *) __asm__("func_00125454");
extern "C" void *func_00126350__00112DF8(void *, void *) __asm__("func_00126350");
extern "C" void func_00136744__00112DF8(void *, void *) __asm__("func_00136744");
extern "C" void func_001367D8__00112DF8(void *, s32) __asm__("func_001367D8");
extern "C" void func_003B239C__00112DF8(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00112DF8(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2514__00112DF8(void *, void *) __asm__("func_003B2514");
extern "C" void func_003B2608__00112DF8(void *, void *, s32) __asm__("func_003B2608");
extern "C" void func_00457AB0__00112DF8(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00112DF8(void *, s32) __asm__("func_00457DD0");
extern "C" void func_00100DE0__00112DF8(void *, s32, s32) __asm__("func_00100DE0");
extern "C" void *func_003C7EA0__00112DF8(s32) __asm__("func_003C7EA0");
extern "C" s32 func_0058E6C8__00112DF8() __asm__("func_0058E6C8");
extern "C" s32 D_005DF0F0__00112DF8 __asm__("D_005DF0F0");
extern "C" s32 D_005E1CB8__00112DF8 __asm__("D_005E1CB8");
extern "C" u8 D_006259C8__00112DF8[] __asm__("D_006259C8");
extern "C" u8 D_00626A48__00112DF8[] __asm__("D_00626A48");
extern "C" u8 D_00627A10__00112DF8[] __asm__("D_00627A10");
extern "C" f32 D_00680D28__00112DF8[3] __asm__("D_00680D28");
typedef s32 (*fn_00112DF8)(void *, void *, s32, s32);

extern "C" u8 *func_00112DF8(u8 *p, s32 a1, s32 r6, s32 r7) {
    u8 f[0xE0] __attribute__((aligned(16)));
    u8 *s = p + 0x1E0;
    func_00100DE0__00112DF8(p, a1, 1);
    *(void **)p = D_00627A10__00112DF8;
    *(s32 *)(p + 0x1CC) = 0; *(s32 *)(p + 0x1C8) = 0; *(s32 *)(p + 0x1D8) = 0;
    *(s32 *)(p + 0x1D0) = 0; *(s32 *)(p + 0x1D4) = 0;
    func_003B2514__00112DF8(f, D_006259C8__00112DF8);
    func_003B239C__00112DF8(s);
    *(s32 *)(p + 0x208) = 0;
    s32 n = D_005DF0F0__00112DF8 + 1;
    D_005DF0F0__00112DF8 = n;
    *(s32 *)(s + 0x20) = n;
    *(u8 *)(s + 0x24) = 0xB6;
    *(f32 *)(p + 0x20C) = D_00680D28__00112DF8[0];
    *(f32 *)(p + 0x210) = D_00680D28__00112DF8[1];
    *(f32 *)(p + 0x214) = D_00680D28__00112DF8[2];
    *(f32 *)(s + 0x40) = 25.0f;
    *(f32 *)(s + 0x48) = -1.0f;
    *(s32 *)(s + 0x28) = 0; *(s32 *)(s + 0x3C) = 0; *(s32 *)(s + 0x38) = 0; *(s32 *)(s + 0x44) = 0;
    if (f != s) func_003B23C4__00112DF8(s, f);
    *(u8 *)(s + 0x1F) = 0x18;
    *(s32 *)(p + 0x254) = 0; *(s16 *)(p + 0x258) = 0; *(u8 *)(p + 0x25B) = 0; *(u8 *)(p + 0x25A) = 0;
    *(s32 *)(p + 0x25C) = 0; *(s32 *)(p + 0x260) = 0; *(s32 *)(p + 0x27C) = 0; *(s32 *)(p + 0x298) = 0;
    *(void **)(p + 0x244) = func_00125454__00112DF8(func_003C7EA0__00112DF8(0x88), p);
    void *q = func_00126350__00112DF8(func_003C7EA0__00112DF8(0x80), p);
    *(s32 *)(p + 0x260) = 0;
    *(void **)(p + 0x248) = q;
    func_00113120__00112DF8(p);
    if (D_005E1CB8__00112DF8 != 0) return p;
    *(f32 *)(p + 0x274) = 5.0f;
    *(f32 *)(p + 0x278) = 2.0f;
    f32 r = (f32)func_0058E6C8__00112DF8() * 9.313225746e-10f;
    *(f32 *)(p + 0x290) = 5.0f;
    *(u32 *)(p + 0x18) |= 0x02000200;
    *(s32 *)(p + 0x270) = 0;
    *(f32 *)(p + 0x28C) = 1.0f;
    *(s32 *)(p + 0x284) = 0; *(s32 *)(p + 0x288) = 0;
    *(f32 *)(p + 0x27C) = *(f32 *)(p + 0x274) + (r - 1.0f) * *(f32 *)(p + 0x278);
    r = (f32)func_0058E6C8__00112DF8();
    *(f32 *)(p + 0x2A4) = 1.0f;
    *(s32 *)(p + 0x2A8) = 0;
    *(u32 *)(p + 0x18) |= 0x04000000;
    *(u32 *)(p + 0x1C) &= ~2u;
    *(s32 *)(p + 0x294) = 0;
    *(f32 *)(p + 0x24C) = 1.0f; *(f32 *)(p + 0x250) = 1.0f;
    *(f32 *)(p + 0x280) = r * 4.656612873e-10f * 0.25f;
    *(s32 *)(p + 0x1B8) = 0;
    u8 *vt = *(u8 **)p;
    func_003B239C__00112DF8(f + 0x20);
    func_003B2608__00112DF8(f + 0x20, D_00626A48__00112DF8, 0x2F);
    if (((fn_00112DF8)*(void **)(vt + 0x5A4))(p + *(s16 *)(vt + 0x5A0), f + 0x20, 0x2F, r7) != 0) return p;
    func_00457AB0__00112DF8(f + 0x20, D_00626A48__00112DF8, -1);
    func_00136744__00112DF8(f + 0x40, f + 0x20);
    func_00457DD0__00112DF8(f + 0x20, 2);
    *(s32 *)(f + 0xD4) = 0; *(s32 *)(f + 0xD0) = 0; *(s32 *)(f + 0xC4) = 0;
    *(s32 *)(f + 0xC8) = 0; *(s32 *)(f + 0xCC) = 0;
    func_0011E368__00112DF8(p, f + 0x40);
    func_001367D8__00112DF8(f + 0x40, 2);
    return p;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_00112DF8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00112DA0__00113120(void *, s32) __asm__("func_00112DA0");
extern "C" void *func_003C7EA0__00113120(M2C_UNK) __asm__("func_003C7EA0");
extern "C" s32 func_0058E6C8__00113120() __asm__("func_0058E6C8");
extern "C" M2C_UNK D_00680D28__00113120 __asm__("D_00680D28");

extern "C" void func_00113120(void *arg0) {
    f32 temp_f0;
    s32 temp_f1;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_6;

    temp_f0 = (f32) func_0058E6C8__00113120();
    M2C_FIELD(arg0, s32 *, 0x2B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x29C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2A0) = 0;
    M2C_FIELD(arg0, s32 *, 0x240) = 0;
    M2C_FIELD(arg0, f32 *, 0x27C) = (f32) (M2C_FIELD(arg0, f32 *, 0x274) + (((temp_f0 * 9.313226e-10f) - 1.0f) * M2C_FIELD(arg0, f32 *, 0x278)));
    temp_2 = func_003C7EA0__00113120(0x10);
    M2C_FIELD(arg0, void **, 0x1C0) = temp_2;
    M2C_FIELD(temp_2, s32 *, 0) = 0;
    M2C_FIELD(temp_2, s32 *, 4) = 0;
    M2C_FIELD(temp_2, s32 *, 0xC) = 0;
    temp_2_2 = func_003C7EA0__00113120(0x10);
    M2C_FIELD(arg0, s32 *, 0x270) = 0;
    M2C_FIELD(arg0, void **, 0x1C4) = temp_2_2;
    M2C_FIELD(temp_2_2, s32 *, 0) = 0;
    M2C_FIELD(temp_2_2, s32 *, 4) = 0;
    M2C_FIELD(temp_2_2, s32 *, 0xC) = 0;
    func_00112DA0__00113120(arg0 + 0x1C8, 0);
    temp_f1 = func_0058E6C8__00113120();
    M2C_FIELD(arg0, f32 *, 0x2A4) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x284) = 0;
    temp_2_3 = arg0 + 0x230;
    M2C_FIELD(arg0, s32 *, 0x288) = 0;
    temp_3 = arg0 + 0x1E0;
    temp_6 = arg0 + 0x264;
    M2C_FIELD(arg0, f32 *, 0x280) = (f32) ((f32) temp_f1 * 4.656613e-10f * 0.25f);
    M2C_FIELD(arg0, f32 *, 0x230) = (f32) M2C_FIELD(&D_00680D28__00113120, f32 *, 0);
    M2C_FIELD(temp_2_3, f32 *, 4) = (f32) M2C_FIELD(&D_00680D28__00113120, f32 *, 4);
    M2C_FIELD(temp_2_3, f32 *, 8) = (f32) M2C_FIELD(&D_00680D28__00113120, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x24C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x250) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x294) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x23C) = 0;
    M2C_FIELD(temp_3, s32 *, 0x3C) = 0;
    M2C_FIELD(temp_3, u8 *, 0x24) = (u8) (M2C_FIELD(temp_3, u8 *, 0x24) | 0x80);
    M2C_FIELD(arg0, s32 *, 0x25C) = 0;
    M2C_FIELD(arg0, s32 *, 0x260) = 0;
    M2C_FIELD(arg0, f32 *, 0x264) = (f32) M2C_FIELD(&D_00680D28__00113120, f32 *, 0);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(&D_00680D28__00113120, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(&D_00680D28__00113120, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x2A4) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x298) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_00113120);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 19/19 seeds, cover 0.94 before loop fix; m2c empty-loop off-by-one fixed by hand (same 1-line fix as 8 checked funcs), new body unsupported by eqcheck */
/* m2c --context */
extern "C" void func_0010120C__00113290(void *) __asm__("func_0010120C");
extern "C" void func_00112DA0__00113290(void *, s32) __asm__("func_00112DA0");
extern "C" void func_001395AC__00113290(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__00113290(s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_005DECF8__00113290 __asm__("D_005DECF8");

extern "C" void func_00113290(void *arg0) {
    M2C_UNK (*temp_5)(void *);
    M2C_UNK (*temp_7)(void *, M2C_UNK, M2C_UNK);
    s32 temp_3_10;
    s32 temp_3_5;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_6;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    u32 temp_5_2;
    u32 temp_5_3;
    u32 temp_5_4;
    void **temp_2_3;
    void **temp_2_5;
    void *temp_17;
    void *temp_17_2;
    void *temp_17_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_4;
    void *temp_2_6;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;

    var_2 = 0;
    if (arg0 != NULL) {
        var_2 = M2C_FIELD(arg0, s32 *, 0x14) == (s32) &D_005DECF8__00113290;
    }
    if (var_2 != 0) {
        temp_2 = M2C_FIELD(arg0, void **, 0);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_2, s16 *, 0x60));
    }
    func_0010120C__00113290(arg0);
    temp_3 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x2DC)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x2D8)) != 0) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0);
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *), 0x304)((void *)arg0 + M2C_FIELD(temp_2_2, s16 *, 0x300));
    }
    temp_3_2 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(temp_3_2, void **(**)(void *), 0x2D4)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x2D0)) != NULL) {
        temp_3_3 = M2C_FIELD(arg0, void **, 0);
        temp_2_3 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x2D4)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x2D0));
        temp_3_4 = *temp_2_3;
        temp_5 = M2C_FIELD(temp_3_4, M2C_UNK (**)(void *), 0x304);
        temp_5((void *)temp_2_3 + M2C_FIELD(temp_3_4, s16 *, 0x300));
    }
    func_00112DA0__00113290(arg0 + 0x1C8, (s32) arg0);
    temp_17 = M2C_FIELD(arg0, void **, 0x1C0);
    if (temp_17 != NULL) {
        temp_4 = M2C_FIELD(temp_17, s32 *, 0);
        if (temp_4 != 0) {
            temp_5_2 = ((s32) (M2C_FIELD(temp_17, s32 *, 0xC) - temp_4) >> 2) * 4;
            if (temp_5_2 >= 0x81U) {
                func_003C7EF0__00113290(temp_4);
            } else {
                func_001395AC__00113290((void *) temp_4, (s32) temp_5_2);
            }
        }
        func_003C7EF0__00113290((s32) temp_17);
    }
    M2C_FIELD(arg0, void **, 0x1C0) = NULL;
    temp_17_2 = M2C_FIELD(arg0, void **, 0x1C4);
    if (temp_17_2 != NULL) {
        temp_6 = M2C_FIELD(temp_17_2, s32 *, 0);
        temp_3_5 = M2C_FIELD(temp_17_2, s32 *, 4);
        if (temp_6 != temp_3_5) {
            var_2_2 = temp_6;
            do {
                var_2_2 += 0x14;
            } while (var_2_2 != temp_3_5);
        }
        if (temp_6 != 0) {
            temp_5_3 = ((s32) ((M2C_FIELD(temp_17_2, s32 *, 0xC) - temp_6) * 0xCCCCCCCD) >> 2) * 0x14;
            if (temp_5_3 >= 0x81U) {
                func_003C7EF0__00113290(temp_6);
            } else {
                func_001395AC__00113290((void *) temp_6, (s32) temp_5_3);
            }
        }
        func_003C7EF0__00113290((s32) temp_17_2);
    }
    M2C_FIELD(arg0, void **, 0x1C4) = NULL;
    temp_3_6 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(temp_3_6, s32 (**)(void *), 0x284)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x280)) != 0) {
        temp_2_4 = M2C_FIELD(arg0, void **, 0);
        M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x2B4)((void *)arg0 + M2C_FIELD(temp_2_4, s16 *, 0x2B0), 1, 1);
    }
    temp_3_7 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(temp_3_7, void **(**)(void *), 0x28C)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x288)) != NULL) {
        temp_3_8 = M2C_FIELD(arg0, void **, 0);
        temp_2_5 = M2C_FIELD(temp_3_8, void **(**)(void *), 0x28C)((void *)arg0 + M2C_FIELD(temp_3_8, s16 *, 0x288));
        temp_3_9 = *temp_2_5;
        temp_7 = M2C_FIELD(temp_3_9, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x2B4);
        temp_7((void *)temp_2_5 + M2C_FIELD(temp_3_9, s16 *, 0x2B0), 1, 1);
    }
    temp_17_3 = M2C_FIELD(arg0, void **, 0x2B0);
    if (temp_17_3 != NULL) {
        temp_4_2 = M2C_FIELD(temp_17_3, s32 *, 0);
        temp_3_10 = M2C_FIELD(temp_17_3, s32 *, 4);
        if (temp_4_2 != temp_3_10) {
            var_2_3 = temp_4_2;
            do {
                var_2_3 += 4;
            } while (var_2_3 != temp_3_10);
        }
        if (temp_4_2 != 0) {
            temp_5_4 = ((s32) (M2C_FIELD(temp_17_3, s32 *, 0xC) - temp_4_2) >> 2) * 4;
            if (temp_5_4 >= 0x81U) {
                func_003C7EF0__00113290(temp_4_2);
            } else {
                func_001395AC__00113290((void *) temp_4_2, (s32) temp_5_4);
            }
        }
        func_003C7EF0__00113290((s32) temp_17_3);
        M2C_FIELD(arg0, void **, 0x2B0) = NULL;
    }
    temp_2_6 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(temp_2_6, M2C_UNK (**)(void *), 0x584)((void *)arg0 + M2C_FIELD(temp_2_6, s16 *, 0x580));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_00113290);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.77 */
extern "C" M2C_UNK func_001003BC__00113578(s32, M2C_UNK) __asm__("func_001003BC");
extern "C" M2C_UNK func_00100598__00113578(s32, M2C_UNK) __asm__("func_00100598");
extern "C" M2C_UNK func_001013E0__00113578(void *, s32) __asm__("func_001013E0");
extern "C" M2C_UNK func_00113290__00113578(void *) __asm__("func_00113290");
extern "C" M2C_UNK func_001367D8__00113578(void *, M2C_UNK) __asm__("func_001367D8");
extern "C" M2C_UNK func_003C7F0C__00113578(void *) __asm__("func_003C7F0C");
extern "C" M2C_UNK D_00627A10__00113578 __asm__("D_00627A10");

extern "C" void func_00113578(void *arg0, s32 arg1) {
    s32 temp_4;
    s32 temp_4_2;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_5;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;
    void *var_16;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00627A10__00113578;
    func_00113290__00113578(arg0);
    temp_6 = M2C_FIELD(arg0, void **, 0x244);
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x7C);
        M2C_FIELD(temp_2, void (**)(void *, M2C_UNK), 0x3C)((void *)temp_6 + M2C_FIELD(temp_2, s16 *, 0x38), 3);
        M2C_FIELD(arg0, void **, 0x244) = NULL;
    }
    temp_6_2 = M2C_FIELD(arg0, void **, 0x248);
    if (temp_6_2 != NULL) {
        temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x7C);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x3C)((void *)temp_6_2 + M2C_FIELD(temp_2_2, s16 *, 0x38), 3);
        M2C_FIELD(arg0, void **, 0x248) = NULL;
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0x29C);
    if (temp_4 != 0) {
        func_00100598__00113578(temp_4, 3);
        M2C_FIELD(arg0, s32 *, 0x29C) = 0;
    }
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x2A0);
    if (temp_4_2 != 0) {
        func_001003BC__00113578(temp_4_2, 3);
        M2C_FIELD(arg0, s32 *, 0x2A0) = 0;
    }
    temp_6_3 = M2C_FIELD(arg0, void **, 0x2B4);
    if (temp_6_3 != NULL) {
        temp_2_3 = M2C_FIELD(temp_6_3, void **, 0x10);
        M2C_FIELD(temp_2_3, void (**)(void *, M2C_UNK), 0x5C)((void *)temp_6_3 + M2C_FIELD(temp_2_3, s16 *, 0x58), 3);
        M2C_FIELD(arg0, void **, 0x2B4) = NULL;
    }
    if (M2C_FIELD(arg0, s8 *, 0x25B) == 0) {
        temp_5 = M2C_FIELD(arg0, void **, 0x254);
        if (temp_5 != NULL) {
            temp_16 = temp_5 + (M2C_FIELD(temp_5, s32 *, -0x10) * 0x98);
            if (temp_5 != temp_16) {
                var_16 = temp_16;
                do {
                    var_16 -= 0x98;
                    func_001367D8__00113578(var_16, 0);
                } while (M2C_FIELD(arg0, void **, 0x254) != var_16);
            }
            func_003C7F0C__00113578(M2C_FIELD(arg0, void **, 0x254) - 0x10);
        }
    }
    M2C_FIELD((arg0 + 0x254), s16 *, 4) = 0;
    M2C_FIELD(arg0, void **, 0x254) = NULL;
    func_001013E0__00113578(arg0, arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_00113578);
#endif

extern "C" M2C_UNK func_001003BC__001136C8(void *, M2C_UNK) __asm__("func_001003BC");
extern "C" M2C_UNK func_00100434__001136C8(void *) __asm__("func_00100434");
extern "C" M2C_UNK func_00100598__001136C8(void *, M2C_UNK) __asm__("func_00100598");
extern "C" M2C_UNK func_00100610__001136C8(void *) __asm__("func_00100610");
extern "C" M2C_UNK func_001026C8__001136C8(void *) __asm__("func_001026C8");
extern "C" M2C_UNK func_00113290__001136C8(void *) __asm__("func_00113290");
extern "C" M2C_UNK func_002F0ABC__001136C8(void *) __asm__("func_002F0ABC");

struct func_001136C8_V1B { char pad[124]; };
struct func_001136C8_V1 : func_001136C8_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void f(); };
struct func_001136C8_V2B { char pad[124]; };
struct func_001136C8_V2 : func_001136C8_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void f(); };
struct func_001136C8_V3B { char pad[16]; };
struct func_001136C8_V3 : func_001136C8_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void f(s32); };
struct func_001136C8_V4B { char pad[16]; };
struct func_001136C8_V4 : func_001136C8_V4B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void f(s32); };
extern "C" void func_001136C8(void *arg0) {
    void (*temp_5)(void *);
    void (*temp_5_2)(void *);
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_2;
    void *temp_6;

    func_00113290__001136C8(arg0);
    temp_3 = M2C_FIELD(arg0, void **, 0x244);
    temp_2 = M2C_FIELD(temp_3, void **, 0x7C);
    temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0x24);
    ((func_001136C8_V1 *)temp_3)->f();
    temp_3_2 = M2C_FIELD(arg0, void **, 0x248);
    temp_2_2 = M2C_FIELD(temp_3_2, void **, 0x7C);
    temp_5_2 = M2C_FIELD(temp_2_2, void (**)(void *), 0x24);
    ((func_001136C8_V2 *)temp_3_2)->f();
    func_002F0ABC__001136C8(arg0 + 0x3C);
    temp_4 = M2C_FIELD(arg0, void **, 0x29C);
    if (temp_4 != NULL) {
        if (M2C_FIELD(temp_4, s8 *, 0x30) != 0) {
            func_00100598__001136C8(temp_4, 3);
        } else {
            func_00100610__001136C8(temp_4);
        }
        M2C_FIELD(arg0, void **, 0x29C) = NULL;
    }
    temp_4_2 = M2C_FIELD(arg0, void **, 0x2A0);
    if (temp_4_2 != NULL) {
        if (M2C_FIELD(temp_4_2, s8 *, 0x2C) != 0) {
            func_001003BC__001136C8(temp_4_2, 3);
        } else {
            func_00100434__001136C8(temp_4_2);
        }
        M2C_FIELD(arg0, void **, 0x2A0) = NULL;
    }
    temp_6 = M2C_FIELD(arg0, void **, 0x2B4);
    if (temp_6 != NULL) {
        if (M2C_FIELD(temp_6, s8 *, 0x145) != 0) {
            temp_2_3 = M2C_FIELD(temp_6, void **, 0x10);
            ((func_001136C8_V3 *)temp_6)->f(3);
        } else {
            temp_2_4 = M2C_FIELD(temp_6, void **, 0x10);
            ((func_001136C8_V4 *)temp_6)->f(3);
        }
        M2C_FIELD(arg0, void **, 0x2B4) = NULL;
    }
    func_001026C8__001136C8(arg0);
}

extern "C" void func_001137E0(void *arg0, s32 arg1) {
    s32 var_18;
    void *temp_3;

    var_18 = 0;
    temp_3 = M2C_FIELD(arg0, void **, 0);
    if ((M2C_FIELD(temp_3, s32 (**)(void *), 0x21C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x218)) != 0) || (arg1 != 0)) {
        var_18 = 1;
    }
    if (var_18 != 0) {
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x400000);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) & 0xFFBFFFFF);
}

extern "C" void func_00113868(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) & 0xFFBFFFFF);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.86 */
struct V_113880 { char pad[0x218]; s16 d; char p2[2]; s32 (*f)(void *); };
struct C_113880 { V_113880 *vt; char pad[0x14]; u32 lo : 31; u32 flag : 1; };

extern "C" void func_00113880(C_113880 *arg0, s32 arg1) {
    s32 b = 0;
    if (arg0->vt->f((char *)arg0 + arg0->vt->d) != 0 || arg1 != 0) {
        b = 1;
    }
    arg0->flag = b;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_00113880);
#endif

extern "C" void func_0011390C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) & 0x7FFFFFFF);
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.95; arm 24/24 states, cover 0.94 (structured inputs) */
extern "C" void func_001395AC__00113924(void *, s32) __asm__("func_001395AC");
extern "C" void *func_00139810__00113924(s32) __asm__("func_00139810");
extern "C" void func_0013AE14__00113924(void *, s32) __asm__("func_0013AE14");
extern "C" s32 func_0013C458__00113924(void *, void *) __asm__("func_0013C458");
extern "C" void func_0030AD58__00113924(void *) __asm__("func_0030AD58");
extern "C" void *func_003C7EA0__00113924(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__00113924(void *) __asm__("func_003C7EF0");
extern "C" u8 *func_0040FD8C__00113924(void *) __asm__("func_0040FD8C");
extern "C" s32 func_0040FEF4__00113924(void *) __asm__("func_0040FEF4");
extern "C" u8 *func_0040FF30__00113924(void *) __asm__("func_0040FF30");
extern "C" void func_0058DCD8__00113924(void *, s32, s32, void *) __asm__("func_0058DCD8");
extern "C" s32 D_005DECE8__00113924[] __asm__("D_005DECE8");
extern "C" f32 D_00626A84__00113924 __asm__("D_00626A84");
extern "C" f32 D_00626A88__00113924 __asm__("D_00626A88");
extern "C" f32 D_00626A8C__00113924 __asm__("D_00626A8C");
extern "C" f32 D_00626A90__00113924 __asm__("D_00626A90");
extern "C" f32 D_00626A94__00113924 __asm__("D_00626A94");
extern "C" f32 D_00626A98__00113924 __asm__("D_00626A98");

struct Seen_00113924 {
    u8 *who;
    u8 *body;
    f32 dist2;
    f32 worth;
    s32 score;
};
static inline s32 call_00113924(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 sees_00113924(u8 *eye, u8 *body, f32 r) {
    u8 *vt = *(u8 **)(eye + 0x7C);
    return ((s32 (*)(void *, void *, f32))*(u32 *)(vt + 0x64))(eye + *(s16 *)(vt + 0x60), body, r);
}
static inline f32 *place_00113924(u8 *body) {
    if (*(s32 *)(body + 8) & 0x10000000) func_0030AD58__00113924(body);
    return *(f32 **)(body + 0x30) + 12;
}
static inline f32 dist2_00113924(u8 *a, u8 *b) {
    f32 *p = place_00113924(a), *q = place_00113924(b);
    f32 x = p[0] - q[0], y = p[1] - q[1], z = p[2] - q[2];
    return x * x + y * y + z * z;
}
/* the one it was told to go after */
static inline s32 marked_00113924(u8 *self, u8 *o) {
    if (!(*(f32 *)(self + 0x270) <= 0.0f) || !(*(s32 *)(self + 0x18) & 0x800)) return 0;
    return func_0040FD8C__00113924(self + 0x1A0) == *(u8 **)(o + 4);
}
static inline void add_00113924(Seen_00113924 **v, Seen_00113924 *item) {
    Seen_00113924 *old = v[1], *mem, *to, *from;
    s32 n, room, size;
    if (old != v[3]) {
        if (old != 0) *old = *item;
        v[1] = v[1] + 1;
        return;
    }
    n = old - v[0];
    room = n + (n == 0 ? 1 : n);
    size = room * 20;
    mem = (Seen_00113924 *)((u32)size > 0x80 ? func_003C7EA0__00113924(size) : func_00139810__00113924(size));
    to = mem;
    for (from = v[0]; from != old; from++, to++) {
        if (to != 0) *to = *from;
    }
    if (to != 0) *to = *item;
    to++;
    from = v[0];
    if (from != 0) {
        size = (v[3] - from) * 20;
        if ((u32)size > 0x80) func_003C7EF0__00113924(from);
        else func_001395AC__00113924(from, size);
    }
    v[0] = mem;
    v[1] = to;
    v[3] = mem + room;
}
/* lists everybody this one may go after, best first; returns how many */
extern "C" s32 func_00113924(u8 *self, u8 **prey, s32 weigh, s32 look) {
    Seen_00113924 item;
    Seen_00113924 **v;
    u8 *o, *next, *who, *eye;
    s32 count = 0, flags, want, near, asked, seen, score, k;
    u32 a, b;
    f32 r, d2, worth;

    func_0013AE14__00113924(*(void **)(self + 0x1C4), D_005DECE8__00113924[2]);
    v = *(Seen_00113924 ***)(self + 0x1C4);
    v[1] = v[0];
    for (o = *(u8 **)D_005DECE8__00113924; o != 0; o = next) {
        next = *(u8 **)(o + 0xC);
        if (o == self) continue;
        flags = *(s32 *)(self + 0x18);
        if ((flags & 0x400000) && prey != 0 && *prey != o) continue;
        r = 0.0f;
        want = (flags & 0x80400000) != 0 && prey != 0 && *prey == o;
        if (!want) {
            if (prey != 0 && *prey == o) {
                r = *(f32 *)(*(u8 **)(self + 0x244) + 0x58);
            } else if (marked_00113924(self, o)) {
                r = *(f32 *)(*(u8 **)(self + 0x244) + 0x54);
                r = r + r;
                if (r < D_00626A84__00113924) r = D_00626A84__00113924;
                if (D_00626A88__00113924 < r) r = D_00626A88__00113924;
                r = r * r;
                who = *(s32 *)(self + 0x1A4) != 0 ? func_0040FF30__00113924(self + 0x1A4) : 0;
                near = 0;
                if (dist2_00113924(*(u8 **)(self + 4), *(u8 **)(o + 4)) <= r) {
                    k = *(s32 *)(self + 0x194);
                    if ((k >= 1 && k <= 4) || k == 8) near = who == 0 || call_00113924(who, 0x1B0) != 0;
                }
                if (near) want = 1;
                r = *(f32 *)(*(u8 **)(self + 0x244) + 0x58) * D_00626A8C__00113924;
            }
        }
        a = *(u8 *)(self + 0x24);
        b = *(u32 *)(o + 0x24);
        if (a == (b & 0xFF) && a != 0) continue;
        if ((*(u32 *)(self + 0x28) & 0xFFFFFF00 & b) == 0) continue;
        if (!(*(s32 *)(o + 0x18) & 1) || *(u8 **)(o + 4) == 0) continue;
        if (call_00113924(*(u8 **)(o + 4), 0x80) == 0) continue;
        who = *(u8 **)(o + 4);
        if (!(*(s32 *)(who + 4) & 0x200) && !(*(s32 *)(who + 8) & 0x200)) continue;
        asked = 0;
        seen = look == 0 || want;
        if (!seen) {
            asked = 1;
            seen = sees_00113924(*(u8 **)(self + 0x244), *(u8 **)(o + 4), r);
        }
        if (seen == 0) continue;
        if (look == 0) {
            d2 = dist2_00113924(*(u8 **)(o + 4), *(u8 **)(self + 4));
            r = *(f32 *)(*(u8 **)(self + 0x244) + 0x58);
            if (!(d2 <= r * r)) continue;
        }
        who = *(u8 **)self;
        score = ((s32 (*)(void *, void *))*(u32 *)(who + 0x22C))(self + *(s16 *)(who + 0x228), o);
        if (score == 0) continue;
        d2 = dist2_00113924(*(u8 **)(self + 4), *(u8 **)(o + 4));
        if (d2 < D_00626A90__00113924) d2 = D_00626A90__00113924;
        worth = D_00626A90__00113924;
        if (weigh != 0) {
            worth = (f32)score;
            if (score < 0) worth = worth + D_00626A94__00113924;
            if (prey != 0 && *prey == o) worth = worth + worth;
            k = call_00113924(o, 0x268);
            if (k > 0) worth = EE_DIV(worth, (f32)(1 << (k & 31)));
            if (marked_00113924(self, o)) worth = worth * (func_0040FEF4__00113924(self + 0x1A4) != 0 ? D_00626A88__00113924 : D_00626A84__00113924);
            if (*(s32 *)(self + 0x18) < 0 && prey != 0 && *prey == o) {
                if (!asked) {
                    eye = *(u8 **)(self + 0x244);
                    seen = sees_00113924(eye, *(u8 **)(o + 4), *(f32 *)(eye + 0x58));
                }
                if (seen == 0) worth = worth * D_00626A98__00113924;
            }
        }
        item.who = o;
        item.body = *(u8 **)(o + 4);
        item.dist2 = d2;
        item.worth = worth;
        item.score = score;
        add_00113924(*(Seen_00113924 ***)(self + 0x1C4), &item);
        count++;
    }
    if (count >= 2) {
        v = *(Seen_00113924 ***)(self + 0x1C4);
        func_0058DCD8__00113924(v[0], v[1] - v[0], 0x14, (void *)func_0013C458__00113924);
    }
    return count;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_00113924);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 39/39 seeds, cover 0.83 */
/* hand repair: byte this-adjusts, live a1-a3 into the virtual calls, frame (saved target sp+0, delta sp+0x20, new target sp+0x30) */
extern "C" void func_00112DA0__001142F8(void *, void *) __asm__("func_00112DA0");
extern "C" void func_0030AD58__001142F8(void *) __asm__("func_0030AD58");
extern "C" s32 func_0058E6C8__001142F8(s32, s32, s32, s32) __asm__("func_0058E6C8");
extern "C" f32 D_00626AA0__001142F8 __asm__("D_00626AA0");
extern "C" f32 D_00626A9C__001142F8 __asm__("D_00626A9C");
extern "C" f32 D_00626AA4__001142F8 __asm__("D_00626AA4");
extern "C" f32 D_00626AA8__001142F8 __asm__("D_00626AA8");
typedef u8 *(*fn_001142F8)(void *, s32, s32, s32);

static inline u8 *vc_001142F8(u8 *o, s32 slot, s32 a1, s32 a2, s32 a3, s32 *a0 = 0) {
    u8 *vt = *(u8 **)o;
    u8 *self = o + *(s16 *)(vt + slot);
    if (a0) *a0 = (s32)self;
    return ((fn_001142F8)*(void **)(vt + slot + 4))(self, a1, a2, a3);
}

extern "C" void func_001142F8(u8 *p, s32 r5, s32 r6, s32 r7) {
    u8 f[0x50] __attribute__((aligned(16)));
    u8 *o = vc_001142F8(p, 0x230, r5, r6, r7);
    if (o == 0) *(s32 *)(p + 0x260) = 0;
    u8 *t = p + 0x1C8;
    *(s32 *)(f + 0) = *(s32 *)(t + 0);
    *(s32 *)(f + 4) = *(s32 *)(t + 4);
    *(f32 *)(f + 8) = *(f32 *)(t + 8);
    *(f32 *)(f + 0xC) = *(f32 *)(t + 0xC);
    *(s32 *)(f + 0x10) = *(s32 *)(t + 0x10);
    s32 cur, old, r4, r6b;
    if (o != 0) {
        u8 *a = *(u8 **)(p + 4);
        if (*(u32 *)(a + 8) & 0x10000000) func_0030AD58__001142F8(a);
        f32 *m = (f32 *)(*(u8 **)(a + 0x30) + 0x30);
        if (*(u32 *)(o + 8) & 0x10000000) func_0030AD58__001142F8(o);
        f32 *n = (f32 *)(*(u8 **)(o + 0x30) + 0x30);
        f32 dx = m[0] - n[0], dz = m[2] - n[2], dy = m[1] - n[1];
        *(f32 *)(f + 0x20) = dx;
        f32 d2 = dx * dx + dy * dy + dz * dz;
        *(f32 *)(f + 0x28) = dz;
        *(f32 *)(f + 0x24) = dy;
        f32 one = D_00626A9C__001142F8;
        if (d2 < one) d2 = one;
        func_00112DA0__001142F8(t, p);
        s32 tgt = 0;
        if (vc_001142F8(o, 0x208, (s32)p, r6, r7, &r4) != 0)
            tgt = (s32)vc_001142F8(o, 0x210, (s32)p, r6, r7, &r4);
        *(s32 *)(f + 0x30) = tgt;
        *(u8 **)(f + 0x34) = o;
        *(f32 *)(f + 0x38) = d2;
        *(s32 *)(f + 0x40) = 0xFF;
        *(f32 *)(f + 0x3C) = D_00626AA0__001142F8;
        *(s32 *)(p + 0x1C8) = *(s32 *)(f + 0x30);
        *(s32 *)(t + 4) = *(s32 *)(f + 0x34);
        *(s32 *)(t + 0x10) = *(s32 *)(f + 0x40);
        *(f32 *)(t + 8) = *(f32 *)(f + 0x38);
        *(f32 *)(t + 0xC) = *(f32 *)(f + 0x3C);
        u8 *q = *(u8 **)(p + 0x1C8);
        r6b = (s32)q;
        r4 = (s32)&D_00626AA0__001142F8;
        if (q != 0) vc_001142F8(q, 0x258, (s32)p, (s32)q, r7, &r4);
        cur = *(s32 *)(p + 0x1CC);
        old = *(s32 *)(f + 4);
    } else {
        *(s32 *)(p + 0x260) = 0;
        if ((s32)vc_001142F8(p, 0x608, (s32)f, 1, 1) <= 0) {
            func_00112DA0__001142F8(t, p);
            vc_001142F8(p, 0x130, (s32)p, 1, 1);
            vc_001142F8(p, 0x140, (s32)p, 1, 1);
            return;
        }
        if (*(s32 *)f == **(s32 **)*(u8 **)(p + 0x1C4)) return;
        func_00112DA0__001142F8(t, p);
        u8 *src = **(u8 ***)(p + 0x1C4);
        *(s32 *)(p + 0x1C8) = *(s32 *)(src + 0);
        *(s32 *)(t + 4) = *(s32 *)(src + 4);
        *(f32 *)(t + 8) = *(f32 *)(src + 8);
        *(f32 *)(t + 0xC) = *(f32 *)(src + 0xC);
        *(s32 *)(t + 0x10) = *(s32 *)(src + 0x10);
        u8 *q = *(u8 **)(p + 0x1C8);
        u8 *vt = *(u8 **)q;
        r4 = (s32)(q + *(s16 *)(vt + 0x258));
        r6b = *(s32 *)(vt + 0x25C);
        r7 = 1;
        ((fn_001142F8)*(void **)(vt + 0x25C))((void *)r4, (s32)p, r6b, 1);
        cur = *(s32 *)(p + 0x1C8);
        old = *(s32 *)f;
    }
    if (cur != old)
        *(f32 *)(p + 0x270) = ((f32)func_0058E6C8__001142F8(r4, (s32)p, r6b, r7) * D_00626AA4__001142F8 - D_00626A9C__001142F8) + D_00626AA8__001142F8;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_001142F8);
#endif

#ifdef NON_MATCHING
/* equivalent: hand-fixed draft; eq PS2 cover 0.93, ARM pass (2026-12-18) */
/* m2c --context */
extern "C" void func_001395AC__00114624(void *, s32) __asm__("func_001395AC");
extern "C" void * func_00139810__00114624(s32) __asm__("func_00139810");
extern "C" void func_003C7EF0__00114624(s32) __asm__("func_003C7EF0");
extern "C" s32 func_003C7EA0__00114624(u32, s32 *, s32 *, s32 *) __asm__("func_003C7EA0");
extern "C" s32 func_0058BAD8__00114624(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_00114624(void *arg0, s32 arg1) {
    u8 _sm2f[0x20] __attribute__((aligned(16)));
    s32 &sp0 = *(s32 *)(_sm2f + 0x0);
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    s32 &sp4 = *(s32 *)(_sm2f + 0x4);
    s32 &sp8 = *(s32 *)(_sm2f + 0x8);
    s32 *temp_16;
    s32 *temp_4;
    s32 *temp_5;
    s32 *temp_7;
    s32 *var_6;
    s32 temp_16_2;
    s32 temp_2_2;
    s32 temp_3;
    s32 var_16;
    s32 var_18;
    s32 var_3;
    s32 var_3_2;
    u32 temp_2_3;
    u32 temp_5_2;
    u32 var_19;
    void *temp_17;
    void *temp_2;

    sp0 = arg1;
    temp_2 = M2C_FIELD(arg0, void **, 0x1C0);
    if (temp_2 != NULL) {
        temp_7 = M2C_FIELD(temp_2, s32 **, 4);
        var_6 = M2C_FIELD(temp_2, s32 **, 0);
        if (var_6 != temp_7) {
loop_2:
            var_6 += 1;
            if (*var_6 != arg1) {
                if (var_6 == temp_7) {
                    goto block_4;
                }
                goto loop_2;
            }
        } else {
block_4:
            temp_17 = M2C_FIELD(arg0, void **, 0x1C0);
            temp_16 = M2C_FIELD(temp_17, s32 **, 4);
            if ((s32) (temp_16) != (s32) (M2C_FIELD(temp_17, s32 *, 0xC))) {
                if (temp_16 != NULL) {
                    *temp_16 = sp0;
                }
                M2C_FIELD(temp_17, s32 **, 4) = M2C_FIELD(temp_17, s32 **, 4) + 1;
            } else {
                sp8 = 1;
                temp_3 = (s32) ((u8 *) temp_16 - (u8 *) M2C_FIELD(temp_17, s32 **, 0)) >> 2;
                sp4 = temp_3;
                temp_2_2 = temp_3 + *((temp_3 != 0) ? &sp4 : &sp8);
                temp_2_3 = temp_2_2 * 4;
                if (temp_2_2 != 0) {
                    var_19 = temp_2_3;
                    if (temp_2_3 >= 0x81U) {
                        var_18 = func_003C7EA0__00114624(var_19, &sp4, var_6, temp_7);
                    } else {
                        var_18 = func_00139810__00114624((s32) var_19);
                    }
                } else {
                    var_18 = 0;
                    var_19 = 0;
                }
                temp_5 = M2C_FIELD(temp_17, s32 **, 0);
                temp_16_2 = (s32) ((u8 *) temp_16 - (u8 *) temp_5);
                if (temp_16 != temp_5) {
                    var_3 = func_0058BAD8__00114624(var_18, (s32) temp_5, temp_16_2) + temp_16_2;
                } else {
                    var_3 = var_18;
                }
                var_16 = var_3;
                var_3_2 = sp8;
                if (var_3_2 != 0) {
                    do {
                        var_3_2 -= 1;
                        *(s32 *)var_16 = (s32) *sp;
                        var_16 += 4;
                    } while (var_3_2 != 0);
                }
                temp_4 = M2C_FIELD(temp_17, s32 **, 0);
                if (temp_4 != NULL) {
                    temp_5_2 = ((s32) ((s32) (M2C_FIELD(temp_17, s32 *, 0xC)) - (s32) (temp_4)) >> 2) * 4;
                    if (temp_5_2 >= 0x81U) {
                        func_003C7EF0__00114624((s32) temp_4);
                    } else {
                        func_001395AC__00114624(temp_4, (s32) temp_5_2);
                    }
                }
                M2C_FIELD(temp_17, s32 **, 0) = (s32 *) var_18;
                M2C_FIELD(temp_17, s32 *, 0xC) = (s32) (var_19 + var_18);
                M2C_FIELD(temp_17, s32 **, 4) = (s32 *) var_16;
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_00114624);
#endif

/* m2c --context */
extern "C" M2C_UNK func_0058BAD8__001147D0(s32 *, void *, s32) __asm__("func_0058BAD8");

extern "C" void func_001147D0(void *arg0, s32 arg1) {
    s32 *var_4;
    s32 temp_6;
    void *temp_16;
    void *temp_4;
    void *temp_5;

    temp_4 = M2C_FIELD(arg0, void **, 0x1C0);
    if (temp_4 == NULL) {
        goto block_11;
    }
    var_4 = M2C_FIELD(temp_4, s32 **, 0);
    if ((s32) (var_4) == (s32) (M2C_FIELD(temp_4, s32 *, 4))) {
        goto block_12;
    }
loop_2:
    if (*var_4 == arg1) {
        goto block_4;
    }
    goto block_9;
block_4:
    temp_16 = M2C_FIELD(arg0, void **, 0x1C0);
    temp_5 = var_4 + 1;
    temp_6 = M2C_FIELD(temp_16, s32 *, 4);
    if ((s32) (temp_5) == (s32) (temp_6)) {
        goto block_8;
    }
    if ((s32) (temp_6) == (s32) (temp_5)) {
        goto block_8;
    }
    func_0058BAD8__001147D0(var_4, temp_5,(s32) (temp_6) - (s32) (temp_5));
block_8:
    M2C_FIELD(temp_16, s32 *, 4) = (s32) (M2C_FIELD(temp_16, s32 *, 4) - 4);
    goto block_10;
block_9:
    var_4 += 1;
    if ((s32) (var_4) != (s32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C0), s32 *, 4))) {
        goto loop_2;
    }
block_10:
block_11:
block_12:
    return;
}

inline void *operator new(unsigned int, void *p) { return p; }
struct N_11485C;
extern "C" void func_003B239C__0011485C(N_11485C *) __asm__("func_003B239C");
extern "C" void func_003B2608__0011485C(N_11485C *, const char *, s32) __asm__("func_003B2608");
struct N_11485C {
    s32 x;
    N_11485C(const char *s, s32 n) { func_003B239C__0011485C(this); func_003B2608__0011485C(this, s, n); }
};
extern "C" s32 D_005DF078__0011485C __asm__("D_005DF078");
extern "C" char D_006259C8__0011485C[] __asm__("D_006259C8");
extern "C" N_11485C D_00680878__0011485C __asm__("D_00680878");
struct C_11485C { char pad[0x29C]; N_11485C *n; };

extern "C" N_11485C *func_0011485C(C_11485C *arg0) {
    if (D_005DF078__0011485C == 0) {
        new (&D_00680878__0011485C) N_11485C(D_006259C8__0011485C, 0x2F);
        D_005DF078__0011485C = 1;
    }
    return arg0->n ? arg0->n : &D_00680878__0011485C;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__001148E0(...);
extern "C" int D_005DF07C__001148E0 __asm__("D_005DF07C");
extern "C" u8 D_00680898__001148E0 __asm__("D_00680898");
extern "C" void func_003B239C__001148E0(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__001148E0(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__001148E0(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_006259C8__001148E0 __asm__("D_006259C8");
extern "C" u8 * func_001148E0(u8 *param_1,int param_2) {
  u8 *puVar1;
  
  if (D_005DF07C__001148E0 == 0) {
    func_003B239C__001148E0(((s32)&D_00680898__001148E0));
    func_003B2608__001148E0(((s32)&D_00680898__001148E0),((s32)&D_006259C8__001148E0),0x2f);
    D_005DF07C__001148E0 = 1;
  }
  puVar1 = *(u8 **)(param_2 + 0x2a0);
  if (puVar1 == (u8 *)0x0) {
    puVar1 = &D_00680898__001148E0;
  }
  func_003B239C__001148E0(param_1);
  if (puVar1 != param_1) {
    func_003B23C4__001148E0(param_1,puVar1);
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_001148E0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 588/588 seeds, cover 0.98; arm 24/24 states, cover 0.92 (drafted by LLM) */
extern "C" void func_0030AD58__00114990(void *) __asm__("func_0030AD58");
extern "C" f32 D_00626AAC__00114990 __asm__("D_00626AAC");
extern "C" f32 D_00626AB0__00114990 __asm__("D_00626AB0");
extern "C" f32 D_00626AB4__00114990 __asm__("D_00626AB4");
extern "C" f32 D_00626AB8__00114990 __asm__("D_00626AB8");
extern "C" f32 D_00626ABC__00114990 __asm__("D_00626ABC");
extern "C" f32 D_00626AC0__00114990 __asm__("D_00626AC0");
extern "C" f32 D_00626AC4__00114990 __asm__("D_00626AC4");
extern "C" f32 D_00626AC8__00114990 __asm__("D_00626AC8");
extern "C" f32 D_00626ACC__00114990 __asm__("D_00626ACC");
extern "C" f32 D_00626AD0__00114990 __asm__("D_00626AD0");
extern "C" f32 D_00626AD4__00114990 __asm__("D_00626AD4");

extern "C" void func_00114990(u8 *obj, f32 dt)
{
    u8 *vt;
    u8 *other;
    u8 *node;
    u8 *vec;
    u8 *axis;
    s32 result;
    u32 color;
    u32 sum;
    u32 diff;
    f32 value;
    f32 scale;
    f32 rate;
    f32 inv;
    f32 delta;
    f32 x;
    f32 y;
    f32 z;
    f32 lengthSq;
    f32 dot;

    value = *(f32 *)(obj + 0x288);
    if (0.0f < value) {
        *(f32 *)(obj + 0x288) = value - dt * *(f32 *)(obj + 0x290);
    }
    if (*(f32 *)(obj + 0x288) < 0.0f) {
        *(f32 *)(obj + 0x288) = 0.0f;
    }

    value = *(f32 *)(obj + 0x284);
    if (0.0f < value) {
        *(f32 *)(obj + 0x284) = value - dt * *(f32 *)(obj + 0x290);
    }
    if (*(f32 *)(obj + 0x284) < 0.0f) {
        *(f32 *)(obj + 0x284) = 0.0f;
    }

    value = *(f32 *)(obj + 0x280) - dt;
    *(f32 *)(obj + 0x280) = value;
    if (value <= 0.0f) {
        rate = *(f32 *)(obj + 0x28C);
        *(f32 *)(obj + 0x284) = 0.0f;
        *(f32 *)(obj + 0x280) = D_00626AAC__00114990;

        if (0.0f < rate) {
            vt = *(u8 **)(obj + 0x0);
            scale = D_00626AB0__00114990;
            result = ((s32 (*)(void *))*(u32 *)(vt + 0x26C))(
                obj + *(s16 *)(vt + 0x268));

            rate = *(f32 *)(obj + 0x28C);
            other = *(u8 **)(obj + 0x1C8);
            value = *(f32 *)(obj + 0x284) + (f32)result * (rate * scale);
            *(f32 *)(obj + 0x284) = value;

            if (other != 0) {
                vt = *(u8 **)(other + 0x0);
                result = ((s32 (*)(void *))*(u32 *)(vt + 0x26C))(
                    other + *(s16 *)(vt + 0x268));

                rate = *(f32 *)(obj + 0x28C);
                value = *(f32 *)(obj + 0x284);
                inv = EE_DIV(D_00626AB4__00114990, rate);
                other = *(u8 **)(obj + 0x1C8);

                color = *(u32 *)(obj + 0x24);
                sum = *(u8 *)(obj + 0x25)
                    + ((color & 0xFF0000) >> 16)
                    + (color >> 24);

                value = value - (f32)(s32)((u32)result - 1)
                    * (inv * D_00626AB8__00114990);
                *(f32 *)(obj + 0x284) = value;

                color = *(u32 *)(other + 0x24);
                diff = *(u8 *)(other + 0x25)
                    + ((color & 0xFF0000) >> 16)
                    + (color >> 24) - sum;

                delta = (f32)(s32)diff;
                if ((s32)diff < 0) {
                    delta = delta + D_00626ABC__00114990;
                }
                delta = delta * D_00626AC0__00114990;

                if (0.0f < delta) {
                    value = value + delta * (rate * scale);
                } else {
                    value = value + delta * (inv * scale);
                }
                *(f32 *)(obj + 0x284) = value;
            }
        }
    }

    if (*(s32 *)(obj + 0x18) & 0x800) {
        scale = D_00626AB4__00114990;
        switch (*(s32 *)(obj + 0x194)) {
        case 5:
            scale = D_00626AC4__00114990;
            break;
        case 3:
            scale = D_00626AC8__00114990;
            break;
        case 6:
            scale = D_00626ACC__00114990;
            break;
        }

        vec = obj + 0x17C;
        x = *(f32 *)(vec + 0x0);
        y = *(f32 *)(vec + 0x4);
        z = *(f32 *)(vec + 0x8);
        lengthSq = (x * x + y * y) + z * z;

        if (D_00626AD0__00114990 < lengthSq) {
            inv = EE_DIV(D_00626AB4__00114990, EE_SQRT(lengthSq));
            *(f32 *)(vec + 0x0) = x * inv;
            *(f32 *)(vec + 0x4) = *(f32 *)(vec + 0x4) * inv;
            *(f32 *)(vec + 0x8) = *(f32 *)(vec + 0x8) * inv;
        }

        node = *(u8 **)(obj + 0x4);
        if (*(s32 *)(node + 0x8) & 0x10000000) {
            func_0030AD58__00114990(node);
        }

        axis = *(u8 **)(node + 0x30) + 0x20;
        dot = (*(f32 *)(vec + 0x0) * *(f32 *)(axis + 0x0)
             + *(f32 *)(vec + 0x4) * *(f32 *)(axis + 0x4))
             + *(f32 *)(vec + 0x8) * *(f32 *)(axis + 0x8);

        dot = dot - D_00626AB4__00114990;
        scale = scale * ((dot * dot) * D_00626AD4__00114990 + D_00626AB4__00114990);

        vt = *(u8 **)(obj + 0x0);
        ((void (*)(void *, f32))*(u32 *)(vt + 0x354))(
            obj + *(s16 *)(vt + 0x350), scale * D_00626AB8__00114990);
    }

    value = -*(f32 *)(obj + 0x288);
    if (*(f32 *)(obj + 0x284) < value) {
        *(f32 *)(obj + 0x284) = value;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_00114990);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.89 (structured inputs) */
extern "C" void func_00104D80__00114D54(void *, s32) __asm__("func_00104D80");
extern "C" void func_00105170__00114D54(void *, void *, f32) __asm__("func_00105170");
extern "C" void func_00112DA0__00114D54(void *, void *) __asm__("func_00112DA0");
extern "C" void func_0030AD58__00114D54(void *) __asm__("func_0030AD58");
extern "C" void func_003B23C4__00114D54(void *, void *) __asm__("func_003B23C4");
extern "C" f32 D_00626AD8__00114D54 __asm__("D_00626AD8");
extern "C" f32 D_00626ADC__00114D54 __asm__("D_00626ADC");

static inline u8 *call_00114D54(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 with_00114D54(u8 *o, s32 slot, s32 x) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
static inline void put_00114D54(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
#define P_00114D54(o, at) (*(u8 **)((o) + (at)))
#define W_00114D54(o, at) (*(s32 *)((o) + (at)))
#define F_00114D54(o, at) (*(f32 *)((o) + (at)))
static inline f32 *place_00114D54(u8 *o) {
    if (W_00114D54(o, 8) & 0x10000000) func_0030AD58__00114D54(o);
    return (f32 *)P_00114D54(o, 0x30);
}
struct Aim_00114D54 {
    u8 name[32];
    f32 at[3], ahead[3], up[3];
    s32 w44, w48, w4C, w50, w54;
    u8 b58, b59, b5A, b5B;
};
/* of another side, and so worth a look */
static inline s32 foe_00114D54(u8 *self, u8 *o) {
    u32 side = W_00114D54(call_00114D54(o, 0x210), 0x24);
    if ((side & 0xFF) == self[0x24] && self[0x24] != 0) return 0;
    return (W_00114D54(self, 0x28) & 0xFFFFFF00 & side) != 0;
}
static inline s32 lost_00114D54(u8 *self, u8 *o, u8 *me) {
    if (o == 0) return 0;
    if (call_00114D54(o, 0x80) == 0) return 1;
    if (o == me || call_00114D54(o, 0x208) == 0) return 0;
    return !foe_00114D54(self, o);
}
/* time to look for something else */
static inline s32 look_00114D54(u8 *self, u8 *o, u8 *last, u8 *me) {
    s32 how;
    if (call_00114D54(self, 0x148) != 0 && (F_00114D54(self, 0x270) <= 0.0f || o == 0)) return 1;
    how = W_00114D54(self, 0x18);
    if (how & 0x800 && F_00114D54(self, 0x270) <= 0.0f) return 1;
    if (o == 0 && how & 0x10) return 1;
    if (last != 0) return o != last;
    return me != 0 && o == me;
}
/* keeps or changes what it looks at, and tells what came of it */
extern "C" void func_00114D54(u8 *self, f32 dt) {
    u8 *me, *was, *now, *last, *vt;
    Aim_00114D54 *to, *aim;
    s32 on, how, kind, changed = 0;
#define SEEN_00114D54 P_00114D54(self, 0x1CC)

    dt = F_00114D54(self, 0x270) - dt;
    F_00114D54(self, 0x270) = dt < 0.0f ? 0.0f : dt;
    me = call_00114D54(self, 0x230);
    last = me;
    was = SEEN_00114D54;
    if (lost_00114D54(self, was, me)) {
        if (me == was) {
            W_00114D54(self, 0x260) = 0;
            last = 0;
        }
        func_00112DA0__00114D54(self + 0x1C8, self);
        F_00114D54(self, 0x270) = 0.0f;
        if (W_00114D54(self, 0x18) & 0x400000) call_00114D54(self, 0x130);
        if (W_00114D54(self, 0x18) < 0) call_00114D54(self, 0x140);
        changed = 1;
        vt = P_00114D54(self, 0);
        ((void (*)(void *, f32))*(u32 *)(vt + 0x35C))(self + *(s16 *)(vt + 0x358), D_00626AD8__00114D54);
    } else if (me != 0 && call_00114D54(me, 0x80) == 0) {
        W_00114D54(self, 0x260) = 0;
        last = 0;
    }
    was = SEEN_00114D54;
    if (changed || look_00114D54(self, was, last, me)) call_00114D54(self, 0x1E0);
    now = SEEN_00114D54;
    with_00114D54(self, 0x108, now != 0 && was == 0);
    with_00114D54(self, 0x110, now == 0 && was != 0 && call_00114D54(was, 0x80) != 0);
    with_00114D54(self, 0x118, now != 0 && was != 0 && was != now);
    if (W_00114D54(self, 0x18) & 2) with_00114D54(P_00114D54(self, 4), 0x2A8, 0x18);
    if (W_00114D54(self, 0x18) & 4 || (now == 0 && was != 0 && call_00114D54(was, 0x80) == 0)) with_00114D54(P_00114D54(self, 4), 0x2A8, 0x19);
    on = SEEN_00114D54 != 0;
    with_00114D54(self, 0x120, on);
    if (on) {
        how = W_00114D54(self, 0x18);
        if (how & 0x800000 || (how & 10 && !(how & 0x400000))) put_00114D54((f32 *)(self + 0x264), place_00114D54(SEEN_00114D54) + 12);
    }
    if (!(W_00114D54(self, 0x18) & 0x800)) return;
    aim = (Aim_00114D54 *)(self + 0x150);
    to = (Aim_00114D54 *)(self + 0x90);
    to->w4C = aim->w4C;
    put_00114D54(to->at, aim->at);
    put_00114D54(to->ahead, aim->ahead);
    put_00114D54(to->up, aim->up);
    to->w44 = aim->w44;
    to->w48 = aim->w48;
    to->w50 = aim->w50;
    to->w54 = aim->w54;
    to->b58 = aim->b58;
    to->b59 = aim->b59;
    to->b5A = aim->b5A;
    to->b5B = aim->b5B;
    func_003B23C4__00114D54(to->name, aim->name);
    W_00114D54(self, 0x1C) |= 2;
    if (SEEN_00114D54 != 0) return;
    kind = aim->w44;
    if (kind >= 2 && kind <= 5) {
        func_00104D80__00114D54(self, 0);
        func_00105170__00114D54(self, aim->at, D_00626ADC__00114D54);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_00114D54);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.92 (structured inputs) */
extern "C" void func_001037B4__00115330(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" void func_00105170__00115330(void *, void *, f32) __asm__("func_00105170");
extern "C" void func_0010B8C8__00115330(void *, s32, void *) __asm__("func_0010B8C8");
extern "C" s32 **func_0010B900__00115330(void *, s32) __asm__("func_0010B900");
extern "C" void func_00126698__00115330(void *, void *, s32, f32, f32) __asm__("func_00126698");
extern "C" void func_0012676C__00115330(void *, s32) __asm__("func_0012676C");
extern "C" u8 *func_001267C4__00115330(void *) __asm__("func_001267C4");
extern "C" u8 *func_00126DF8__00115330(void *, s32) __asm__("func_00126DF8");
extern "C" void func_0030AD58__00115330(void *) __asm__("func_0030AD58");
extern "C" u8 *func_0040FD8C__00115330(void *) __asm__("func_0040FD8C");
extern "C" f32 D_00626AE0__00115330 __asm__("D_00626AE0");
extern "C" f32 D_00626AE4__00115330 __asm__("D_00626AE4");
extern "C" f32 D_00626AE8__00115330 __asm__("D_00626AE8");
extern "C" f32 D_00626AEC__00115330 __asm__("D_00626AEC");
extern "C" f32 D_00626AF0__00115330 __asm__("D_00626AF0");
extern "C" f32 D_00626AF4__00115330 __asm__("D_00626AF4");
extern "C" f32 D_00626AF8__00115330 __asm__("D_00626AF8");
extern "C" f32 D_00626AFC__00115330 __asm__("D_00626AFC");
extern "C" f32 D_00626B00__00115330 __asm__("D_00626B00");

static inline u8 *call_00115330(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 with_00115330(u8 *o, s32 slot, s32 x) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
static inline void put_00115330(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_00115330(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_00115330(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
/* a body's matrix, brought up to date */
static inline f32 *place_00115330(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__00115330(o);
    return *(f32 **)(o + 0x30);
}
/* something heard or felt */
struct Event_00115330 {
    s32 head[4];
    f32 at[4];
    s32 pad20[6], who;
    s32 rest[9];
};
union Work_00115330 {
    Event_00115330 e;
    f32 d[2][4];
    s32 *list[2];
};
static inline f32 whole_00115330(s32 n) {
    f32 x = (f32)n;
    if (n < 0) x += D_00626AE0__00115330;
    return x;
}
static inline void tell_00115330(u8 *self, Event_00115330 *e, u8 *from) {
    e->who = *(s32 *)(from + 0x38);
    put_00115330(e->at, place_00115330(func_0040FD8C__00115330(&e->who)) + 12);
    func_0010B8C8__00115330(self, 2, e);
}
static inline s32 both_00115330(s32 a, s32 b, s32 bits) { return (a & bits) != 0 && (b & bits) != 0; }
/* on its side, or on a friendly one and close by */
static inline s32 friend_00115330(u8 *self, u8 *who, f32 *d) {
    s32 a = *(s32 *)(self + 0x24), b = *(s32 *)(who + 0x24);
    u8 *mine;
    f32 *p, r;
    if ((a & 0xFF) == (b & 0xFF) && (b & 0xFF) != 0) return 1;
    if (!both_00115330(a, b, 0xFF00) && !both_00115330(a, b, 0xFF0000) && !both_00115330(a, b, 0xFF000000)) return 0;
    mine = *(u8 **)(self + 4);
    p = place_00115330(*(u8 **)(who + 4)) + 12;
    sub_00115330(d, p, place_00115330(mine) + 12);
    r = *(f32 *)(*(u8 **)(self + 0x248) + 0x58);
    r = r * r;
    return dot_00115330(d, d) < r;
}
/* passes on what touched it, then turns to what it noticed */
extern "C" void func_00115330(u8 *self, f32 dt) {
    Work_00115330 f __attribute__((aligned(16)));
    u8 *touch = self + 0x1C8, *mind, *e, *who, *o;
    f32 *wait = (f32 *)(self + 0x294), y;
    s32 *n;

    *wait -= dt;
    if (*wait < 0.0f) *wait = 0.0f;
    if ((*(s32 *)(self + 0x18) & 0xA) && *(u8 **)(touch + 4) != 0) {
        func_00126698__00115330(&f.e, self, 5, whole_00115330(*(s32 *)(self + 0x1D8)), D_00626AE4__00115330);
        tell_00115330(self, &f.e, *(u8 **)(touch + 4));
        func_0012676C__00115330(&f.e, 2);
    } else if ((*(u8 **)(touch + 4) != 0 || (*(s32 *)(self + 0x1C) & 1)) && *wait <= 0.0f) {
        func_00126698__00115330(&f.e, self, 1, *(u8 **)(touch + 4) != 0 ? whole_00115330(*(s32 *)(self + 0x1D8)) : D_00626AE8__00115330, D_00626AE4__00115330);
        o = *(u8 **)(touch + 4);
        if (o == 0) o = *(u8 **)(self + 4);
        tell_00115330(self, &f.e, o);
        *(s32 *)(self + 0x1C) &= ~1;
        *wait = D_00626AEC__00115330;
        func_0012676C__00115330(&f.e, 2);
    }
    mind = *(u8 **)(self + 0x34);
    if (mind == 0 || (*(s32 *)(mind + 0x2BC) & 2) || (*(s32 *)(self + 0x1C) & 0x8000000)) return;
    if (call_00115330(self, 0x2D0) != 0 || call_00115330(self, 0x288) != 0) return;
    mind = *(u8 **)(self + 0x34);
    if (*(s32 *)(mind + 0x48) != 0 || *(s32 *)(mind + 0x18) != 0) {
        e = func_00126DF8__00115330(mind, *(s32 *)(mind + 0x18) != 0 ? 1 : 5);
        who = func_001267C4__00115330(e);
        if (who == 0 || *(u8 **)(touch + 4) != 0) return;
        if (call_00115330(self, 0x2D0) != 0 || call_00115330(self, 0x2D8) == who) return;
        sub_00115330(f.d[0], (f32 *)(e + 0x10), place_00115330(*(u8 **)(self + 4)) + 12);
        y = f.d[0][1];
        if (!((y < 0.0f ? -y : y) < D_00626AF0__00115330)) return;
        if (friend_00115330(self, who, f.d[1])) func_001037B4__00115330(self, e + 0x10, 1, 1, 0, D_00626AF4__00115330);
        else func_00105170__00115330(self, e + 0x10, D_00626AF8__00115330);
    } else if (*(s32 *)(mind + 0xF0) != 0) {
        e = func_00126DF8__00115330(mind, 0x13);
        who = func_001267C4__00115330(e);
        if (who == 0 || call_00115330(self, 0x2D0) != 0 || call_00115330(self, 0x2D8) == who) return;
        func_001037B4__00115330(self, e + 0x10, 1, 1, 1, D_00626AFC__00115330);
    } else if (*(s32 *)(mind + 0xFC) != 0) {
        o = func_0040FD8C__00115330(func_00126DF8__00115330(mind, 0x14) + 0x38);
        with_00115330(self, 0x238, call_00115330(o, 0xA8) != 0 ? (s32)o : 0);
    } else if (*(s32 *)(mind + 0x54) != 0) {
        n = *func_0010B900__00115330(self, 6);
        func_0010B900__00115330(self, 6);
        for (; n != 0; n = (s32 *)*n) *(f32 *)(self + 0x288) += D_00626B00__00115330;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_00115330);
#endif

#ifdef NON_MATCHING
/* equivalent: hand-fixed no_compile draft; eq PS2 cover 0.69 (uncovered block 00115A14-00115C00 reviewed against the asm by hand), ARM pass (2026-12-18) */
/* m2c --context */
extern "C" void func_00103F30__001159C0(void *, f32) __asm__("func_00103F30");
extern "C" void func_002FB0C8__001159C0(void *) __asm__("func_002FB0C8");
extern "C" void func_0030B168__001159C0(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__001159C0(void *) __asm__("func_0030B1E4");
extern "C" void func_00319CA8__001159C0(void *, s32) __asm__("func_00319CA8");
extern "C" s32 func_003244C0__001159C0(void *, s32, s32) __asm__("func_003244C0");
extern "C" void func_003B239C__001159C0(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__001159C0(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__001159C0(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0044A650__001159C0(s32, s32, void *, f32) __asm__("func_0044A650");
extern "C" s32 func_00457AB0__001159C0(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__001159C0(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00458338__001159C0(void *, s32, s32) __asm__("func_00458338");
extern "C" s32 func_004583F4__001159C0(void *, s32, s32) __asm__("func_004583F4");
extern "C" s64 D_005DF018__001159C0 __asm__("D_005DF018");
extern "C" M2C_UNK D_006259C8__001159C0 __asm__("D_006259C8");
extern "C" M2C_UNK D_006269B8__001159C0 __asm__("D_006269B8");

extern "C" void func_001159C0(void *arg0, f32 fparg0) {
    u8 _sm2f[0xD0] __attribute__((aligned(16)));
    typedef struct { f32 x, y, z; } sm2v3;
    s64 (&sp)[4] = *(s64 (*)[4])(_sm2f + 0x0);
    sm2v3 &spv20 = *(sm2v3 *)(_sm2f + 0x20);
    sm2v3 &spv2C = *(sm2v3 *)(_sm2f + 0x2C);
    sm2v3 &spv38 = *(sm2v3 *)(_sm2f + 0x38);
    sm2v3 &spv44 = *(sm2v3 *)(_sm2f + 0x44);
    sm2v3 &spv50 = *(sm2v3 *)(_sm2f + 0x50);
    f32 &sp5C = *(f32 *)(_sm2f + 0x5C);
    s32 &sp60 = *(s32 *)(_sm2f + 0x60);
    sm2v3 &spv64 = *(sm2v3 *)(_sm2f + 0x64);
    sm2v3 &spv70 = *(sm2v3 *)(_sm2f + 0x70);
    f32 &sp7C = *(f32 *)(_sm2f + 0x7C);
    M2C_UNK &sp80 = *(M2C_UNK *)(_sm2f + 0x80);
    M2C_UNK &sp90 = *(M2C_UNK *)(_sm2f + 0x90);
    u8 *&spA0 = *(u8 **)(_sm2f + 0xA0);
    void *&spB0 = *(void **)(_sm2f + 0xB0);
    s64 &spC0 = *(s64 *)(_sm2f + 0xC0);
    M2C_UNK (*temp_5)(void *);
    s64 *var_7;
    s32 temp_19;
    s32 var_22;
    s32 var_23;
    s32 var_2;
    s32 var_30;
    s32 var_4;
    s32 var_4_3;
    u8 *temp_2_7;
    u8 *temp_4;
    u8 *var_17;
    s64 *var_4_2;
    u32 var_8;
    void **temp_17_3;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_17;
    void *temp_17_2;
    void *temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_12;
    void *temp_3_13;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_6;
    void *temp_6_2;
    void *temp_7;
    void *temp_7_2;
    u8 *var_3;

    func_00103F30__001159C0(arg0, fparg0);
    temp_3 = M2C_FIELD(arg0, void **, 0);
    temp_2 = M2C_FIELD(temp_3, void *(**)(void *), 0x284)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x280));
    if (temp_2 != NULL) {
        temp_3_2 = M2C_FIELD(temp_2, void **, 0);
        temp_16 = M2C_FIELD(arg0, void **, 0);
        temp_17 = (void *)arg0 + M2C_FIELD(temp_16, s16 *, 0x298);
        temp_16_2 = temp_16 + 0x298;
        {
            s32 sm2_r = M2C_FIELD(temp_3_2, s32 (**)(void *), 0x294)((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x290));
            temp_19 = M2C_FIELD(temp_16_2, s32 (**)(void *, s32), 4)(temp_17, sm2_r);
        }
        temp_18 = M2C_FIELD(arg0, void **, 4);
        temp_17_2 = M2C_FIELD(temp_2, void **, 4);
        if (M2C_FIELD(temp_18, s32 *, 4) & 4) {
            func_003B239C__001159C0(sp);
            func_003B2608__001159C0(sp, temp_19 + 0x20, 0x2C);
            var_4 = func_003244C0__001159C0(temp_18, (s32) sp, 1);
        } else {
            var_4 = (s32) temp_18;
        }
        if (var_4 == 0) {
            var_4 = (s32) M2C_FIELD(arg0, void **, 4);
        }
        if (M2C_FIELD(temp_17_2, s32 *, 0x3C) == var_4) {
            func_0044A650__001159C0((s32) &spv20.x, temp_19 + 0x160, temp_19 + 0x16C, 1.0f);
            temp_2_2 = M2C_FIELD(temp_17_2, void **, 0xC);
            temp_3_3 = temp_2_2 + 0x10;
            temp_6 = temp_2_2 + 0x20;
            M2C_FIELD(temp_2_2, f32 *, 0) = spv20.x;
            temp_7 = temp_2_2 + 0x30;
            M2C_FIELD(temp_2_2, f32 *, 4) = spv20.y;
            M2C_FIELD(temp_2_2, f32 *, 8) = spv20.z;
            M2C_FIELD(temp_2_2, f32 *, 0xC) = spv2C.x;
            M2C_FIELD(temp_2_2, f32 *, 0x10) = spv2C.y;
            M2C_FIELD(temp_3_3, f32 *, 4) = spv2C.z;
            M2C_FIELD(temp_3_3, f32 *, 8) = spv38.x;
            M2C_FIELD(temp_3_3, f32 *, 0xC) = spv38.y;
            M2C_FIELD(temp_2_2, f32 *, 0x20) = spv38.z;
            M2C_FIELD(temp_6, f32 *, 4) = spv44.x;
            M2C_FIELD(temp_6, f32 *, 8) = spv44.y;
            M2C_FIELD(temp_6, f32 *, 0xC) = spv44.z;
            M2C_FIELD(temp_2_2, f32 *, 0x30) = spv50.x;
            M2C_FIELD(temp_7, f32 *, 4) = spv50.y;
            M2C_FIELD(temp_7, f32 *, 8) = spv50.z;
            M2C_FIELD(temp_7, f32 *, 0xC) = sp5C;
            func_0030B168__001159C0(temp_17_2, 0);
            func_0030B1E4__001159C0(temp_17_2);
            temp_3_4 = M2C_FIELD(temp_17_2, void **, 0);
            M2C_FIELD(temp_3_4, M2C_UNK (**)(void *), 0x5C)((void *)temp_17_2 + M2C_FIELD(temp_3_4, s16 *, 0x58));
        }
        temp_2_3 = M2C_FIELD(temp_17_2, void **, 0);
        M2C_FIELD(temp_2_3, M2C_UNK (**)(...), 0x404)((void *)temp_17_2 + M2C_FIELD(temp_2_3, s16 *, 0x400), 0);
        func_00319CA8__001159C0(temp_17_2, 1);
        if (!(M2C_FIELD(temp_2, s32 *, 0x1C) & 0x2000)) {
            temp_2_4 = M2C_FIELD(temp_17_2, void **, 0);
            M2C_FIELD(temp_2_4, M2C_UNK (**)(void *), 0x524)((void *)temp_17_2 + M2C_FIELD(temp_2_4, s16 *, 0x520));
        }
        temp_3_5 = M2C_FIELD(temp_17_2, void **, 0);
        if (M2C_FIELD(temp_3_5, s32 (**)(void *), 0x22C)((void *)temp_17_2 + M2C_FIELD(temp_3_5, s16 *, 0x228)) != 0) {
            temp_3_6 = M2C_FIELD(temp_17_2, void **, 0);
            func_002FB0C8__001159C0(M2C_FIELD(temp_3_6, void *(**)(void *), 0x234)((void *)temp_17_2 + M2C_FIELD(temp_3_6, s16 *, 0x230)));
        }
    }
    temp_3_7 = M2C_FIELD(arg0, void **, 0);
    temp_2_5 = M2C_FIELD(temp_3_7, void *(**)(void *), 0x2DC)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x2D8));
    if (temp_2_5 != NULL) {
        temp_3_8 = M2C_FIELD(temp_2_5, void **, 0);
        temp_17_3 = M2C_FIELD(temp_3_8, void **(**)(void *), 0x2DC)((void *)temp_2_5 + M2C_FIELD(temp_3_8, s16 *, 0x2D8));
        temp_3_9 = M2C_FIELD(temp_2_5, void **, 0);
        M2C_FIELD(temp_3_9, M2C_UNK (**)(void *, void *), 0x2E4)(sp, (void *)temp_2_5 + M2C_FIELD(temp_3_9, s16 *, 0x2E0));
        if (temp_17_3 != NULL) {
            temp_2_6 = *temp_17_3;
            M2C_FIELD(temp_2_6, M2C_UNK (**)(f32 *, void *), 0x2E4)(&spv20.x, (void *)temp_17_3 + M2C_FIELD(temp_2_6, s16 *, 0x2E0));
        } else {
            func_003B239C__001159C0(&spv20.x);
            func_003B2608__001159C0(&spv20.x, (s32) &D_006259C8__001159C0, 0x2F);
        }
        spC0 = 0;
        var_30 = 0;
        var_23 = 0;
        var_22 = 0;
        if (temp_17_3 != NULL) {
            func_00457AB0__001159C0((s32) &sp80, (s32) sp, -1);
            var_30 = 1;
            spC0 = 1;
            var_23 = 1;
            var_22 = 1;
            func_004583F4__001159C0(&spv70.x, (s32) &sp80, (s32) &D_006269B8__001159C0);
            func_00457AB0__001159C0((s32) &sp90, (s32) &spv20.x, -1);
            func_00458338__001159C0(&sp60, (s32) &spv70.x, (s32) &sp90);
            func_003B239C__001159C0(&spv38.z);
            func_003B2608__001159C0(&spv38.z, sp60, 0x2F);
        } else {
            func_003B239C__001159C0(&spv38.z);
            if (sp != &spv38.z) {
                func_003B23C4__001159C0(&spv38.z, sp);
            }
        }
        temp_3_10 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2A0), void **, 0x28);
        if (temp_3_10 != NULL) {
            spA0 = M2C_FIELD(temp_3_10, u8 **, 4);
            temp_4 = M2C_FIELD(temp_3_10, u8 **, 4);
            if (temp_4 != NULL) {
                var_3 = temp_4 + (M2C_FIELD((temp_3_10 + 4), u16 *, 4) * 0x60);
            } else {
                var_3 = NULL;
            }
            spB0 = var_3;
            if (spA0 != var_3) {
loop_26:
                var_8 = 0;
                var_7 = (s64 *)&spv38.z;
                var_4_2 = (s64 *)spA0;
loop_27:
                var_8 += 1;
                if (*var_4_2 == *var_7) {
                    var_7 += 1;
                    var_4_2 += 1;
                    if (var_8 >= 4U) {
                        var_2 = 1;
                    } else {
                        goto loop_27;
                    }
                } else {
                    var_2 = 0;
                }
                var_17 = spA0;
                if (var_2 != 0) {

                } else {
                    temp_2_7 = spA0 + 0x60;
                    spA0 = temp_2_7;
                    if (temp_2_7 == var_3) {
                        goto block_35;
                    }
                    goto loop_26;
                }
            } else {
                goto block_35;
            }
        } else {
block_35:
            var_17 = (u8 *)&D_005DF018__001159C0;
        }
        if (var_22 != 0) {
            func_00457DD0__001159C0((s32) &sp60, 2);
        }
        if (var_23 != 0) {
            func_00457DD0__001159C0((s32) &sp90, 2);
        }
        if (var_30 != 0) {
            func_00457DD0__001159C0((s32) &spv70.x, 2);
        }
        if (spC0 != 0) {
            func_00457DD0__001159C0((s32) &sp80, 2);
        }
        temp_16_3 = M2C_FIELD(temp_2_5, void **, 4);
        if ((M2C_FIELD(var_17, s8 *, 0x20) != 0) && (M2C_FIELD(temp_16_3, s32 *, 4) & 4)) {
            func_003B239C__001159C0(&spv38.z);
            func_003B2608__001159C0(&spv38.z, (s32) (var_17 + 0x20), 0x2C);
            var_4_3 = func_003244C0__001159C0(temp_16_3, (s32) &spv38.z, 1);
        } else {
            var_4_3 = (s32) temp_16_3;
        }
        if (var_4_3 == 0) {
            var_4_3 = (s32) M2C_FIELD(temp_2_5, void **, 4);
        }
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x3C) == var_4_3) {
            func_0044A650__001159C0((s32) &spv38.z, (s32) (var_17 + 0x40), var_17 + 0x4C, 1.0f);
            temp_16_4 = M2C_FIELD(arg0, void **, 4);
            temp_2_8 = M2C_FIELD(temp_16_4, void **, 0xC);
            M2C_FIELD(temp_2_8, f32 *, 0) = spv38.z;
            temp_3_11 = temp_2_8 + 0x10;
            temp_6_2 = temp_2_8 + 0x20;
            temp_7_2 = temp_2_8 + 0x30;
            M2C_FIELD(temp_2_8, f32 *, 4) = spv44.x;
            M2C_FIELD(temp_2_8, f32 *, 8) = spv44.y;
            M2C_FIELD(temp_2_8, f32 *, 0xC) = spv44.z;
            M2C_FIELD(temp_2_8, f32 *, 0x10) = spv50.x;
            M2C_FIELD(temp_3_11, f32 *, 4) = spv50.y;
            M2C_FIELD(temp_3_11, f32 *, 8) = spv50.z;
            M2C_FIELD(temp_3_11, f32 *, 0xC) = sp5C;
            M2C_FIELD(temp_2_8, s32 *, 0x20) = sp60;
            M2C_FIELD(temp_6_2, f32 *, 4) = spv64.x;
            M2C_FIELD(temp_6_2, f32 *, 8) = spv64.y;
            M2C_FIELD(temp_6_2, f32 *, 0xC) = spv64.z;
            M2C_FIELD(temp_2_8, f32 *, 0x30) = spv70.x;
            M2C_FIELD(temp_7_2, f32 *, 4) = spv70.y;
            M2C_FIELD(temp_7_2, f32 *, 8) = spv70.z;
            M2C_FIELD(temp_7_2, f32 *, 0xC) = sp7C;
            func_0030B168__001159C0(temp_16_4, 0);
            func_0030B1E4__001159C0(temp_16_4);
            temp_3_12 = M2C_FIELD(temp_16_4, void **, 0);
            M2C_FIELD(temp_3_12, M2C_UNK (**)(void *), 0x5C)((void *)temp_16_4 + M2C_FIELD(temp_3_12, s16 *, 0x58));
        }
        func_00319CA8__001159C0(M2C_FIELD(arg0, void **, 4), 1);
        if (!(M2C_FIELD(arg0, s32 *, 0x1C) & 0x2000)) {
            temp_3_13 = M2C_FIELD(arg0, void **, 4);
            temp_2_9 = M2C_FIELD(temp_3_13, void **, 0);
            temp_5 = M2C_FIELD(temp_2_9, M2C_UNK (**)(void *), 0x524);
            temp_5((void *)temp_3_13 + M2C_FIELD(temp_2_9, s16 *, 0x520));
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_001159C0);
#endif

extern "C" void func_00115FE8(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/00112DF8", D_00626B08);
