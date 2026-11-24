#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002E6C38", func_002E6C38);

INCLUDE_RODATA("asm/nonmatchings/cod/002E6C38", D_00645380);

INCLUDE_ASM("asm/nonmatchings/cod/002E6C38", func_002E6D88);

extern "C" M2C_UNK D_00683F10;

extern "C" void func_002E7488(void *arg0) {
    void *temp_3;

    temp_3 = arg0 + 0xF0;
    M2C_FIELD(arg0, f32 *, 0xF0) = (f32) M2C_FIELD(&D_00683F10, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(&D_00683F10, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(&D_00683F10, f32 *, 8);
}

INCLUDE_ASM("asm/nonmatchings/cod/002E6C38", func_002E74B0);

/* m2c --context */
extern "C" M2C_UNK D_00683EF0__002E75C8 __asm__("D_00683EF0");

struct func_002E75C8_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void * f(); };
extern "C" s32 *func_002E75C8(void *arg0, void *arg1) {
    void **temp_5;
    void *temp_2;
    void *temp_3;

    temp_5 = M2C_FIELD(M2C_FIELD(arg1, void **, 0), void ***, 0x16C);
    temp_3 = *temp_5;
    if ((M2C_FIELD(M2C_FIELD(((func_002E75C8_V1 *)temp_5)->f(), void **, 0x44), s32 *, 0x18C4) ^ 8) == 0) {
        goto block_2;
    }
    temp_2 = M2C_FIELD(arg1, void **, 8);
    goto block_4;
block_2:
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(&D_00683EF0__002E75C8, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(&D_00683EF0__002E75C8, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(&D_00683EF0__002E75C8, f32 *, 8);
    goto block_5;
block_4:
    M2C_FIELD(temp_2, void (**)(void *, void *), 0x9C)(arg0, arg1 + M2C_FIELD(temp_2, s16 *, 0x98));
block_5:
    return (s32 *) arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/002E6C38", func_002E7660);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_002E7808(void *arg0, void *arg1) {
    s64 sp[2];
    struct { f32 x, y, z; } spv10;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    void *temp_16;
    void *temp_2;

    temp_2 = M2C_FIELD(arg1, void **, 8);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *), 0x8C)(sp, arg1 + M2C_FIELD(temp_2, s16 *, 0x88));
    temp_16 = arg1 + 0xC;
    temp_f0 = (*(f32 *)((u8 *)sp + 0x0)) + M2C_FIELD(arg1, f32 *, 0xC);
    temp_f1 = (*(f32 *)((u8 *)sp + 0x4)) + M2C_FIELD(temp_16, f32 *, 4);
    temp_f2 = (*(f32 *)((u8 *)sp + 0x8)) + M2C_FIELD(temp_16, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0) = temp_f0;
    M2C_FIELD(arg0, f32 *, 4) = temp_f1;
    M2C_FIELD(arg0, f32 *, 8) = temp_f2;
    spv10.x = temp_f0;
    spv10.y = temp_f1;
    spv10.z = temp_f2;
    return (s32) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E6C38", func_002E7808);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/002E6C38", func_002E7890);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_002E7AA8(void *arg0, void *arg1) {
    s64 sp[2];
    void *temp_16;
    void *temp_2;

    temp_2 = M2C_FIELD(arg1, void **, 8);
    M2C_FIELD(temp_2, void (**)(void *, void *), 0x8C)(sp, arg1 + M2C_FIELD(temp_2, s16 *, 0x88));
    temp_16 = arg1 + 0xC;
    M2C_FIELD(arg0, f32 *, 0) = (f32) ((*(f32 *)((u8 *)sp + 0x0)) + M2C_FIELD(arg1, f32 *, 0xC));
    M2C_FIELD(arg0, f32 *, 4) = (f32) ((*(f32 *)((u8 *)sp + 0x4)) + M2C_FIELD(temp_16, f32 *, 4));
    M2C_FIELD(arg0, f32 *, 8) = (f32) ((*(f32 *)((u8 *)sp + 0x8)) + M2C_FIELD(temp_16, f32 *, 8));
    return (s32) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E6C38", func_002E7AA8);
#endif

extern "C" M2C_UNK D_00645950;

extern "C" void *func_002E7B24(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_00645950;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return arg0;
}
