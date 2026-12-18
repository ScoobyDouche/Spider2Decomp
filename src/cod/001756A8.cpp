#include "common.h"
#include "m2c_macros.h"

/* ghidra */
typedef s32 code_001756A8(...);

extern "C" void func_001756A8(void *param_1,float param_2) {
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code_001756A8 **)(*(int *)((int)param_1 + 0x10) + 100))
                    ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
  iVar2 = *(int *)(*(int *)(iVar1 + 0x44) + 0x150);
  iVar2 = (**(code_001756A8 **)(iVar2 + 0x2cc))(*(int *)(iVar1 + 0x44) + (int)*(short *)(iVar2 + 0x2c8));
  *(float *)(iVar2 + 0x54) = param_2 * 10.0f;
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code__00175708 {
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
extern "C" float D_0062AC5C__00175708 __asm__("D_0062AC5C");

extern "C" float func_00175708(int param_1) {
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code__00175708 **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  iVar2 = *(int *)(*(int *)(iVar1 + 0x44) + 0x150);
  iVar2 = (**(code__00175708 **)(iVar2 + 0x2cc))(*(int *)(iVar1 + 0x44) + (int)*(short *)(iVar2 + 0x2c8));
  return *(float *)(iVar2 + 0x54) * D_0062AC5C__00175708;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001756A8", func_00175708);
#endif

/* ghidra */
typedef s32 code_0017575C(...);

extern "C" void func_0017575C(void *param_1,float param_2) {
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code_0017575C **)(*(int *)((int)param_1 + 0x10) + 100))
                    ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
  iVar2 = *(int *)(*(int *)(iVar1 + 0x44) + 0x150);
  iVar2 = (**(code_0017575C **)(iVar2 + 0x2cc))(*(int *)(iVar1 + 0x44) + (int)*(short *)(iVar2 + 0x2c8));
  *(float *)(iVar2 + 0x58) = param_2;
  return;
}

/* m2c --context */
struct func_001757AC_V1B { char pad[16]; };
struct func_001757AC_V1 : func_001757AC_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
struct func_001757AC_V2B { char pad[16]; };
struct func_001757AC_V2 : func_001757AC_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
struct func_001757AC_V3B { char pad[336]; };
struct func_001757AC_V3 : func_001757AC_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void * f(); };
struct func_001757AC_V4B { char pad[20]; };
struct func_001757AC_V4 : func_001757AC_V4B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual f32 f(); };
extern "C" f32 func_001757AC(void *arg0) {
    f32 (*temp_5)(void *);
    f32 temp_f20;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_5_2;
    void *temp_5_3;

    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_5_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_f20 = M2C_FIELD(M2C_FIELD(((func_001757AC_V1 *)arg0)->f(), void **, 0x44), f32 *, 0x50);
    temp_5_3 = M2C_FIELD(((func_001757AC_V2 *)arg0)->f(), void **, 0x44);
    temp_3_3 = M2C_FIELD(temp_5_3, void **, 0x150);
    temp_2 = ((func_001757AC_V3 *)temp_5_3)->f();
    temp_3 = M2C_FIELD(temp_2, void **, 0x14);
    temp_5 = M2C_FIELD(temp_3, f32 (**)(void *), 0xF4);
    return temp_f20 * ((func_001757AC_V4 *)temp_2)->f();
}

#ifdef NON_MATCHING
/* equivalent: hand-fixed draft; eq PS2 cover 0.98, ARM pass (2026-12-18) */
/* m2c --context */
extern "C" void func_001395AC__00175834(void *, s32) __asm__("func_001395AC");
extern "C" void * func_00139810__00175834(s32) __asm__("func_00139810");
extern "C" void func_001756A0__00175834(void *, f32) __asm__("func_001756A0");
extern "C" void func_001756A8__00175834(void *, f32) __asm__("func_001756A8");
extern "C" void func_00176418__00175834(void *) __asm__("func_00176418");
extern "C" void func_001A6690__00175834(void *, s32) __asm__("func_001A6690");
extern "C" void func_0030D9F8__00175834(void *, s32) __asm__("func_0030D9F8");
extern "C" void func_003C7EF0__00175834(s32) __asm__("func_003C7EF0");
extern "C" s32 func_003FD3E0__00175834(f32, s32) __asm__("func_003FD3E0");
extern "C" void func_001281B4__00175834(s32, M2C_UNK, M2C_UNK) __asm__("func_001281B4");
extern "C" void **func_003C7EA0__00175834(...) __asm__("func_003C7EA0");
extern "C" s32 func_0058BAD8__00175834(s32, s32, s32) __asm__("func_0058BAD8");
extern "C" s32 func_0058E6C8__00175834(...) __asm__("func_0058E6C8");
extern "C" f32 D_005DF944__00175834 __asm__("D_005DF944");
extern "C" void **D_005DF948__00175834 __asm__("D_005DF948");
extern "C" M2C_UNK D_006817C8__00175834 __asm__("D_006817C8");

extern "C" void func_00175834(void *arg0) {
    M2C_UNK *sp10;
    s32 sp14;
    s32 sp18;
    M2C_UNK **temp_18;
    M2C_UNK **temp_2;
    M2C_UNK **var_16;
    M2C_UNK **var_19;
    M2C_UNK **var_2;
    M2C_UNK *temp_16;
    s32 (*temp_5_4)(void *, M2C_UNK);
    s32 temp_16_2;
    s32 temp_2_2;
    s32 temp_2_7;
    s32 temp_3;
    s32 temp_4;
    s32 temp_5;
    s32 temp_f0;
    s32 var_4;
    u32 temp_2_3;
    u32 temp_5_2;
    u32 var_20;
    void *(*temp_5_5)(void *, M2C_UNK);
    void **temp_16_3;
    void **temp_2_4;
    void **temp_2_5;
    void *temp_2_6;
    void *temp_2_8;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_5_3;
    void *temp_5_6;
    void *var_22;

    if (D_005DF948__00175834 == NULL) {
        temp_2 = (M2C_UNK **) (func_003C7EA0__00175834(0x10U));
        M2C_FIELD(temp_2, void **, 0) = NULL;
        M2C_FIELD(temp_2, s32 *, 4) = 0;
        M2C_FIELD(temp_2, s32 *, 0xC) = 0;
        D_005DF948__00175834 = (void **) (temp_2);
        func_001A6690__00175834(temp_2, 0x14);
        M2C_FIELD(D_005DF948__00175834, void ***, 4) = (void **) M2C_FIELD(D_005DF948__00175834, M2C_UNK **, 0);
    }
    temp_18 = (M2C_UNK **) (D_005DF948__00175834);
    sp10 = arg0;
    temp_16 = M2C_FIELD(temp_18, M2C_UNK **, 4);
    if ((s32) (temp_16) != (s32) (M2C_FIELD(temp_18, s32 *, 0xC))) {
        if (temp_16 != NULL) {
            *temp_16 = arg0;
        }
        var_22 = arg0 + 0x104;
        M2C_FIELD(temp_18, M2C_UNK **, 4) = M2C_FIELD(temp_18, M2C_UNK **, 4) + 1;
    } else {
        sp18 = 1;
        temp_3 = (s32) ((u8 *) temp_16 - (u8 *) M2C_FIELD(temp_18, M2C_UNK **, 0)) >> 2;
        sp14 = temp_3;
        temp_2_2 = temp_3 + *((temp_3 != 0) ? &sp14 : &sp18);
        temp_2_3 = temp_2_2 * 4;
        if (temp_2_2 != 0) {
            var_20 = temp_2_3;
            if (temp_2_3 >= 0x81U) {
                var_19 = (M2C_UNK **) (func_003C7EA0__00175834(var_20, &sp14));
            } else {
                var_19 = func_00139810__00175834((s32) var_20);
            }
        } else {
            var_19 = NULL;
            var_20 = 0;
        }
        temp_5 = M2C_FIELD(temp_18, s32 *, 0);
        temp_16_2 = (s32) ((u8 *) temp_16 - (u8 *) temp_5);
        if ((s32) (temp_16) != (s32) (temp_5)) {
            var_2 = func_0058BAD8__00175834((s32) var_19, temp_5, temp_16_2) + temp_16_2;
        } else {
            var_2 = var_19;
        }
        var_4 = sp18;
        var_16 = var_2;
        var_22 = arg0 + 0x104;
        if (var_4 != 0) {
            do {
                var_4 -= 1;
                *var_16 = sp10;
                var_16 += 1;
            } while (var_4 != 0);
        }
        temp_4 = M2C_FIELD(temp_18, s32 *, 0);
        if (temp_4 != 0) {
            temp_5_2 = ((s32) ((u8 *) M2C_FIELD(temp_18, void **, 0xC) - (u8 *) temp_4) >> 2) * 4;
            if (temp_5_2 >= 0x81U) {
                func_003C7EF0__00175834(temp_4);
            } else {
                func_001395AC__00175834((void *) temp_4, (s32) temp_5_2);
            }
        }
        M2C_FIELD(temp_18, s32 *, 0) = (s32) var_19;
        M2C_FIELD(temp_18, void **, 0xC) = (void *) ((u8 *) var_19 + var_20);
        M2C_FIELD(temp_18, M2C_UNK ***, 4) = var_16;
    }
    temp_5_3 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) & 0xFFFFFFFE);
    temp_2_4 = M2C_FIELD(temp_5_3, void **(**)(void *, void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_5_3, s16 *, 0x68), temp_5_3);
    temp_3_2 = *temp_2_4;
    temp_5_4 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x22C);
    if (temp_5_4((void *)temp_2_4 + M2C_FIELD(temp_3_2, s16 *, 0x228), temp_5_4) != 0) {
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_5 = M2C_FIELD(temp_3_3, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68));
        temp_3_4 = *temp_2_5;
        temp_5_5 = M2C_FIELD(temp_3_4, void *(**)(void *, M2C_UNK), 0x234);
        temp_2_6 = temp_5_5((void *)temp_2_5 + M2C_FIELD(temp_3_4, s16 *, 0x230), temp_5_5);
        M2C_FIELD(temp_2_6, s32 *, 0xC) = (s32) (M2C_FIELD(temp_2_6, s32 *, 0xC) | 0x100);
    }
    func_001756A0__00175834(arg0, 1.0f);
    func_001756A8__00175834(arg0, M2C_FIELD(arg0, f32 *, 0xB0));
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    func_001281B4__00175834(M2C_FIELD(M2C_FIELD(temp_3_5, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60)), s32 *, 0x34), 0x80000000, 1);
    temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
    temp_5_6 = M2C_FIELD(M2C_FIELD(temp_3_6, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x60)), void **, 0x44);
    temp_3_7 = M2C_FIELD(temp_5_6, void **, 0x150);
    M2C_FIELD(M2C_FIELD(temp_3_7, void *(**)(void *, void *), 0x2CC)((void *)temp_5_6 + M2C_FIELD(temp_3_7, s16 *, 0x2C8), temp_5_6), s8 *, 0x64) = 0;
    temp_3_8 = M2C_FIELD(arg0, void **, 0x10);
    temp_16_3 = M2C_FIELD(temp_3_8, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_8, s16 *, 0x68));
    temp_2_7 = func_003FD3E0__00175834(100.0f, arg0);
    M2C_FIELD(temp_16_3, s32 *, 8) = (s32) ((M2C_FIELD(temp_16_3, s32 *, 8) & 0xFFFFFFF0) | temp_2_7);
    func_0030D9F8__00175834(temp_16_3, temp_2_7);
    M2C_FIELD(arg0, s8 *, 0x98) = 0;
    func_00176418__00175834(arg0);
    temp_3_9 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(M2C_FIELD(temp_3_9, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_9, s16 *, 0x60)), M2C_UNK **, 0x54) = arg0;
    temp_3_10 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_8 = M2C_FIELD(temp_3_10, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_10, s16 *, 0x60));
    M2C_FIELD(temp_2_8, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_8, s32 *, 0x18) | 0x80);
    M2C_FIELD(arg0, s32 *, 0xF4) = 4;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, f32 *, 0xC8) = (f32) (((((f32) func_0058E6C8__00175834(4) * 9.313226e-10f) - 1.0f) * 0.75f) + 2.0f);
    temp_f0 = func_0058E6C8__00175834();
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    temp_3_11 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s32 *, 0xE0) = 3;
    M2C_FIELD(arg0, f32 *, 0xC4) = (f32) (((((f32) temp_f0 * 9.313226e-10f) - 1.0f) * 0.25f) + 1.0f);
    M2C_FIELD(temp_3_11, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_11, s16 *, 0x68));
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, f32 *, 0xB4) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0xE4) = -1;
    M2C_FIELD(arg0, f32 *, 0x84) = (f32) D_005DF944__00175834;
    M2C_FIELD(arg0, f32 *, 0x88) = 105.0f;
    M2C_FIELD(arg0, s16 *, 0x110) = 0x88;
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    M2C_FIELD(arg0, s8 *, 0x118) = 0;
    M2C_FIELD(arg0, s8 *, 0x99) = 0;
    M2C_FIELD(arg0, s8 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s8 *, 0xAC) = 0;
    M2C_FIELD(arg0, s8 *, 0xAD) = 0;
    M2C_FIELD(arg0, s8 *, 0xAE) = 0;
    M2C_FIELD(arg0, s8 *, 0xAF) = 0;
    M2C_FIELD(arg0, f32 *, 0x104) = (f32) M2C_FIELD(&D_006817C8__00175834, f32 *, 0);
    M2C_FIELD(var_22, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__00175834, f32 *, 4);
    M2C_FIELD(var_22, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__00175834, f32 *, 8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001756A8", func_00175834);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 144/144 seeds, cover 0.79 */
/* ghidra */
typedef void code__00175CD8(...);
extern "C" int * D_005DF948__00175CD8 __asm__("D_005DF948");
extern "C" int * D_005DF94C__00175CD8 __asm__("D_005DF94C");
extern "C" void func_001395AC__00175CD8(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__00175CD8(s32) __asm__("func_003C7EF0");
extern "C" s32 * func_0058BAD8__00175CD8(s32 *, s32 *, u32) __asm__("func_0058BAD8");

extern "C" void func_00175CD8(int param_1) {
  int *piVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  int *piVar6;
  s32 lVar7;
  int *piVar8;
  u32 uVar9;
  s32 lVar10;
  s32 lVar11;
  
  piVar3 = D_005DF948__00175CD8;
  piVar6 = (int *)*D_005DF948__00175CD8;
  if (piVar6 != (int *)D_005DF948__00175CD8[1]) {
    iVar4 = *piVar6;
    while (iVar4 != param_1) {
      piVar6 = piVar6 + 1;
      if (piVar6 == (int *)D_005DF948__00175CD8[1]) goto LAB_00175d5c;
      iVar4 = *piVar6;
    }
    piVar8 = piVar6 + 1;
    piVar1 = (int *)D_005DF948__00175CD8[1];
    if (piVar8 == piVar1) {
      iVar4 = D_005DF948__00175CD8[1];
    }
    else if (piVar1 == piVar8) {
      iVar4 = D_005DF948__00175CD8[1];
    }
    else {
      func_0058BAD8__00175CD8(piVar6,piVar8,(int)piVar1 - (int)piVar8);
      iVar4 = piVar3[1];
    }
    piVar3[1] = iVar4 + -4;
  }
LAB_00175d5c:
  lVar11 = (s32)(int)D_005DF948__00175CD8;
  pvVar2 = (void *)*D_005DF948__00175CD8;
  lVar10 = (s32)(int)pvVar2;
  if (lVar10 == D_005DF948__00175CD8[1]) {
    if (lVar11 != 0) {
      if (lVar10 != 0) {
        uVar9 = (u32)((D_005DF948__00175CD8[3] - (int)pvVar2 >> 2) << 2);
        if (uVar9 < 0x81) {
          func_001395AC__00175CD8(pvVar2,uVar9);
        }
        else {
          func_003C7EF0__00175CD8(lVar10);
        }
      }
      func_003C7EF0__00175CD8(lVar11);
    }
    D_005DF948__00175CD8 = (int *)0x0;
  }
  if (D_005DF94C__00175CD8 != (int *)0x0) {
    for (iVar4 = *D_005DF94C__00175CD8; iVar4 != D_005DF94C__00175CD8[1]; iVar4 = iVar4 + 4) {
    }
    D_005DF94C__00175CD8[1] = *D_005DF94C__00175CD8;
    lVar10 = (s32)(int)D_005DF94C__00175CD8;
    if (lVar10 != 0) {
      pvVar2 = (void *)*D_005DF94C__00175CD8;
      lVar7 = (s32)(int)pvVar2;
      pvVar5 = pvVar2;
      lVar11 = lVar7;
      while (lVar11 != D_005DF94C__00175CD8[1]) {
        pvVar5 = (void *)((int)pvVar5 + 4);
        lVar11 = (s32)(int)pvVar5;
      }
      if (lVar7 != 0) {
        uVar9 = (u32)((D_005DF94C__00175CD8[3] - (int)pvVar2 >> 2) << 2);
        if (uVar9 < 0x81) {
          func_001395AC__00175CD8(pvVar2,uVar9);
        }
        else {
          func_003C7EF0__00175CD8(lVar7);
        }
      }
      func_003C7EF0__00175CD8(lVar10);
    }
    D_005DF94C__00175CD8 = (int *)0x0;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001756A8", func_00175CD8);
#endif

extern "C" M2C_UNK func_00191678();

extern "C" void func_00175EA0(void) {
    func_00191678();
}

#ifdef NON_MATCHING
/* equivalent: eq 134/134 seeds, cover 1.00 */
extern "C" void *func_00159BD0__00175EBC(s32, s32) __asm__("func_00159BD0");
extern "C" M2C_UNK func_0018EE28__00175EBC(s32, s32) __asm__("func_0018EE28");
extern "C" M2C_UNK func_0030AD58__00175EBC(void *, M2C_UNK, void *, M2C_UNK *, s32) __asm__("func_0030AD58");
extern "C" s32 D_005DF978__00175EBC __asm__("D_005DF978");
extern "C" s32 D_005DF97C__00175EBC __asm__("D_005DF97C");
extern "C" void *D_005DF9BC__00175EBC __asm__("D_005DF9BC");
extern "C" void *D_005E2710__00175EBC __asm__("D_005E2710");
extern "C" M2C_UNK D_005F2A40__00175EBC __asm__("D_005F2A40");
extern "C" s32 D_0060A4E4__00175EBC __asm__("D_0060A4E4");

extern "C" void func_00175EBC(s32 arg0, s32 arg1) {
    s32 *var_17;
    s32 temp_16_2;
    s32 temp_17;
    s32 temp_18;
    s32 temp_2;
    s32 temp_3;
    s32 temp_3_4;
    s32 temp_4_2;
    s32 temp_8;
    s32 var_5;
    void *temp_16;
    void *temp_16_3;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;
    void *temp_4_3;

    var_5 = arg1;
    if (D_005DF9BC__00175EBC != NULL) {
        temp_8 = M2C_FIELD(&D_005F2A40__00175EBC, s32 *, 0xC);
        if (temp_8 == M2C_FIELD(&D_005F2A40__00175EBC, s32 *, 8)) {
            D_0060A4E4__00175EBC = 1;
        }
        temp_17 = D_005DF97C__00175EBC;
        temp_3 = (((((s32) ((s32) (M2C_FIELD(D_005DF9BC__00175EBC, s32 *, 4)) - (s32) (M2C_FIELD(D_005DF9BC__00175EBC, s32 **, 0))) >> 2) * 0x14) + 0x14 + M2C_FIELD(&D_005F2A40__00175EBC, s32 *, 4)) - 1) & -M2C_FIELD(&D_005F2A40__00175EBC, s32 *, 4);
        temp_2 = temp_8 + temp_3;
        M2C_FIELD(&D_005F2A40__00175EBC, s32 *, 0xC) = temp_2;
        temp_16 = M2C_FIELD(D_005E2710__00175EBC, void **, 0x1C8);
        D_005DF978__00175EBC = temp_2 - temp_3;
        if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
            func_0030AD58__00175EBC(temp_16, 0x10000000, D_005E2710__00175EBC, &D_005F2A40__00175EBC, temp_8);
        }
        temp_3_2 = M2C_FIELD(temp_16, void **, 0x30);
        temp_3_3 = temp_3_2 + 0x30;
        temp_4 = (temp_17 * 0x14) + D_005DF978__00175EBC;
        M2C_FIELD(temp_4, f32 *, 0) = (f32) M2C_FIELD(temp_3_2, f32 *, 0x30);
        temp_2_2 = (D_005DF97C__00175EBC * 0x14) + D_005DF978__00175EBC;
        var_5 = D_005DF97C__00175EBC + 1;
        M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(temp_3_3, f32 *, 4);
        M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(temp_3_3, f32 *, 8);
        M2C_FIELD(temp_2_2, s32 *, 0x10) = 1;
        M2C_FIELD(temp_2_2, s32 *, 0xC) = 0;
        D_005DF97C__00175EBC = var_5;
        temp_18 = M2C_FIELD(D_005DF9BC__00175EBC, s32 *, 4);
        var_17 = M2C_FIELD(D_005DF9BC__00175EBC, s32 **, 0);
        if ((s32) (var_17) != (s32) (temp_18)) {
            do {
                temp_3_4 = *var_17;
                temp_16_2 = D_005DF97C__00175EBC * 0x14;
                temp_4_2 = temp_3_4;
                var_17 += 1;
                M2C_FIELD((temp_16_2 + D_005DF978__00175EBC), s32 *, 0xC) = temp_3_4;
                temp_2_3 = func_00159BD0__00175EBC(temp_4_2, var_5);
                temp_16_3 = temp_16_2 + D_005DF978__00175EBC;
                M2C_FIELD(temp_16_3, f32 *, 0) = (f32) M2C_FIELD(temp_2_3, f32 *, 0);
                M2C_FIELD(temp_16_3, f32 *, 4) = (f32) M2C_FIELD(temp_2_3, f32 *, 4);
                temp_4_3 = (D_005DF97C__00175EBC * 0x14) + D_005DF978__00175EBC;
                var_5 = D_005DF97C__00175EBC + 1;
                M2C_FIELD(temp_16_3, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
                M2C_FIELD(temp_4_3, s32 *, 0x10) = (s32) (M2C_FIELD(M2C_FIELD(temp_4_3, void **, 0xC), s32 *, 0xD0) == 0x8000);
                D_005DF97C__00175EBC = var_5;
            } while ((s32) (var_17) != (s32) (temp_18));
        }
    }
    func_0018EE28__00175EBC(arg0, var_5);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001756A8", func_00175EBC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 85/85 seeds, cover 1.00 */
extern "C" void func_0018F1D4__00176088(void *) __asm__("func_0018F1D4");
extern "C" s32 D_005DF978__00176088 __asm__("D_005DF978");
extern "C" s32 D_005DF97C__00176088 __asm__("D_005DF97C");
struct H { s32 a; s32 align; s32 end; s32 top; };
extern "C" H D_005F2A40__00176088 __asm__("D_005F2A40");
extern "C" s32 D_0060A4E4__00176088 __asm__("D_0060A4E4");

extern "C" void func_00176088(void *arg0) {
    func_0018F1D4__00176088(arg0);
    if (D_005DF978__00176088 == 0) return;
    H *h = &D_005F2A40__00176088;
    s32 al = h->align;
    s32 top = h->top;
    top -= (D_005DF97C__00176088 * 20 + al - 1) & -al;
    h->top = top;
    if (top == h->end) D_0060A4E4__00176088 = 0;
    D_005DF97C__00176088 = 0;
    D_005DF978__00176088 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001756A8", func_00176088);
#endif

extern "C" M2C_UNK func_0018F54C();

extern "C" void func_00176100(void) {
    func_0018F54C();
}

extern "C" f32 func_0017611C(void) {
    return 0.0f;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.78 */
/* ghidra */
typedef s32 code_00176124(...);
extern "C" int D_005E1AB4__00176124 __asm__("D_005E1AB4");
extern "C" s32 func_0030EE00__00176124(...) __asm__("func_0030EE00");
extern "C" s32 func_003244C0__00176124(s32, s32, s32) __asm__("func_003244C0");
extern "C" void func_003B239C__00176124(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__00176124(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_0062AC80__00176124 __asm__("D_0062AC80");
extern "C" u8 D_0062AC88__00176124 __asm__("D_0062AC88");
extern "C" u8 D_0062AC90__00176124 __asm__("D_0062AC90");
extern "C" u32 func_00176124(int param_1) {
  int iVar1;
  int iVar2;
  s32 uVar3;
  s32 lVar4;
  s32 lVar5;
  s32 lVar6;
  u32 uVar7;
  int *piVar8;
  u32 uVar9;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_60)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  uVar9 = 0;
  iVar1 = (**(code_00176124 **)(*(int *)(param_1 + 0x10) + 0x6c))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  iVar2 = *(int *)(param_1 + 0x10);
  if ((*(u32 *)(iVar1 + 4) & 4) == 0) {
    iVar2 = (**(code_00176124 **)(iVar2 + 0x6c))(param_1 + *(short *)(iVar2 + 0x68));
    if ((*(u32 *)(iVar2 + 4) & 0x8000) == 0) {
      uVar9 = (u32)(*(int *)(iVar2 + 0x6c) != D_005E1AB4__00176124);
    }
    else {
      uVar9 = func_0030EE00__00176124();
    }
    uVar9 = uVar9 ^ 1;
  }
  else {
    uVar3 = (**(code_00176124 **)(iVar2 + 0x6c))(param_1 + *(short *)(iVar2 + 0x68));
    func_003B239C__00176124(auStack_60);
    func_003B2608__00176124(auStack_60,((s32)&D_0062AC80__00176124),0x2c);
    lVar4 = func_003244C0__00176124(uVar3,auStack_60,1);
    uVar3 = (**(code_00176124 **)(*(int *)(param_1 + 0x10) + 0x6c))
                      (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
    func_003B239C__00176124(auStack_60);
    func_003B2608__00176124(auStack_60,((s32)&D_0062AC88__00176124),0x2c);
    lVar5 = func_003244C0__00176124(uVar3,auStack_60,1);
    uVar3 = (**(code_00176124 **)(*(int *)(param_1 + 0x10) + 0x6c))
                      (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
    func_003B239C__00176124(auStack_60);
    func_003B2608__00176124(auStack_60,((s32)&D_0062AC90__00176124),0x2c);
    lVar6 = func_003244C0__00176124(uVar3,auStack_60,1);
    if (lVar4 == 0) {
      if (lVar5 == 0) {
        if (lVar6 == 0) {
          iVar2 = *(int *)(param_1 + 0x10);
          goto LAB_0017637c;
        }
        piVar8 = (int *)lVar6;
        lVar4 = (**(code_00176124 **)(*piVar8 + 0xa4))((int)piVar8 + (int)*(short *)(*piVar8 + 0xa0));
        if (lVar4 == 0) {
          iVar2 = *(int *)(param_1 + 0x10);
          goto LAB_0017637c;
        }
        if ((piVar8[1] & 0x8000U) == 0) {
          iVar2 = piVar8[0x1b];
          goto LAB_00176318;
        }
        lVar4 = func_0030EE00__00176124(lVar6);
        uVar9 = (u32)(lVar4 == 0);
      }
      else {
        piVar8 = (int *)lVar5;
        lVar4 = (**(code_00176124 **)(*piVar8 + 0xa4))((int)piVar8 + (int)*(short *)(*piVar8 + 0xa0));
        if (lVar4 == 0) {
          iVar2 = *(int *)(param_1 + 0x10);
          goto LAB_0017637c;
        }
        if ((piVar8[1] & 0x8000U) == 0) {
          iVar2 = piVar8[0x1b];
          goto LAB_00176318;
        }
        lVar4 = func_0030EE00__00176124(lVar5);
        uVar9 = (u32)(lVar4 == 0);
      }
    }
    else {
      piVar8 = (int *)lVar4;
      lVar5 = (**(code_00176124 **)(*piVar8 + 0xa4))((int)piVar8 + (int)*(short *)(*piVar8 + 0xa0));
      if (lVar5 == 0) {
        iVar2 = *(int *)(param_1 + 0x10);
        goto LAB_0017637c;
      }
      if ((piVar8[1] & 0x8000U) == 0) {
        iVar2 = piVar8[0x1b];
LAB_00176318:
        uVar9 = (u32)(iVar2 == D_005E1AB4__00176124);
      }
      else {
        lVar4 = func_0030EE00__00176124(lVar4);
        uVar9 = (u32)(lVar4 == 0);
      }
    }
  }
  iVar2 = *(int *)(param_1 + 0x10);
LAB_0017637c:
  iVar2 = (**(code_00176124 **)(iVar2 + 0x6c))(param_1 + *(short *)(iVar2 + 0x68));
  uVar7 = 0;
  if (1 < *(u8 *)(iVar2 + 0x4a)) {
    uVar7 = uVar9;
  }
  return uVar7;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001756A8", func_00176124);
#endif

/* m2c --context */
extern "C" void func_001763C4() {
    char sm2_pad[24];

}

/* m2c --context */
extern "C" s32 func_001763D0(s32 arg0) {
    char sm2_pad[4];
    return 0;
}

extern "C" void func_00176BA4__001763E0(void *, M2C_UNK) __asm__("func_00176BA4");
extern "C" void func_0017EB08__001763E0(void *) __asm__("func_0017EB08");

extern "C" void func_001763E0(void *arg0) {
    func_0017EB08__001763E0(arg0);
    func_00176BA4__001763E0(arg0, 1);
    M2C_FIELD(arg0, s8 *, 0x97) = 1;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001756A8", D_0062AC80);

INCLUDE_RODATA("asm/nonmatchings/cod/001756A8", D_0062AC88);

INCLUDE_RODATA("asm/nonmatchings/cod/001756A8", D_0062AC90);

INCLUDE_RODATA("asm/nonmatchings/cod/001756A8", D_0062ACA0);

extern "C" M2C_UNK func_0030D9F8__00176418(void *, s32, s32) __asm__("func_0030D9F8");
extern "C" s32 func_003FD3E0__00176418(f32) __asm__("func_003FD3E0");

struct func_00176418_V1B { char pad[16]; };
struct func_00176418_V1 : func_00176418_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
extern "C" void func_00176418(void *arg0) {
    s32 temp_2;
    s32 temp_6;
    void *temp_16;
    void *temp_5;

    M2C_FIELD(arg0, s8 *, 0x98) = 1;
    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = ((func_00176418_V1 *)arg0)->f();
    temp_2 = func_003FD3E0__00176418(100.0f);
    temp_6 = (M2C_FIELD(temp_16, s32 *, 8) & 0xFFFFFFF0) | temp_2;
    M2C_FIELD(temp_16, s32 *, 8) = temp_6;
    func_0030D9F8__00176418(temp_16, temp_2, temp_6);
}

extern "C" M2C_UNK func_0030D9F8__00176488(void *, s32, s32) __asm__("func_0030D9F8");
extern "C" s32 func_003FD3E0__00176488(f32) __asm__("func_003FD3E0");

struct func_00176488_V1B { char pad[16]; };
struct func_00176488_V1 : func_00176488_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
extern "C" void func_00176488(void *arg0) {
    s32 temp_2;
    s32 temp_6;
    void *temp_16;
    void *temp_5;

    M2C_FIELD(arg0, s8 *, 0x98) = 0;
    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = ((func_00176488_V1 *)arg0)->f();
    temp_2 = func_003FD3E0__00176488(0.01f);
    temp_6 = (M2C_FIELD(temp_16, s32 *, 8) & 0xFFFFFFF0) | temp_2;
    M2C_FIELD(temp_16, s32 *, 8) = temp_6;
    func_0030D9F8__00176488(temp_16, temp_2, temp_6);
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.99; ARM 24/24 states, cover 0.78 */
/* m2c --context */
extern "C" void func_00176770__001764F4(void *, s32) __asm__("func_00176770");
extern "C" void func_001764F4(void *arg0) {
    M2C_UNK (*temp_7)(void *, M2C_UNK, M2C_UNK);
    M2C_UNK (*temp_7_2)(void *, M2C_UNK, M2C_UNK);
    s32 var_2;
    s32 temp_17_2;
    u8 temp_17;
    void **temp_2;
    void **temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_17 = M2C_FIELD(M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68)), u8 *, 0x4A);
    var_2 = (s32) temp_17 < 0xFF;
    if (M2C_FIELD(arg0, s8 *, 0x98) == 0) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        if (!(M2C_FIELD(M2C_FIELD(temp_3_2, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x68)), s32 *, 4) & 0x200)) {
            var_2 = (s32) temp_17 < 0xFF;
            if (M2C_FIELD(arg0, s8 *, 0x98) != 0) {
                goto block_8;
            }
        } else {
            temp_17_2 = temp_17 - 0x10;
            temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
            if (temp_17_2 < 0x10) {
                temp_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68));
                temp_3_4 = *temp_2;
                temp_7 = M2C_FIELD(temp_3_4, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x7C);
                temp_7((void *)temp_2 + M2C_FIELD(temp_3_4, s16 *, 0x78), 0, 0);
                func_00176770__001764F4(arg0, 0);
                M2C_FIELD(arg0, s8 *, 0x97) = 1;
                return;
            }
            M2C_FIELD(M2C_FIELD(temp_3_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68)), s8 *, 0x4A) = temp_17_2;
        }
    } else {
block_8:
        if (var_2 != 0) {
            temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
            if (!(M2C_FIELD(M2C_FIELD(temp_3_5, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x68)), s32 *, 4) & 0x200)) {
                func_00176770__001764F4(arg0, 1);
                temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
                temp_2_2 = M2C_FIELD(temp_3_6, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x68));
                temp_3_7 = *temp_2_2;
                temp_7_2 = M2C_FIELD(temp_3_7, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x7C);
                temp_7_2((void *)temp_2_2 + M2C_FIELD(temp_3_7, s16 *, 0x78), 1, 0);
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001756A8", func_001764F4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 255/255 seeds, cover 1.00 */
/* ghidra */
struct code_00176640 {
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
extern "C" void func_0031B400__00176640(void *, s32, s32) __asm__("func_0031B400");
extern "C" s32 func_003244C0__00176640(void *, s32, s32) __asm__("func_003244C0");
extern "C" void func_003B239C__00176640(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__00176640(void *, s32, s32) __asm__("func_003B2608");

extern "C" void func_00176640(void *param_1,s32 param_2,s32 param_3) {
  int *piVar1;
  int iVar2;
  void *pvVar3;
  s32 lVar4;
  u8 auStack_40 [32];
  
  piVar1 = (int *)(**(code_00176640 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                            ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
  lVar4 = (**(code_00176640 **)(*piVar1 + 0xbc))((int)piVar1 + (int)*(short *)(*piVar1 + 0xb8));
  if (lVar4 == 0) {
    iVar2 = (**(code_00176640 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                      ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
    if ((*(u32 *)(iVar2 + 4) & 4) != 0) {
      pvVar3 = (void *)(**(code_00176640 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                                 ((int)param_1 +
                                  (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
      func_003B239C__00176640(auStack_40);
      func_003B2608__00176640(auStack_40,param_2,0x2c);
      lVar4 = func_003244C0__00176640(pvVar3,(s32)(int)auStack_40,1);
      if (lVar4 != 0) {
        iVar2 = *(int *)lVar4;
        (**(code_00176640 **)(iVar2 + 0x3e4))((int)(int *)lVar4 + (int)*(short *)(iVar2 + 0x3e0),param_3,1);
      }
    }
  }
  else {
    func_003B239C__00176640(auStack_40);
    func_003B2608__00176640(auStack_40,param_2,0x2c);
    pvVar3 = (void *)(**(code_00176640 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                               ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68)
                               );
    func_0031B400__00176640(pvVar3,(s32)(int)auStack_40,param_3);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001756A8", func_00176640);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/001756A8", D_0062ACB0);

INCLUDE_RODATA("asm/nonmatchings/cod/001756A8", D_0062ACC0);

INCLUDE_RODATA("asm/nonmatchings/cod/001756A8", D_0062ACC8);

INCLUDE_RODATA("asm/nonmatchings/cod/001756A8", D_0062ACD0);

INCLUDE_RODATA("asm/nonmatchings/cod/001756A8", D_0062ACD8);

INCLUDE_RODATA("asm/nonmatchings/cod/001756A8", D_0062ACE0);
