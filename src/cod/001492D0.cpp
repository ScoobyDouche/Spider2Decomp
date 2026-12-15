#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" u32 D_006299A0__001492D0 __asm__("D_006299A0");
extern "C" u32 D_0062999C__001492D0 __asm__("D_0062999C");
extern "C" u32 D_006299A4__001492D0 __asm__("D_006299A4");

extern "C" void func_001492D0(int param_1) {
  u32 uVar1;
  u32 uVar2;
  
  *(u32 *)(param_1 + 0x80) = 0;
  *(u32 *)(param_1 + 0x68) = 0;
  uVar2 = D_006299A0__001492D0;
  *(u32 *)(param_1 + 0x6c) = 0;
  uVar1 = D_0062999C__001492D0;
  *(u32 *)(param_1 + 0x7c) = uVar2;
  uVar2 = D_006299A4__001492D0;
  *(u32 *)(param_1 + 0x74) = uVar1;
  *(u8 *)(param_1 + 100) = 1;
  *(u32 *)(param_1 + 0x48) = uVar2;
  *(u8 *)(param_1 + 0x8c) = 1;
  *(u8 *)(param_1 + 0x92) = 1;
  *(u8 *)(param_1 + 0x8e) = 1;
  *(u32 *)(param_1 + 0x70) = 0;
  *(u32 *)(param_1 + 0x78) = 0;
  *(u32 *)(param_1 + 0x88) = 0;
  *(u32 *)(param_1 + 0x58) = 0;
  *(u32 *)(param_1 + 0x54) = 0;
  *(u32 *)(param_1 + 0x38) = 0;
  *(u32 *)(param_1 + 0x40) = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001492D0", func_001492D0);
#endif

extern "C" M2C_UNK func_00149FC4__ext() __asm__("func_00149FC4");

extern "C" M2C_UNK func_00149FC4__00149340(s32) __asm__("func_00149FC4");
extern "C" void func_00149340(s32 arg0) {
    func_00149FC4__00149340(arg0);
}

extern "C" void func_0014935C(void) {
}

extern "C" M2C_UNK func_00146D5C__00149364(void *) __asm__("func_00146D5C");

struct func_00149364_V1B { char pad[336]; };
struct func_00149364_V1 : func_00149364_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual s32 f(); };
struct func_00149364_V2B { char pad[336]; };
struct func_00149364_V2 : func_00149364_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void f(); };
extern "C" void func_00149364(void **arg0) {
    void (*temp_5_2)(void *);
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_5;

    temp_4 = *arg0;
    if ((M2C_FIELD(temp_4, s32 *, 0x15C) == 0) && (M2C_FIELD(temp_4, s8 *, 0x160) != 0)) {
        func_00146D5C__00149364(temp_4);
        temp_5 = *arg0;
        temp_3 = M2C_FIELD(temp_5, void **, 0x150);
        if (((func_00149364_V1 *)temp_5)->f() == 0) {
            temp_3_2 = *arg0;
            temp_2 = M2C_FIELD(temp_3_2, void **, 0x150);
            temp_5_2 = M2C_FIELD(temp_2, void (**)(void *), 0x2C);
            ((func_00149364_V2 *)temp_3_2)->f();
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/001492D0", func_001493E0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00149AE0(s32 arg0, void *arg1, void *arg2, void *arg3, f32 fparg0) {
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
INCLUDE_ASM("asm/nonmatchings/cod/001492D0", func_00149AE0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 0.98 */
/* m2c --context */
extern "C" s32 func_0013E0E4__00149B78(void *) __asm__("func_0013E0E4");
extern "C" void func_0013EE44__00149B78(void *) __asm__("func_0013EE44");
extern "C" s32 func_00146B94__00149B78(void *, void *) __asm__("func_00146B94");
extern "C" s32 func_001501E8__00149B78(void *, s32) __asm__("func_001501E8");
extern "C" void func_001503B0__00149B78(void *, s32, s32, s32, s32, s32, f32) __asm__("func_001503B0");
extern "C" s32 func_00151BDC__00149B78(void *, s32) __asm__("func_00151BDC");
extern "C" void func_00151EF8__00149B78(void *, void *, s32, s32, s32, s32, f32) __asm__("func_00151EF8");
extern "C" M2C_UNK func_0030AD58__00149B78(void *) __asm__("func_0030AD58");
extern "C" void *func_003C7EA0__00149B78(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_00149B78(void *arg0, void *arg1, s32 arg2, s32 arg3, f32 fparg0) {
    s32 var_3;
    s32 r6 = arg2;
    void *temp_17;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_4;
    void *temp_6;

    temp_2 = func_0013E0E4__00149B78(M2C_FIELD(arg0, void **, 0));
    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__00149B78(temp_2);
    }
    temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
    var_3 = 0;
    temp_2_3 = temp_2_2 + 0x30;
    if ((M2C_FIELD(arg1, f32 *, 0) != M2C_FIELD(temp_2_2, f32 *, 0x30)) || (M2C_FIELD(arg1, f32 *, 4) != M2C_FIELD(temp_2_3, f32 *, 4)) || (M2C_FIELD(arg1, f32 *, 8) != M2C_FIELD(temp_2_3, f32 *, 8))) {
        var_3 = 1;
    }
    if (var_3 != 0) {
        temp_4 = M2C_FIELD(arg0, void **, 0);
        if (M2C_FIELD(temp_4, s32 *, 0x12C) != 0) {
            if (M2C_FIELD(arg0, s8 *, 0x8E) != 0) {
                func_0013EE44__00149B78(temp_4);
            } else {
                M2C_FIELD(arg0, s8 *, 0x8E) = 1;
            }
            temp_6 = M2C_FIELD(arg0, void **, 0);
            temp_2_4 = M2C_FIELD(temp_6, void **, 0x150);
            r6 = (s32)temp_6;
            M2C_FIELD(temp_2_4, void (**)(void *, s32, s32, s32), 0x254)((u8 *)temp_6 + M2C_FIELD(temp_2_4, s16 *, 0x250), 0, r6, arg3);
        }
    }
    temp_17 = M2C_FIELD(arg0, void **, 0);
    if (arg3 != 0) {
        temp_2_5 = func_00151BDC__00149B78(func_003C7EA0__00149B78(0xB0), (s32) temp_17);
        temp_2_6 = M2C_FIELD(temp_2_5, void **, 0x10);
        M2C_FIELD(temp_2_6, void (**)(void *, void *, s32, s32), 0x94)((u8 *)temp_2_5 + M2C_FIELD(temp_2_6, s16 *, 0x90), temp_17, r6, arg3);
        temp_2_7 = M2C_FIELD(temp_2_5, void **, 0x10);
        M2C_FIELD(temp_2_7, void (**)(void *, void *, s32, s32), 0x9C)((u8 *)temp_2_5 + M2C_FIELD(temp_2_7, s16 *, 0x98), temp_17, r6, arg3);
        func_00151EF8__00149B78(temp_2_5, arg1, (s32) (arg0 + 0x38), (s32) (arg0 + 0x4C), arg2, 1, fparg0);
        func_00146B94__00149B78(M2C_FIELD(arg0, void **, 0), temp_2_5);
        return;
    }
    temp_2_8 = func_001501E8__00149B78(func_003C7EA0__00149B78(0xA0), (s32) temp_17);
    temp_2_9 = M2C_FIELD(temp_2_8, void **, 0x10);
    M2C_FIELD(temp_2_9, void (**)(void *, void *, s32, s32), 0x94)((u8 *)temp_2_8 + M2C_FIELD(temp_2_9, s16 *, 0x90), temp_17, r6, arg3);
    temp_2_10 = M2C_FIELD(temp_2_8, void **, 0x10);
    M2C_FIELD(temp_2_10, void (**)(void *, void *, s32, s32), 0x9C)((u8 *)temp_2_8 + M2C_FIELD(temp_2_10, s16 *, 0x98), temp_17, r6, arg3);
    func_001503B0__00149B78(temp_2_8, (s32) arg1, (s32) (arg0 + 0x38), (s32) (arg0 + 0x4C), arg2, 1, fparg0);
    func_00146B94__00149B78(M2C_FIELD(arg0, void **, 0), temp_2_8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001492D0", func_00149B78);
#endif

extern "C" M2C_UNK func_00149FC4__ext() __asm__("func_00149FC4");

extern "C" M2C_UNK func_00149FC4__00149D8C(s32) __asm__("func_00149FC4");
extern "C" void func_00149D8C(s32 arg0) {
    func_00149FC4__00149D8C(arg0);
}

extern "C" M2C_UNK func_001B128C();

extern "C" void func_00149DA8(void) {
    func_001B128C();
}

extern "C" void func_001281B4__00149DC4(s32, M2C_UNK, M2C_UNK) __asm__("func_001281B4");
extern "C" void func_001B1294__00149DC4(void *, s32) __asm__("func_001B1294");

extern "C" void func_00149DC4(void *arg0, s32 arg1) {
    func_001B1294__00149DC4(arg0, arg1);
    func_001281B4__00149DC4(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x20), s32 *, 0x34), 0x80000000, 1);
    M2C_FIELD(arg0, s8 *, 0x8C) = 1;
}

extern "C" M2C_UNK func_001281B4(s32, M2C_UNK, M2C_UNK);
extern "C" M2C_UNK func_001B12B4(void **, s32, s32);

extern "C" M2C_UNK func_00149FC4__c147(void *) __asm__("func_00149FC4");
extern "C" void func_00149E08(void **arg0, s32 arg1, s32 arg2) {
    func_001281B4(M2C_FIELD(M2C_FIELD(*arg0, void **, 0x20), s32 *, 0x34), 0x80000000, 0);
    func_00149FC4__c147(arg0);
    func_001B12B4(arg0, arg1, arg2);
}

/* m2c --context */
extern "C" void func_0014A998__00149E70(void *, s32, f32) __asm__("func_0014A998");
extern "C" void func_0014ACE4__00149E70(void *, s32, f32) __asm__("func_0014ACE4");
extern "C" void func_00149E70(s32 arg0, f32 fparg0) {
    func_0014A998__00149E70((void *) arg0, 0, fparg0);
    func_0014ACE4__00149E70((void *) arg0, 0, fparg0);
}

extern "C" void **func_0013E0E4__00149EB4(s32) __asm__("func_0013E0E4");
extern "C" s32 func_0014A098__00149EB4(void *, M2C_UNK *) __asm__("func_0014A098");
extern "C" M2C_UNK func_002F7784__00149EB4(s32, s32) __asm__("func_002F7784");
extern "C" s32 func_003BABC0__00149EB4(void *) __asm__("func_003BABC0");
extern "C" M2C_UNK D_00681B08__00149EB4 __asm__("D_00681B08");
extern "C" M2C_UNK D_00681B28__00149EB4 __asm__("D_00681B28");
extern "C" M2C_UNK D_00681B48__00149EB4 __asm__("D_00681B48");

struct func_00149EB4_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual s32 f(); };
struct func_00149EB4_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual s32 f(); };
struct func_00149EB4_V3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual s32 f(); };
extern "C" void func_00149EB4(void *arg0) {
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_2)(void *, M2C_UNK);
    s32 (*temp_5_3)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    if (func_003BABC0__00149EB4(arg0 + 0x68) != 0) {
        temp_2 = func_0013E0E4__00149EB4(M2C_FIELD(arg0, s32 *, 0));
        temp_3 = *temp_2;
        temp_5 = M2C_FIELD(temp_3, s32 (**)(void *, M2C_UNK), 0x24);
        func_002F7784__00149EB4(((func_00149EB4_V1 *)temp_2)->f(), M2C_FIELD(arg0, s32 *, 0x68));
        M2C_FIELD(arg0, s32 *, 0x68) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x68) = func_0014A098__00149EB4(arg0, &D_00681B08__00149EB4);
    if (func_003BABC0__00149EB4(arg0 + 0x6C) != 0) {
        temp_2_2 = func_0013E0E4__00149EB4(M2C_FIELD(arg0, s32 *, 0));
        temp_3_2 = *temp_2_2;
        temp_5_2 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x24);
        func_002F7784__00149EB4(((func_00149EB4_V2 *)temp_2_2)->f(), M2C_FIELD(arg0, s32 *, 0x6C));
        M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x6C) = func_0014A098__00149EB4(arg0, &D_00681B28__00149EB4);
    if (func_003BABC0__00149EB4(arg0 + 0x70) != 0) {
        temp_2_3 = func_0013E0E4__00149EB4(M2C_FIELD(arg0, s32 *, 0));
        temp_3_3 = *temp_2_3;
        temp_5_3 = M2C_FIELD(temp_3_3, s32 (**)(void *, M2C_UNK), 0x24);
        func_002F7784__00149EB4(((func_00149EB4_V3 *)temp_2_3)->f(), M2C_FIELD(arg0, s32 *, 0x70));
        M2C_FIELD(arg0, s32 *, 0x70) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x70) = func_0014A098__00149EB4(arg0, &D_00681B48__00149EB4);
}

/* m2c --context */
extern "C" s32 func_0013E0E4__00149FC4(void *) __asm__("func_0013E0E4");
extern "C" void func_002F7784__00149FC4(s32, s32) __asm__("func_002F7784");
extern "C" s32 func_003BABC0__00149FC4(void *) __asm__("func_003BABC0");
struct func_00149FC4_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual s32 f(); };
struct func_00149FC4_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual s32 f(); };
struct func_00149FC4_V3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual s32 f(); };
extern "C" void func_00149FC4(void *arg0) {
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_2)(void *, M2C_UNK);
    s32 (*temp_5_3)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    if (func_003BABC0__00149FC4(arg0 + 0x68) != 0) {
        temp_2 = func_0013E0E4__00149FC4(M2C_FIELD(arg0, void **, 0));
        temp_3 = *temp_2;
        temp_5 = M2C_FIELD(temp_3, s32 (**)(void *, M2C_UNK), 0x24);
        func_002F7784__00149FC4(((func_00149FC4_V1 *)temp_2)->f(), M2C_FIELD(arg0, s32 *, 0x68));
        M2C_FIELD(arg0, s32 *, 0x68) = 0;
    }
    if (func_003BABC0__00149FC4(arg0 + 0x6C) != 0) {
        temp_2_2 = func_0013E0E4__00149FC4(M2C_FIELD(arg0, void **, 0));
        temp_3_2 = *temp_2_2;
        temp_5_2 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x24);
        func_002F7784__00149FC4(((func_00149FC4_V2 *)temp_2_2)->f(), M2C_FIELD(arg0, s32 *, 0x6C));
        M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    }
    if (func_003BABC0__00149FC4(arg0 + 0x70) != 0) {
        temp_2_3 = func_0013E0E4__00149FC4(M2C_FIELD(arg0, void **, 0));
        temp_3_3 = *temp_2_3;
        temp_5_3 = M2C_FIELD(temp_3_3, s32 (**)(void *, M2C_UNK), 0x24);
        func_002F7784__00149FC4(((func_00149FC4_V3 *)temp_2_3)->f(), M2C_FIELD(arg0, s32 *, 0x70));
        M2C_FIELD(arg0, s32 *, 0x70) = 0;
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/001492D0", D_006299B0);
