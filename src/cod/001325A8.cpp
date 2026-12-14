#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00324558__001325A8(void *, s32, s32) __asm__("func_00324558");
extern "C" void func_003B2608__001325A8(void *, s32, s32) __asm__("func_003B2608");
extern "C" M2C_UNK D_00625A18__001325A8 __asm__("D_00625A18");

extern "C" void func_001325A8(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    s64 sp[4];
    s32 temp_2_2;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_4_5;
    void *temp_4_6;
    void *temp_4_7;

    func_003B2608__001325A8(sp, (s32) &D_00625A18__001325A8, 0x2C);
    temp_2 = M2C_FIELD(arg4, void **, 4);
    M2C_ULD((*(s8 *)((u8 *)sp + 0x0))) = M2C_UFIELD(temp_2, 0);
    M2C_ULD((*(s32 *)((u8 *)sp + 0x8))) = M2C_UFIELD(temp_2, 8);
    M2C_ULD((*(s32 *)((u8 *)sp + 0x10))) = M2C_UFIELD(temp_2, 0x10);
    M2C_ULD((*(s32 *)((u8 *)sp + 0x18))) = M2C_UFIELD(temp_2, 0x18);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_2 + 0x20);
    if ((*(s8 *)((u8 *)sp + 0x0)) != 0) {
        temp_2_2 = func_00324558__001325A8((void *) arg2, (s32) sp, 1);
        M2C_FIELD(arg0, s32 *, 4) = temp_2_2;
        M2C_FIELD(arg0, s32 *, 0) = (s32) (temp_2_2 + 0x10);
    } else {
        M2C_FIELD(arg0, s32 *, 4) = 0;
        M2C_FIELD(arg0, s32 *, 0) = 0;
    }
    M2C_FIELD(arg0, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(M2C_FIELD(arg4, void **, 4), M2C_UNK *, 0));
    temp_3 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_3 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(temp_3, M2C_UNK *, 4));
    temp_4 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_4 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x10) = M2C_UNALIGNED32(M2C_FIELD(temp_4, M2C_UNK *, 4));
    temp_3_2 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_3_2 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x14) = M2C_UNALIGNED32(M2C_FIELD(temp_3_2, M2C_UNK *, 4));
    temp_4_2 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_4_2 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x18) = M2C_UNALIGNED32(M2C_FIELD(temp_4_2, M2C_UNK *, 4));
    temp_3_3 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_3_3 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x1C) = M2C_UNALIGNED32(M2C_FIELD(temp_3_3, M2C_UNK *, 4));
    temp_4_3 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_4_3 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x20) = M2C_UNALIGNED32(M2C_FIELD(temp_4_3, M2C_UNK *, 4));
    temp_3_4 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_3_4 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x24) = M2C_UNALIGNED32(M2C_FIELD(temp_3_4, M2C_UNK *, 4));
    temp_4_4 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_4_4 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x28) = M2C_UNALIGNED32(M2C_FIELD(temp_4_4, M2C_UNK *, 4));
    temp_3_5 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_3_5 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x2C) = M2C_UNALIGNED32(M2C_FIELD(temp_3_5, M2C_UNK *, 4));
    temp_4_5 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_4_5 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x30) = M2C_UNALIGNED32(M2C_FIELD(temp_4_5, M2C_UNK *, 4));
    temp_3_6 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_3_6 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x34) = M2C_UNALIGNED32(M2C_FIELD(temp_3_6, M2C_UNK *, 4));
    temp_4_6 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_4_6 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x38) = M2C_UNALIGNED32(M2C_FIELD(temp_4_6, M2C_UNK *, 4));
    temp_3_7 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_3_7 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x3C) = M2C_UNALIGNED32(M2C_FIELD(temp_3_7, M2C_UNK *, 4));
    temp_4_7 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_4_7 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x40) = M2C_UNALIGNED32(M2C_FIELD(temp_4_7, M2C_UNK *, 4));
    M2C_FIELD(arg4, void **, 4) = (void *) (M2C_FIELD(arg4, void **, 4) + 4);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001325A8", func_001325A8);
#endif

extern "C" M2C_UNK func_00132A4C__00132818(void *) __asm__("func_00132A4C");
extern "C" M2C_UNK func_0013650C__00132818(void *) __asm__("func_0013650C");
extern "C" s32 D_005E1CB8__00132818 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_006277E8__00132818 __asm__("D_006277E8");

struct func_00132818_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual s32 f(); };
extern "C" void *func_00132818(void *arg0, void **arg1) {
    s32 temp_2;
    void *temp_5;

    func_0013650C__00132818(arg0);
    M2C_SFIELD(arg0, M2C_UNK **, 8) = &D_006277E8__00132818;
    temp_5 = *arg1;
    temp_2 = ((func_00132818_V1 *)arg1)->f();
    M2C_SFIELD(arg0, s8 *, 0x1B) = 0;
    M2C_SFIELD(arg0, s8 *, 0x1A) = 0;
    M2C_SFIELD(arg0, s8 *, 0x27) = 0;
    M2C_SFIELD(arg0, s8 *, 0x26) = 0;
    M2C_SFIELD(arg0, s8 *, 0x44) = 0;
    M2C_SFIELD(arg0, s8 *, 0x45) = 0;
    M2C_SFIELD(arg0, s8 *, 0x46) = 0;
    M2C_SFIELD(arg0, s8 *, 0x47) = 0;
    M2C_SFIELD(arg0, s32 *, 0xC) = temp_2;
    M2C_SFIELD(arg0, s32 *, 0x10) = 0;
    M2C_SFIELD(arg0, s32 *, 0x14) = 0;
    M2C_SFIELD(arg0, s16 *, 0x18) = 0;
    M2C_SFIELD(arg0, s32 *, 0x20) = 0;
    M2C_SFIELD(arg0, s16 *, 0x24) = 0;
    if (D_005E1CB8__00132818 == 0) {
        M2C_SFIELD(arg0, s8 *, 0x44) = 1;
        func_00132A4C__00132818(arg0);
    }
    return arg0;
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_2 on to func_00132A84 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* ghidra */
typedef void code__001328C0(...);
extern "C" int D_005E1CB8__001328C0 __asm__("D_005E1CB8");
extern "C" u8 D_006277E8__001328C0 __asm__("D_006277E8");
extern "C" void func_00132A84__001328C0(void *, s32) __asm__("func_00132A84");
extern "C" void func_00136540__001328C0(void *, s32) __asm__("func_00136540");
extern "C" void func_003C7F0C__001328C0(s32) __asm__("func_003C7F0C");

extern "C" void func_001328C0(void *param_1,s32 param_2) {
  *(u8 **)((int)param_1 + 8) = &D_006277E8__001328C0;
  if (D_005E1CB8__001328C0 == 0) {
    func_00132A84__001328C0(param_1, param_2);
  }
  if (*(char *)((int)param_1 + 0x27) == '\0') {
    if ((s32)*(int *)((int)param_1 + 0x20) != 0) {
      func_003C7F0C__001328C0((s32)*(int *)((int)param_1 + 0x20));
      goto LAB_00132920;
    }
    *(u16 *)((int)param_1 + 0x24) = 0;
  }
  else {
LAB_00132920:
    *(u16 *)((int)param_1 + 0x24) = 0;
  }
  *(u32 *)((int)param_1 + 0x20) = 0;
  if (*(char *)((int)param_1 + 0x1b) == '\0') {
    if ((s32)*(int *)((int)param_1 + 0x14) == 0) {
      *(u16 *)((int)param_1 + 0x18) = 0;
      goto LAB_0013294c;
    }
    func_003C7F0C__001328C0((s32)*(int *)((int)param_1 + 0x14));
  }
  *(u16 *)((int)param_1 + 0x18) = 0;
LAB_0013294c:
  *(u32 *)((int)param_1 + 0x14) = 0;
  func_00136540__001328C0(param_1,param_2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001325A8", func_001328C0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00132A4C__00132978(void *) __asm__("func_00132A4C");
extern "C" void func_001366AC__00132978(void *) __asm__("func_001366AC");
extern "C" void func_002F260C__00132978(void *, s32, s32, void *, s32) __asm__("func_002F260C");
extern "C" void func_002F27A4__00132978(void *, s32, s32, void *, s32) __asm__("func_002F27A4");
extern "C" void func_00132978(void *arg0, s32 arg1, void *arg2, s32 arg3, void *arg4) {
    void *temp_4;
    void *temp_4_2;

    func_001366AC__00132978(arg0);
    M2C_FIELD(arg0, void **, 0xC) = arg2;
    temp_4 = arg0 + 0x14;
    func_002F260C__00132978(temp_4, arg1, (s32) temp_4, arg4, M2C_FIELD(arg2, s32 *, 4));
    temp_4_2 = arg0 + 0x20;
    func_002F27A4__00132978(temp_4_2, arg1, (s32) temp_4_2, arg4, M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 4));
    M2C_FIELD(arg0, u8 *, 0x44) = (u8) *M2C_FIELD(arg4, u8 **, 4);
    M2C_FIELD(arg4, u8 **, 4) = (u8 *) (M2C_FIELD(arg4, u8 **, 4) + 1);
    func_00132A4C__00132978(arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001325A8", func_00132978);
#endif

extern "C" M2C_UNK func_00132A84__ext() __asm__("func_00132A84");
extern "C" M2C_UNK func_002F2604(s32);
extern "C" M2C_UNK func_002F279C(s32);

extern "C" void func_00132A18(s32 arg0) {
    func_00132A84__ext();
    func_002F2604(arg0 + 0x14);
    func_002F279C(arg0 + 0x20);
}

/* m2c --context */
extern "C" s32 func_00132BCC__00132A4C(void *) __asm__("func_00132BCC");
extern "C" void func_00132A4C(void *arg0) {
    func_00132BCC__00132A4C(arg0);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s8 *, 0x46) = 0;
    M2C_FIELD(arg0, s8 *, 0x47) = 0;
}

/* m2c --context */
extern "C" void func_001395AC__00132A84(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__00132A84(s32) __asm__("func_003C7EF0");
extern "C" void func_00132A84(void *arg0) {
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_6;
    s32 temp_6_2;
    s32 var_2;
    s32 var_2_2;
    u32 temp_5;
    u32 temp_5_2;
    void *temp_16;
    void *temp_16_2;

    temp_16 = M2C_FIELD(arg0, void **, 0x1C);
    if (temp_16 != NULL) {
        temp_6 = M2C_FIELD(temp_16, s32 *, 0);
        temp_3 = M2C_FIELD(temp_16, s32 *, 4);
        if (temp_6 != temp_3) {
            var_2 = temp_6;
            do {
                var_2 += 0x4C;
            } while (var_2 != temp_3);
        }
        if (temp_6 != 0) {
            temp_5 = ((s32) ((M2C_FIELD(temp_16, s32 *, 0xC) - temp_6) * 0x286BCA1B) >> 2) * 0x4C;
            if (temp_5 >= 0x81U) {
                func_003C7EF0__00132A84(temp_6);
            } else {
                func_001395AC__00132A84((void *) temp_6, (s32) temp_5);
            }
        }
        func_003C7EF0__00132A84((s32) temp_16);
        M2C_FIELD(arg0, void **, 0x1C) = NULL;
    }
    temp_16_2 = M2C_FIELD(arg0, void **, 0x28);
    if (temp_16_2 != NULL) {
        temp_6_2 = M2C_FIELD(temp_16_2, s32 *, 0);
        temp_3_2 = M2C_FIELD(temp_16_2, s32 *, 4);
        if (temp_6_2 != temp_3_2) {
            var_2_2 = temp_6_2;
            do {
                var_2_2 += 0x48;
            } while (var_2_2 != temp_3_2);
        }
        if (temp_6_2 != 0) {
            temp_5_2 = ((s32) ((M2C_FIELD(temp_16_2, s32 *, 0xC) - temp_6_2) * 0x38E38E39) >> 3) * 0x48;
            if (temp_5_2 >= 0x81U) {
                func_003C7EF0__00132A84(temp_6_2);
            } else {
                func_001395AC__00132A84((void *) temp_6_2, (s32) temp_5_2);
            }
        }
        func_003C7EF0__00132A84((s32) temp_16_2);
        M2C_FIELD(arg0, void **, 0x28) = NULL;
    }
}

struct Unk00132BCC_0;
struct Unk00132BCC_1;
struct Unk00132BCC_0 {
    char pad0[0x4];
    int f4;
};
struct Unk00132BCC_1 {
    char pad0[0xC];
    Unk00132BCC_0* fC;
};

extern "C" int func_00132BCC(Unk00132BCC_1* a4) {
    return a4->fC->f4;
}
