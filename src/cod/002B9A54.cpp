#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_001281B4__002B9A54(s32, M2C_UNK, M2C_UNK) __asm__("func_001281B4");
extern "C" s32 func_0030E51C__002B9A54(s32, M2C_UNK *, void *, M2C_UNK) __asm__("func_0030E51C");
extern "C" s32 func_0030F1FC__002B9A54(s32, M2C_UNK) __asm__("func_0030F1FC");
extern "C" void func_0031BFB0__002B9A54(void *, M2C_UNK, M2C_UNK) __asm__("func_0031BFB0");
extern "C" void func_003B2608__002B9A54(void *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 func_0043E900__002B9A54(void *) __asm__("func_0043E900");
extern "C" void func_0043ED80__002B9A54() __asm__("func_0043ED80");
extern "C" M2C_UNK D_00643888__002B9A54 __asm__("D_00643888");
extern "C" M2C_UNK func_002B8F1C__002B9A54 __asm__("func_002B8F1C");

extern "C" void func_002B9A54(void *arg0) {
    s32 temp_2;
    s32 var_2;
    s8 *var_16;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s32 *, 0x5B0) = (s32) M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), s32 *, 0x44);
    func_0043ED80__002B9A54();
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s32 *, 0x6D0) = func_0030E51C__002B9A54(func_0030F1FC__002B9A54(M2C_FIELD(temp_3_2, s32 (**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x68)), 1), &func_002B8F1C__002B9A54, arg0, 0);
    temp_2 = func_0043E900__002B9A54(arg0);
    M2C_FIELD(arg0, s32 *, 0x6D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x6E8) = temp_2;
    M2C_FIELD(arg0, s32 *, 0x700) = 0;
    M2C_FIELD(arg0, s32 *, 0x6F4) = 0;
    func_0031BFB0__002B9A54(arg0 + 0x6F8, 0, 0);
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s8 *, 0x73C) = 0;
    M2C_FIELD(arg0, s32 *, 0x740) = 0;
    M2C_FIELD(arg0, f32 *, 0x750) = -1.0f;
    M2C_FIELD(arg0, s32 *, 0x744) = 0;
    M2C_FIELD(arg0, s32 *, 0x77C) = 1;
    M2C_FIELD(arg0, s32 *, 0x748) = 0;
    M2C_FIELD(arg0, s32 *, 0x704) = 0;
    M2C_FIELD(arg0, s32 *, 0x708) = 0;
    M2C_FIELD(arg0, s32 *, 0x754) = 0;
    M2C_FIELD(arg0, s8 *, 0x7AF) = 0;
    M2C_FIELD(arg0, s32 *, 0x164) = 0;
    M2C_FIELD(arg0, s32 *, 0x5BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x5D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x5D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x5CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C8) = 0;
    func_001281B4__002B9A54(M2C_FIELD(M2C_FIELD(temp_3_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60)), s32 *, 0x34), 0x40000000, 1);
    M2C_FIELD(arg0, s8 *, 0x7D0) = 0;
    M2C_FIELD(arg0, s8 *, 0x7D1) = 0;
    M2C_FIELD(arg0, s8 *, 0x7CF) = 0;
    M2C_FIELD(arg0, s8 *, 0x7D5) = 0;
    M2C_FIELD(arg0, s8 *, 0x7B6) = 0;
    M2C_FIELD(arg0, s8 *, 0x7B2) = 0;
    func_003B2608__002B9A54(arg0 + 0x58, &D_00643888__002B9A54, 1);
    var_16 = arg0 + 0x524;
    var_2 = 3;
    do {
        *var_16 = 1;
        var_2 -= 1;
        var_16 += 1;
    } while (var_2 >= 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B9A54", func_002B9A54);
#endif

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
