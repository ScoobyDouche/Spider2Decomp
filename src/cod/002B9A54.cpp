#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002B9A54", func_002B9A54);

/* m2c --context */
struct func_002B9BC8_V1B { char pad[16]; };
struct func_002B9BC8_V1 : func_002B9BC8_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void f(s32); };
extern "C" void func_002B9BC8(void *arg0, s32 arg1) {
    void *temp_2;

    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x7B2) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x7B2) = 0;
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    ((func_002B9BC8_V1 *)arg0)->f(1);
}
