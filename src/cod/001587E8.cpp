#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: hand-fixed draft; eq PS2 cover 0.99, ARM pass (2026-12-18) */
/* ghidra */
struct code__001587E8 {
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
extern "C" float D_00629E8C__001587E8 __asm__("D_00629E8C");
extern "C" float D_006817BC__001587E8 __asm__("D_006817BC");
extern "C" float D_006817C0__001587E8 __asm__("D_006817C0");
extern "C" float D_006817B8__001587E8 __asm__("D_006817B8");
extern "C" float D_006817D0__001587E8 __asm__("D_006817D0");
extern "C" float D_006817CC__001587E8 __asm__("D_006817CC");
extern "C" float D_006817C8__001587E8 __asm__("D_006817C8");
extern "C" float D_00629E90__001587E8 __asm__("D_00629E90");
extern "C" float D_00629E94__001587E8 __asm__("D_00629E94");
extern "C" s32 func_00302924__001587E8(s32, s32) __asm__("func_00302924");
extern "C" void func_0030AD58__001587E8(s32) __asm__("func_0030AD58");
extern "C" void func_003F4698__001587E8(float, float *, float *, s32, s32) __asm__("func_003F4698");
extern "C" void func_003F4990__001587E8(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_003F4990");
extern "C" void func_003FC198__001587E8(s32) __asm__("func_003FC198");
extern "C" bool func_003FC2C8__001587E8(void *, s32, s32, s32) __asm__("func_003FC2C8");
extern "C" s64 func_0059FDF0__001587E8(f32) __asm__("func_0059FDF0");

extern "C" s32 func_001587E8(s32 param_1,int param_2,s32 param_3,s32 param_4) {
  int iVar1;
  int *piVar2;
  s32 lVar3;
  s32 uVar4;
  s32 uVar5;
  s32 uVar6;
  int iVar7;
  float *pfVar8;
  u8 _sm2f[0x120] __attribute__((aligned(16)));
  float (&afStack_120)[3] = *(float (*)[3])(_sm2f + 0x0);
  float &fStack_120 = afStack_120[0];
  float &fStack_11c = afStack_120[1];
  float &fStack_118 = afStack_120[2];
  float &fStack_110 = *(float *)(_sm2f + 0x10);
  float &fStack_10c = *(float *)(_sm2f + 0x14);
  float &fStack_108 = *(float *)(_sm2f + 0x18);
  float &fStack_100 = *(float *)(_sm2f + 0x20);
  float &fStack_fc = *(float *)(_sm2f + 0x24);
  float &fStack_f8 = *(float *)(_sm2f + 0x28);
  float &fStack_f0 = *(float *)(_sm2f + 0x30);
  float &fStack_ec = *(float *)(_sm2f + 0x34);
  float &fStack_e8 = *(float *)(_sm2f + 0x38);
  float &fStack_e0 = *(float *)(_sm2f + 0x40);
  float &fStack_dc = *(float *)(_sm2f + 0x44);
  float &fStack_d8 = *(float *)(_sm2f + 0x48);
  float &fStack_d0 = *(float *)(_sm2f + 0x50);
  float &fStack_cc = *(float *)(_sm2f + 0x54);
  float &fStack_c8 = *(float *)(_sm2f + 0x58);
  float &fStack_c4 = *(float *)(_sm2f + 0x5C);
  float &fStack_c0 = *(float *)(_sm2f + 0x60);
  float &fStack_bc = *(float *)(_sm2f + 0x64);
  float &fStack_b8 = *(float *)(_sm2f + 0x68);
  float &fStack_b4 = *(float *)(_sm2f + 0x6C);
  float &fStack_b0 = *(float *)(_sm2f + 0x70);
  float &fStack_ac = *(float *)(_sm2f + 0x74);
  float &fStack_a8 = *(float *)(_sm2f + 0x78);
  float &fStack_a4 = *(float *)(_sm2f + 0x7C);
  float &fStack_a0 = *(float *)(_sm2f + 0x80);
  float &fStack_9c = *(float *)(_sm2f + 0x84);
  float &fStack_98 = *(float *)(_sm2f + 0x88);
  float &fStack_94 = *(float *)(_sm2f + 0x8C);
  float &fStack_90 = *(float *)(_sm2f + 0x90);
  float &fStack_8c = *(float *)(_sm2f + 0x94);
  u32 &uStack_88 = *(u32 *)(_sm2f + 0x98);
  u32 &uStack_84 = *(u32 *)(_sm2f + 0x9C);
  u32 &uStack_80 = *(u32 *)(_sm2f + 0xA0);
  u32 &uStack_78 = *(u32 *)(_sm2f + 0xA8);
  u32 &uStack_74 = *(u32 *)(_sm2f + 0xAC);
  u8 &uStack_70 = *(u8 *)(_sm2f + 0xB0);
  u8 &uStack_6f = *(u8 *)(_sm2f + 0xB1);
  u8 &uStack_6e = *(u8 *)(_sm2f + 0xB2);
  u8 &uStack_6d = *(u8 *)(_sm2f + 0xB3);
  u32 &uStack_60 = *(u32 *)(_sm2f + 0xC0);
  u32 &uStack_5c = *(u32 *)(_sm2f + 0xC4);
  
  pfVar8 = (float *)param_3;
  fStack_120 = *pfVar8;
  fStack_11c = pfVar8[1];
  fStack_118 = pfVar8[2];
  iVar7 = *(int *)(param_2 + 0x48);
  if (iVar7 != 0) {
    if ((*(u32 *)(iVar7 + 0x28) & 1) == 0) {
      iVar1 = *(int *)(iVar7 + 0x15c);
      if (iVar1 < 3) {
        if ((iVar1 < 1) && (iVar1 == 0)) {
          fStack_f0 = *(float *)(iVar7 + 0x150);
          fStack_ec = *(float *)(iVar7 + 0x154);
          fStack_e8 = *(float *)(iVar7 + 0x158);
          fStack_fc = *(float *)(iVar7 + 0x14c);
          fStack_f8 = fStack_fc * fStack_e8;
          fStack_100 = fStack_fc * fStack_f0;
          fStack_118 = fStack_118 + fStack_f8;
          fStack_fc = fStack_fc * fStack_ec;
          fStack_120 = fStack_120 + fStack_100;
          fStack_11c = fStack_11c + fStack_fc;
          fStack_110 = fStack_120;
          fStack_10c = fStack_11c;
          fStack_108 = fStack_118;
        }
      }
      else if (iVar1 == 3) {
        fStack_120 = *(float *)(iVar7 + 0x150);
        fStack_11c = *(float *)(iVar7 + 0x154);
        fStack_118 = *(float *)(iVar7 + 0x158);
        fStack_110 = fStack_120;
        fStack_10c = fStack_11c;
        fStack_108 = fStack_118;
      }
    }
    else {
      uVar4 = (**(code__001587E8 **)(*(int *)(param_2 + 0x10) + 0x6c))
                        (param_2 + *(short *)(*(int *)(param_2 + 0x10) + 0x68));
      iVar7 = (int)uVar4;
      if ((*(u32 *)(iVar7 + 8) & 0x10000000) == 0) {
        iVar7 = *(int *)(iVar7 + 0x30);
      }
      else {
        func_0030AD58__001587E8(uVar4);
        iVar7 = *(int *)(iVar7 + 0x30);
      }
      fStack_110 = *(float *)(iVar7 + 0x30);
      fStack_10c = *(float *)(iVar7 + 0x34);
      fStack_108 = *(float *)(iVar7 + 0x38);
      piVar2 = (int *)(**(code__001587E8 **)(*(int *)(param_2 + 0x10) + 0x6c))
                                (param_2 + *(short *)(*(int *)(param_2 + 0x10) + 0x68));
      uVar4 = (**(code__001587E8 **)(*piVar2 + 0x234))((int)piVar2 + (int)*(short *)(*piVar2 + 0x230));
      func_00302924__001587E8(&fStack_e0,uVar4);
      fStack_f0 = fStack_e0 * D_00629E8C__001587E8;
      fStack_ec = fStack_dc * D_00629E8C__001587E8;
      fStack_e8 = fStack_d8 * D_00629E8C__001587E8;
      fStack_11c = fStack_10c + fStack_ec;
      fStack_118 = fStack_108 + fStack_e8;
      fStack_120 = fStack_110 + fStack_f0;
      fStack_d0 = fStack_110;
      fStack_cc = fStack_10c;
      fStack_c8 = fStack_108;
      uStack_6e = 0;
      uStack_6d = 0;
      uStack_70 = 0;
      uStack_6f = 0;
      uStack_78 = 0;
      uStack_74 = 0;
      uStack_84 = 0;
      fStack_ac = D_006817B8__001587E8;
      fStack_a8 = D_006817BC__001587E8;
      fStack_a4 = D_006817C0__001587E8;
      fStack_9c = D_006817CC__001587E8;
      fStack_a0 = D_006817C8__001587E8;
      fStack_98 = D_006817D0__001587E8;
      fStack_94 = D_006817B8__001587E8;
      fStack_90 = D_006817BC__001587E8;
      fStack_8c = D_006817C0__001587E8;
      fStack_b8 = D_006817C8__001587E8;
      fStack_b4 = D_006817CC__001587E8;
      fStack_b0 = D_006817D0__001587E8;
      uStack_80 = 0;
      uStack_88 = 0;
      fStack_100 = fStack_120;
      fStack_fc = fStack_11c;
      fStack_f8 = fStack_118;
      fStack_c4 = fStack_120;
      fStack_c0 = fStack_11c;
      fStack_bc = fStack_118;
      lVar3 = func_003FC2C8__001587E8(&fStack_d0,0x4003,0,0);
      if (lVar3 != 0) {
        fStack_f0 = fStack_ac * D_00629E90__001587E8;
        fStack_ec = fStack_a8 * D_00629E90__001587E8;
        fStack_e8 = fStack_a4 * D_00629E90__001587E8;
        fStack_120 = fStack_b8 + fStack_f0;
        fStack_11c = fStack_b4 + fStack_ec;
        fStack_118 = fStack_b0 + fStack_e8;
        fStack_100 = fStack_120;
        fStack_fc = fStack_11c;
        fStack_f8 = fStack_118;
      }
      func_003FC198__001587E8(&fStack_d0);
    }
  }
  uStack_60 = 0xc4c4c400;
  func_003F4698__001587E8(D_00629E94__001587E8,param_3,&fStack_120,0xc4c4c400,0);
  uStack_5c = 0xffffffff;
  if (param_4 == 0) {
    param_4 = 0x628e68;
  }
  uVar4 = func_0059FDF0__001587E8(fStack_120);
  uVar5 = func_0059FDF0__001587E8(fStack_11c);
  uVar6 = func_0059FDF0__001587E8(fStack_118);
  func_003F4990__001587E8(param_3,0xffffffff,0x629ac8,param_4,param_2 + 0x18,uVar4,uVar5,uVar6);
  pfVar8 = (float *)param_1;
  *pfVar8 = fStack_120;
  pfVar8[1] = fStack_11c;
  pfVar8[2] = fStack_118;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001587E8", func_001587E8);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/001587E8", D_00629E94);

#ifdef NON_MATCHING
/* equivalent: eq 308/308 seeds, cover 1.00; arm 24/24 states, cover 0.32 */
extern "C" void *func_00419D04__00158C0C(u32 *) __asm__("func_00419D04");

extern "C" s32 func_00158C0C(u8 *a0) {
    u8 *vt = *(u8 **)(a0 + 0x10);
    u8 *o1 = ((u8 *(*)(void *))(*(void **)(vt + 0x6C)))(a0 + *(s16 *)(vt + 0x68));
    u8 *ovt1 = *(u8 **)o1;
    if (((s32 (*)(void *, s32))(*(void **)(ovt1 + 0x46C)))(o1 + *(s16 *)(ovt1 + 0x468), 2) != 0) {
        return 1;
    }
    u8 *vt2 = *(u8 **)(a0 + 0x10);
    u8 *o2 = ((u8 *(*)(void *))(*(void **)(vt2 + 0x6C)))(a0 + *(s16 *)(vt2 + 0x68));
    u8 *ovt2 = *(u8 **)o2;
    u32 id = ((u32 (*)(void *, s32))(*(void **)(ovt2 + 0x48C)))(o2 + *(s16 *)(ovt2 + 0x488), 2);
    u8 *anim = (u8 *)func_00419D04__00158C0C(&id);
    if (anim == 0) {
        return 1;
    }
    u8 *avt = *(u8 **)(anim + 0x70);
    if ((*(u32 *)(anim + 0x10) & 2u) != 0) {
        f32 t = ((f32 (*)(void *))(*(void **)(avt + 0x14)))(anim + *(s16 *)(avt + 0x10));
        return (t <= 0.1f) ? 1 : 0;
    } else {
        f32 d = ((f32 (*)(void *))(*(void **)(avt + 0x34)))(anim + *(s16 *)(avt + 0x30));
        u8 *avt2 = *(u8 **)(anim + 0x70);
        f32 t = ((f32 (*)(void *))(*(void **)(avt2 + 0x14)))(anim + *(s16 *)(avt2 + 0x10));
        return ((d - t) <= 0.1f) ? 1 : 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001587E8", func_00158C0C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* ghidra */
struct code_00158D30 {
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
extern "C" float D_00629EA8__00158D30 __asm__("D_00629EA8");
extern "C" f32 func_00104244__00158D30(void *, void *, s32) __asm__("func_00104244");
extern "C" void func_00104808__00158D30(s32, s32, f32) __asm__("func_00104808");
extern "C" void func_00106934__00158D30(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106934");
extern "C" void func_001596C4__00158D30(void *, f32) __asm__("func_001596C4");

struct func_00158D30_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual s32 f(s32); };
struct func_00158D30_GV2B { char pad[16]; };
struct func_00158D30_GV2 : func_00158D30_GV2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual s32 f(); };
extern "C" s32 func_00158D30(void *param_1,float param_2) {
  int *piVar1;
  void *pvVar2;
  s32 lVar3;
  s32 lVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  
  func_001596C4__00158D30(param_1,param_2);
  piVar1 = (int *)(**(code_00158D30 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                            ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
  lVar3 = ((func_00158D30_GV1 *)(piVar1))->f(2);
  if (lVar3 == 0) {
    iVar5 = *(int *)((int)param_1 + 0x10);
  }
  else {
    if (*(int *)((int)param_1 + 0x54) < 1) {
      return 1;
    }
    lVar4 = (**(code_00158D30 **)(*(int *)((int)param_1 + 0x10) + 100))
                      ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
    lVar3 = 0xb;
    if (*(char *)((int)param_1 + 0xa0) == '\0') {
      lVar3 = 9;
    }
    func_00106934__00158D30(lVar4, (s32)((int)param_1 + 0x80), (s32)*(int *)((int)param_1 + 0x58), 2, lVar3, 0, 0, 0, 0, 1);
    *(int *)((int)param_1 + 0x54) = *(int *)((int)param_1 + 0x54) + -1;
    iVar5 = *(int *)((int)param_1 + 0x10);
  }
  pvVar2 = (void *)((func_00158D30_GV2 *)(param_1))->f();
  fVar6 = func_00104244__00158D30(pvVar2,(void *)((int)param_1 + 0x48),
                        (u32)(*(char *)((int)param_1 + 0xa1) != '\0'));
  if (D_00629EA8__00158D30 < M2C_ABS(fVar6)) {
    fVar7 = *(float *)(*(int *)((int)param_1 + 0x14) + 0x34);
    fVar7 = (fVar7 + fVar7) * param_2;
    if (fVar7 < fVar6) {
      fVar6 = fVar7;
    }
    if (fVar6 < -fVar7) {
      fVar6 = -fVar7;
    }
    lVar3 = (**(code_00158D30 **)(*(int *)((int)param_1 + 0x10) + 100))
                      ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
    func_00104808__00158D30(lVar3,0,fVar6);
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001587E8", func_00158D30);
#endif
