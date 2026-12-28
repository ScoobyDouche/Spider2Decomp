#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00103698(...);
extern "C" int D_005DED64__00103698 __asm__("D_005DED64");
extern "C" u8 D_00680700__00103698 __asm__("D_00680700");
extern "C" void func_003B239C__00103698(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__00103698(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_006259C8__00103698 __asm__("D_006259C8");
extern "C" u8 * func_00103698() {
  if (D_005DED64__00103698 == 0) {
    func_003B239C__00103698(((s32)&D_00680700__00103698));
    func_003B2608__00103698(((s32)&D_00680700__00103698),((s32)&D_006259C8__00103698),0x2f);
    D_005DED64__00103698 = 1;
  }
  return &D_00680700__00103698;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00103698);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0010370C(...);
extern "C" int D_005DED68__0010370C __asm__("D_005DED68");
extern "C" void func_003B239C__0010370C(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__0010370C(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__0010370C(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_00680720__0010370C __asm__("D_00680720");
extern "C" u8 D_006259C8__0010370C __asm__("D_006259C8");
extern "C" s32 func_0010370C(s32 param_1) {
  if (D_005DED68__0010370C == 0) {
    func_003B239C__0010370C(((s32)&D_00680720__0010370C));
    func_003B2608__0010370C(((s32)&D_00680720__0010370C),((s32)&D_006259C8__0010370C),0x2f);
    D_005DED68__0010370C = 1;
  }
  func_003B239C__0010370C(param_1);
  if (param_1 != ((s32)&D_00680720__0010370C)) {
    func_003B23C4__0010370C(param_1,((s32)&D_00680720__0010370C));
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_0010370C);
#endif

struct Unk001037A8_0;
struct Unk001037A8_1;
struct Unk001037A8_0 {
    char pad0[0xC];
    int fC;
};
struct Unk001037A8_1 {
    char pad0[0x44];
    Unk001037A8_0* f44;
};

extern "C" int func_001037A8(Unk001037A8_1* a4) {
    return a4->f44->fC;
}

#ifdef NON_MATCHING
/* equivalent: eq 57/57 seeds, cover 0.85 */
/* hand repair: virtual calls get the live a1 (pos, or p->4 after the 0x230 call) and the caller's a2/a3 */
extern "C" void func_0030AD58__001037B4(void *) __asm__("func_0030AD58");
extern "C" s32 self_001037B4(void *, f32 *, s32, s32, s32, f32) __asm__("func_001037B4");
typedef u8 *(*fn_001037B4)(void *, s32, s32, s32);
typedef s32 (*fn6_001037B4)(void *, f32 *, s32, s32, s32, s32, f32);

static inline u8 *vc_001037B4(u8 *o, s32 slot, s32 a1, s32 a2, s32 a3) {
    u8 *vt = *(u8 **)o;
    return ((fn_001037B4)*(void **)(vt + slot + 4))(o + *(s16 *)(vt + slot), a1, a2, a3);
}

extern "C" s32 func_001037B4(u8 *p, f32 *pos, s32 a2, s32 a3, s32 a4, f32 rad) {
    s32 r5 = (s32)pos;
    if (vc_001037B4(*(u8 **)(p + 4), 0x228, r5, a2, a3) != 0) {
        u8 *o = *(u8 **)(p + 4);
        r5 = (s32)o;
        if (*(u32 *)(vc_001037B4(o, 0x230, r5, a2, a3) + 0xC) & 0x80000) return 0;
    }
    if (vc_001037B4(p, 0x288, r5, a2, a3) != 0) return 0;
    u8 *o = *(u8 **)(p + 4);
    if (*(u32 *)(o + 8) & 0x10000000) func_0030AD58__001037B4(o);
    f32 *m = (f32 *)(*(u8 **)(o + 0x30) + 0x30);
    f32 r2 = rad * rad;
    f32 dx = m[0] - pos[0], dy = m[1] - pos[1], dz = m[2] - pos[2];
    s32 in = 1;
    if (!(dx * dx + dy * dy + dz * dz <= r2)) in = 0;
    if (in) *(u32 *)(p + 0x18) |= 0x40;
    else *(u32 *)(p + 0x18) &= ~0x40u;
    if (vc_001037B4(p, 0x2D8, r5, a2, a3) != 0)
        return self_001037B4(vc_001037B4(p, 0x2D8, r5, a2, a3), pos, a2, a3, a4, rad);
    u8 *q = *(u8 **)(p + 0x44);
    if (q == 0) return 1;
    u8 *vt = *(u8 **)(q + 0x150);
    return ((fn6_001037B4)*(void **)(vt + 0x94))(q + *(s16 *)(vt + 0x90), pos, a2, a3, a4, 0, rad);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_001037B4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_0030AD58__001039A8(void *) __asm__("func_0030AD58");
extern "C" struct V3_001039A8 { f32 x, y, z;
  V3_001039A8() {}
  V3_001039A8(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
  V3_001039A8 operator-(const V3_001039A8 &o) const { return V3_001039A8(x - o.x, y - o.y, z - o.z); }
  f32 lenSq() const { return x*x + y*y + z*z; } };
extern "C" s32 func_001039A8(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, f32 fparg0) {
    s32 temp_2_3;
    s32 var_2;
    s32 var_3;
    void *temp_10;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_16 = M2C_FIELD(arg0, void **, 4);
    if (!(M2C_FIELD(temp_16, s32 *, 8) & 0x10000000)) {
        goto block_2;
    }
    func_0030AD58__001039A8(temp_16);
block_2:
    temp_2 = M2C_FIELD(temp_16, void **, 0x30);
    var_3 = 1;
    V3_001039A8 v3d = *(V3_001039A8 *)((char *)temp_2 + 48) - *(V3_001039A8 *)((char *)arg1 + 0);
    temp_2_2 = temp_2 + 0x30;
    if ((v3d.lenSq()) <= (fparg0 * fparg0)) {
        goto block_4;
    }
    var_3 = 0;
block_4:
    temp_2_3 = M2C_FIELD(arg0, s32 *, 0x18);
    if (var_3 == 0) {
        goto block_6;
    }
    var_2 = temp_2_3 | 0x40;
    goto block_7;
block_6:
    var_2 = temp_2_3 & ~0x40;
block_7:
    M2C_FIELD(arg0, s32 *, 0x18) = var_2;
    temp_3_3 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(temp_3_3, void *(**)(void *), 0x2DC)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0x2D8)) != NULL) {
        goto block_9;
    }
    temp_10 = M2C_FIELD(arg0, void **, 0x44);
    goto block_11;
block_9:
    temp_3 = M2C_FIELD(arg0, void **, 0);
    return func_001039A8(M2C_FIELD(temp_3, void *(**)(void *), 0x2DC)(arg0 + M2C_FIELD(temp_3, s16 *, 0x2D8)), arg1, arg2, arg3, arg4, fparg0);
block_11:
    if (temp_10 == NULL) {
        goto block_13;
    }
    temp_3_2 = M2C_FIELD(temp_10, void **, 0x150);
    return M2C_FIELD(temp_3_2, s32 (**)(void *, void *, s32, s32, s32, M2C_UNK, void *, f32), 0x94)(temp_10 + M2C_FIELD(temp_3_2, s16 *, 0x90), arg1, arg2, arg3, arg4, 1, temp_10, fparg0);
block_13:
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_001039A8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 62/62 seeds, cover 1.00 */
/* ghidra */
struct code_00103B30 {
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
extern "C" u32 D_006261E8__00103B30 __asm__("D_006261E8");
extern "C" int D_005E2710__00103B30 __asm__("D_005E2710");
extern "C" void * func_0030B618__00103B30(void *) __asm__("func_0030B618");

extern "C" void func_00103B30(void *param_1,float param_2) {
  int iVar1;
  int *piVar2;
  int *piVar3;
  s32 lVar4;
  float fVar5;
  
  fVar5 = *(float *)((int)param_1 + 0x5c) - param_2;
  *(float *)((int)param_1 + 0x5c) = fVar5;
  if (fVar5 < 0.0f) {
    *(u32 *)((int)param_1 + 0x5c) = 0;
  }
  if (*(float *)((int)param_1 + 0x5c) <= 0.0f) {
    piVar2 = *(int **)((int)param_1 + 4);
    *(u32 *)((int)param_1 + 0x5c) = D_006261E8__00103B30;
    if ((piVar2[1] & 0x8000U) != 0) {
      piVar2 = func_0030B618__00103B30(piVar2);
    }
    if (piVar2 != (int *)0x0) {
      (**(code_00103B30 **)(*piVar2 + 0x2d4))
                ((int)piVar2 + (int)*(short *)(*piVar2 + 0x2d0),
                 *(u32 *)(D_005E2710__00103B30 + 0x1c4),0,0);
    }
  }
  iVar1 = *(int *)((int)param_1 + 0x44);
  lVar4 = 0;
  if (iVar1 != 0) {
    (**(code_00103B30 **)(*(int *)(iVar1 + 0x150) + 0x3c))
              (param_2,iVar1 + *(short *)(*(int *)(iVar1 + 0x150) + 0x38));
  }
  iVar1 = *(int *)((int)param_1 + 0x4c);
  if ((iVar1 != 0) && ((*(int *)(iVar1 + 0x18) >> 3 & 1U) != 0)) {
    lVar4 = (**(code_00103B30 **)(*(int *)(iVar1 + 0x10) + 0xe4))
                      (param_2,iVar1 + *(short *)(*(int *)(iVar1 + 0x10) + 0xe0));
  }
  if (lVar4 == 0) {
    iVar1 = *(int *)((int)param_1 + 0x54);
    lVar4 = 0;
    if (iVar1 != 0) {
      lVar4 = (**(code_00103B30 **)(*(int *)(iVar1 + 0x10) + 0xe4))
                        (param_2,iVar1 + *(short *)(*(int *)(iVar1 + 0x10) + 0xe0));
    }
    if (lVar4 == 0) {
      piVar2 = (int *)(*(int **)((int)param_1 + 0x48))[1];
      piVar3 = (int *)**(int **)((int)param_1 + 0x48);
      if (piVar3 != piVar2) {
        iVar1 = *piVar3;
        while( true ) {
          piVar3 = piVar3 + 1;
          (**(code_00103B30 **)(*(int *)(iVar1 + 0x10) + 0xe4))
                    (param_2,iVar1 + *(short *)(*(int *)(iVar1 + 0x10) + 0xe0));
          if (piVar3 == piVar2) break;
          iVar1 = *piVar3;
        }
      }
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00103B30);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 101/101 seeds, cover 0.90 */
/* ghidra */
struct code__00103CBC {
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
extern "C" float D_006261F0__00103CBC __asm__("D_006261F0");
extern "C" float D_006261EC__00103CBC __asm__("D_006261EC");
extern "C" s32 func_00103228__00103CBC(void *) __asm__("func_00103228");
extern "C" s32 func_00302E54__00103CBC(void *) __asm__("func_00302E54");

struct func_00103CBC_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
struct func_00103CBC_GV2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
struct func_00103CBC_GV3B { char pad[16]; };
struct func_00103CBC_GV3 : func_00103CBC_GV3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void f(s32); };
extern "C" void func_00103CBC__def(int *param_1) __asm__("func_00103CBC");
extern "C" void func_00103CBC__def(int *param_1) {
  int *piVar1;
  int *piVar2;
  int iVar3;
  s32 lVar4;
  s32 uVar5;
  int iVar6;
  u32 uVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  
  lVar4 = func_00103228__00103CBC((void *)param_1);
  if (lVar4 == 0) {
    iVar6 = param_1[0x15];
  }
  else {
    piVar1 = (int *)param_1[1];
    if ((piVar1[1] & 0x200U) == 0) {
      iVar6 = *piVar1;
LAB_00103d18:
      lVar4 = (**(code__00103CBC **)(iVar6 + 0x84))((int)piVar1 + (int)*(short *)(iVar6 + 0x80));
      if (lVar4 == 0) {
        iVar6 = param_1[0x15];
      }
      else if (param_1[0x13] == 0) {
        iVar6 = param_1[0x16];
      }
      else {
        iVar3 = *(int *)(param_1[0x13] + 0x14);
        if (iVar3 == 10) {
          iVar6 = 0;
        }
        else {
          iVar6 = 0;
          if (iVar3 != 0x33) {
            iVar6 = param_1[0x16];
          }
        }
      }
    }
    else if (param_1[0x15] == 0) {
      iVar6 = param_1[0x15];
    }
    else {
      if (*(float *)(param_1[0x15] + 0x50) != 0.0f) {
        iVar6 = *piVar1;
        goto LAB_00103d18;
      }
      iVar6 = param_1[0x15];
    }
  }
  if (iVar6 == 0) {
LAB_00103d8c:
    uVar7 = param_1[7];
    piVar1 = (int *)((int *)param_1[0x12])[1];
    piVar2 = *(int **)param_1[0x12];
    fVar10 = D_006261F0__00103CBC;
    if (piVar2 != piVar1) {
      iVar3 = *piVar2;
      while( true ) {
        fVar9 = *(float *)(iVar3 + 0x4c) * *(float *)(iVar3 + 0x50);
        piVar2 = piVar2 + 1;
        if (fVar10 < fVar9) {
          fVar10 = fVar9;
          iVar6 = iVar3;
        }
        if (piVar2 == piVar1) break;
        iVar3 = *piVar2;
      }
    }
  }
  else {
    if (*(float *)(iVar6 + 0x50) == 0.0f) {
      iVar6 = 0;
    }
    if (iVar6 == 0) goto LAB_00103d8c;
    uVar7 = param_1[7];
    fVar10 = D_006261EC__00103CBC;
  }
  if ((uVar7 & 0x2000000) == 0) {
    iVar3 = *param_1;
  }
  else {
    iVar3 = *(int *)param_1[1];
    lVar4 = ((func_00103CBC_GV1 *)(param_1[1]))->f();
    if (lVar4 == 0) {
      uVar7 = param_1[7];
    }
    else {
      iVar3 = *(int *)param_1[1];
      uVar5 = ((func_00103CBC_GV2 *)(param_1[1]))->f();
      lVar4 = func_00302E54__00103CBC(uVar5);
      if (lVar4 == 0) {
        iVar3 = *param_1;
        goto LAB_00103e5c;
      }
      uVar7 = param_1[7];
    }
    param_1[7] = uVar7 & 0xfdffffff;
    iVar3 = *param_1;
  }
LAB_00103e5c:
  (**(code__00103CBC **)(iVar3 + 0x16c))((int)param_1 + (int)*(short *)(iVar3 + 0x168),0);
  iVar3 = param_1[0x13];
  if (iVar3 != iVar6) {
    iVar8 = 0;
    if (iVar3 != 0) {
      if (fVar10 <= *(float *)(iVar3 + 0x4c) * *(float *)(iVar3 + 0x50)) {
        return;
      }
      lVar4 = (**(code__00103CBC **)(*(int *)(iVar3 + 0x10) + 0xec))
                        (iVar3 + *(short *)(*(int *)(iVar3 + 0x10) + 0xe8),iVar6);
      if (lVar4 == 0) {
        iVar6 = param_1[0x13];
      }
      iVar8 = param_1[0x13];
    }
    if (iVar8 != iVar6) {
      param_1[0x14] = iVar8;
      param_1[0x13] = iVar6;
      if ((iVar8 != 0) && ((*(int *)(iVar8 + 0x18) >> 3 & 1U) != 0)) {
        (**(code__00103CBC **)(*(int *)(iVar8 + 0x10) + 0xdc))
                  (iVar8 + *(short *)(*(int *)(iVar8 + 0x10) + 0xd8),iVar6);
      }
      iVar6 = *(int *)(param_1[0x13] + 0x10);
      ((func_00103CBC_GV3 *)(param_1[0x13]))->f(param_1[0x14]);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00103CBC);
#endif

extern "C" void func_00103B30__00103F30(void *, f32) __asm__("func_00103B30");
extern "C" s32 func_003108AC__00103F30(s32) __asm__("func_003108AC");

extern "C" void func_00103F30(void *arg0, f32 fparg0) {
    void *temp_3;

    M2C_FIELD(arg0, f32 *, 0x60) = fparg0;
    if ((fparg0 >= 0.0f) && (func_003108AC__00103F30(M2C_FIELD(arg0, s32 *, 4)) == 0)) {
        temp_3 = M2C_FIELD(arg0, void **, 0);
        if ((M2C_FIELD(temp_3, s32 (**)(void *), 0xE4)(arg0 + M2C_FIELD(temp_3, s16 *, 0xE0)) ^ 1) != 0) {
            func_00103B30__00103F30(arg0, fparg0);
            M2C_FIELD(arg0, f32 *, 0x60) = -1.0f;
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 94/94 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003B23C4__00103FB8(void *, void *) __asm__("func_003B23C4");
extern "C" void func_00103FB8(void *arg0) {
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_3_8;
    s32 temp_3_9;
    u8 temp_3_4;
    u8 temp_3_5;
    u8 temp_3_6;
    u8 temp_3_7;
    void *temp_10;
    void *temp_3_3;
    void *temp_4;
    void *temp_5;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    if (M2C_FIELD(arg0, f32 *, 0x60) >= 0.0f) {
        temp_3 = M2C_FIELD(arg0, s32 *, 0x1C);
        if (temp_3 < 0) {
            M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((temp_3 & 0x7FFFFFFF) | 0x1000);
        }
        temp_3_2 = M2C_FIELD(arg0, s32 *, 0x18);
        if (temp_3_2 & 0x100000) {
            temp_10 = arg0 + 0xF0;
            temp_9 = arg0 + 0x150;
            temp_4 = arg0 + 0x110;
            temp_3_3 = arg0 + 0x170;
            M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((temp_3_2 & 0xFFEFFFFF) | 0x800);
            temp_5 = arg0 + 0x11C;
            temp_6 = arg0 + 0x17C;
            temp_8 = arg0 + 0x128;
            temp_7 = arg0 + 0x188;
            M2C_FIELD(temp_9, s32 *, 0x4C) = (s32) M2C_FIELD(temp_10, s32 *, 0x4C);
            M2C_FIELD(arg0, f32 *, 0x170) = (f32) M2C_FIELD(arg0, f32 *, 0x110);
            M2C_FIELD(temp_3_3, f32 *, 4) = (f32) M2C_FIELD(temp_4, f32 *, 4);
            M2C_FIELD(temp_3_3, f32 *, 8) = (f32) M2C_FIELD(temp_4, f32 *, 8);
            M2C_FIELD(arg0, f32 *, 0x17C) = (f32) M2C_FIELD(arg0, f32 *, 0x11C);
            M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(temp_5, f32 *, 4);
            M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
            M2C_FIELD(arg0, f32 *, 0x188) = (f32) M2C_FIELD(arg0, f32 *, 0x128);
            M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(temp_8, f32 *, 4);
            M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(temp_8, f32 *, 8);
            M2C_FIELD(temp_9, s32 *, 0x44) = (s32) M2C_FIELD(temp_10, s32 *, 0x44);
            M2C_FIELD(temp_9, s32 *, 0x48) = (s32) M2C_FIELD(temp_10, s32 *, 0x48);
            M2C_FIELD(temp_9, s32 *, 0x50) = (s32) M2C_FIELD(temp_10, s32 *, 0x50);
            M2C_FIELD(temp_9, s32 *, 0x54) = (s32) M2C_FIELD(temp_10, s32 *, 0x54);
            temp_3_4 = M2C_FIELD(arg0, u8 *, 0x148);
            if (temp_3_4 != M2C_FIELD(arg0, u8 *, 0x1A8)) {
                M2C_FIELD(arg0, u8 *, 0x1A8) = temp_3_4;
            }
            temp_3_5 = M2C_FIELD(arg0, u8 *, 0x149);
            if (temp_3_5 != M2C_FIELD(arg0, u8 *, 0x1A9)) {
                M2C_FIELD(arg0, u8 *, 0x1A9) = temp_3_5;
            }
            temp_3_6 = M2C_FIELD(arg0, u8 *, 0x14A);
            if (temp_3_6 != M2C_FIELD(arg0, u8 *, 0x1AA)) {
                M2C_FIELD(arg0, u8 *, 0x1AA) = temp_3_6;
            }
            temp_3_7 = M2C_FIELD(arg0, u8 *, 0x14B);
            if (temp_3_7 != M2C_FIELD(arg0, u8 *, 0x1AB)) {
                M2C_FIELD(arg0, u8 *, 0x1AB) = temp_3_7;
            }
            if (temp_10 != temp_9) {
                func_003B23C4__00103FB8(temp_9, temp_10);
            }
        }
        temp_3_8 = M2C_FIELD(arg0, s32 *, 0x1C);
        if (temp_3_8 & 0x10000000) {
            M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((temp_3_8 & 0xEFFFFFFF) | 0x10);
        }
        if (M2C_FIELD(arg0, s32 *, 0x1C) & 0x20000000) {
            M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((M2C_FIELD(arg0, s32 *, 0x1C) & 0xDFFFFFFF) | 0x40);
        }
        temp_3_9 = M2C_FIELD(arg0, s32 *, 0x1C);
        if (temp_3_9 & 0x40000000) {
            M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((temp_3_9 & 0xBFFFFFFF) | 0x200);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00103FB8);
#endif

extern "C" M2C_UNK func_00103CBC(f32);

extern "C" void func_00104180(void *arg0) {
    f32 temp_f12;

    temp_f12 = M2C_FIELD(arg0, f32 *, 0x60);
    if (temp_f12 >= 0.0f) {
        func_00103CBC(temp_f12);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_002F82D4__001041B4(void *) __asm__("func_002F82D4");
extern "C" void func_001041B4(void *arg0) {
    if (M2C_FIELD(arg0, f32 *, 0x60) >= 0.0f) {
        if (M2C_FIELD(arg0, s32 *, 0x18) & 0x800) {
            func_002F82D4__001041B4(arg0 + 0x150);
        }
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) & ~0x800);
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) & ~0x1000 & ~0x10 & ~0x40 & ~0x200);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_001041B4);
#endif

struct Unk0010423C_0;
struct Unk0010423C_0 {
    char pad0[0x6C];
    int f6C;
};

extern "C" void func_0010423C(Unk0010423C_0* a4, int a5) {
    a4->f6C = a5;
}

#ifdef NON_MATCHING
/* equivalent: eq 495/495 seeds, cover 1.00; arm 24/24 states, cover 0.15 */
/* ghidra */
struct code_00104244 {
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
extern "C" float D_006261F8__00104244 __asm__("D_006261F8");
extern "C" float D_006261FC__00104244 __asm__("D_006261FC");
extern "C" float D_00626200__00104244 __asm__("D_00626200");
extern "C" float D_00626204__00104244 __asm__("D_00626204");
extern "C" u8 * D_00605CB0__00104244 __asm__("D_00605CB0");
extern "C" float D_00626208__00104244 __asm__("D_00626208");
extern "C" float D_0062620C__00104244 __asm__("D_0062620C");
extern "C" float D_00626210__00104244 __asm__("D_00626210");
extern "C" float func_001402D0__00104244(s32, float *, s32) __asm__("func_001402D0");
extern "C" void func_0030AD58__00104244(s32, ...) __asm__("func_0030AD58");

extern "C" float func_00104244(int *param_1,s32 param_2,s32 param_3) {
  int iVar1;
  s32 lVar2;
  s32 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fStack_40;
  float fStack_38;

  lVar2 = (**(code_00104244 **)(*param_1 + 0x2dc))((int)param_1 + (int)*(short *)(*param_1 + 0x2d8));
  if (lVar2 == 0) {
    if (param_1[0x11] == 0) {
      if (param_3 == 0) {
        iVar1 = param_1[1];
        if ((*(u32 *)(iVar1 + 8) & 0x10000000) == 0) {
          iVar1 = *(int *)(iVar1 + 0x30);
        }
        else {
          func_0030AD58__00104244(iVar1,param_2);
          iVar1 = *(int *)(iVar1 + 0x30);
        }
        fStack_40 = *(float *)(iVar1 + 0x20);
        fStack_38 = *(float *)(iVar1 + 0x28);
      }
      else {
        iVar1 = param_1[1];
        if ((*(u32 *)(iVar1 + 8) & 0x10000000) == 0) {
          iVar1 = *(int *)(iVar1 + 0x30);
        }
        else {
          func_0030AD58__00104244(iVar1,param_2);
          iVar1 = *(int *)(iVar1 + 0x30);
        }
        fStack_40 = -*(float *)(iVar1 + 0x20);
        fStack_38 = -*(float *)(iVar1 + 0x28);
      }
      iVar1 = param_1[1];
      if ((*(u32 *)(iVar1 + 8) & 0x10000000) == 0) {
        iVar1 = *(int *)(iVar1 + 0x30);
      }
      else {
        func_0030AD58__00104244(iVar1);
        iVar1 = *(int *)(iVar1 + 0x30);
      }
      fVar5 = ((float *)param_2)[2] - *(float *)(iVar1 + 0x38);
      fVar4 = 0.0f;
      fVar6 = -(*(float *)param_2 - *(float *)(iVar1 + 0x30));
      if ((fVar6 != 0.0f) || (fVar5 != 0.0f)) {
        fVar5 = fVar5 / sqrtf(fVar6 * fVar6 + fVar5 * fVar5);
        if (D_006261F8__00104244 < fVar5) {
          fVar4 = 0.0f;
        }
        else if (fVar5 < D_006261FC__00104244) {
          fVar4 = D_00626200__00104244;
        }
        else {
          if (fVar5 < 0.0f) {
            fVar4 = -*(float *)(D_00605CB0__00104244 + (int)(fVar5 * D_00626204__00104244) * -4);
          }
          else {
            fVar4 = *(float *)(D_00605CB0__00104244 + (int)(fVar5 * D_00626204__00104244) * 4);
          }
          fVar4 = M2C_ABS(fVar4 - D_00626208__00104244);
        }
        if (fVar6 < 0.0f) {
          fVar4 = -fVar4;
        }
      }
      fStack_40 = -fStack_40;
      if ((fStack_40 == 0.0f) && (fStack_38 == 0.0f)) {
        fVar4 = fVar4 - 0.0f;
      }
      else {
        fStack_38 = fStack_38 / sqrtf(fStack_40 * fStack_40 + fStack_38 * fStack_38);
        if (D_006261F8__00104244 < fStack_38) {
          fVar5 = 0.0f;
        }
        else if (fStack_38 < D_006261FC__00104244) {
          fVar5 = D_00626200__00104244;
        }
        else {
          if (fStack_38 < 0.0f) {
            fVar5 = -*(float *)(D_00605CB0__00104244 + (int)(fStack_38 * D_00626204__00104244) * -4);
          }
          else {
            fVar5 = *(float *)(D_00605CB0__00104244 + (int)(fStack_38 * D_00626204__00104244) * 4);
          }
          fVar5 = M2C_ABS(fVar5 - D_00626208__00104244);
        }
        if (fStack_40 < 0.0f) {
          fVar5 = -fVar5;
        }
        fVar4 = fVar4 - fVar5;
      }
      if (D_00626200__00104244 < fVar4) {
        fVar4 = fVar4 - D_0062620C__00104244;
      }
      if (fVar4 < D_00626210__00104244) {
        fVar4 = fVar4 + D_0062620C__00104244;
      }
    }
    else {
      fVar4 = (float)func_001402D0__00104244(param_1[0x11],param_2,param_3);
    }
  }
  else {
    uVar3 = (**(code_00104244 **)(*param_1 + 0x2dc))((int)param_1 + (int)*(short *)(*param_1 + 0x2d8));
    fVar4 = (float)func_00104244(uVar3,param_2,param_3);
  }
  return fVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00104244);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 46/46 seeds, cover 1.00 */
/* ghidra */
struct code__0010463C {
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
extern "C" void func_001406C0__0010463C(void *, void *, s32) __asm__("func_001406C0");
extern "C" void func_00322B14__0010463C(s32, s32) __asm__("func_00322B14");

extern "C" void func_0010463C(int *param_1,float *param_2,s32 param_3) {
  float *pfVar1;
  s32 lVar2;
  s32 uVar3;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_40 = *(float *)(_frame + 0x0);
  float &fStack_3c = *(float *)(_frame + 0x4);
  float &fStack_38 = *(float *)(_frame + 0x8);
  float &fStack_30 = *(float *)(_frame + 0x10);
  float &fStack_2c = *(float *)(_frame + 0x14);
  float &fStack_28 = *(float *)(_frame + 0x18);
  
  lVar2 = (**(code__0010463C **)(*param_1 + 0x2dc))((int)param_1 + (int)*(short *)(*param_1 + 0x2d8));
  if (lVar2 == 0) {
    if (param_1[0x11] == 0) {
      pfVar1 = &fStack_30;
      if (param_3 == 0) {
        pfVar1 = param_2;
      }
      fStack_2c = -param_2[1];
      fStack_28 = -param_2[2];
      fStack_30 = -*param_2;
      fStack_40 = *pfVar1;
      fStack_3c = pfVar1[1];
      fStack_38 = pfVar1[2];
      func_00322B14__0010463C(param_1[1],&fStack_40);
    }
    else {
      func_001406C0__0010463C(param_1[0x11],param_2,param_3);
    }
  }
  else {
    uVar3 = (**(code__0010463C **)(*param_1 + 0x2dc))((int)param_1 + (int)*(short *)(*param_1 + 0x2d8));
    func_0010463C(uVar3,param_2,param_3);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_0010463C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 81/81 seeds, cover 1.00 */
/* ghidra */
struct code_00104724 {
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
extern "C" float D_00626214__00104724 __asm__("D_00626214");
extern "C" f32 func_00104244__00104724(void *, void *, s32) __asm__("func_00104244");
extern "C" bool func_00140D4C__00104724(float, void *, void *, s32) __asm__("func_00140D4C");

extern "C" s32 func_00104724(void *param_1,s32 param_2,s32 param_3,float param_4) {
  void *pvVar1;
  s32 lVar2;
  u32 uVar3;
  float fVar4;
  
  lVar2 = (**(code_00104724 **)(*(int *)param_1 + 0x2dc))
                    ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x2d8));
  if (lVar2 == 0) {
    if (*(int *)((int)param_1 + 0x44) == 0) {
      fVar4 = func_00104244__00104724(param_1,(void *)param_2,param_3);
      uVar3 = (u32)(M2C_ABS(fVar4) <= param_4 * D_00626214__00104724);
    }
    else {
      uVar3 = func_00140D4C__00104724(param_4,*(int *)((int)param_1 + 0x44),param_2,param_3);
    }
  }
  else {
    pvVar1 = (void *)(**(code_00104724 **)(*(int *)param_1 + 0x2dc))
                               ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x2d8));
    uVar3 = func_00104724(pvVar1,param_2,param_3,param_4);
  }
  return uVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00104724);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 664/664 seeds, cover 0.99; arm 24/24 states, cover 0.08 (drafted by LLM) */
extern "C" f32 D_00626218__00104808 __asm__("D_00626218");
extern "C" f32 D_00628DB0__00104808[] __asm__("D_00628DB0");
extern "C" f32 D_00628DC0__00104808[] __asm__("D_00628DC0");
extern "C" f32 D_00680740__00104808 __asm__("D_00680740");
extern "C" f32 D_00680744__00104808 __asm__("D_00680744");
extern "C" f32 D_00680748__00104808 __asm__("D_00680748");
extern "C" f32 D_00680D28__00104808[] __asm__("D_00680D28");
extern "C" void func_0030AD58__00104808(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__00104808(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B3C0__00104808(void *) __asm__("func_0030B3C0");
extern "C" void func_0030C9E8__00104808(void *, void *) __asm__("func_0030C9E8");
extern "C" void func_004141F0__00104808(void *, void *, f32) __asm__("func_004141F0");
extern "C" void func_004494F0__00104808(void *, f32) __asm__("func_004494F0");

extern "C" void func_00104808(u8 *a0, s32 a1, f32 a2) {
    u8 *vt = *(u8 **)(a0 + 0x0);
    if (((s32 (*)(void *))*(u32 *)(vt + 0x28C))(a0 + *(s16 *)(vt + 0x288)) != 0) {
        return;
    }

    u8 *obj6 = *(u8 **)(a0 + 0x4);
    vt = *(u8 **)(obj6 + 0x0);
    if (((s32 (*)(void *, s32))*(u32 *)(vt + 0x46C))(obj6 + *(s16 *)(vt + 0x468), 0xE) == 0 && a1 == 0) {
        return;
    }

    vt = *(u8 **)(a0 + 0x0);
    if (((u8 *(*)(void *))*(u32 *)(vt + 0x2DC))(a0 + *(s16 *)(vt + 0x2D8)) != 0) {
        vt = *(u8 **)(a0 + 0x0);
        u8 *res = ((u8 *(*)(void *))*(u32 *)(vt + 0x2DC))(a0 + *(s16 *)(vt + 0x2D8));
        func_00104808(res, 0, a2);
        return;
    }

    u8 *p5 = *(u8 **)(a0 + 0x44);
    if (p5 != 0) {
        vt = *(u8 **)(p5 + 0x150);
        ((void (*)(void *, f32))*(u32 *)(vt + 0x5C))(p5 + *(s16 *)(vt + 0x58), a2);
        return;
    }

    func_004141F0__00104808(&D_00680740__00104808, &D_00680744__00104808, a2);

    u8 *s0 = *(u8 **)(a0 + 0x4);
    if (*(s32 *)(s0 + 0x3C) == 0) {
        if ((*(u8 *)(s0 + 0x5A) & 1) != 0) {
            func_0030B3C0__00104808(s0);
        }
        u8 *mat = *(u8 **)(s0 + 0xC);
        f32 c = D_00680744__00104808;
        f32 s = D_00680740__00104808;
        f32 ns = -s;

        f32 m00 = *(f32 *)(mat + 0x0);
        f32 m02 = *(f32 *)(mat + 0x8);
        f32 r02 = m00 * s + m02 * c;
        f32 m10 = *(f32 *)(mat + 0x10);
        f32 m12 = *(f32 *)(mat + 0x18);
        f32 r00 = m00 * c + m02 * ns;
        f32 r12 = m10 * s + m12 * c;
        f32 m20 = *(f32 *)(mat + 0x20);
        f32 m22 = *(f32 *)(mat + 0x28);
        *(f32 *)(mat + 0x0) = r00;
        *(f32 *)(mat + 0x8) = r02;
        f32 r10 = m10 * c + m12 * ns;
        f32 r22 = m20 * s + m22 * c;
        *(f32 *)(mat + 0x10) = r10;
        *(f32 *)(mat + 0x18) = r12;
        f32 r20 = m20 * c + m22 * ns;
        D_00680748__00104808 = m20;
        *(f32 *)(mat + 0x28) = r22;
        *(f32 *)(mat + 0x20) = r20;

        func_0030B168__00104808(*(u8 **)(a0 + 0x4), 0);
        return;
    }

    f32 mA[16];
    f32 mB[16];
    f32 one = D_00626218__00104808;
    mA[0] = one;
    mA[1] = 0.0f;
    mA[2] = 0.0f;
    mA[3] = 0.0f;
    mA[4] = 0.0f;
    mA[5] = one;
    mA[6] = 0.0f;
    mA[7] = 0.0f;
    mA[8] = 0.0f;
    mA[9] = 0.0f;
    mA[10] = one;
    mA[11] = 0.0f;
    mA[12] = 0.0f;
    mA[13] = 0.0f;
    mA[14] = 0.0f;
    mA[15] = one;

    func_004494F0__00104808(mA, a2);

    s0 = *(u8 **)(a0 + 0x4);
    if ((*(u32 *)(s0 + 0x8) & 0x10000000U) != 0) {
        func_0030AD58__00104808(s0);
    }

    u8 *src = *(u8 **)(s0 + 0x30);
    s32 i;
    for (i = 0; i < 16; i++) {
        mB[i] = *(f32 *)(src + i * 4);
    }

    f32 saved_x = mB[12];
    f32 saved_y = mB[13];
    f32 saved_z = mB[14];
    mB[12] = D_00680D28__00104808[0];
    mB[13] = D_00680D28__00104808[1];
    mB[14] = D_00680D28__00104808[2];

    f32 res0[4];
    f32 res1[4];
    f32 res2[4];
    f32 res3[4];
    for (i = 0; i < 4; i++) {
        res0[i] = (mA[i] * mB[0] + mA[4 + i] * mB[1]) + mA[8 + i] * mB[2];
        res1[i] = (mA[i] * mB[4] + mA[4 + i] * mB[5]) + mA[8 + i] * mB[6];
        res2[i] = (mA[i] * mB[8] + mA[4 + i] * mB[9]) + mA[8 + i] * mB[10];
        res3[i] = ((mA[i] * mB[12] + mA[4 + i] * mB[13]) + mA[8 + i] * mB[14]) + mA[12 + i] * mB[15];
    }
    for (i = 0; i < 4; i++) {
        mB[i] = res0[i];
        mB[4 + i] = res1[i];
        mB[8 + i] = res2[i];
        mB[12 + i] = res3[i];
    }

    mB[3] = 0.0f;
    mB[7] = 0.0f;
    mB[11] = 0.0f;
    mB[15] = D_00626218__00104808;

    f32 len2_0 = (mB[0] * mB[0] + mB[1] * mB[1]) + D_00628DB0__00104808[0] * (mB[2] * mB[2]);
    f32 inv0;
    if (len2_0 == 0.0f) {
        inv0 = D_00628DC0__00104808[0];
    } else {
        inv0 = 0.0f + EE_RSQRT(1.0f, len2_0);
    }

    f32 r0x = mB[0] * inv0;
    f32 r0y = mB[1] * inv0;
    f32 r0z = mB[2] * inv0;
    f32 r0w = mB[3] * inv0;

    f32 r2x = r0y * mB[6] - mB[5] * r0z;
    f32 r2y = r0z * mB[4] - mB[6] * r0x;
    f32 r2z = r0x * mB[5] - mB[4] * r0y;
    f32 r2w = 0.0f;

    f32 len2_2 = (r2x * r2x + r2y * r2y) + D_00628DB0__00104808[0] * (r2z * r2z);
    f32 inv2;
    if (len2_2 == 0.0f) {
        inv2 = D_00628DC0__00104808[0];
    } else {
        inv2 = 0.0f + EE_RSQRT(1.0f, len2_2);
    }

    r2x = r2x * inv2;
    r2y = r2y * inv2;
    r2z = r2z * inv2;
    r2w = r2w * inv2;

    mB[0] = r0x;
    mB[1] = r0y;
    mB[2] = r0z;
    mB[3] = r0w;
    mB[8] = r2x;
    mB[9] = r2y;
    mB[10] = r2z;
    mB[11] = r2w;
    mB[12] = saved_x;
    mB[13] = saved_y;
    mB[14] = saved_z;

    mB[4] = r2y * r0z - r0y * r2z;
    mB[5] = r2z * r0x - r0z * r2x;
    mB[6] = r2x * r0y - r0x * r2y;
    mB[7] = 0.0f;

    func_0030C9E8__00104808(*(u8 **)(a0 + 0x4), mB);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00104808);
#endif

extern "C" s32 func_0044C378(s32);

extern "C" s32 func_00104C9C(void *arg0) {
    s32 temp_4;
    s32 var_2;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x6C);
    var_2 = 0;
    if (temp_4 != 0) {
        var_2 = func_0044C378(temp_4);
    }
    return var_2;
}

extern "C" s32 func_0044C534(s32);

extern "C" s32 func_00104CC4(void *arg0) {
    s32 temp_4;
    s32 var_2;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x6C);
    var_2 = 0;
    if (temp_4 != 0) {
        var_2 = func_0044C534(temp_4);
    }
    return var_2;
}

extern "C" s32 func_0044C4F0(s32);

extern "C" s32 func_00104CEC(void *arg0) {
    s32 temp_4;
    s32 var_2;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x6C);
    var_2 = 0;
    if (temp_4 != 0) {
        var_2 = func_0044C4F0(temp_4);
    }
    return var_2;
}

struct VT_104D14 { u8 pad[0x2D8]; s16 d; s16 p; void *(*fn)(void *); };
struct O_104D14 { VT_104D14 *vt; u8 pad[0x40]; void *x44; };
extern "C" f32 func_00104D14__self(void *) __asm__("func_00104D14");
extern "C" f32 func_00104D14(O_104D14 *o) {
    if (o->vt->fn((u8 *)o + o->vt->d) != 0) {
        return func_00104D14__self(o->vt->fn((u8 *)o + o->vt->d));
    }
    f32 r = 0.0f;
    if (o->x44 != 0) r = M2C_FIELD(o->x44, f32 *, 0x44);
    return r;
}

#define VC104D80(p, o) ({ char *vt = *(char **)(p); (*(char *(**)(char *))(vt + (o) + 4))((p) + *(s16 *)(vt + (o))); })
extern "C" void func_00104D80__self(char *, s32) __asm__("func_00104D80");
extern "C" void func_00104D80(char *p, s32 a) {
    if (VC104D80(p, 0x2D8)) {
        func_00104D80__self(VC104D80(p, 0x2D8), a);
        return;
    }
    char *q = *(char **)(p + 0x44);
    if (q) {
        char *vt = *(char **)(q + 0x150);
        (*(void (**)(char *, s32))(vt + 0x9C))(q + *(s16 *)(vt + 0x98), a);
    }
}

/* m2c --context */
struct func_00104E0C_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
struct func_00104E0C_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void * f(); };
struct func_00104E0C_V3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual s32 f(); };
struct func_00104E0C_V4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void * f(); };
struct func_00104E0C_V5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void * f(); };
struct func_00104E0C_V6B { char pad[336]; };
struct func_00104E0C_V6 : func_00104E0C_V6B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual s32 f(s32); };
extern "C" s32 func_00104E0C(void *arg0, s32 arg1) {
    void **temp_5;
    void **temp_5_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_6;
    void *var_16;

    var_16 = arg0;
loop_1:
    temp_5 = M2C_FIELD(var_16, void ***, 4);
    temp_3_2 = *temp_5;
    if (((func_00104E0C_V1 *)temp_5)->f() == 0) {
        goto block_3;
    }
    temp_5_2 = M2C_FIELD(var_16, void ***, 4);
    temp_3_3 = *temp_5_2;
    if (M2C_FIELD(((func_00104E0C_V2 *)temp_5_2)->f(), s32 *, 0xC) & 0x80000) {
        goto block_11;
    }
block_3:
    temp_3_4 = M2C_FIELD(var_16, void **, 0);
    if (((func_00104E0C_V3 *)var_16)->f() != 0) {
        goto block_11;
    }
    temp_3_5 = M2C_FIELD(var_16, void **, 0);
    if (((func_00104E0C_V4 *)var_16)->f() != NULL) {
        goto block_6;
    }
    temp_6 = M2C_FIELD(var_16, void **, 0x44);
    goto block_8;
block_6:
    temp_3_6 = M2C_FIELD(var_16, void **, 0);
    var_16 = ((func_00104E0C_V5 *)var_16)->f();
    goto loop_1;
block_8:
    if (temp_6 == NULL) {
        goto block_10;
    }
    temp_3 = M2C_FIELD(temp_6, void **, 0x150);
    return ((func_00104E0C_V6 *)temp_6)->f(arg1);
block_10:
block_11:
    return 0;
}

#define VC104D80(p, o) ({ char *vt = *(char **)(p); (*(char *(**)(char *))(vt + (o) + 4))((p) + *(s16 *)(vt + (o))); })
extern "C" void func_00104F00__self(char *) __asm__("func_00104F00");
extern "C" void func_00104F00(char *p) {
    if (VC104D80(p, 0x2D8)) {
        func_00104F00__self(VC104D80(p, 0x2D8));
        return;
    }
    char *q = *(char **)(p + 0x44);
    if (q) {
        char *vt = *(char **)(q + 0x150);
        (*(void (**)(char *))(vt + 0xC4))(q + *(s16 *)(vt + 0xC0));
    }
}

#define VC104F7C(p, o) ({ char *vt = *(char **)(p); (*(char *(**)(char *))(vt + (o) + 4))((p) + *(s16 *)(vt + (o))); })
#define VC104F7Ci(p, o) ({ char *vt = *(char **)(p); (*(s32 (**)(char *))(vt + (o) + 4))((p) + *(s16 *)(vt + (o))); })
extern "C" s32 func_00104F7C__self(char *) __asm__("func_00104F7C");
extern "C" s32 func_00104F7C(char *p) {
    if (VC104F7C(p, 0x2D8)) {
        return func_00104F7C__self(VC104F7C(p, 0x2D8));
    }
    char *q = *(char **)(p + 0x44);
    if (q == 0) {
        return 0;
    }
    char *vt = *(char **)(q + 0x150);
    return (*(s32 (**)(char *))(vt + 0x1EC))(q + *(s16 *)(vt + 0x1E8));
}

struct V3_104FFC { f32 x, y, z; V3_104FFC() {} V3_104FFC(const V3_104FFC &o) : x(o.x), y(o.y), z(o.z) {} };
extern "C" V3_104FFC D_00680D28__00104FFC __asm__("D_00680D28");
#define VC104FFC(p, o) ({ char *vt = *(char **)(p); (*(char *(**)(char *))(vt + (o) + 4))((p) + *(s16 *)(vt + (o))); })
extern "C" V3_104FFC func_00104FFC__self(char *) __asm__("func_00104FFC");
extern "C" V3_104FFC func_00104FFC(char *p) {
    if (VC104FFC(p, 0x2D8)) {
        return func_00104FFC__self(VC104FFC(p, 0x2D8));
    }
    char *q = *(char **)(p + 0x44);
    if (q != 0) {
        char *vt = *(char **)(q + 0x150);
        return (*(V3_104FFC (**)(char *))(vt + 0x1F4))(q + *(s16 *)(vt + 0x1F0));
    }
    return D_00680D28__00104FFC;
}

#define VC001050B4(p, o) ({ char *vt = *(char **)(p); (*(char *(**)(char *))(vt + (o) + 4))((p) + *(s16 *)(vt + (o))); })
extern "C" s32 func_001050B4(char *p, f32 f, s32 a) {
    if (VC001050B4(p, 0x288)) {
        return 0;
    }
    if (VC001050B4(p, 0x2D8)) {
        return func_001050B4(VC001050B4(p, 0x2D8), f, a);
    }
    char *q = *(char **)(p + 0x44);
    if (q != 0) {
        char *vt = *(char **)(q + 0x150);
        return (*(s32 (**)(char *, s32, s32, f32))(vt + 0xA0 + 4))(q + *(s16 *)(vt + 0xA0), a, 0, f);
    }
    return 0;
}

#define VC00105170(p, o) ({ char *vt = *(char **)(p); (*(char *(**)(char *))(vt + (o) + 4))((p) + *(s16 *)(vt + (o))); })
extern "C" s32 func_00105170(char *p, f32 f, s32 a) {
    if (VC00105170(p, 0x288)) {
        return 0;
    }
    if (VC00105170(p, 0x2D8)) {
        return func_00105170(VC00105170(p, 0x2D8), f, a);
    }
    char *q = *(char **)(p + 0x44);
    if (q != 0) {
        char *vt = *(char **)(q + 0x150);
        return (*(s32 (**)(char *, s32, s32, f32))(vt + 0xA8 + 4))(q + *(s16 *)(vt + 0xA8), a, 0, f);
    }
    return 0;
}

/* m2c --context */
struct func_0010522C_V1B { char pad[336]; };
struct func_0010522C_V1 : func_0010522C_V1B { virtual void v0(); virtual void v1(); virtual void f(); };
extern "C" void func_0010522C(void *arg0) {
    void *temp_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x44);
    if (temp_5 != NULL) {
        temp_2 = M2C_FIELD(temp_5, void **, 0x150);
        ((func_0010522C_V1 *)temp_5)->f();
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 0.83 */
/* m2c --context */
extern "C" void func_0030AD58__00105260(void *) __asm__("func_0030AD58");
extern "C" struct V3_00105260 { f32 x, y, z;
  V3_00105260() {}
  V3_00105260(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
  V3_00105260 operator-(const V3_00105260 &o) const { return V3_00105260(x - o.x, y - o.y, z - o.z); }
  f32 lenSq() const { return x*x + y*y + z*z; } };
extern "C" f32 func_00105260(void *arg0, void *arg1, s32 parg2, s32 parg3) {
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_6;
    void *var_16;

    var_16 = arg0;
loop_1:
    temp_3 = M2C_FIELD(var_16, void **, 0);
    if (M2C_FIELD(temp_3, void *(**)(void *, s32, s32, s32), 0x2DC)((void *)var_16 + M2C_FIELD(temp_3, s16 *, 0x2D8), arg1, parg2, parg3) != NULL) {
        temp_3_2 = M2C_FIELD(var_16, void **, 0);
        var_16 = M2C_FIELD(temp_3_2, void *(**)(void *, s32, s32, s32), 0x2DC)((void *)var_16 + M2C_FIELD(temp_3_2, s16 *, 0x2D8), arg1, parg2, parg3);
        goto loop_1;
    }
    temp_6 = M2C_FIELD(var_16, void **, 0x44);
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x150);
        return M2C_FIELD(temp_2, f32 (**)(void *, void *, void *, s32), 0x284)((void *)temp_6 + M2C_FIELD(temp_2, s16 *, 0x280), arg1, temp_6, parg3);
    }
    temp_16 = M2C_FIELD(var_16, void **, 4);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58__00105260(temp_16);
    }
    temp_2_2 = M2C_FIELD(temp_16, void **, 0x30);
    temp_2_3 = temp_2_2 + 0x30;
    V3_00105260 v3d = *(V3_00105260 *)((char *)arg1 + 0) - *(V3_00105260 *)((char *)temp_2_2 + 48);
    return v3d.lenSq();
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00105260);
#endif

#define VC0010534C(p, o) ({ char *vt = *(char **)(p); (*(char *(**)(char *))(vt + (o) + 4))((p) + *(s16 *)(vt + (o))); })
extern "C" void func_0010534C(char *p, s32 a0) {
    if (VC0010534C(p, 0x2D8)) {
        char *r = VC0010534C(p, 0x2D8);
        char *vt = *(char **)r;
        (*(void (**)(char *, s32))(vt + 0x3c4))(r + *(s16 *)(vt + 0x3c0), a0);
        return;
    }
    char *q = *(char **)(p + 0x44);
    if (q == 0) {
        return;
    }
    char *vt = *(char **)(q + 0x150);
    (*(void (**)(char *, s32))(vt + 0xec))(q + *(s16 *)(vt + 0xe8), a0);
}

struct V3_1053E4 { f32 x, y, z; V3_1053E4() {} V3_1053E4(const V3_1053E4 &o) : x(o.x), y(o.y), z(o.z) {} };
extern "C" V3_1053E4 D_00680D28__001053E4 __asm__("D_00680D28");
#define VC1053E4(p, o) ({ char *vt = *(char **)(p); (*(char *(**)(char *))(vt + (o) + 4))((p) + *(s16 *)(vt + (o))); })
extern "C" V3_1053E4 func_001053E4(char *p) {
    if (VC1053E4(p, 0x2D8)) {
        char *r = VC1053E4(p, 0x2D8);
        char *vt = *(char **)r;
        return (*(V3_1053E4 (**)(char *))(vt + 0x3CC))(r + *(s16 *)(vt + 0x3C8));
    }
    char *q = *(char **)(p + 0x44);
    if (q != 0) {
        char *vt = *(char **)(q + 0x150);
        return (*(V3_1053E4 (**)(char *))(vt + 0xF4))(q + *(s16 *)(vt + 0xF0));
    }
    return D_00680D28__001053E4;
}

extern "C" void func_001054A8(char *p, s32 a) {
    if (a == 0) return;
    char *vt0 = *(char **)p;
    if ((*(s32 (**)(char *))(vt0 + 0x28C))(p + *(s16 *)(vt0 + 0x288)) != 0) return;
    char *vt = *(char **)p;
    if ((*(s32 (**)(char *))(vt + 0x2DC))(p + *(s16 *)(vt + 0x2D8)) != 0) {
        char *vt1 = *(char **)p;
        char *o = (*(char *(**)(char *))(vt1 + 0x2DC))(p + *(s16 *)(vt1 + 0x2D8));
        char *vt2 = *(char **)o;
        (*(void (**)(char *, s32))(vt2 + 0x3D4))(o + *(s16 *)(vt2 + 0x3D0), a);
    } else {
        char *q = *(char **)(p + 0x44);
        if (q != 0) {
            char *vt3 = *(char **)(q + 0x150);
            void (*f)(char *, s32) = *(void (**)(char *, s32))(vt3 + 0xFC);
            f(q + *(s16 *)(vt3 + 0xF8), a);
        }
    }
}

/* m2c --context */
struct func_00105560_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual s32 f(); };
struct func_00105560_V2B { char pad[336]; };
struct func_00105560_V2 : func_00105560_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual s32 f(); };
extern "C" s32 func_00105560(void *arg0) {
    s32 (*temp_5)(void *);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_5_2;

    temp_3_3 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(temp_3_3, void **(**)(void *), 0x2DC)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x2D8)) != NULL) {
        goto block_2;
    }
    temp_5_2 = M2C_FIELD(arg0, void **, 0x44);
    goto block_4;
block_2:
    temp_3_4 = M2C_FIELD(arg0, void **, 0);
    temp_2 = M2C_FIELD(temp_3_4, void **(**)(void *), 0x2DC)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x2D8));
    temp_3 = *temp_2;
    temp_5 = M2C_FIELD(temp_3, s32 (**)(void *), 0x3DC);
    return ((func_00105560_V1 *)temp_2)->f();
block_4:
    if (temp_5_2 == NULL) {
        goto block_6;
    }
    temp_3_2 = M2C_FIELD(temp_5_2, void **, 0x150);
    goto block_8;
block_6:
    return 0;
block_8:
    return ((func_00105560_V2 *)temp_5_2)->f();
}

#define VC1055EC(p, o) ({ char *vt = *(char **)(p); (*(char *(**)(char *))(vt + (o) + 4))((p) + *(s16 *)(vt + (o))); })
extern "C" s32 func_001055EC(char *p, s32 a, f32 x, f32 y) {
    if (VC1055EC(p, 0x2D8)) {
        char *r = VC1055EC(p, 0x2D8);
        char *vt = *(char **)r;
        return (*(s32 (**)(char *, s32, f32, f32))(vt + 0x3E4))(r + *(s16 *)(vt + 0x3E0), a, x, y);
    }
    char *q = *(char **)(p + 0x44);
    if (q == 0) {
        return 0;
    }
    char *vt = *(char **)(q + 0x150);
    return (*(s32 (**)(char *, s32, f32, f32))(vt + 0x10C))(q + *(s16 *)(vt + 0x108), a, x, y);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
#define VC1056B4(p, o) ({ char *vt = *(char **)(p); (*(char *(**)(char *))(vt + (o) + 4))((p) + *(s16 *)(vt + (o))); })
extern "C" s32 func_001056B4(char *p, s32 a, s32 b, f32 x, f32 y) {
    if (VC1056B4(p, 0x2D8)) {
        char *r = VC1056B4(p, 0x2D8);
        char *vt = *(char **)r;
        return (*(s32 (**)(char *, s32, s32, f32, f32))(vt + 0x3EC))(r + *(s16 *)(vt + 0x3E8), a, b, x, y);
    }
    char *q = *(char **)(p + 0x44);
    if (q == 0) {
        return 0;
    }
    char *vt = *(char **)(q + 0x150);
    return (*(s32 (**)(char *, s32, s32, f32, f32))(vt + 0x114))(q + *(s16 *)(vt + 0x110), a, b, x, y);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_001056B4);
#endif

/* m2c --context */
struct func_00105790_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual s32 f(s32); };
struct func_00105790_V2B { char pad[336]; };
struct func_00105790_V2 : func_00105790_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual s32 f(s32); };
extern "C" s32 func_00105790(void *arg0, s32 arg1) {
    s32 (*temp_6)(void *, s32);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_6_2;

    temp_3_3 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(temp_3_3, void **(**)(void *), 0x2DC)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x2D8)) != NULL) {
        goto block_2;
    }
    temp_6_2 = M2C_FIELD(arg0, void **, 0x44);
    goto block_4;
block_2:
    temp_3_4 = M2C_FIELD(arg0, void **, 0);
    temp_2 = M2C_FIELD(temp_3_4, void **(**)(void *), 0x2DC)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x2D8));
    temp_3 = *temp_2;
    temp_6 = M2C_FIELD(temp_3, s32 (**)(void *, s32), 0x3F4);
    return ((func_00105790_V1 *)temp_2)->f(arg1);
block_4:
    if (temp_6_2 == NULL) {
        goto block_6;
    }
    temp_3_2 = M2C_FIELD(temp_6_2, void **, 0x150);
    goto block_8;
block_6:
    return 0;
block_8:
    return ((func_00105790_V2 *)temp_6_2)->f(arg1);
}

#define VC00105830(p, o) ({ char *vt = *(char **)(p); (*(char *(**)(char *))(vt + (o) + 4))((p) + *(s16 *)(vt + (o))); })
extern "C" void func_00105830(char *p, s32 a0, f32 a1) {
    if (VC00105830(p, 0x2D8)) {
        char *r = VC00105830(p, 0x2D8);
        char *vt = *(char **)r;
        (*(void (**)(char *, s32, f32))(vt + 0x3fc))(r + *(s16 *)(vt + 0x3f8), a0, a1);
        return;
    }
    char *q = *(char **)(p + 0x44);
    if (q == 0) {
        return;
    }
    char *vt = *(char **)(q + 0x150);
    (*(void (**)(char *, s32, f32))(vt + 0x124))(q + *(s16 *)(vt + 0x120), a0, a1);
}

#define VC001058DC(p, o) ({ char *vt = *(char **)(p); (*(char *(**)(char *))(vt + (o) + 4))((p) + *(s16 *)(vt + (o))); })
extern "C" void func_001058DC(char *p) {
    if (VC001058DC(p, 0x2D8)) {
        char *r = VC001058DC(p, 0x2D8);
        char *vt = *(char **)r;
        (*(void (**)(char *))(vt + 0x404))(r + *(s16 *)(vt + 0x400));
        return;
    }
    char *q = *(char **)(p + 0x44);
    if (q == 0) {
        return;
    }
    char *vt = *(char **)(q + 0x150);
    (*(void (**)(char *))(vt + 0x12c))(q + *(s16 *)(vt + 0x128));
}

#define VC00105964(p, o) ({ char *vt = *(char **)(p); (*(char *(**)(char *))(vt + (o) + 4))((p) + *(s16 *)(vt + (o))); })
extern "C" void func_00105964(char *p, s32 a0) {
    if (VC00105964(p, 0x2D8)) {
        char *r = VC00105964(p, 0x2D8);
        char *vt = *(char **)r;
        (*(void (**)(char *, s32))(vt + 0x40c))(r + *(s16 *)(vt + 0x408), a0);
        return;
    }
    char *q = *(char **)(p + 0x44);
    if (q == 0) {
        return;
    }
    char *vt = *(char **)(q + 0x150);
    (*(void (**)(char *, s32))(vt + 0x134))(q + *(s16 *)(vt + 0x130), a0);
}

#define VC001059FC(p, o) ({ char *vt = *(char **)(p); (*(char *(**)(char *))(vt + (o) + 4))((p) + *(s16 *)(vt + (o))); })
extern "C" void func_001059FC(char *p, f32 a0) {
    if (VC001059FC(p, 0x2D8)) {
        char *r = VC001059FC(p, 0x2D8);
        char *vt = *(char **)r;
        (*(void (**)(char *, f32))(vt + 0x414))(r + *(s16 *)(vt + 0x410), a0);
        return;
    }
    char *q = *(char **)(p + 0x44);
    if (q == 0) {
        return;
    }
    char *vt = *(char **)(q + 0x150);
    (*(void (**)(char *, f32))(vt + 0x13c))(q + *(s16 *)(vt + 0x138), a0);
}

#define VC00105A94(p, o) ({ char *vt = *(char **)(p); (*(char *(**)(char *))(vt + (o) + 4))((p) + *(s16 *)(vt + (o))); })
extern "C" void func_00105A94(char *p) {
    if (VC00105A94(p, 0x2D8)) {
        char *r = VC00105A94(p, 0x2D8);
        char *vt = *(char **)r;
        (*(void (**)(char *))(vt + 0x41c))(r + *(s16 *)(vt + 0x418));
        return;
    }
    char *q = *(char **)(p + 0x44);
    if (q == 0) {
        return;
    }
    char *vt = *(char **)(q + 0x150);
    (*(void (**)(char *))(vt + 0x144))(q + *(s16 *)(vt + 0x140));
}

/* m2c --context */
struct func_00105B1C_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual s32 f(); };
struct func_00105B1C_V2B { char pad[336]; };
struct func_00105B1C_V2 : func_00105B1C_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual s32 f(); };
extern "C" s32 func_00105B1C(void *arg0) {
    s32 (*temp_5)(void *);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_5_2;

    temp_3_3 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(temp_3_3, void **(**)(void *), 0x2DC)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x2D8)) != NULL) {
        goto block_2;
    }
    temp_5_2 = M2C_FIELD(arg0, void **, 0x44);
    goto block_4;
block_2:
    temp_3_4 = M2C_FIELD(arg0, void **, 0);
    temp_2 = M2C_FIELD(temp_3_4, void **(**)(void *), 0x2DC)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x2D8));
    temp_3 = *temp_2;
    temp_5 = M2C_FIELD(temp_3, s32 (**)(void *), 0x424);
    return ((func_00105B1C_V1 *)temp_2)->f();
block_4:
    if (temp_5_2 == NULL) {
        goto block_6;
    }
    temp_3_2 = M2C_FIELD(temp_5_2, void **, 0x150);
    goto block_8;
block_6:
    return 0;
block_8:
    return ((func_00105B1C_V2 *)temp_5_2)->f();
}

#ifdef NON_MATCHING
/* equivalent: eq 39/39 seeds, cover 1.00 */
extern "C" f32 D_00680D28__00105BA8[3] __asm__("D_00680D28");
extern "C" void func_00302924__00105BA8(void *, void *) __asm__("func_00302924");
extern "C" void *func_00105BA8__00105BA8(void *, void *) __asm__("func_00105BA8");
typedef void *(*vf_00105BA8)(void *, void *, void *, s32);

extern "C" f32 *func_00105BA8(f32 *out, u8 *p2, s32 parg2, s32 parg3) {
  s32 parg1 = (s32)p2;
  u8 *vt = *(u8 **)p2;
  if (((vf_00105BA8)*(void **)(vt + 0x2dc))(p2 + *(s16 *)(vt + 0x2d8), (void *)parg1, (void *)parg2, parg3) != 0) {
    vt = *(u8 **)p2;
    void *r = ((vf_00105BA8)*(void **)(vt + 0x2dc))(p2 + *(s16 *)(vt + 0x2d8), (void *)parg1, (void *)parg2, parg3);
    func_00105BA8__00105BA8(out, r);
    return out;
  }
  u8 *o = *(u8 **)(p2 + 0x44);
  if (o != 0) {
    vt = *(u8 **)(o + 0x150);
    ((vf_00105BA8)*(void **)(vt + 0x184))(out, o + *(s16 *)(vt + 0x180), o, parg3);
    return out;
  }
  o = *(u8 **)(p2 + 4);
  vt = *(u8 **)o;
  if (((vf_00105BA8)*(void **)(vt + 0x22c))(o + *(s16 *)(vt + 0x228), o, 0, parg3) != 0) {
    o = *(u8 **)(p2 + 4);
    vt = *(u8 **)o;
    void *r = ((vf_00105BA8)*(void **)(vt + 0x234))(o + *(s16 *)(vt + 0x230), o, 0, parg3);
    func_00302924__00105BA8(out, r);
    return out;
  }
  out[0] = D_00680D28__00105BA8[0];
  out[1] = D_00680D28__00105BA8[1];
  out[2] = D_00680D28__00105BA8[2];
  return out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00105BA8);
#endif

struct func_00105CA8_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual s32 f(s32); };
extern "C" s32 func_00105CA8(void **arg0) {
    void *temp_6;

    temp_6 = *arg0;
    return ((func_00105CA8_V1 *)arg0)->f(5) != 0;
}

extern "C" void func_00105CD8(void **arg0) {
    void *temp_3;
    void *temp_3_2;

    temp_3 = *arg0;
    if (M2C_FIELD(temp_3, s32 (**)(void *, M2C_UNK), 0x7C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x78), 5) == 0) {
        temp_3_2 = *arg0;
        M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x74)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x70), 5);
    }
}

extern "C" M2C_UNK func_0013040C__00105D30(s32, s32, s32, M2C_UNK, M2C_UNK, f32) __asm__("func_0013040C");

struct func_00105D30_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual s32 f(s32); };
extern "C" void func_00105D30(void **arg0, s32 arg1, s32 arg2, f32 fparg0) {
    s32 temp_2;
    void *temp_7;

    temp_7 = *arg0;
    temp_2 = ((func_00105D30_V1 *)arg0)->f(arg1);
    if (temp_2 != 0) {
        func_0013040C__00105D30(temp_2, arg1, arg2, 0, 1, fparg0);
    }
}

extern "C" M2C_UNK func_0013040C__00105D9C(s32, s32, M2C_UNK *, M2C_UNK, M2C_UNK, f32) __asm__("func_0013040C");
extern "C" M2C_UNK D_00680D28__00105D9C __asm__("D_00680D28");

extern "C" void func_00105D9C(void **arg0, s32 arg1, f32 fparg0) {
    s32 temp_2;
    void *temp_6;

    temp_6 = *arg0;
    temp_2 = M2C_FIELD(temp_6, s32 (**)(void *, s32), 0x434)((char *)arg0 + M2C_FIELD(temp_6, s16 *, 0x430), arg1);
    if (temp_2 != 0) {
        func_0013040C__00105D9C(temp_2, arg1, &D_00680D28__00105D9C, 0, 1, fparg0);
    }
}

extern "C" M2C_UNK func_0013040C__00105E00(s32, M2C_UNK, s32, M2C_UNK, M2C_UNK, f32) __asm__("func_0013040C");

struct func_00105E00_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual s32 f(s32); };
extern "C" void func_00105E00(void **arg0, s32 arg1, f32 fparg0) {
    s32 temp_2;
    void *temp_6;

    temp_6 = *arg0;
    temp_2 = ((func_00105E00_V1 *)arg0)->f(arg1);
    if (temp_2 != 0) {
        func_0013040C__00105E00(temp_2, 0, arg1, 0, 1, fparg0);
    }
}

extern "C" M2C_UNK func_0013040C__00105E60(s32, s32, s32, M2C_UNK, M2C_UNK, f32) __asm__("func_0013040C");
extern "C" s32 func_0040FD8C__00105E60(s32) __asm__("func_0040FD8C");

extern "C" void func_00105E60(void **arg0, s32 arg1, f32 fparg0) {
    s32 temp_2;
    void *temp_6;

    temp_6 = *arg0;
    temp_2 = M2C_FIELD(temp_6, s32 (**)(void *, s32), 0x434)((char *)arg0 + M2C_FIELD(temp_6, s16 *, 0x430), arg1);
    if (temp_2 != 0) {
        func_0013040C__00105E60(temp_2, func_0040FD8C__00105E60(arg1 + 0x4C), arg1 + 0x18, 0, 1, fparg0);
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/00103698", D_00626218);
