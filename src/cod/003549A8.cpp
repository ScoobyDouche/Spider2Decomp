#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003549A8", func_003549A8);

INCLUDE_ASM("asm/nonmatchings/cod/003549A8", func_00354A50);

extern "C" void func_0034A764__00354AA0(s32) __asm__("func_0034A764");

extern "C" void func_00354AA0(void *arg0) {
    func_0034A764__00354AA0(M2C_FIELD(arg0, s32 *, 4));
    func_0034A764__00354AA0(*M2C_FIELD(arg0, s32 **, 0x84));
}

INCLUDE_ASM("asm/nonmatchings/cod/003549A8", func_00354AD4);

INCLUDE_ASM("asm/nonmatchings/cod/003549A8", func_00354B60);

INCLUDE_ASM("asm/nonmatchings/cod/003549A8", func_00354D1C);

extern "C" void *func_0034A930__00355178(s32) __asm__("func_0034A930");

extern "C" void *func_00355178(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = func_0034A930__00355178(M2C_FIELD(arg0, s32 *, 4));
    temp_2_2 = M2C_FIELD(temp_2, void **, 0x4C);
    M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x9C)(temp_2 + M2C_FIELD(temp_2_2, s16 *, 0x98), 0);
    return temp_2;
}

/* m2c --context */
extern "C" s32 func_0034A9DC__003551BC(void *, s32) __asm__("func_0034A9DC");
extern "C" s32 *func_003551BC(void *arg0, s32 arg1) {
    s32 temp_2;
    void *temp_2_2;

    temp_2 = func_0034A9DC__003551BC(M2C_FIELD(arg0, void **, 4), arg1);
    if (temp_2 != 0) {
        temp_2_2 = M2C_FIELD(temp_2, void **, 0x4C);
        M2C_FIELD(temp_2_2, void (**)(s32, M2C_UNK), 0x1E4)(temp_2 + M2C_FIELD(temp_2_2, s16 *, 0x1E0), 0);
    }
    return (s32 *) temp_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/003549A8", func_00355204);

extern "C" M2C_UNK func_0034BFCC(void *, f32);

extern "C" void func_003552BC(void *arg0) {
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0x7C);
    if (M2C_FIELD(temp_4, s8 *, 0x21) != 0) {
        func_0034BFCC(temp_4, M2C_FIELD(temp_4, f32 *, 8));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003549A8", func_003552E8);

struct B_00355608 { char pad[0x4C]; };
struct V_00355608 : B_00355608 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58();  virtual void f(s32); };
extern "C" void func_00355608(u8 *self, s32 x) {
    V_00355608 **p = (V_00355608 **)(self + 0x5C);
    s32 i = 3;
    do {
        i--;
        (*p)->f(x);
        p++;
    } while (i >= 0);
    p = (V_00355608 **)(self + 0x6C);
    i = 1;
    do {
        i--;
        (*p)->f(x);
        p++;
    } while (i >= 0);
}

INCLUDE_ASM("asm/nonmatchings/cod/003549A8", func_003556AC);

INCLUDE_ASM("asm/nonmatchings/cod/003549A8", func_00355798);

INCLUDE_ASM("asm/nonmatchings/cod/003549A8", func_0035583C);
