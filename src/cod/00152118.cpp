#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_00159608__00152118(void *, M2C_UNK) __asm__("func_00159608");
extern "C" void func_003B239C__00152118(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00152118(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__00152118(void *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_006290A0__00152118 __asm__("D_006290A0");
extern "C" M2C_UNK D_00629D00__00152118 __asm__("D_00629D00");
extern "C" M2C_UNK D_0062EED8__00152118 __asm__("D_0062EED8");
extern "C" M2C_UNK D_0062F6C8__00152118 __asm__("D_0062F6C8");

extern "C" void *func_00152118(void *arg0, s32 arg1) {
    s64 sp[4];
    void *temp_18;

    func_00159608__00152118(arg0, 0);
    temp_18 = arg0 + 0x18;
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__00152118;
    func_003B239C__00152118(temp_18);
    func_003B2608__00152118(temp_18, &D_006290A0__00152118, 0x2F);
    M2C_FIELD(arg0, s8 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062EED8__00152118;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    func_003B239C__00152118(sp);
    func_003B2608__00152118(sp, &D_00629D00__00152118, 0x2F);
    if (sp != temp_18) {
        func_003B23C4__00152118(temp_18, sp);
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00152118", func_00152118);
#endif

extern "C" M2C_UNK func_0014BA54();

extern "C" void func_001521DC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    func_0014BA54();
}

/* m2c --context */
extern "C" void func_0014BA70__001521F8(void *) __asm__("func_0014BA70");
struct func_001521F8_V1B { char pad[16]; };
struct func_001521F8_V1 : func_001521F8_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void f(); };
extern "C" void func_001521F8(void *arg0) {
    void *temp_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x48);
    if (temp_5 != NULL) {
        temp_2 = M2C_FIELD(temp_5, void **, 0x10);
        ((func_001521F8_V1 *)temp_5)->f();
    }
    M2C_FIELD(arg0, void **, 0x48) = NULL;
    func_0014BA70__001521F8(arg0);
}

/* m2c --context */
struct func_00152244_V1B { char pad[16]; };
struct func_00152244_V1 : func_00152244_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual s32 f(); };
struct func_00152244_V2B { char pad[16]; };
struct func_00152244_V2 : func_00152244_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void f(); };
extern "C" s32 func_00152244(void *arg0) {
    void (*temp_5_2)(void *);
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x48);
    if (temp_5 != NULL) {
        temp_3 = M2C_FIELD(temp_5, void **, 0x10);
        if (((func_00152244_V1 *)temp_5)->f() != 0) {
            temp_3_2 = M2C_FIELD(arg0, void **, 0x48);
            temp_2 = M2C_FIELD(temp_3_2, void **, 0x10);
            temp_5_2 = M2C_FIELD(temp_2, void (**)(void *), 0x8C);
            ((func_00152244_V2 *)temp_3_2)->f();
            M2C_FIELD(arg0, void **, 0x48) = NULL;
        }
    }
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00156960__001522AC(void *, s32) __asm__("func_00156960");
extern "C" void *func_003C7EA0__001522AC(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_001522AC(void *arg0, s32 arg1, s32 arg2, f32 fparg0) {
    s32 temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_7;

    if (M2C_FIELD(arg0, void **, 0x48) == NULL) {
        temp_17 = M2C_FIELD(arg0, s32 *, 0x14);
        temp_2 = func_00156960__001522AC(func_003C7EA0__001522AC(0x60), temp_17);
        temp_2_2 = M2C_FIELD(temp_2, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, s32), 0x94)(temp_2 + M2C_FIELD(temp_2_2, s16 *, 0x90), temp_17);
        temp_2_3 = M2C_FIELD(temp_2, void **, 0x10);
        M2C_FIELD(temp_2_3, void (**)(void *), 0x9C)(temp_2 + M2C_FIELD(temp_2_3, s16 *, 0x98));
        M2C_FIELD(arg0, void **, 0x48) = temp_2;
    }
    temp_7 = M2C_FIELD(arg0, void **, 0x48);
    temp_2_4 = M2C_FIELD(temp_7, void **, 0x10);
    M2C_FIELD(temp_2_4, void (**)(void *, s32, s32, void *, f32), 0xE4)(temp_7 + M2C_FIELD(temp_2_4, s16 *, 0xE0), arg1, arg2, temp_7, fparg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00152118", func_001522AC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00159E20__00152378(void) __asm__("func_00159E20");
extern "C" void func_00152378(void *arg0, s32 arg1, s32 arg2) {
    func_00159E20__00152378();
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s8 *, 0x44) = 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00152118", func_00152378);
#endif

/* m2c --context */
extern "C" void func_00159E28__001523A8(void *) __asm__("func_00159E28");
struct func_001523A8_V1B { char pad[16]; };
struct func_001523A8_V1 : func_001523A8_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void f(); };
extern "C" void func_001523A8(void *arg0, s32 arg1, s32 arg2) {
    void *temp_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x48);
    if (temp_5 != NULL) {
        temp_2 = M2C_FIELD(temp_5, void **, 0x10);
        ((func_001523A8_V1 *)temp_5)->f();
        M2C_FIELD(arg0, void **, 0x48) = NULL;
    }
    func_00159E28__001523A8(arg0);
    M2C_FIELD(arg0, s8 *, 0x44) = 0;
}
