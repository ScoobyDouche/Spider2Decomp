#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002B6858", func_002B6858);

INCLUDE_RODATA("asm/nonmatchings/cod/002B6858", D_00644578);

INCLUDE_RODATA("asm/nonmatchings/cod/002B6858", D_00644580);

INCLUDE_RODATA("asm/nonmatchings/cod/002B6858", D_006445AC);

INCLUDE_RODATA("asm/nonmatchings/cod/002B6858", D_006445B0);

INCLUDE_RODATA("asm/nonmatchings/cod/002B6858", D_006445B4);

INCLUDE_RODATA("asm/nonmatchings/cod/002B6858", D_006445B8);

INCLUDE_RODATA("asm/nonmatchings/cod/002B6858", D_006445BC);

INCLUDE_RODATA("asm/nonmatchings/cod/002B6858", D_006445C0);

INCLUDE_RODATA("asm/nonmatchings/cod/002B6858", D_006445C4);

INCLUDE_RODATA("asm/nonmatchings/cod/002B6858", D_006445C8);

INCLUDE_RODATA("asm/nonmatchings/cod/002B6858", D_006445CC);

INCLUDE_RODATA("asm/nonmatchings/cod/002B6858", D_006445D0);

INCLUDE_RODATA("asm/nonmatchings/cod/002B6858", D_006445D4);

INCLUDE_RODATA("asm/nonmatchings/cod/002B6858", D_006445D8);

INCLUDE_RODATA("asm/nonmatchings/cod/002B6858", D_006445DC);

INCLUDE_RODATA("asm/nonmatchings/cod/002B6858", D_006445E0);

/* ghidra */
typedef s32 code(...);

extern "C" void func_002B72F8(int param_1) {
  int *piVar1;
  s32 lVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0xf0) == '\0') {
    if (*(char *)(param_1 + 0xf1) == '\0') {
      *(u32 *)(param_1 + 0x4c) = 0;
      goto LAB_002b737c;
    }
    iVar3 = *(int *)(param_1 + 0x10);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x10);
  }
  piVar1 = (int *)(**(code **)(iVar3 + 100))(param_1 + *(short *)(iVar3 + 0x60));
  lVar2 = (**(code **)(*piVar1 + 0x28c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x288));
  if (lVar2 == 0) {
    if ((*(char *)(param_1 + 0xf0) == '\0') && (*(char *)(param_1 + 0xf1) == '\0')) {
      *(u32 *)(param_1 + 0x4c) = 0;
    }
    else {
      *(float *)&*(u32 *)(param_1 + 0x4c) = 1001.15f;
    }
  }
  else {
    *(u32 *)(param_1 + 0x4c) = 0;
  }
LAB_002b737c:
  *(u8 *)(param_1 + 0xf0) = 0;
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq 97/97 seeds, cover 0.98 */
extern "C" void *func_00159BD0__002B7390(void *) __asm__("func_00159BD0");
extern "C" M2C_UNK func_001C8910__002B7390(void *, s32) __asm__("func_001C8910");
extern "C" M2C_UNK func_002B6198__002B7390(s32, void *, f32, f32, f32, f32, f32, f32) __asm__("func_002B6198");
extern "C" M2C_UNK func_002B802C__002B7390(void *) __asm__("func_002B802C");
extern "C" M2C_UNK func_00301E0C__002B7390(void *, M2C_UNK, void *) __asm__("func_00301E0C");
extern "C" M2C_UNK func_00302150__002B7390(void *) __asm__("func_00302150");
extern "C" M2C_UNK func_00304208__002B7390(void *, M2C_UNK) __asm__("func_00304208");
extern "C" M2C_UNK func_0030AD58__002B7390(void *) __asm__("func_0030AD58");
extern "C" void *func_0040FCB8__002B7390(void *) __asm__("func_0040FCB8");
extern "C" M2C_UNK func_00449180__002B7390(f32 *, s32, void *) __asm__("func_00449180");

extern "C" void func_002B7390(void *arg0, s32 parg1) {
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f5_2;
    s32 (*temp_5_2)(void *, M2C_UNK);
    s32 (*temp_5_4)(void *, M2C_UNK);
    void *(*temp_5_3)(void *, M2C_UNK);
    void **temp_2_13;
    void **temp_2_4;
    void **temp_2_5;
    void *temp_18;
    void *temp_18_2;
    void *temp_19;
    void *temp_20;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_12;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_5;

    func_001C8910__002B7390(arg0, (s32)parg1);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void *(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    M2C_FIELD(temp_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2, s32 *, 0x18) & 0xFFFF7FFF);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_2, void *(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60));
    M2C_FIELD(temp_2_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x18) & ~0x4000);
    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_5, void *(**)(void *, void *), 0x64)((void *)arg0 + M2C_FIELD(temp_5, s16 *, 0x60), temp_5);
    M2C_FIELD(temp_2_3, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_3, s32 *, 0x18) & 0xFFFEFFFF);
    M2C_FIELD(arg0, s8 *, 0xF1) = 1;
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_4 = M2C_FIELD(temp_3_3, void **(**)(void *, M2C_UNK), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68), 1);
    temp_3_4 = *temp_2_4;
    temp_5_2 = M2C_FIELD(temp_3_4, s32 (**)(void *, M2C_UNK), 0x22C);
    if (temp_5_2((void *)temp_2_4 + M2C_FIELD(temp_3_4, s16 *, 0x228), temp_5_2) != 0) {
        temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_5 = M2C_FIELD(temp_3_5, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x68));
        temp_3_6 = *temp_2_5;
        temp_5_3 = M2C_FIELD(temp_3_6, void *(**)(void *, M2C_UNK), 0x234);
        temp_2_6 = temp_5_3((void *)temp_2_5 + M2C_FIELD(temp_3_6, s16 *, 0x230), temp_5_3);
        if (!(M2C_FIELD(temp_2_6, s32 *, 0xC) & 0x80000)) {
            func_00302150__002B7390(temp_2_6);
        }
        func_00304208__002B7390(temp_2_6, 1);
        func_00301E0C__002B7390(temp_2_6, 1, arg0 + 0x98);
        func_00301E0C__002B7390(temp_2_6, 2, arg0 + 0x64);
        M2C_FIELD(temp_2_6, s32 *, 0x134) = 0;
    }
    temp_18 = arg0 + 0x98;
    temp_19 = func_00159BD0__002B7390(arg0);
    temp_2_7 = func_0040FCB8__002B7390(temp_18);
    if (temp_2_7 != NULL) {
        if (M2C_FIELD(temp_2_7, s32 *, 8) & 0x10000000) {
            func_0030AD58__002B7390(temp_2_7);
        }
        func_00449180__002B7390(&spv20.x, M2C_FIELD(temp_2_7, s32 *, 0x30), arg0 + 0x9C);
        temp_2_8 = arg0 + 0xA8;
        M2C_FIELD(arg0, f32 *, 0xA8) = spv20.x;
        M2C_FIELD(temp_2_8, f32 *, 4) = spv20.y;
        M2C_FIELD(temp_2_8, f32 *, 8) = spv20.z;
    }
    temp_f5 = M2C_FIELD(temp_18, f32 *, 0x10);
    temp_2_9 = temp_18 + 0x10;
    temp_20 = arg0 + 0x64;
    temp_f4 = M2C_FIELD(temp_2_9, f32 *, 4);
    temp_f3 = M2C_FIELD(temp_2_9, f32 *, 8);
    temp_f0 = M2C_FIELD(temp_19, f32 *, 8) - temp_f3;
    temp_f1 = M2C_FIELD(temp_19, f32 *, 0) - temp_f5;
    temp_f2 = M2C_FIELD(temp_19, f32 *, 4) - temp_f4;
    M2C_FIELD(temp_18, f32 *, 0x1C) = sqrtf((temp_f1 * temp_f1) + (temp_f2 * temp_f2) + (temp_f0 * temp_f0));
    M2C_FIELD(arg0, s8 *, 0xC8) = 1;
    temp_18_2 = func_00159BD0__002B7390(arg0);
    temp_2_10 = func_0040FCB8__002B7390(temp_20);
    if (temp_2_10 != NULL) {
        if (M2C_FIELD(temp_2_10, s32 *, 8) & 0x10000000) {
            func_0030AD58__002B7390(temp_2_10);
        }
        func_00449180__002B7390(&spv30.x, M2C_FIELD(temp_2_10, s32 *, 0x30), arg0 + 0x68);
        temp_2_11 = arg0 + 0x74;
        M2C_FIELD(arg0, f32 *, 0x74) = spv30.x;
        M2C_FIELD(temp_2_11, f32 *, 4) = spv30.y;
        M2C_FIELD(temp_2_11, f32 *, 8) = spv30.z;
    }
    temp_f5_2 = M2C_FIELD(temp_20, f32 *, 0x10);
    temp_2_12 = temp_20 + 0x10;
    temp_f4_2 = M2C_FIELD(temp_2_12, f32 *, 4);
    temp_f3_2 = M2C_FIELD(temp_2_12, f32 *, 8);
    temp_f0_2 = M2C_FIELD(temp_18_2, f32 *, 8) - temp_f3_2;
    temp_f1_2 = M2C_FIELD(temp_18_2, f32 *, 0) - temp_f5_2;
    temp_f2_2 = M2C_FIELD(temp_18_2, f32 *, 4) - temp_f4_2;
    M2C_FIELD(temp_20, f32 *, 0x1C) = sqrtf((temp_f1_2 * temp_f1_2) + (temp_f2_2 * temp_f2_2) + (temp_f0_2 * temp_f0_2));
    M2C_FIELD(arg0, s8 *, 0x94) = 1;
    func_002B6198__002B7390(M2C_FIELD(arg0, s32 *, 0x58), temp_18, temp_f1_2, temp_f2_2, temp_f0_2, temp_f5_2, temp_f4_2, temp_f3_2);
    temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_13 = M2C_FIELD(temp_3_7, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x68));
    temp_3_8 = *temp_2_13;
    temp_5_4 = M2C_FIELD(temp_3_8, s32 (**)(void *, M2C_UNK), 0x84);
    if (temp_5_4((void *)temp_2_13 + M2C_FIELD(temp_3_8, s16 *, 0x80), temp_5_4) == 0) {
        M2C_FIELD(arg0, s8 *, 0xF3) = 0;
    } else {
        M2C_FIELD(arg0, s8 *, 0xF3) = 1;
    }
    func_002B802C__002B7390(arg0);
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B6858", func_002B7390);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 22/22 seeds, cover 1.00 */
/* ghidra */
struct code_002B76F8 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" void func_001C895C__002B76F8(void *, s32) __asm__("func_001C895C");
extern "C" void func_002B62D4__002B76F8(s32) __asm__("func_002B62D4");
extern "C" void func_00301E0C__002B76F8(s32, s32, s32) __asm__("func_00301E0C");
extern "C" void func_00304208__002B76F8(void *, s32) __asm__("func_00304208");
extern "C" void func_0030C0D0__002B76F8(void *, void *) __asm__("func_0030C0D0");
extern "C" void func_003108F0__002B76F8(void *) __asm__("func_003108F0");
extern "C" s32 func_0040FD8C__002B76F8(void *) __asm__("func_0040FD8C");

struct func_002B76F8_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
struct func_002B76F8_GV2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
struct func_002B76F8_GV3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void f(s32, s32); };
struct func_002B76F8_GV4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void f(s32, s32); };
extern "C" void func_002B76F8(void *param_1,s32 param_2) {
  int iVar1;
  int *piVar2;
  s32 lVar3;
  
  *(u8 *)((int)param_1 + 0xf0) = 0;
  *(u8 *)((int)param_1 + 0xf1) = 0;
  *(u32 *)((int)param_1 + 0xd8) = 0;
  *(u32 *)((int)param_1 + 0xcc) = 0;
  *(u32 *)((int)param_1 + 0xe4) = 0;
  piVar2 = (int *)(**(code_002B76F8 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                            ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
  lVar3 = ((func_002B76F8_GV1 *)(piVar2))->f();
  if (lVar3 == 0) {
    iVar1 = *(int *)((int)param_1 + 0x58);
  }
  else {
    piVar2 = (int *)(**(code_002B76F8 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                              ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68))
    ;
    lVar3 = ((func_002B76F8_GV2 *)(piVar2))->f();
    func_00301E0C__002B76F8(lVar3,1,0);
    func_00301E0C__002B76F8(lVar3,2,0);
    *(u32 *)((int)(void *)lVar3 + 0x134) = 0;
    func_00304208__002B76F8((void *)lVar3,0);
    iVar1 = *(int *)((int)param_1 + 0x58);
  }
  *(u8 *)((int)param_1 + 200) = 0;
  *(u8 *)((int)param_1 + 0x94) = 0;
  func_002B62D4__002B76F8((s32)iVar1);
  lVar3 = func_0040FD8C__002B76F8((void *)((int)param_1 + 0x5c));
  if (lVar3 != 0) {
    piVar2 = (int *)lVar3;
    ((func_002B76F8_GV3 *)(piVar2))->f(0, 0);
    func_0030C0D0__002B76F8(piVar2,(void *)0x0);
    func_003108F0__002B76F8(piVar2);
  }
  lVar3 = func_0040FD8C__002B76F8((void *)((int)param_1 + 0x60));
  if (lVar3 != 0) {
    piVar2 = (int *)lVar3;
    ((func_002B76F8_GV4 *)(piVar2))->f(0, 0);
    func_0030C0D0__002B76F8(piVar2,(void *)0x0);
    func_003108F0__002B76F8(piVar2);
  }
  func_001C895C__002B76F8(param_1,param_2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B6858", func_002B76F8);
#endif

extern "C" void func_002B7868(void) {
}
