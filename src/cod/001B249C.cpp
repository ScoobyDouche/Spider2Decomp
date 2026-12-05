#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.89 */
extern "C" M2C_UNK func_00154750__001B249C(s32, u32, s64 *) __asm__("func_00154750");
extern "C" M2C_UNK func_003B239C__001B249C(s64 *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B23C4__001B249C(s64 *, s32) __asm__("func_003B23C4");
extern "C" M2C_UNK func_003B2608__001B249C(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 D_005DFBF8__001B249C __asm__("D_005DFBF8");
extern "C" M2C_UNK D_00630F30__001B249C __asm__("D_00630F30");
extern "C" s64 D_00681C40__001B249C __asm__("D_00681C40");

extern "C" void func_001B249C(void **arg0) {
    s64 sp10;
    s32 temp_17;
    s32 var_18;
    s32 var_2;
    s64 *var_4;
    s64 *var_6;
    u32 var_5;
    void *temp_4;

    if (D_005DFBF8__001B249C != 0) {
        goto block_2;
    }
    func_003B239C__001B249C(&D_00681C40__001B249C);
    func_003B2608__001B249C(&D_00681C40__001B249C, &D_00630F30__001B249C, 0x2F);
    D_005DFBF8__001B249C = 1;
block_2:
    temp_4 = *arg0;
    if (M2C_FIELD(temp_4, s32 *, 0x15C) == 0) {
        goto block_4;
    }
    goto block_7;
block_4:
    var_18 = 0;
    goto block_8;
block_6:
    var_2 = 0;
    goto block_15;
block_7:
    var_18 = M2C_FIELD(temp_4, s32 *, 0x154);
block_8:
    if (var_18 == 0) {
        goto block_17;
    }
    temp_17 = var_18 + 0x18;
    func_003B239C__001B249C(&sp10);
    if ((s32) (temp_17) == (s32) (&sp10)) {
        goto block_11;
    }
    func_003B23C4__001B249C(&sp10, temp_17);
block_11:
    var_4 = &sp10;
    var_6 = &D_00681C40__001B249C;
    var_5 = 0;
loop_12:
    var_5 += 1;
    if (*var_4 != *var_6) {
        goto block_6;
    }
    var_6 += 1;
    var_4 += 1;
    if (var_5 < 4U) {
        goto loop_12;
    }
    var_2 = 1;
block_15:
    if (var_2 == 0) {
        goto block_18;
    }
    func_00154750__001B249C(var_18, var_5, var_6);
block_17:
block_18:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B249C", func_001B249C);
#endif

extern "C" M2C_UNK func_00147028__001B25A0(void *, s32) __asm__("func_00147028");

struct func_001B25A0_V1B { char pad[336]; };
struct func_001B25A0_V1 : func_001B25A0_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
extern "C" void func_001B25A0(void **arg0) {
    void *temp_3;
    void *temp_5;

    temp_5 = *arg0;
    temp_3 = M2C_FIELD(temp_5, void **, 0x150);
    func_00147028__001B25A0(*arg0, ((func_001B25A0_V1 *)temp_5)->f() ^ 1);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_001B25E4(s32 arg0, void *arg1, void *arg2, void *arg3, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    f32 temp_f1;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f6;

    if (!(fparg0 < 0.0f)) {
        temp_f4 = M2C_FIELD(arg1, f32 *, 8);
        temp_f3 = M2C_FIELD(arg1, f32 *, 0);
        temp_f6 = temp_f4 - M2C_FIELD(arg2, f32 *, 8);
        temp_f1 = temp_f3 - M2C_FIELD(arg2, f32 *, 0);
        temp_f4_2 = temp_f4 - M2C_FIELD(arg3, f32 *, 8);
        temp_f3_2 = temp_f3 - M2C_FIELD(arg3, f32 *, 0);
        spv0.y = 0.0f;
        spv0.z = temp_f6;
        spv10.y = 0.0f;
        spv0.x = temp_f1;
        spv10.z = temp_f4_2;
        spv10.x = temp_f3_2;
        if ((((temp_f1 * temp_f1) + (temp_f6 * temp_f6)) <= (fparg0 * fparg0)) || (((temp_f1 * temp_f3_2) + (temp_f6 * temp_f4_2)) < 0.0f)) {
            return 1;
        }
        
        return 0;
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B249C", func_001B25E4);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/001B249C", func_001B267C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_00146918__001B27B0(s32, void *, M2C_UNK, M2C_UNK) __asm__("func_00146918");
extern "C" void *func_001554A8__001B27B0(s32, s32) __asm__("func_001554A8");
extern "C" s32 func_003C7EA0__001B27B0(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void *func_001B27B0(s32 *arg0) {
    s32 temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    temp_17 = *arg0;
    temp_2 = func_001554A8__001B27B0(func_003C7EA0__001B27B0(0x50), temp_17);
    temp_2_2 = M2C_FIELD(temp_2, void **, 0x10);
    M2C_FIELD(temp_2_2, void (**)(void *, s32), 0x94)(temp_2 + M2C_FIELD(temp_2_2, s16 *, 0x90), temp_17);
    temp_2_3 = M2C_FIELD(temp_2, void **, 0x10);
    M2C_FIELD(temp_2_3, void (**)(void *), 0x9C)(temp_2 + M2C_FIELD(temp_2_3, s16 *, 0x98));
    func_00146918__001B27B0(*arg0, temp_2, 0, 1);
    return temp_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B249C", func_001B27B0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_001B2840(...);
extern "C" s32 func_00146B94__001B2840(void *, void *) __asm__("func_00146B94");
extern "C" s32 func_0014F5D8__001B2840(void *, s32) __asm__("func_0014F5D8");
extern "C" void func_0014F798__001B2840(void *, void *, s32, s32, s32, s32, s32, s32, f32, f32) __asm__("func_0014F798");
extern "C" s32 func_003C7EA0__001B2840(s32) __asm__("func_003C7EA0");

extern "C" s32 func_001B2840(void *param_1,s32 param_2,s32 param_3,s32 param_4,s32 param_5,s32 param_6,
                  float param_7) {
  int iVar1;
  void *pvVar2;
  s32 lVar3;
  
  iVar1 = *(int *)param_1;
  pvVar2 = (void *)func_003C7EA0__001B2840(0x1f0);
  lVar3 = func_0014F5D8__001B2840(pvVar2,(s32)iVar1);
  pvVar2 = (void *)lVar3;
  (**(code_001B2840 **)(*(int *)((int)pvVar2 + 0x10) + 0x94))
            ((int)pvVar2 + (int)*(short *)(*(int *)((int)pvVar2 + 0x10) + 0x90),(s32)iVar1);
  (**(code_001B2840 **)(*(int *)((int)pvVar2 + 0x10) + 0x9c))
            ((int)pvVar2 + (int)*(short *)(*(int *)((int)pvVar2 + 0x10) + 0x98));
  func_0014F798__001B2840(pvVar2,(void *)param_2,param_3,1,param_5,
                (u32)(*(char *)((int)param_1 + 0x26) != '\0'),param_6,0,
                *(float *)((int)param_1 + 0x20),param_7);
  func_00146B94__001B2840(*(void **)param_1,pvVar2);
  return lVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B249C", func_001B2840);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_001B2934(...);
extern "C" s32 func_00146B94__001B2934(void *, void *) __asm__("func_00146B94");
extern "C" s32 func_0014BF38__001B2934(void *, s32) __asm__("func_0014BF38");
extern "C" void func_0014C1E8__001B2934(void *, s32, s32, s32, s32, s32, s32, f32, f32) __asm__("func_0014C1E8");
extern "C" s32 func_003C7EA0__001B2934(s32) __asm__("func_003C7EA0");

extern "C" s32 func_001B2934(void *param_1,s32 param_2,s32 param_3,s32 param_4,s32 param_5,float param_6) {
  int iVar1;
  void *pvVar2;
  s32 lVar3;
  
  iVar1 = *(int *)param_1;
  pvVar2 = (void *)func_003C7EA0__001B2934(0x1d8);
  lVar3 = func_0014BF38__001B2934(pvVar2,(s32)iVar1);
  pvVar2 = (void *)lVar3;
  (**(code_001B2934 **)(*(int *)((int)pvVar2 + 0x10) + 0x94))
            ((int)pvVar2 + (int)*(short *)(*(int *)((int)pvVar2 + 0x10) + 0x90),(s32)iVar1);
  (**(code_001B2934 **)(*(int *)((int)pvVar2 + 0x10) + 0x9c))
            ((int)pvVar2 + (int)*(short *)(*(int *)((int)pvVar2 + 0x10) + 0x98));
  func_0014C1E8__001B2934(pvVar2,param_2,param_3,1,(u32)(*(char *)((int)param_1 + 0x26) != '\0'),param_5,0,
                *(float *)((int)param_1 + 0x20),param_6);
  func_00146B94__001B2934(*(void **)param_1,pvVar2);
  return lVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B249C", func_001B2934);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001B2A18(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0) {
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x14);
    M2C_FIELD(temp_3, M2C_UNK (**)(void *), 0xFC)(arg0 + M2C_FIELD(temp_3, s16 *, 0xF8));
    if (arg3 != 0) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x14);
        M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, s32, s32, M2C_UNK, s32, s32, f32), 0x10C)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x108), arg1, arg2, 1, M2C_FIELD(arg0, s8 *, 0x24) != 0, M2C_FIELD(arg0, s8 *, 0x27) != 0, fparg0);
        return;
    }
    temp_3_3 = M2C_FIELD(arg0, void **, 0x14);
    M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, s32, s32, M2C_UNK, s32, f32), 0x114)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0x110), arg1, arg2, 1, M2C_FIELD(arg0, s8 *, 0x27) != 0, fparg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B249C", func_001B2A18);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/001B249C", func_001B2AE4);

INCLUDE_ASM("asm/nonmatchings/cod/001B249C", func_001B2C38);

extern "C" M2C_UNK func_00147028__001B2DA0(void *, M2C_UNK) __asm__("func_00147028");

struct func_001B2DA0_V1B { char pad[336]; };
struct func_001B2DA0_V1 : func_001B2DA0_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual s32 f(); };
extern "C" void func_001B2DA0(void **arg0) {
    void *temp_3;
    void *temp_5;

    temp_5 = *arg0;
    temp_3 = M2C_FIELD(temp_5, void **, 0x150);
    if (((func_001B2DA0_V1 *)temp_5)->f() != 0) {
        func_00147028__001B2DA0(*arg0, 1);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/001B249C", func_001B2DEC);

extern "C" void func_001B2F50(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/001B249C", func_001B2F58);
