#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.93 */
/* m2c --context */
extern "C" s32 * func_002E1690__002E7B48(void *, f32, f32, f32) __asm__("func_002E1690");
extern "C" s32 func_002E1AB4__002E7B48(void *, void *, void *) __asm__("func_002E1AB4");
extern "C" void func_0030AD58__002E7B48(void *) __asm__("func_0030AD58");
extern "C" void func_002E7B48(void *arg0) {
    s64 sp[2];
    struct { f32 x, y, z; } spv10;
    f32 sp20;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;

    temp_16 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x16C);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58__002E7B48(temp_16);
    }
    temp_16_2 = M2C_FIELD(temp_16, void **, 0x30);
    func_002E1690__002E7B48(sp, 1.0f, M2C_FIELD(arg0, f32 *, 0x10), 1.5707964f);
    spv10.x = M2C_FIELD(temp_16_2, f32 *, 0x10);
    temp_16_3 = temp_16_2 + 0x10;
    spv10.y = M2C_FIELD(temp_16_3, f32 *, 4);
    spv10.z = M2C_FIELD(temp_16_3, f32 *, 8);
    func_002E1AB4__002E7B48(&sp20, &spv10.x, sp);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E7B48", func_002E7B48);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/002E7B48", func_002E7C00);

extern "C" M2C_UNK func_002EDB24__002E7CE4(void *, M2C_UNK) __asm__("func_002EDB24");

struct func_002E7CE4_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void f(s32, s32); };
extern "C" void func_002E7CE4(void **arg0) {
    M2C_UNK var_5;
    void **temp_7;
    void *temp_2;
    void *temp_4;

    temp_7 = M2C_FIELD(*arg0, void ***, 0x16C);
    temp_2 = *temp_7;
    ((func_002E7CE4_V1 *)temp_7)->f(1, 0);
    temp_4 = *arg0;
    var_5 = 1;
    if (M2C_FIELD(temp_4, f32 *, 0xA70) == 0.0f) {
        var_5 = 0;
    }
    func_002EDB24__002E7CE4(temp_4, var_5);
}

INCLUDE_ASM("asm/nonmatchings/cod/002E7B48", func_002E7D50);

INCLUDE_ASM("asm/nonmatchings/cod/002E7B48", func_002E7E98);

/* m2c --context */
extern "C" M2C_UNK D_00683EF0__002E7FA0 __asm__("D_00683EF0");

struct func_002E7FA0_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void * f(); };
extern "C" s32 *func_002E7FA0(void *arg0, void *arg1) {
    void **temp_5;
    void *temp_2;
    void *temp_3;

    temp_5 = M2C_FIELD(M2C_FIELD(arg1, void **, 0), void ***, 0x16C);
    temp_3 = *temp_5;
    if (M2C_FIELD(M2C_FIELD(((func_002E7FA0_V1 *)temp_5)->f(), void **, 0x44), s32 *, 0x18C4) == 8) {
        goto block_2;
    }
    temp_2 = M2C_FIELD(arg1, void **, 8);
    goto block_4;
block_2:
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(&D_00683EF0__002E7FA0, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(&D_00683EF0__002E7FA0, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(&D_00683EF0__002E7FA0, f32 *, 8);
    goto block_5;
block_4:
    M2C_FIELD(temp_2, void (**)(void *, void *), 0x9C)(arg0, arg1 + M2C_FIELD(temp_2, s16 *, 0x98));
block_5:
    return (s32 *) arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/002E7B48", func_002E8038);

INCLUDE_ASM("asm/nonmatchings/cod/002E7B48", func_002E821C);

INCLUDE_ASM("asm/nonmatchings/cod/002E7B48", func_002E83EC);

INCLUDE_ASM("asm/nonmatchings/cod/002E7B48", func_002E8674);

INCLUDE_ASM("asm/nonmatchings/cod/002E7B48", func_002E8864);

INCLUDE_ASM("asm/nonmatchings/cod/002E7B48", func_002E8A2C);
