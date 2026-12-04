#include "common.h"
#include "m2c_macros.h"
#include "game/ai_locomotion.h"

INCLUDE_ASM("asm/nonmatchings/cod/0013F2FC", func_0013F2FC);

INCLUDE_ASM("asm/nonmatchings/cod/0013F2FC", func_0013F48C);

INCLUDE_ASM("asm/nonmatchings/cod/0013F2FC", func_0013F68C);

INCLUDE_RODATA("asm/nonmatchings/cod/0013F2FC", D_006291D0);

INCLUDE_RODATA("asm/nonmatchings/cod/0013F2FC", D_006291D8);

INCLUDE_ASM("asm/nonmatchings/cod/0013F2FC", func_0013F8C4);

void ai_locomotion::vfunc_15() {
}

void ai_locomotion::vfunc_02() {
}

/* m2c --context */
extern "C" s32 func_0013E0E4__00140230(void *) __asm__("func_0013E0E4");
extern "C" s32 * func_00302924__00140230(void *, void *) __asm__("func_00302924");
extern "C" M2C_UNK D_006817C8__00140230 __asm__("D_006817C8");

struct func_00140230_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
struct func_00140230_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void * f(); };
extern "C" s32 *func_00140230(void *arg0, s32 arg1) {
    s32 (*temp_5)(void *, M2C_UNK);
    void *(*temp_5_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void *temp_3;
    void *temp_3_2;

    temp_2 = func_0013E0E4__00140230((void *) arg1);
    temp_3 = *temp_2;
    temp_5 = M2C_FIELD(temp_3, s32 (**)(void *, M2C_UNK), 0x22C);
    if (((func_00140230_V1 *)temp_2)->f() != 0) {
        temp_2_2 = func_0013E0E4__00140230((void *) arg1);
        temp_3_2 = *temp_2_2;
        temp_5_2 = M2C_FIELD(temp_3_2, void *(**)(void *, M2C_UNK), 0x234);
        func_00302924__00140230(arg0, ((func_00140230_V2 *)temp_2_2)->f());
    } else {
        M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(&D_006817C8__00140230, f32 *, 0);
        M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__00140230, f32 *, 4);
        M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__00140230, f32 *, 8);
    }
    return (s32 *) arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0013F2FC", func_001402D0);

INCLUDE_RODATA("asm/nonmatchings/cod/0013F2FC", D_00629224);

INCLUDE_ASM("asm/nonmatchings/cod/0013F2FC", func_001406C0);

INCLUDE_ASM("asm/nonmatchings/cod/0013F2FC", func_00140AB0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00140D4C(...);
extern "C" float D_006292BC__00140D4C __asm__("D_006292BC");
extern "C" float func_001402D0__00140D4C() __asm__("func_001402D0");

extern "C" bool func_00140D4C(float param_1) {
  float fVar1;
  
  fVar1 = (float)func_001402D0__00140D4C();
  return M2C_ABS(fVar1) <= param_1 * D_006292BC__00140D4C;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0013F2FC", func_00140D4C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00140D98(...);
extern "C" float D_006292C0__00140D98 __asm__("D_006292C0");
extern "C" float func_001406C0__00140D98() __asm__("func_001406C0");

extern "C" bool func_00140D98(float param_1) {
  float fVar1;
  
  fVar1 = (float)func_001406C0__00140D98();
  return M2C_ABS(fVar1) <= param_1 * D_006292C0__00140D98;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0013F2FC", func_00140D98);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0013F2FC", func_00140DE4);
