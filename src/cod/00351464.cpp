#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00351464", func_00351464);

INCLUDE_ASM("asm/nonmatchings/cod/00351464", func_00351528);

INCLUDE_ASM("asm/nonmatchings/cod/00351464", func_00351594);

/* m2c --context */
struct func_0035161C_V1B { char pad[64]; };
struct func_0035161C_V1 : func_0035161C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual s32 f(); };
struct func_0035161C_V2B { char pad[92]; };
struct func_0035161C_V2 : func_0035161C_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void f(s32); };
extern "C" void func_0035161C(void *arg0) {
    void (*temp_6)(void *, s32);
    void *temp_3;
    void *temp_3_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_5 != NULL) {
        temp_3 = M2C_FIELD(temp_5, void **, 0x40);
        if (((func_0035161C_V1 *)temp_5)->f() == 0) {
            temp_3_2 = M2C_FIELD(arg0, void **, 0x5C);
            temp_6 = M2C_FIELD(temp_3_2, void (**)(void *, s32), 0x5C);
            ((func_0035161C_V2 *)arg0)->f(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 0x1C));
        }
    }
}

/* m2c --context */
extern "C" void func_00351680(void *arg0, s32 arg1, s32 arg2) {
    if ((M2C_FIELD(arg0, s32 *, 0x48) & 0x100) && ((u32) (arg2 - 2) < 4U)) {
        M2C_FIELD(arg0, s8 *, 0x58) = (s8) arg2;
        M2C_FIELD(arg0, f32 *, 0x54) = 0.3f;
    }
}

extern "C" void func_003516B4(void *arg0, s32, s32 arg2) {
    if ((M2C_FIELD(arg0, s32 *, 0x48) & 0x100) && ((u32) (arg2 - 2) < 4U) && (arg2 == M2C_FIELD(arg0, s8 *, 0x58))) {
        M2C_FIELD(arg0, s8 *, 0x58) = -1;
    }
}

/* m2c --context */
struct func_003516E8_V1B { char pad[92]; };
struct func_003516E8_V1 : func_003516E8_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void f(); };
struct func_003516E8_V2B { char pad[92]; };
struct func_003516E8_V2 : func_003516E8_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void f(); };
extern "C" void func_003516E8(void *arg0) {
    s8 temp_3;
    void *temp_2;
    void *temp_2_2;

    if (M2C_FIELD(arg0, s32 *, 0x48) & 0x100) {
        temp_3 = M2C_FIELD(arg0, s8 *, 0x58);
        if (temp_3 == 2) {
            temp_2 = M2C_FIELD(arg0, void **, 0x5C);
            ((func_003516E8_V1 *)arg0)->f();
        } else if (temp_3 == 3) {
            temp_2_2 = M2C_FIELD(arg0, void **, 0x5C);
            ((func_003516E8_V2 *)arg0)->f();
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00351464", func_00351754);

INCLUDE_ASM("asm/nonmatchings/cod/00351464", func_0035180C);

INCLUDE_ASM("asm/nonmatchings/cod/00351464", func_003518A0);

INCLUDE_ASM("asm/nonmatchings/cod/00351464", func_00351934);

INCLUDE_ASM("asm/nonmatchings/cod/00351464", func_003519C8);

INCLUDE_ASM("asm/nonmatchings/cod/00351464", func_00351A5C);
