#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
struct func_002E4144_V1B { char pad[8]; };
struct func_002E4144_V1 : func_002E4144_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void f(); };
extern "C" void func_002E4144(void *arg0, f32 fparg0) {
    f32 temp_f1;
    void *temp_2;

    M2C_FIELD(arg0, f32 *, 0xF8) = (f32) (M2C_FIELD(arg0, f32 *, 0xF8) + fparg0);
    if (M2C_FIELD(arg0, s8 *, 0x105) != 0) {
        M2C_FIELD(arg0, f32 *, 0xF0) = (f32) (M2C_FIELD(arg0, f32 *, 0xF0) - (fparg0 * 3.333f));
    }
    if (fparg0 < 0.0f) {
        temp_f1 = M2C_FIELD(arg0, f32 *, 0xF0);
        if (temp_f1 < M2C_FIELD(arg0, f32 *, 0x94)) {
            M2C_FIELD(arg0, f32 *, 0xF0) = (f32) (temp_f1 + fabsf(fparg0));
        }
    }
    temp_2 = M2C_FIELD(arg0, void **, 8);
    ((func_002E4144_V1 *)arg0)->f();
}

INCLUDE_ASM("asm/nonmatchings/cod/002E4144", func_002E41D8);

INCLUDE_ASM("asm/nonmatchings/cod/002E4144", func_002E4650);

extern "C" int func_002E4758(void) {
    return 0;
}

extern "C" int func_002E4760(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/002E4144", func_002E4768);

extern "C" M2C_UNK func_002E364C();

extern "C" s32 func_002E48FC(s32 arg0) {
    func_002E364C();
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/002E4144", func_002E4924);

INCLUDE_ASM("asm/nonmatchings/cod/002E4144", func_002E4A88);

INCLUDE_ASM("asm/nonmatchings/cod/002E4144", func_002E4AEC);
