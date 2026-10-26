#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00221D2C", func_00221D2C);

extern "C" M2C_UNK func_0021C1EC();

extern "C" void func_002220E8(void) {
    func_0021C1EC();
}

INCLUDE_ASM("asm/nonmatchings/cod/00221D2C", func_00222104);

INCLUDE_ASM("asm/nonmatchings/cod/00221D2C", func_0022222C);

/* m2c --context */
extern "C" void func_0021C878__002223DC(s32, s32) __asm__("func_0021C878");
struct func_002223DC_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual s32 f(); };
extern "C" void func_002223DC(void *arg0, s32 arg1) {
    M2C_UNK (*temp_5)(void *);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *), 0x134);
    ((func_002223DC_V1 *)temp_2)->f();
    func_0021C878__002223DC((s32) arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/cod/00221D2C", func_0022243C);

extern "C" M2C_UNK func_0021CBA0();
extern "C" f32 func_00321F58(s32, M2C_UNK);

extern "C" void func_002226F4(void *arg0) {
    s32 temp_3;
    void *temp_3_2;

    func_0021CBA0();
    if (func_00321F58(M2C_FIELD(arg0, s32 *, 0x100) + 0x54, 0) <= M2C_FIELD(arg0, f32 *, 0x184)) {
        temp_3 = M2C_FIELD(arg0, s32 *, 0x1B8);
        if (temp_3 != 4) {
            if (temp_3 != 5) {
                if (temp_3 != 7) {
                    if (temp_3 != 2) {
                        if (temp_3 != 6) {
                            temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
                            M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x394)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x390), 4);
                        }
                    }
                }
            }
        }
    }
}

extern "C" M2C_UNK func_0021CBA8();

extern "C" void func_0022277C(void) {
    func_0021CBA8();
}

extern "C" M2C_UNK func_0021CCD8();

extern "C" void func_00222798(void) {
    func_0021CCD8();
}

extern "C" M2C_UNK func_0021D848();

extern "C" void func_002227B4(void) {
    func_0021D848();
}

extern "C" M2C_UNK func_0021D8D8();

extern "C" void func_002227D0(void) {
    func_0021D8D8();
}

extern "C" M2C_UNK func_0021D9FC();

extern "C" void func_002227EC(void) {
    func_0021D9FC();
}

extern "C" M2C_UNK func_0021DA04();

extern "C" void func_00222808(void) {
    func_0021DA04();
}

/* m2c --context */
extern "C" s32 * func_001599C8__00222824(void *, s32) __asm__("func_001599C8");
extern "C" M2C_UNK func_001ED224__00222824() __asm__("func_001ED224");

extern "C" void func_00222824(void *arg0) {
    s32 *temp_2;
    void *temp_3;
    void *temp_3_2;

    func_001ED224__00222824();
    temp_2 = func_001599C8__00222824(arg0, M2C_FIELD(arg0, s32 *, 0x17C));
    if ((temp_2 != NULL) && (temp_3 = M2C_FIELD(temp_2, void **, 0x10), (M2C_FIELD(temp_3, s32 (**)(void *), 0xA4)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0xA0)) == 0x38))) {
        if (M2C_FIELD(temp_2, s32 *, 0xB4) == 3) {
            temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
            M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x394)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x390), 0);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00221D2C", func_002228B0);

INCLUDE_ASM("asm/nonmatchings/cod/00221D2C", func_00222ABC);

INCLUDE_ASM("asm/nonmatchings/cod/00221D2C", func_00222FF8);

INCLUDE_ASM("asm/nonmatchings/cod/00221D2C", func_0022310C);

INCLUDE_ASM("asm/nonmatchings/cod/00221D2C", func_00223218);

extern "C" void func_0022327C(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/00221D2C", D_00639D18);

INCLUDE_RODATA("asm/nonmatchings/cod/00221D2C", D_00639D30);

INCLUDE_RODATA("asm/nonmatchings/cod/00221D2C", D_00639D48);

INCLUDE_RODATA("asm/nonmatchings/cod/00221D2C", D_00639D60);

INCLUDE_RODATA("asm/nonmatchings/cod/00221D2C", D_00639D80);

INCLUDE_RODATA("asm/nonmatchings/cod/00221D2C", D_00639D90);

INCLUDE_ASM("asm/nonmatchings/cod/00221D2C", func_00223284);
