#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00223A94", func_00223A94);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.90 */
/* m2c --context */
extern "C" s32 func_0011F638__00223D8C(void *) __asm__("func_0011F638");
extern "C" void func_00123528__00223D8C(s32, void *, void *) __asm__("func_00123528");
extern "C" s32 func_00123F10__00223D8C(s32, s32) __asm__("func_00123F10");
extern "C" void func_00223D8C(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_17;
    s32 temp_18;
    s32 temp_2;
    s32 temp_2_3;
    void *temp_2_2;
    void *temp_4;

    temp_17 = func_00123F10__00223D8C(M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x32C), 1);
    temp_18 = func_00123F10__00223D8C(M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x32C), 0);
    if ((temp_17 == 0) || (temp_18 == 0)) {
        func_00123528__00223D8C(M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x32C), M2C_FIELD(arg0, void **, 0x2A0), M2C_FIELD(arg0, void **, 0x2A4));
    }
    if (temp_17 != 0) {
        temp_2 = func_0011F638__00223D8C((void *) temp_17);
        if (temp_2 == 1) {
            temp_2_2 = M2C_FIELD(arg0, void **, 0x100);
            if (arg1 != 0) {
                M2C_FIELD(temp_2_2, s8 *, 0x328) = (s8) temp_2;
            } else {
                M2C_FIELD(temp_2_2, s8 *, 0x328) = 0;
            }
        }
    }
    if ((temp_18 != 0) && (temp_2_3 = func_0011F638__00223D8C((void *) temp_18), (temp_2_3 == 1))) {
        temp_4 = M2C_FIELD(arg0, void **, 0x100);
        if (arg2 != 0) {
            M2C_FIELD(temp_4, s8 *, 0x2F0) = (s8) temp_2_3;
            return;
        }
        M2C_FIELD(temp_4, s8 *, 0x2F0) = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00223A94", func_00223D8C);
#endif

/* m2c --context */
extern "C" s32 * func_001599C8__00223E84(void *, s32) __asm__("func_001599C8");
extern "C" void func_0021C8BC__00223E84(void *) __asm__("func_0021C8BC");
extern "C" void func_00223E84(void *arg0) {
    s32 *temp_2;
    void *temp_3;

    func_0021C8BC__00223E84(arg0);
    temp_2 = func_001599C8__00223E84(arg0, M2C_FIELD(arg0, s32 *, 0x17C));
    if (temp_2 != NULL) {
        temp_3 = M2C_FIELD(temp_2, void **, 0x10);
        if ((M2C_FIELD(temp_3, s32 (**)(void *), 0xA4)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0xA0)) == 0x38) && (M2C_FIELD(temp_2, s32 *, 0xB4) == 1) && (M2C_FIELD(temp_2, s32 *, 0x74) == 6)) {
            M2C_FIELD(arg0, s32 *, 0x17C) = 0;
        }
    }
}

/* m2c --context */
extern "C" s32 func_00105170__00223F08(void *, s32, f32) __asm__("func_00105170");
extern "C" s32 func_0040FD8C__00223F08(void *) __asm__("func_0040FD8C");
extern "C" M2C_UNK func_0030AD58__00223F08(void *) __asm__("func_0030AD58");

extern "C" void func_00223F08(void *arg0) {
    void *temp_17;
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_17 = M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    temp_2 = func_0040FD8C__00223F08(M2C_FIELD(arg0, s32 *, 0x100) + 0x5C);
    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__00223F08(temp_2);
    }
    func_00105170__00223F08(temp_17, M2C_FIELD(temp_2, s32 *, 0x30) + 0x30, 3.0f);
}

INCLUDE_ASM("asm/nonmatchings/cod/00223A94", func_00223F90);

extern "C" void func_0021D00C__00224088(void *) __asm__("func_0021D00C");
extern "C" void func_002F6DF4__00224088(s32, void *, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" void func_003B2608__00224088(void *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");

struct func_00224088_V1B { char pad[16]; };
struct func_00224088_V1 : func_00224088_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_00224088_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual s32 f(); };
extern "C" void func_00224088(void *arg0) {
    s64 sp[4];
    s32 (*temp_5)(void *);
    s32 temp_16;
    void **temp_2;
    void *temp_3;
    void *temp_3_2;

    func_0021D00C__00224088(arg0);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = ((func_00224088_V1 *)arg0)->f();
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, s32 (**)(void *), 0x24);
    temp_16 = ((func_00224088_V2 *)temp_2)->f();
    func_003B2608__00224088(sp, ((void *)"blast_jump"), 0x18);
    func_002F6DF4__00224088(temp_16, sp, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
}

/* m2c --context */
extern "C" s32 * func_001599C8__00224114(void *, s32) __asm__("func_001599C8");
extern "C" void func_00224114(void *arg0, f32 fparg0) {
    s64 sp[2];
    s32 *temp_2;
    void *temp_2_2;
    void *temp_3;

    temp_2 = func_001599C8__00224114(arg0, M2C_FIELD(arg0, s32 *, 0x17C));
    if (!(temp_2 != NULL)) {
        return;
    }
    temp_3 = M2C_FIELD(temp_2, void **, 0x10);
    if ((M2C_FIELD(temp_3, s32 (**)(void *), 0xA4)((char *)temp_2 + M2C_FIELD(temp_3, s16 *, 0xA0)) == 0x38) && (M2C_FIELD(temp_2, s32 *, 0xB4) != 3)) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, void *, s32), 0x24)(sp, (char *)arg0 + M2C_FIELD(temp_2_2, s16 *, 0x20), M2C_FIELD(arg0, s32 *, 0x17C));
    }
}

/* m2c --context */
extern "C" s32 * func_001F2578__00224198(void *, s32, s32, s32) __asm__("func_001F2578");
extern "C" void func_0022479C__00224198(void *) __asm__("func_0022479C");
extern "C" s32 D_005E1CB8__00224198 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0063D818__00224198 __asm__("D_0063D818");

extern "C" s32 *func_00224198(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_001F2578__00224198(arg0, arg1, arg2, arg3);
    M2C_SFIELD(arg0, M2C_UNK **, 0x10) = &D_0063D818__00224198;
    if (D_005E1CB8__00224198 == 0) {
        func_0022479C__00224198(arg0);
    }
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_001F27C0(void *, s32);
extern "C" M2C_UNK func_002247FC();
extern "C" s32 D_005E1CB8;
extern "C" M2C_UNK D_0063D818;

extern "C" void func_002241E0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063D818;
    if (D_005E1CB8 == 0) {
        func_002247FC();
    }
    func_001F27C0(arg0, arg1);
}

extern "C" M2C_UNK func_001F2D60();
extern "C" M2C_UNK func_003F2A30(s32);

extern "C" void func_00224238(void *arg0) {
    func_001F2D60();
    func_003F2A30(M2C_FIELD(arg0, s32 *, 0x128));
}

INCLUDE_RODATA("asm/nonmatchings/cod/00223A94", D_00639E08);
