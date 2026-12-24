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
    s64 sp10[4];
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
    func_003B239C__001B249C(sp10);
    if ((s32) (temp_17) == (s32) (sp10)) {
        goto block_11;
    }
    func_003B23C4__001B249C(sp10, temp_17);
block_11:
    var_4 = sp10;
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

#ifdef NON_MATCHING
/* equivalent: eq 225/225 seeds, cover 1.00 */
extern "C" void **func_0013E0E4__001B267C(void *) __asm__("func_0013E0E4");
extern "C" M2C_UNK func_00146B94__001B267C(void *, void *) __asm__("func_00146B94");
extern "C" void *func_001546B8__001B267C(s32, void *) __asm__("func_001546B8");
extern "C" s32 func_00302E54__001B267C(s32) __asm__("func_00302E54");
extern "C" s32 func_003C7EA0__001B267C(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void *func_001B267C(void *arg0) {
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void *temp_17;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_5_3;
    void *var_2;

    temp_2 = func_0013E0E4__001B267C(M2C_FIELD(arg0, void **, 0));
    temp_3 = *temp_2;
    temp_5 = M2C_FIELD(temp_3, s32 (**)(void *, M2C_UNK), 0x22C);
    var_2 = NULL;
    if (temp_5((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x228), temp_5) != 0) {
        temp_2_2 = func_0013E0E4__001B267C(M2C_FIELD(arg0, void **, 0));
        temp_3_2 = *temp_2_2;
        temp_5_2 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x234);
        var_2 = NULL;
        if (func_00302E54__001B267C(temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_2, s16 *, 0x230), temp_5_2)) == 0) {
            temp_5_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x20);
            var_2 = NULL;
            if (!(M2C_FIELD(temp_5_3, s32 *, 0x1C) & 0x200000)) {
                temp_3_3 = M2C_FIELD(temp_5_3, void **, 0);
                var_2 = NULL;
                if (M2C_FIELD(temp_3_3, s32 (**)(void *, void *), 0x2DC)((void *)temp_5_3 + M2C_FIELD(temp_3_3, s16 *, 0x2D8), temp_5_3) == 0) {
                    temp_17 = M2C_FIELD(arg0, void **, 0);
                    temp_2_3 = func_001546B8__001B267C(func_003C7EA0__001B267C(0x60), temp_17);
                    temp_2_4 = M2C_FIELD(temp_2_3, void **, 0x10);
                    M2C_FIELD(temp_2_4, void (**)(void *, void *), 0x94)((void *)temp_2_3 + M2C_FIELD(temp_2_4, s16 *, 0x90), temp_17);
                    temp_2_5 = M2C_FIELD(temp_2_3, void **, 0x10);
                    M2C_FIELD(temp_2_5, void (**)(void *), 0x9C)((void *)temp_2_3 + M2C_FIELD(temp_2_5, s16 *, 0x98));
                    temp_2_6 = M2C_FIELD(temp_2_3, void **, 0x10);
                    M2C_FIELD(temp_2_6, void (**)(void *, f32, f32), 0xEC)((void *)temp_2_3 + M2C_FIELD(temp_2_6, s16 *, 0xE8), M2C_FIELD(arg0, f32 *, 0x18), M2C_FIELD(arg0, f32 *, 0x1C));
                    func_00146B94__001B267C(M2C_FIELD(arg0, void **, 0), temp_2_3);
                    var_2 = temp_2_3;
                }
            }
        }
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B249C", func_001B267C);
#endif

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

extern "C" s32 func_001B2840(void *param_1,s32 param_2,s32 param_3,s32 param_4,s32 param_5,s32 param_6, float param_7) {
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

#ifdef NON_MATCHING
/* equivalent: hand-fixed draft; eq PS2 cover 0.98, ARM pass (2026-12-18) */
extern "C" M2C_UNK func_00146B94__001B2AE4(void *, void *) __asm__("func_00146B94");
extern "C" void *func_001530C4__001B2AE4(s32, void *) __asm__("func_001530C4");
extern "C" s32 func_003C7EA0__001B2AE4(M2C_UNK) __asm__("func_003C7EA0");

extern "C" s32 func_001B2AE4(void **arg0, s32 arg1) {
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_5;
    void *temp_5_2;
    void *var_6;

    temp_5 = *arg0;
    temp_3 = M2C_FIELD(temp_5, void **, 0x150);
    if (M2C_FIELD(temp_3, s32 (**)(void *, void *), 0x25C)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x258), temp_5) == 0) {
        temp_5_2 = *arg0;
        temp_3_2 = M2C_FIELD(temp_5_2, void **, 0x150);
        if (M2C_FIELD(temp_3_2, s32 (**)(void *, void *), 0x1EC)((void *)temp_5_2 + M2C_FIELD(temp_3_2, s16 *, 0x1E8), temp_5_2) == 0) {
            temp_16 = *arg0;
            temp_2 = func_001530C4__001B2AE4(func_003C7EA0__001B2AE4(0x88), temp_16);
            temp_2_2 = M2C_FIELD(temp_2, void **, 0x10);
            M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *), 0x94)((void *)temp_2 + M2C_FIELD(temp_2_2, s16 *, 0x90), temp_16);
            temp_2_3 = M2C_FIELD(temp_2, void **, 0x10);
            M2C_FIELD(temp_2_3, M2C_UNK (**)(void *), 0x9C)((void *)temp_2 + M2C_FIELD(temp_2_3, s16 *, 0x98));
            temp_2_4 = M2C_FIELD(temp_2, void **, 0x10);
            M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, s32), 0xEC)((void *)temp_2 + M2C_FIELD(temp_2_4, s16 *, 0xE8), arg1);
            if (M2C_FIELD(*arg0, s32 *, 0x15C) == 0) {
                temp_2_5 = M2C_FIELD(temp_2, void **, 0x10);
                M2C_FIELD(temp_2_5, M2C_UNK (**)(void *, M2C_UNK, void **), 0xBC)((void *)temp_2 + M2C_FIELD(temp_2_5, s16 *, 0xB8), 0, arg0);
            }
            func_00146B94__001B2AE4(*arg0, temp_2);
        } else {
            temp_4 = *arg0;
            if (M2C_FIELD(temp_4, s32 *, 0x15C) != 0) {
                var_6 = M2C_FIELD(temp_4, void **, 0x154);
            } else {
                var_6 = NULL;
            }
            temp_2_6 = M2C_FIELD(var_6, void **, 0x10);
            M2C_FIELD(temp_2_6, M2C_UNK (**)(void *, s32, void *), 0xEC)((void *)var_6 + M2C_FIELD(temp_2_6, s16 *, 0xE8), arg1, var_6);
        }
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B249C", func_001B2AE4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 411/411 seeds, cover 0.98; arm 24/24 states, cover 0.29 */
extern "C" void *func_003C7EA0__001B2C38(s32) __asm__("func_003C7EA0");
extern "C" void *func_001530C4__001B2C38(void *, void *) __asm__("func_001530C4");
extern "C" void func_00146B94__001B2C38(void *, void *) __asm__("func_00146B94");

extern "C" s32 func_001B2C38(u8 *a0, void *a1, f32 f12) {
    u8 *ent = *(u8 **)a0;
    u8 *vt = *(u8 **)(ent + 0x150);
    if (((s32 (*)(void *))(*(void **)(vt + 0x25C)))(ent + *(s16 *)(vt + 0x258)) != 0) {
        return 0;
    }
    u8 *ent2 = *(u8 **)a0;
    u8 *vt2 = *(u8 **)(ent2 + 0x150);
    if (((s32 (*)(void *))(*(void **)(vt2 + 0x1EC)))(ent2 + *(s16 *)(vt2 + 0x1E8)) != 0) {
        u8 *ent3 = *(u8 **)a0;
        u8 *obj = (*(u32 *)(ent3 + 0x15C) != 0) ? *(u8 **)(ent3 + 0x154) : (u8 *)0;
        u8 *ovt = *(u8 **)(obj + 0x10);
        ((void (*)(void *, void *, f32))(*(void **)(ovt + 0xF4)))(obj + *(s16 *)(ovt + 0xF0), a1, f12);
        return 1;
    }
    u8 *ent3 = *(u8 **)a0;
    u8 *mem = (u8 *)func_003C7EA0__001B2C38(0x88);
    u8 *obj = (u8 *)func_001530C4__001B2C38(mem, ent3);
    u8 *ovt = *(u8 **)(obj + 0x10);
    ((void (*)(void *, void *))(*(void **)(ovt + 0x94)))(obj + *(s16 *)(ovt + 0x90), ent3);
    ovt = *(u8 **)(obj + 0x10);
    ((void (*)(void *))(*(void **)(ovt + 0x9C)))(obj + *(s16 *)(ovt + 0x98));
    ovt = *(u8 **)(obj + 0x10);
    ((void (*)(void *, void *, f32))(*(void **)(ovt + 0xF4)))(obj + *(s16 *)(ovt + 0xF0), a1, f12);
    u8 *ent4 = *(u8 **)a0;
    if (*(u32 *)(ent4 + 0x15C) == 0) {
        ovt = *(u8 **)(obj + 0x10);
        ((void (*)(void *, s32, void *))(*(void **)(ovt + 0xBC)))(obj + *(s16 *)(ovt + 0xB8), 0, a0);
        ent4 = *(u8 **)a0;
    }
    func_00146B94__001B2C38(ent4, obj);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B249C", func_001B2C38);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 163/163 seeds, cover 0.75 */
/* m2c --context */
extern "C" void func_003B239C__001B2DEC(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__001B2DEC(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__001B2DEC(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 D_005DFBFC__001B2DEC __asm__("D_005DFBFC");
extern "C" M2C_UNK D_00630F30__001B2DEC __asm__("D_00630F30");
extern "C" s64 D_00681C60__001B2DEC __asm__("D_00681C60");

extern "C" void func_001B2DEC(void *arg0, f32 fparg0, f32 fparg1) {
    void *sp0;
    s32 sp10;
    s64 sp20[4];
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;
    void *temp_17;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_5;

    M2C_FIELD(arg0, f32 *, 0x18) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x1C) = fparg1;
    temp_5 = M2C_FIELD(arg0, void **, 0);
    temp_3 = M2C_FIELD(temp_5, void **, 0x150);
    if ((s32) (M2C_FIELD(temp_3, s32 (**)(void *, void *), 0x2CC)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x2C8), temp_5)) != (s32) (arg0)) {
        goto block_19;
    }
    if (D_005DFBFC__001B2DEC != 0) {
        goto block_3;
    }
    func_003B239C__001B2DEC(&D_00681C60__001B2DEC);
    func_003B2608__001B2DEC(&D_00681C60__001B2DEC, (s32) &D_00630F30__001B2DEC, 0x2F);
    D_005DFBFC__001B2DEC = 1;
block_3:
    temp_3_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x154);
    sp10 = 0;
    sp0 = temp_3_2;
    if (temp_3_2 == NULL) {
        goto block_18;
    }
loop_5:
    if (sp0 == NULL) {
        goto block_14;
    }
    temp_17 = sp0 + 0x18;
    func_003B239C__001B2DEC(sp20);
    if (temp_17 == sp20) {
        goto block_8;
    }
    func_003B23C4__001B2DEC(sp20, temp_17);
block_8:
    var_4 = sp20;
    var_6 = 0;
    var_5 = &D_00681C60__001B2DEC;
loop_9:
    var_2 = 0;
    if (*var_4 != *var_5) {
        goto block_12;
    }
    var_6 += 1;
    var_5 += 1;
    var_4 += 1;
    if (var_6 < 4U) {
        goto loop_9;
    }
    var_2 = 1;
block_12:
    if (var_2 == 0) {
        goto block_15;
    }
    temp_2 = M2C_FIELD(sp0, void **, 0x10);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, s64 *, u32, f32, f32), 0xF4)((void *)sp0 + M2C_FIELD(temp_2, s16 *, 0xF0), var_5, var_6, M2C_FIELD(arg0, f32 *, 0x18), M2C_FIELD(arg0, f32 *, 0x1C));
block_14:
block_15:
    if (sp0 == NULL) {
        goto block_17;
    }
    sp0 = M2C_FIELD(sp0, void **, 0x38);
block_17:
    if ((s32) (sp0) != (s32) (sp10)) {
        goto loop_5;
    }
block_18:
block_19:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B249C", func_001B2DEC);
#endif

extern "C" void func_001B2F50(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 216/216 seeds, cover 0.97 */
/* m2c --context */
extern "C" void func_001B2DEC__001B2F58(void *, f32, f32) __asm__("func_001B2DEC");
extern "C" void func_003B2608__001B2F58(void *, s32, s32) __asm__("func_003B2608");
extern "C" M2C_UNK D_00630F38__001B2F58 __asm__("D_00630F38");
extern "C" M2C_UNK D_00630F48__001B2F58 __asm__("D_00630F48");
extern "C" M2C_UNK D_00630F58__001B2F58 __asm__("D_00630F58");
extern "C" M2C_UNK D_00630F68__001B2F58 __asm__("D_00630F68");
extern "C" M2C_UNK D_00630F78__001B2F58 __asm__("D_00630F78");

extern "C" s32 func_001B2F58(void *arg0, s64 *arg1, f32 fparg0) {
    s64 sp[4];
    f32 var_f12;
    f32 var_f13;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_4_4;
    s64 *var_4_5;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    s64 *var_5_5;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;
    u32 var_6_5;

    func_003B2608__001B2F58(sp, (s32) &D_00630F38__001B2F58, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_9;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 != 0) {
        goto block_6;
    }
    goto block_12;
block_6:
    if ((s32) fparg0 == 0) {
        goto block_10;
    }
    M2C_FIELD(arg0, s8 *, 0x24) = 1;
    goto block_49;
block_9:
    var_2 = 0;
    goto block_4;
block_10:
    M2C_FIELD(arg0, s8 *, 0x24) = 0;
    goto block_49;
block_11:
    var_2_2 = 0;
    goto block_16;
block_12:
    func_003B2608__001B2F58(sp, (s32) &D_00630F48__001B2F58, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_13:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_11;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_13;
    }
    var_2_2 = 1;
block_16:
    if (var_2_2 != 0) {
        goto block_18;
    }
    goto block_23;
block_18:
    if ((s32) fparg0 == 0) {
        goto block_21;
    }
    M2C_FIELD(arg0, s8 *, 0x27) = 1;
    goto block_49;
block_21:
    M2C_FIELD(arg0, s8 *, 0x27) = 0;
    goto block_49;
block_22:
    var_2_3 = 0;
    goto block_27;
block_23:
    func_003B2608__001B2F58(sp, (s32) &D_00630F58__001B2F58, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_24:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_22;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_24;
    }
    var_2_3 = 1;
block_27:
    if (var_2_3 != 0) {
        goto block_29;
    }
    goto block_34;
block_29:
    if ((s32) fparg0 == 0) {
        goto block_32;
    }
    M2C_FIELD(arg0, s8 *, 0x25) = 1;
    goto block_49;
block_32:
    M2C_FIELD(arg0, s8 *, 0x25) = 0;
    goto block_49;
block_33:
    var_2_4 = 0;
    goto block_38;
block_34:
    func_003B2608__001B2F58(sp, (s32) &D_00630F68__001B2F58, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_35:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_33;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_35;
    }
    var_2_4 = 1;
block_38:
    var_f12 = fparg0;
    if (var_2_4 == 0) {
        goto block_41;
    }
    var_f13 = M2C_FIELD(arg0, f32 *, 0x1C);
    goto block_48;
block_40:
    var_2_5 = 0;
    goto block_45;
block_41:
    func_003B2608__001B2F58(sp, (s32) &D_00630F78__001B2F58, 0x33);
    var_5_5 = arg1;
    var_6_5 = 0;
    var_4_5 = sp;
loop_42:
    var_6_5 += 1;
    if (*var_5_5 != *var_4_5) {
        goto block_40;
    }
    var_4_5 += 1;
    var_5_5 += 1;
    if (var_6_5 < 4U) {
        goto loop_42;
    }
    var_2_5 = 1;
block_45:
    var_f13 = fparg0;
    if (var_2_5 != 0) {
        goto block_47;
    }
    return 0;
block_47:
    var_f12 = M2C_FIELD(arg0, f32 *, 0x18);
block_48:
    func_001B2DEC__001B2F58(arg0, var_f12, var_f13);
block_49:
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B249C", func_001B2F58);
#endif
