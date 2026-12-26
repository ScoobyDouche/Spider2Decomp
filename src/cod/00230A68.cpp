#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030AD58__00230A68(void *) __asm__("func_0030AD58");
extern "C" s32 *func_00230A68(void *arg0, void *arg1, s32 arg2) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f6;
    f32 temp_f6_2;
    s32 temp_4_2;
    s32 temp_5;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_4;
    void *temp_5_2;

    if (M2C_FIELD(arg1, u16 *, 0x74) != 0) {
        goto block_2;
    }
    temp_4 = M2C_FIELD(arg1, s32 *, 0xA0) + ((arg2 & 0xFFFF) * 0xC);
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(temp_4, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_4, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_4, f32 *, 8);
    goto block_18;
block_2:
    temp_4_2 = arg2 & 0xFFFF;
    temp_5 = temp_4_2 * 0xC;
    temp_3 = M2C_FIELD(arg1, s32 *, 0xA0) + temp_5;
    temp_f3 = M2C_FIELD(temp_3, f32 *, 0);
    spv0.x = temp_f3;
    temp_f5 = M2C_FIELD(temp_3, f32 *, 4);
    spv0.y = temp_f5;
    temp_f6 = M2C_FIELD(temp_3, f32 *, 8);
    spv0.z = temp_f6;
    if (!(M2C_FIELD(arg1, f32 *, 0x38) < M2C_FIELD(arg1, f32 *, 0x3C))) {
        goto block_11;
    }
    temp_f4 = M2C_FIELD(arg1, f32 *, 0x40);
    temp_2 = M2C_FIELD(arg1, s32 *, 0x60) + temp_5;
    if (!(temp_f4 < 0.0001f)) {
        goto block_5;
    }
    spv10.x = M2C_FIELD(temp_2, f32 *, 0);
    spv10.y = M2C_FIELD(temp_2, f32 *, 4);
    spv10.z = M2C_FIELD(temp_2, f32 *, 8);
    goto block_10;
block_5:
    if (temp_f4 > 0.9999f) {
        goto block_7;
    }
    goto block_9;
block_7:
    spv10.x = temp_f3;
    spv10.y = temp_f5;
    spv10.z = temp_f6;
    goto block_10;
block_9:
    temp_f0 = temp_f3 - M2C_FIELD(temp_2, f32 *, 0);
    temp_f1 = temp_f5 - M2C_FIELD(temp_2, f32 *, 4);
    temp_f2 = temp_f6 - M2C_FIELD(temp_2, f32 *, 8);
    temp_f5_2 = temp_f4 * temp_f0;
    spv30.x = temp_f0;
    temp_f3_2 = temp_f4 * temp_f1;
    spv30.y = temp_f1;
    temp_f0_2 = temp_f4 * temp_f2;
    spv20.x = temp_f5_2;
    spv20.y = temp_f3_2;
    spv30.z = temp_f2;
    spv20.z = temp_f0_2;
    spv10.x = temp_f5_2 + M2C_FIELD(temp_2, f32 *, 0);
    spv10.y = temp_f3_2 + M2C_FIELD(temp_2, f32 *, 4);
    spv10.z = temp_f0_2 + M2C_FIELD(temp_2, f32 *, 8);
block_10:
    spv0.x = spv10.x;
    spv0.y = spv10.y;
    spv0.z = spv10.z;
block_11:
    temp_16 = *(s32 *)(M2C_FIELD(arg1, s32 *, 0x70) + (temp_4_2 * 4));
    if (!(M2C_FIELD(temp_16, s32 *, 8) & 0x10000000)) {
        goto block_13;
    }
    func_0030AD58__00230A68(temp_16);
block_13:
    temp_f6_2 = M2C_FIELD(arg1, f32 *, 0x2C);
    temp_2_2 = M2C_FIELD(temp_16, void **, 0x30);
    temp_5_2 = temp_2_2 + 0x30;
    if (!(temp_f6_2 < 0.0001f)) {
        goto block_15;
    }
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(temp_2_2, f32 *, 0x30);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_5_2, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_5_2, f32 *, 8);
    goto block_18;
block_15:
    if (!(temp_f6_2 > 0.9999f)) {
        goto block_17;
    }
    M2C_FIELD(arg0, f32 *, 0) = spv0.x;
    M2C_FIELD(arg0, f32 *, 4) = spv0.y;
    M2C_FIELD(arg0, f32 *, 8) = spv0.z;
    goto block_18;
block_17:
    temp_f0_3 = spv0.x - M2C_FIELD(temp_2_2, f32 *, 0x30);
    temp_f1_2 = spv0.y - M2C_FIELD(temp_5_2, f32 *, 4);
    temp_f2_2 = spv0.z - M2C_FIELD(temp_5_2, f32 *, 8);
    temp_f3_3 = temp_f6_2 * temp_f0_3;
    spv20.x = temp_f0_3;
    temp_f4_2 = temp_f6_2 * temp_f1_2;
    spv20.y = temp_f1_2;
    temp_f0_4 = temp_f6_2 * temp_f2_2;
    spv10.x = temp_f3_3;
    spv10.y = temp_f4_2;
    spv20.z = temp_f2_2;
    spv10.z = temp_f0_4;
    M2C_FIELD(arg0, f32 *, 0) = (f32) (temp_f3_3 + M2C_FIELD(temp_2_2, f32 *, 0x30));
    M2C_FIELD(arg0, f32 *, 8) = (f32) (temp_f0_4 + M2C_FIELD(temp_5_2, f32 *, 8));
    M2C_FIELD(arg0, f32 *, 4) = (f32) (temp_f4_2 + M2C_FIELD(temp_5_2, f32 *, 4));
block_18:
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00230A68);
#endif

extern "C" void *func_00231530(void *);
extern "C" M2C_UNK func_0030AD58(void *);
extern "C" M2C_UNK func_00449180(void *, s32, s32);

extern "C" void *func_00230CF4(void *arg0, void *arg1) {
    void *temp_16;
    void *temp_2;

    temp_16 = M2C_FIELD(arg1, void **, 0x24);
    if (temp_16 != NULL) {
        if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
            func_0030AD58(temp_16);
        }
        func_00449180(arg0, M2C_FIELD(temp_16, s32 *, 0x30), M2C_FIELD(temp_16, s32 *, 0xAC));
    } else {
        temp_2 = func_00231530(arg1);
        M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(temp_2, f32 *, 0);
        M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
        M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    }
    return arg0;
}

struct M_00230D7C;
struct N_00230D7C { s32 pad[2]; u32 flags; char pad2[0x30 - 0xC]; M_00230D7C *m; char pad3[0xAC - 0x34]; char *tab; };
struct A_00230D7C { char pad[0x24]; N_00230D7C *n; };
struct R_00230D7C { s32 d[3];
    R_00230D7C(M_00230D7C *, char *) __asm__("func_00449180");
    R_00230D7C() __asm__("func_00230A68");
    R_00230D7C(const R_00230D7C &o) { d[0] = o.d[0]; d[1] = o.d[1]; d[2] = o.d[2]; } };
extern "C" void func_0030AD58__00230D7C(N_00230D7C *) __asm__("func_0030AD58");
R_00230D7C func_00230D7C(A_00230D7C *a, s32 i) __asm__("func_00230D7C");
R_00230D7C func_00230D7C(A_00230D7C *a, s32 i) {
    N_00230D7C *n = a->n;
    if (n != 0) {
        s32 k = i + 1;
        if (n->flags & 0x10000000) func_0030AD58__00230D7C(n);
        return R_00230D7C(n->m, n->tab + k * 12);
    }
    return R_00230D7C();
}

/* m2c --context */
extern "C" s32 func_00231870__00230E00(void *, void *) __asm__("func_00231870");
extern "C" s32 * func_00449180__00230E00(void *, void *, void *) __asm__("func_00449180");
extern "C" M2C_UNK func_0030AD58__00230E00(void *, M2C_UNK, s32) __asm__("func_0030AD58");

extern "C" s32 func_00230E00(s32 arg0, void *arg1) {
    s32 temp_18;
    void *temp_16;

    temp_16 = M2C_FIELD(arg1, void **, 0x24);
    if (temp_16 != NULL) {
        temp_18 = ((s32) ((M2C_FIELD(temp_16, s32 *, 0xB0) - (M2C_FIELD(temp_16, s32 *, 0xAC))) * 0xAAAAAAAB) >> 2) - 1;
        if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
            func_0030AD58__00230E00(temp_16, 0x10000000, (M2C_FIELD(temp_16, s32 *, 0xAC)));
        }
        func_00449180__00230E00((void *) arg0, M2C_FIELD(temp_16, void **, 0x30), M2C_FIELD(temp_16, s32 *, 0xAC) + (temp_18 * 0xC));
    } else {
        func_00231870__00230E00((void *) arg0, arg1);
    }
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00230F74__00230EA0(void *, f32) __asm__("func_00230F74");
extern "C" void func_00230EA0(void *arg0, f32 fparg0, f32 fparg1) {
    f32 temp_f0;
    f32 var_f0;
    s32 var_2;

    var_f0 = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x30) = fparg0;
    if ((fparg0 > 1.0f) || (var_f0 = 0.0f, (fparg0 < 0.0f))) {
        M2C_FIELD(arg0, f32 *, 0x30) = var_f0;
    }
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x30);
    if (fparg1 < 0.01f) {
        M2C_FIELD(arg0, f32 *, 0x34) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x2C) = temp_f0;
    } else {
        M2C_FIELD(arg0, f32 *, 0x34) = (f32) (fabsf(temp_f0 - M2C_FIELD(arg0, f32 *, 0x2C)) / fparg1);
    }
    if (M2C_FIELD(arg0, f32 *, 0x30) > 0.0001f) {
        var_2 = 1;
        if (!(M2C_FIELD(arg0, f32 *, 0x2C) >= 0.0001f)) {
            var_2 = 0;
        }
        if (var_2 != 0) {
            func_00230F74__00230EA0(arg0, fparg1);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00230EA0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 49/49 seeds, cover 1.00 */
extern "C" f32 D_0063A7CC__00230F74 __asm__("D_0063A7CC");
extern "C" f32 D_0063A7D0__00230F74 __asm__("D_0063A7D0");
extern "C" f32 D_0063A7D4__00230F74 __asm__("D_0063A7D4");
extern "C" f32 D_0063A7D8__00230F74 __asm__("D_0063A7D8");
extern "C" void func_00231074__00230F74(void *, s32) __asm__("func_00231074");
extern "C" void func_0058BA2C__00230F74(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_00230F74(u8 *self, f32 v) {
    s32 r = 1;
    if (!(D_0063A7CC__00230F74 <= *(f32 *)(self + 0x2C))) return 0;
    if (v < D_0063A7D0__00230F74) {
        *(f32 *)(self + 0x3C) = D_0063A7D4__00230F74;
        *(f32 *)(self + 0x40) = D_0063A7D8__00230F74;
    } else {
        func_00231074__00230F74(self, 1);
        func_0058BA2C__00230F74(*(s32 *)(self + 0x60), *(s32 *)(self + 0xA0), *(u16 *)(self + 0x64) * 0xC);
        *(f32 *)(self + 0x44) = *(f32 *)(self + 0x84);
        *(f32 *)(self + 0x48) = *(f32 *)(self + 0x88);
        *(f32 *)(self + 0x4C) = *(f32 *)(self + 0x8C);
        __builtin_memcpy(self + 0x50, self + 0x90, 16);
        r = *(s32 *)(self + 0x90);
        *(s32 *)(self + 0x40) = 0;
    }
    *(f32 *)(self + 0x3C) = v;
    *(s32 *)(self + 0x38) = 0;
    return r;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00230F74);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 456/456 seeds, cover 0.83; arm 24/24 states, cover 0.13 */
/* ghidra */
struct code__00231074 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" float D_0063A7DC__00231074 __asm__("D_0063A7DC");
extern "C" float D_0063A7E0__00231074 __asm__("D_0063A7E0");
extern "C" void func_00231580__00231074(void *, void *) __asm__("func_00231580");
extern "C" void func_002315B8__00231074(void *, s32, void *) __asm__("func_002315B8");
extern "C" void func_002315E8__00231074(void *, void *) __asm__("func_002315E8");
extern "C" void func_00231608__00231074(void *, void *) __asm__("func_00231608");
extern "C" s32 func_00231AD0__00231074(s32, s32) __asm__("func_00231AD0");
extern "C" s32 func_0030AD58__00231074(s32) __asm__("func_0030AD58");
extern "C" s32 * func_00449180__00231074(void *, void *, void *) __asm__("func_00449180");

extern "C" void func_00231074(s64 param_1,s64 param_2) {
  u32 uVar1;
  bool bVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  u8 _sm2f[0xE0] __attribute__((aligned(16)));
  int * (&apiStack_e0)[4] = *(int * (*)[4])(_sm2f + 0x0);
  int * &piStack_d0 = *(int * *)(_sm2f + 0x10);
  float * &pfStack_c0 = *(float * *)(_sm2f + 0x20);
  float * &pfStack_b0 = *(float * *)(_sm2f + 0x30);
  float &fStack_a0 = *(float *)(_sm2f + 0x40);
  float &fStack_9c = *(float *)(_sm2f + 0x44);
  float &fStack_98 = *(float *)(_sm2f + 0x48);
  float &fStack_90 = *(float *)(_sm2f + 0x50);
  float &fStack_8c = *(float *)(_sm2f + 0x54);
  float &fStack_88 = *(float *)(_sm2f + 0x58);
  float &fStack_80 = *(float *)(_sm2f + 0x60);
  float &fStack_7c = *(float *)(_sm2f + 0x64);
  float &fStack_78 = *(float *)(_sm2f + 0x68);
  float &fStack_70 = *(float *)(_sm2f + 0x70);
  float &fStack_6c = *(float *)(_sm2f + 0x74);
  float &fStack_68 = *(float *)(_sm2f + 0x78);
  float &fStack_60 = *(float *)(_sm2f + 0x80);
  float &fStack_5c = *(float *)(_sm2f + 0x84);
  float &fStack_58 = *(float *)(_sm2f + 0x88);
  float &fStack_50 = *(float *)(_sm2f + 0x90);
  float &fStack_4c = *(float *)(_sm2f + 0x94);
  float &fStack_48 = *(float *)(_sm2f + 0x98);
  
  fVar3 = D_0063A7E0__00231074;
  bVar2 = false;
  iVar7 = (int)param_1;
  if (param_2 != 0) {
    bVar2 = D_0063A7DC__00231074 <= *(float *)(iVar7 + 0x2c);
  }
  if (*(short *)(iVar7 + 0x74) == 0) {
    if (((*(u8 *)(iVar7 + 0xc1) & 1) != 0) && (iVar5 = *(int *)(iVar7 + 0x24), iVar5 != 0)) {
      if ((*(u32 *)(iVar5 + 8) & 0x10000000) == 0) {
        iVar6 = *(int *)(iVar7 + 0x24);
      }
      else {
        func_0030AD58__00231074(iVar5);
        iVar6 = *(int *)(iVar7 + 0x24);
      }
      uVar1 = *(u32 *)(iVar5 + 0x30);
      iVar6 = (*(int *)(iVar6 + 0xb0) - *(int *)(iVar6 + 0xac)) * -0x55555555 >> 2;
      iVar5 = 0;
      if (0 < iVar6) {
        iVar8 = 0;
        do {
          func_00449180__00231074(apiStack_e0,uVar1,*(int *)(*(int *)(iVar7 + 0x24) + 0xac) + iVar8);
          if (iVar5 == 0) {
            func_00231580__00231074(param_1,apiStack_e0);
          }
          else if (iVar5 == iVar6 + -1) {
            func_002315E8__00231074(param_1,apiStack_e0);
          }
          else {
            func_002315B8__00231074(param_1,iVar5 + -1,apiStack_e0);
          }
          iVar5 = iVar5 + 1;
          iVar8 = iVar8 + 0xc;
        } while (iVar5 < iVar6);
      }
    }
  }
  else {
    apiStack_e0[0] = *(int **)(iVar7 + 0x70);
    if (apiStack_e0[0] == (int *)0x0) {
      piStack_d0 = (int *)0x0;
    }
    else {
      piStack_d0 = apiStack_e0[0] + *(u16 *)(iVar7 + 0x74);
    }
    pfStack_c0 = *(float **)(iVar7 + 0xa0);
    pfStack_b0 = *(float **)(iVar7 + 0x60);
    if (bVar2) {
      if (apiStack_e0[0] != piStack_d0) {
        fVar10 = D_0063A7DC__00231074;
        do {
          pfVar4 = pfStack_c0;
          fStack_a0 = *pfStack_c0;
          fStack_9c = pfStack_c0[1];
          fStack_98 = pfStack_c0[2];
          if (*(float *)(iVar7 + 0x38) < *(float *)(iVar7 + 0x3c)) {
            fVar9 = *(float *)(iVar7 + 0x40);
            if (fVar9 < fVar10) {
              fStack_90 = *pfStack_b0;
              fStack_8c = pfStack_b0[1];
              fStack_88 = pfStack_b0[2];
            }
            else if (fVar3 < fVar9) {
              fStack_90 = fStack_a0;
              fStack_8c = fStack_9c;
              fStack_88 = fStack_98;
            }
            else {
              fStack_70 = fStack_a0 - *pfStack_b0;
              fStack_68 = fStack_98 - pfStack_b0[2];
              fStack_6c = fStack_9c - pfStack_b0[1];
              fStack_80 = fVar9 * fStack_70;
              fStack_7c = fVar9 * fStack_6c;
              fStack_78 = fVar9 * fStack_68;
              fStack_88 = fStack_78 + pfStack_b0[2];
              fStack_90 = fStack_80 + *pfStack_b0;
              fStack_8c = fStack_7c + pfStack_b0[1];
            }
            fStack_a0 = fStack_90;
            fStack_9c = fStack_8c;
            fStack_98 = fStack_88;
          }
          iVar5 = *apiStack_e0[0];
          if ((*(u32 *)(iVar5 + 8) & 0x10000000) != 0) {
            func_0030AD58__00231074(iVar5);
          }
          fVar9 = *(float *)(iVar7 + 0x2c);
          iVar5 = *(int *)(iVar5 + 0x30);
          if (fVar9 < fVar10) {
            fStack_90 = *(float *)(iVar5 + 0x30);
            fStack_8c = *(float *)(iVar5 + 0x34);
            fStack_88 = *(float *)(iVar5 + 0x38);
          }
          else if (fVar3 < fVar9) {
            fStack_90 = fStack_a0;
            fStack_8c = fStack_9c;
            fStack_88 = fStack_98;
          }
          else {
            fStack_50 = fStack_a0 - *(float *)(iVar5 + 0x30);
            fStack_4c = fStack_9c - *(float *)(iVar5 + 0x34);
            fStack_48 = fStack_98 - *(float *)(iVar5 + 0x38);
            fStack_60 = fVar9 * fStack_50;
            fStack_5c = fVar9 * fStack_4c;
            fStack_58 = fVar9 * fStack_48;
            fStack_90 = fStack_60 + *(float *)(iVar5 + 0x30);
            fStack_88 = fStack_58 + *(float *)(iVar5 + 0x38);
            fStack_8c = fStack_5c + *(float *)(iVar5 + 0x34);
          }
          *pfVar4 = fStack_90;
          pfVar4[1] = fStack_8c;
          pfVar4[2] = fStack_88;
          apiStack_e0[0] = apiStack_e0[0] + 1;
          pfStack_c0 = pfStack_c0 + 3;
          pfStack_b0 = pfStack_b0 + 3;
        } while (apiStack_e0[0] != piStack_d0);
      }
    }
    else if (apiStack_e0[0] != piStack_d0) {
      do {
        pfVar4 = pfStack_c0;
        iVar5 = *apiStack_e0[0];
        if ((*(u32 *)(iVar5 + 8) & 0x10000000) != 0) {
          func_0030AD58__00231074(iVar5);
        }
        iVar5 = *(int *)(iVar5 + 0x30);
        *pfVar4 = *(float *)(iVar5 + 0x30);
        pfVar4[1] = *(float *)(iVar5 + 0x34);
        pfVar4[2] = *(float *)(iVar5 + 0x38);
        apiStack_e0[0] = apiStack_e0[0] + 1;
        pfStack_c0 = pfStack_c0 + 3;
      } while (apiStack_e0[0] != piStack_d0);
    }
    if (bVar2) {
      func_00231AD0__00231074(&fStack_a0,param_1);
      func_00231608__00231074(param_1,&fStack_a0);
    }
    else {
      iVar7 = *(int *)(iVar7 + 0x6c);
      if (iVar7 != 0) {
        if ((*(u32 *)(iVar7 + 8) & 0x10000000) == 0) {
          uVar1 = *(u32 *)(iVar7 + 0x30);
        }
        else {
          func_0030AD58__00231074(iVar7);
          uVar1 = *(u32 *)(iVar7 + 0x30);
        }
        func_00231608__00231074(param_1,uVar1);
      }
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00231074);
#endif

struct Unk00231520_0;
struct Unk00231520_0 {
    char pad0[0xA4];
    unsigned short fA4;
};

extern "C" int func_00231520(Unk00231520_0* a4) {
    return a4->fA4;
}

struct Unk00231528_0;
struct Unk00231528_0 {
    char pad0[0xA0];
    int fA0;
};

extern "C" int func_00231528(Unk00231528_0* a4) {
    return a4->fA0;
}

extern "C" void *func_00231530(void *arg0) {
    void *temp_16;

    temp_16 = M2C_FIELD(arg0, void **, 0x68);
    if (temp_16 != NULL) {
        if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
            func_0030AD58(temp_16);
        }
        return M2C_FIELD(temp_16, s32 *, 0x30) + 0x30;
    }
    return arg0 + 0x78;
}

extern "C" void func_00231580(void *arg0, void *arg1) {
    void *temp_2;

    temp_2 = arg0 + 0x78;
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
}

extern "C" s32 func_002315A0(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 0xA0) + ((arg1 & 0xFFFF) * 0xC);
}

extern "C" void func_002315B8(void *arg0, s32 arg1, void *arg2) {
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, s32 *, 0xA0) + ((arg1 & 0xFFFF) * 0xC);
    M2C_FIELD(temp_3, f32 *, 0) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
}

extern "C" void func_002315E8(void *arg0, void *arg1) {
    void *temp_2;

    temp_2 = arg0 + 0x84;
    M2C_FIELD(arg0, f32 *, 0x84) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
}

extern "C" M2C_UNK func_00411AAC__00231608(void *, void *) __asm__("func_00411AAC");
struct S16_00231608 { s32 w[4]; };

extern "C" void func_00231608(void *arg0, void *arg1) {
    S16_00231608 t;
    void *temp_2;
    void *temp_3;

    func_00411AAC__00231608(&t, (void *)arg1);
    *(S16_00231608 *)((u8 *)arg0 + 0x90) = t;
    temp_2 = (u8 *)arg1 + 0x30;
    temp_3 = (u8 *)arg0 + 0x84;
    M2C_FIELD(temp_3, f32 *, 0) = M2C_FIELD(temp_2, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = M2C_FIELD(temp_2, f32 *, 8);
}

extern "C" int func_0023167C(int a4) {
    return (a4 + 132);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__00231684 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" u32 D_00682AA0__00231684 __asm__("D_00682AA0");
extern "C" u32 D_00682AA4__00231684 __asm__("D_00682AA4");
extern "C" u32 D_00682AA8__00231684 __asm__("D_00682AA8");
extern "C" u32 D_00682AAC__00231684 __asm__("D_00682AAC");
extern "C" u32 D_00682AB0__00231684 __asm__("D_00682AB0");
extern "C" u32 D_00682ABC__00231684 __asm__("D_00682ABC");
extern "C" u32 D_00682AB4__00231684 __asm__("D_00682AB4");
extern "C" u32 D_00682AB8__00231684 __asm__("D_00682AB8");
extern "C" u32 D_00682ACC__00231684 __asm__("D_00682ACC");
extern "C" u32 D_00682AC0__00231684 __asm__("D_00682AC0");
extern "C" u32 D_00682AC8__00231684 __asm__("D_00682AC8");
extern "C" u32 D_00682AC4__00231684 __asm__("D_00682AC4");
extern "C" u32 D_00682ADC__00231684 __asm__("D_00682ADC");
extern "C" u32 D_00682AD0__00231684 __asm__("D_00682AD0");
extern "C" u32 D_00682AD8__00231684 __asm__("D_00682AD8");
extern "C" u32 D_00682AD4__00231684 __asm__("D_00682AD4");
extern "C" void func_00411CD4__00231684(void *, void *) __asm__("func_00411CD4");

extern "C" s32 func_00231684(s32 param_1,int param_2) {
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_70 = *(u32 *)(_frame + 0x0);
  u32 &uStack_6c = *(u32 *)(_frame + 0x4);
  u32 &uStack_68 = *(u32 *)(_frame + 0x8);
  u32 &uStack_64 = *(u32 *)(_frame + 0xC);
  u32 &uStack_60 = *(u32 *)(_frame + 0x10);
  u32 &uStack_5c = *(u32 *)(_frame + 0x14);
  u32 &uStack_58 = *(u32 *)(_frame + 0x18);
  u32 &uStack_54 = *(u32 *)(_frame + 0x1C);
  u32 &uStack_50 = *(u32 *)(_frame + 0x20);
  u32 &uStack_4c = *(u32 *)(_frame + 0x24);
  u32 &uStack_48 = *(u32 *)(_frame + 0x28);
  u32 &uStack_44 = *(u32 *)(_frame + 0x2C);
  u32 &uStack_40 = *(u32 *)(_frame + 0x30);
  u32 &uStack_3c = *(u32 *)(_frame + 0x34);
  u32 &uStack_38 = *(u32 *)(_frame + 0x38);
  u32 &uStack_34 = *(u32 *)(_frame + 0x3C);
  
  uStack_64 = D_00682AAC__00231684;
  uStack_60 = D_00682AB0__00231684;
  uStack_70 = D_00682AA0__00231684;
  uStack_6c = D_00682AA4__00231684;
  uStack_68 = D_00682AA8__00231684;
  uStack_5c = D_00682AB4__00231684;
  uStack_58 = D_00682AB8__00231684;
  uStack_54 = D_00682ABC__00231684;
  uStack_50 = D_00682AC0__00231684;
  uStack_48 = D_00682AC8__00231684;
  uStack_4c = D_00682AC4__00231684;
  uStack_44 = D_00682ACC__00231684;
  uStack_40 = D_00682AD0__00231684;
  uStack_3c = D_00682AD4__00231684;
  uStack_38 = D_00682AD8__00231684;
  uStack_34 = D_00682ADC__00231684;
  func_00411CD4__00231684(param_2 + 0x90,&uStack_70);
  uVar2 = *(u32 *)(param_2 + 0x84);
  puVar1 = (u32 *)param_1;
  uVar3 = *(u32 *)(param_2 + 0x88);
  uVar4 = *(u32 *)(param_2 + 0x8c);
  *puVar1 = uStack_70;
  puVar1[1] = uStack_6c;
  puVar1[2] = uStack_68;
  puVar1[3] = uStack_64;
  puVar1[4] = uStack_60;
  puVar1[5] = uStack_5c;
  puVar1[6] = uStack_58;
  puVar1[7] = uStack_54;
  puVar1[8] = uStack_50;
  puVar1[9] = uStack_4c;
  puVar1[10] = uStack_48;
  puVar1[0xb] = uStack_44;
  puVar1[0xc] = uVar2;
  puVar1[0xd] = uVar3;
  puVar1[0xe] = uVar4;
  puVar1[0xf] = uStack_34;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00231684);
#endif

extern "C" void *func_00231820(void *arg0) {
    void *temp_16;

    temp_16 = M2C_FIELD(arg0, void **, 0x6C);
    if (temp_16 != NULL) {
        if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
            func_0030AD58(temp_16);
        }
        return M2C_FIELD(temp_16, s32 *, 0x30) + 0x30;
    }
    return arg0 + 0x84;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00230A68", D_0063A7E0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030AD58__00231870(void *) __asm__("func_0030AD58");
extern "C" s32 func_00231870(void *arg0, void *arg1) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f6_2;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_4;

    if (M2C_FIELD(arg1, void **, 0x6C) == NULL) {
        goto block_17;
    }
    temp_2 = arg1 + 0x84;
    temp_f2 = M2C_FIELD(arg1, f32 *, 0x84);
    spv0.x = temp_f2;
    temp_f4 = M2C_FIELD(temp_2, f32 *, 4);
    spv0.y = temp_f4;
    temp_f3 = M2C_FIELD(temp_2, f32 *, 8);
    spv0.z = temp_f3;
    if (!(M2C_FIELD(arg1, f32 *, 0x38) < M2C_FIELD(arg1, f32 *, 0x3C))) {
        goto block_10;
    }
    temp_f6 = M2C_FIELD(arg1, f32 *, 0x40);
    temp_2_2 = arg1 + 0x44;
    if (!(temp_f6 < 0.0001f)) {
        goto block_4;
    }
    spv10.x = M2C_FIELD(arg1, f32 *, 0x44);
    spv10.y = M2C_FIELD(temp_2_2, f32 *, 4);
    spv10.z = M2C_FIELD(temp_2_2, f32 *, 8);
    goto block_9;
block_4:
    if (temp_f6 > 0.9999f) {
        goto block_6;
    }
    goto block_8;
block_6:
    spv10.x = temp_f2;
    spv10.y = temp_f4;
    spv10.z = temp_f3;
    goto block_9;
block_8:
    temp_f5 = M2C_FIELD(arg1, f32 *, 0x44);
    temp_f0 = temp_f4 - M2C_FIELD(temp_2_2, f32 *, 4);
    temp_f2_2 = temp_f2 - temp_f5;
    temp_f1 = temp_f3 - M2C_FIELD(temp_2_2, f32 *, 8);
    temp_f4_2 = temp_f6 * temp_f0;
    spv30.y = temp_f0;
    spv30.x = temp_f2_2;
    temp_f3_2 = temp_f6 * temp_f1;
    temp_f0_2 = temp_f6 * temp_f2_2;
    spv20.y = temp_f4_2;
    spv30.z = temp_f1;
    spv20.z = temp_f3_2;
    spv20.x = temp_f0_2;
    spv10.x = temp_f0_2 + temp_f5;
    spv10.z = temp_f3_2 + M2C_FIELD(temp_2_2, f32 *, 8);
    spv10.y = temp_f4_2 + M2C_FIELD(temp_2_2, f32 *, 4);
block_9:
    spv0.x = spv10.x;
    spv0.y = spv10.y;
    spv0.z = spv10.z;
block_10:
    temp_16 = M2C_FIELD(arg1, void **, 0x6C);
    if (!(M2C_FIELD(temp_16, s32 *, 8) & 0x10000000)) {
        goto block_12;
    }
    func_0030AD58__00231870(temp_16);
block_12:
    temp_f6_2 = M2C_FIELD(arg1, f32 *, 0x2C);
    temp_4 = M2C_FIELD(temp_16, void **, 0x30);
    temp_2_3 = temp_4 + 0x30;
    if (!(temp_f6_2 < 0.0001f)) {
        goto block_14;
    }
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(temp_4, f32 *, 0x30);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_2_3, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
    goto block_18;
block_14:
    if (!(temp_f6_2 > 0.9999f)) {
        goto block_16;
    }
    M2C_FIELD(arg0, f32 *, 0) = spv0.x;
    M2C_FIELD(arg0, f32 *, 4) = spv0.y;
    M2C_FIELD(arg0, f32 *, 8) = spv0.z;
    goto block_18;
block_16:
    temp_f0_3 = spv0.x - M2C_FIELD(temp_4, f32 *, 0x30);
    temp_f1_2 = spv0.y - M2C_FIELD(temp_2_3, f32 *, 4);
    temp_f2_3 = spv0.z - M2C_FIELD(temp_2_3, f32 *, 8);
    temp_f3_3 = temp_f6_2 * temp_f0_3;
    spv20.x = temp_f0_3;
    temp_f4_3 = temp_f6_2 * temp_f1_2;
    spv20.y = temp_f1_2;
    temp_f0_4 = temp_f6_2 * temp_f2_3;
    spv10.x = temp_f3_3;
    spv10.y = temp_f4_3;
    spv20.z = temp_f2_3;
    spv10.z = temp_f0_4;
    M2C_FIELD(arg0, f32 *, 0) = (f32) (temp_f3_3 + M2C_FIELD(temp_4, f32 *, 0x30));
    M2C_FIELD(arg0, f32 *, 8) = (f32) (temp_f0_4 + M2C_FIELD(temp_2_3, f32 *, 8));
    M2C_FIELD(arg0, f32 *, 4) = (f32) (temp_f4_3 + M2C_FIELD(temp_2_3, f32 *, 4));
    goto block_18;
block_17:
    temp_2_4 = arg1 + 0x84;
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0x84);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_2_4, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_2_4, f32 *, 8);
block_18:
    return (s32) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00231870);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 41/41 seeds, cover 1.00 */
/* hand repair: frame (matrix sp+0, quat sp+0x40, out sp+0x50, tmp sp+0x60); returns out */
extern "C" void func_00231684__00231AD0(void *, void *) __asm__("func_00231684");
extern "C" void func_00231870__00231AD0(void *, void *) __asm__("func_00231870");
extern "C" void func_0030AD58__00231AD0(void *) __asm__("func_0030AD58");
extern "C" void func_00411AAC__00231AD0(void *, void *) __asm__("func_00411AAC");
extern "C" void func_00411CD4__00231AD0(void *, void *) __asm__("func_00411CD4");
extern "C" void func_00411D94__00231AD0(void *, void *, void *, f32) __asm__("func_00411D94");
extern "C" f32 D_00682AA0__00231AD0[16] __asm__("D_00682AA0");

extern "C" f32 *func_00231AD0(f32 *out, u8 *a) {
    u8 f[0x70] __attribute__((aligned(16)));
    f32 *m = (f32 *)f;
    if (*(u8 **)(a + 0x6C) == 0) {
        func_00231684__00231AD0(out, a);
        return out;
    }
    s32 i;
    for (i = 0; i < 16; i++) m[i] = D_00682AA0__00231AD0[i];
    __builtin_memcpy(f + 0x40, a + 0x90, 0x10);
    if (*(f32 *)(a + 0x38) < *(f32 *)(a + 0x3C)) {
        func_00411D94__00231AD0(f + 0x50, a + 0x50, f + 0x40, *(f32 *)(a + 0x40));
        __builtin_memcpy(f + 0x40, f + 0x50, 0x10);
    }
    u8 *o = *(u8 **)(a + 0x6C);
    if (*(u32 *)(o + 8) & 0x10000000) func_0030AD58__00231AD0(o);
    func_00411AAC__00231AD0(f + 0x60, *(void **)(o + 0x30));
    func_00411D94__00231AD0(f + 0x50, f + 0x60, f + 0x40, *(f32 *)(a + 0x2C));
    __builtin_memcpy(f + 0x40, f + 0x50, 0x10);
    func_00411CD4__00231AD0(f + 0x40, f);
    func_00231870__00231AD0(f + 0x50, a);
    m[12] = *(f32 *)(f + 0x50); m[13] = *(f32 *)(f + 0x54); m[14] = *(f32 *)(f + 0x58);
    for (i = 0; i < 16; i++) out[i] = m[i];
    return out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00231AD0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
extern "C" void func_00231D78(u8 *self, f32 *d, s32 parg2, s32 parg3) {
    f32 *a = (f32 *)(self + 0x78);
    f32 *b = (f32 *)(self + 0x84);
    u8 *it;
    a[0] += d[0]; a[1] += d[1]; a[2] += d[2];
    b[0] += d[0]; b[1] += d[1]; b[2] += d[2];
    it = *(u8 **)(self + 0xC4);
    while (it != 0) {
        u8 *vt = *(u8 **)(it + 0x18);
        ((void (*)(u8 *, f32 *, u8 *, s32))*(void **)(vt + 0x2C))(it + *(s16 *)(vt + 0x28), d, it, parg3);
        if (it != 0) it = *(u8 **)it;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00231D78);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00231520__00231E5C(void *) __asm__("func_00231520");
extern "C" void * func_00231530__00231E5C(void *) __asm__("func_00231530");
extern "C" void func_002315B8__00231E5C(void *, s32, void *) __asm__("func_002315B8");
extern "C" void func_002321D4__00231E5C(void *, void *) __asm__("func_002321D4");
extern "C" f32 D_0063A7F4__00231E5C __asm__("D_0063A7F4");

extern "C" void func_00231E5C(void *arg0, void *arg1, s32 arg2) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f5;
    s32 temp_2_2;
    s32 temp_5;
    s32 var_17;
    void *temp_18;
    void *temp_2;

    temp_2 = func_00231530__00231E5C(arg0);
    temp_f0 = M2C_FIELD(temp_2, f32 *, 0);
    temp_f5 = M2C_FIELD(arg1, f32 *, 0) - temp_f0;
    spv0.x = temp_f0;
    temp_f0_2 = M2C_FIELD(temp_2, f32 *, 4);
    temp_f4 = M2C_FIELD(arg1, f32 *, 4) - temp_f0_2;
    spv0.y = temp_f0_2;
    temp_f0_3 = M2C_FIELD(temp_2, f32 *, 8);
    temp_f3 = M2C_FIELD(arg1, f32 *, 8) - temp_f0_3;
    spv0.z = temp_f0_3;
    spv10.x = temp_f5;
    spv10.y = temp_f4;
    temp_f20 = sqrtf((temp_f5 * temp_f5) + (temp_f4 * temp_f4) + (temp_f3 * temp_f3));
    spv10.z = temp_f3;
    if (!(temp_f20 > 0.0001f)) {
        goto block_2;
    }
    temp_f0_4 = D_0063A7F4__00231E5C / temp_f20;
    spv10.x = temp_f5 * temp_f0_4;
    spv10.y = temp_f4 * temp_f0_4;
    spv10.z = temp_f3 * temp_f0_4;
block_2:
    var_17 = 0;
    temp_f20_2 = temp_f20 / (f32) (func_00231520__00231E5C(arg0) + 1);
    temp_18 = arg0 + 0x84;
    goto loop_4;
block_3:
    temp_5 = var_17;
    temp_f0_5 = (f32) temp_2_2;
    var_17 = temp_2_2;
    temp_f0_6 = temp_f0_5 * temp_f20_2;
    temp_f1 = temp_f0_6 * spv10.z;
    temp_f3_2 = temp_f0_6 * spv10.x;
    temp_f0_7 = temp_f0_6 * spv10.y;
    spv30.x = temp_f3_2;
    spv30.y = temp_f0_7;
    spv30.z = temp_f1;
    spv20.x = spv0.x + temp_f3_2;
    spv20.y = spv0.y + temp_f0_7;
    spv20.z = spv0.z + temp_f1;
    func_002315B8__00231E5C(arg0, temp_5, &spv20.x);
loop_4:
    temp_2_2 = var_17 + 1;
    if (var_17 < func_00231520__00231E5C(arg0)) {
        goto block_3;
    }
    M2C_FIELD(arg0, f32 *, 0x84) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_18, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_18, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    func_002321D4__00231E5C(arg0, (void *) arg2);
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00231E5C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00230A68", D_0063A7F4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00230EA0__00232018(void *, f32, f32) __asm__("func_00230EA0");
extern "C" void func_00231074__00232018(void *, void *) __asm__("func_00231074");
extern "C" s32 func_0023215C__00232018(s32) __asm__("func_0023215C");
extern "C" s32 func_00232450__00232018(void *, void *) __asm__("func_00232450");
extern "C" void * func_00235864__00232018(void *, s32) __asm__("func_00235864");
extern "C" void func_00235900__00232018(void *, s32, s32, s32, f32) __asm__("func_00235900");
extern "C" void *func_003C7EA0__00232018(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_00232018(void *arg0, s32 arg1, f32 fparg0) {
    f32 var_f20;
    void *temp_2;

    var_f20 = fparg0;
    if (func_0023215C__00232018((s32) arg0) == 0) {
        M2C_FIELD(arg0, s32 *, 0xC0) = (s32) (M2C_FIELD(arg0, s32 *, 0xC0) | 1);
        if (var_f20 <= 0.0f) {
            var_f20 = M2C_FIELD(arg0, f32 *, 0xB4) + 1.0f;
        }
        func_00231074__00232018(arg0, (void *)1);
        func_00230EA0__00232018(arg0, 1.0f, 0.0f);
        temp_2 = func_00235864__00232018(func_003C7EA0__00232018(0x28), (s32) arg0);
        func_00235900__00232018(temp_2, arg1, 1, 1, var_f20);
        M2C_FIELD(arg0, s32 *, 0xD0) = func_00232450__00232018(arg0, temp_2);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00232018);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_00230EA0__002320F4(void *, f32, f32) __asm__("func_00230EA0");
extern "C" s32 func_0023215C__002320F4(void *) __asm__("func_0023215C");
extern "C" M2C_UNK func_00232520__002320F4(void *, s32) __asm__("func_00232520");

extern "C" void func_002320F4(void *arg0, f32 fparg0) {
    if (func_0023215C__002320F4(arg0) != 0) {
        M2C_FIELD(arg0, s32 *, 0xC0) = (s32) (M2C_FIELD(arg0, s32 *, 0xC0) & 0xFFFFFFFE);
        func_00232520__002320F4(arg0, M2C_FIELD(arg0, s32 *, 0xD0));
        func_00230EA0__002320F4(arg0, 0.0f, fparg0);
        M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_002320F4);
#endif

extern "C" s32 func_0023217C();

extern "C" s32 func_0023215C(void) {
    return func_0023217C() != 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_002324D0__0023217C(void *, s32) __asm__("func_002324D0");
extern "C" s32 *func_0023217C__def(void *arg0) __asm__("func_0023217C");
extern "C" s32 *func_0023217C__def(void *arg0) {
    s32 temp_2;
    s32 var_2;
    void *temp_3;

    temp_2 = func_002324D0__0023217C(arg0, M2C_FIELD(arg0, s32 *, 0xD0));
    if (!((temp_2 == 0) || (temp_3 = M2C_FIELD(temp_2, void **, 0x18), var_2 = temp_2, (M2C_FIELD(temp_3, s32 (**)(s32), 0x14)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x10)) != 5)))) {
        return (s32 *) var_2;
    }
    var_2 = 0;
    return (s32 *) var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_0023217C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.83 */
/* ghidra */
struct code_002321D4 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" float D_0063A80C__002321D4 __asm__("D_0063A80C");
extern "C" float D_00682990__002321D4 __asm__("D_00682990");
extern "C" float D_00682998__002321D4 __asm__("D_00682998");
extern "C" float D_00682994__002321D4 __asm__("D_00682994");
extern "C" float D_0063A810__002321D4 __asm__("D_0063A810");
extern "C" float D_0063A814__002321D4 __asm__("D_0063A814");
extern "C" s32 func_00231520__002321D4(void *) __asm__("func_00231520");
extern "C" void * func_00231530__002321D4(void *) __asm__("func_00231530");
extern "C" s32 func_002315A0__002321D4(void *, s32) __asm__("func_002315A0");
extern "C" void func_00231608__002321D4(void *, void *) __asm__("func_00231608");
extern "C" s32 * func_00231684__002321D4(void *, void *) __asm__("func_00231684");
extern "C" s32 func_00231AD0__002321D4(void *, void *) __asm__("func_00231AD0");
extern "C" void func_00448F88__002321D4(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" s32 func_0044A548__002321D4(void *, void *, f32) __asm__("func_0044A548");

extern "C" void func_002321D4(void *param_1,void *param_2) {
  float fVar1;
  float *pfVar2;
  s32 lVar3;
  float fVar4;
  u8 _frame[0xD0] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_d0 = *(float *)(_frame + 0x0);
  float &fStack_cc = *(float *)(_frame + 0x4);
  float &fStack_c8 = *(float *)(_frame + 0x8);
  float &fStack_c0 = *(float *)(_frame + 0x10);
  float &fStack_bc = *(float *)(_frame + 0x14);
  float &fStack_b8 = *(float *)(_frame + 0x18);
  float &fStack_b0 = *(float *)(_frame + 0x20);
  float &fStack_ac = *(float *)(_frame + 0x24);
  float &fStack_a8 = *(float *)(_frame + 0x28);
  u8 (&auStack_a0)[16] = *(u8 (*)[16])(_frame + 0x30);
  float &fStack_90 = *(float *)(_frame + 0x40);
  float &fStack_8c = *(float *)(_frame + 0x44);
  float &fStack_88 = *(float *)(_frame + 0x48);
  float &fStack_70 = *(float *)(_frame + 0x60);
  float &fStack_6c = *(float *)(_frame + 0x64);
  float &fStack_68 = *(float *)(_frame + 0x68);
  float &fStack_60 = *(float *)(_frame + 0x70);
  float &fStack_5c = *(float *)(_frame + 0x74);
  float &fStack_58 = *(float *)(_frame + 0x78);
  float &fStack_50 = *(float *)(_frame + 0x80);
  float &fStack_4c = *(float *)(_frame + 0x84);
  float &fStack_48 = *(float *)(_frame + 0x88);
  
  if (param_2 == (void *)0x0) {
    lVar3 = func_00231520__002321D4(param_1);
    if (lVar3 < 1) {
      pfVar2 = func_00231530__002321D4(param_1);
      fStack_d0 = *(float *)((int)param_1 + 0x84);
    }
    else {
      lVar3 = func_002315A0__002321D4(param_1,(s32)((int)lVar3 + -1));
      pfVar2 = (float *)lVar3;
      fStack_d0 = *(float *)((int)param_1 + 0x84);
    }
    fStack_cc = *(float *)((int)param_1 + 0x88) - pfVar2[1];
    fStack_c8 = *(float *)((int)param_1 + 0x8c) - pfVar2[2];
    fStack_d0 = fStack_d0 - *pfVar2;
    fStack_c0 = fStack_d0;
    fStack_bc = fStack_cc;
    fStack_b8 = fStack_c8;
  }
  else {
    fStack_c8 = *(float *)((int)param_2 + 8);
    fStack_d0 = *(float *)param_2;
    fStack_cc = *(float *)((int)param_2 + 4);
  }
  fVar1 = D_0063A80C__002321D4;
  fVar4 = sqrtf(fStack_c8 * fStack_c8 + fStack_cc * fStack_cc + fStack_d0 * fStack_d0);
  if (fVar4 < D_0063A80C__002321D4) {
    func_00231684__002321D4(&fStack_b0,param_1);
    fStack_d0 = fStack_90;
    fStack_cc = fStack_8c;
    fStack_c8 = fStack_88;
    if (sqrtf(fStack_88 * fStack_88 + fStack_8c * fStack_8c + fStack_90 * fStack_90) < fVar1) {
      fStack_d0 = D_00682990__002321D4;
      fStack_cc = D_00682994__002321D4;
      fStack_c8 = D_00682998__002321D4;
    }
  }
  else {
    fVar4 = D_0063A810__002321D4 / fVar4;
    fStack_c8 = fStack_c8 * fVar4;
    fStack_d0 = fStack_d0 * fVar4;
    fStack_cc = fStack_cc * fVar4;
  }
  func_00231AD0__002321D4(&fStack_c0,param_1);
  fStack_70 = fStack_b0;
  fStack_6c = fStack_ac;
  fStack_60 = fStack_b0;
  fStack_5c = fStack_ac;
  fStack_58 = fStack_a8;
  fStack_50 = fStack_d0;
  fStack_4c = fStack_cc;
  fStack_48 = fStack_c8;
  fStack_68 = fStack_a8;
  lVar3 = func_0044A548__002321D4(&fStack_60,&fStack_50,D_0063A814__002321D4);
  if (lVar3 != 0) {
    fStack_70 = fStack_c0;
    fStack_6c = fStack_bc;
    fStack_68 = fStack_b8;
  }
  func_00448F88__002321D4(&fStack_c0,&fStack_70,&fStack_d0,(void *)((int)param_1 + 0x84));
  func_00448F88__002321D4(&fStack_c0,&fStack_b0,auStack_a0,&fStack_90);
  func_00231608__002321D4(param_1,&fStack_c0);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_002321D4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_00232450(void *arg0, void *arg1) {
    void *sp0;
    s32 var_4;
    void *temp_2;
    void *temp_3;

    M2C_FIELD(arg1, void **, 0) = (void *) M2C_FIELD(arg0, void **, 0xC4);
    M2C_FIELD(arg1, s32 *, 4) = 0;
    temp_2 = M2C_FIELD(arg0, void **, 0xC4);
    temp_3 = arg0 + 0xC4;
    if (temp_2 != NULL) {
        M2C_FIELD(temp_2, void **, 4) = arg1;
    }
    M2C_FIELD(arg0, void **, 0xC4) = arg1;
    if (M2C_FIELD(arg1, void **, 0) == NULL) {
        M2C_FIELD(temp_3, void **, 4) = arg1;
    }
    M2C_FIELD(arg1, void **, 8) = temp_3;
    var_4 = 0;
    M2C_FIELD(temp_3, s32 *, 8) = (s32) (M2C_FIELD(temp_3, s32 *, 8) + 1);
    sp0 = arg1;
    if (arg1 != NULL) {
        var_4 = M2C_FIELD(arg1, s32 *, 0xC);
    }
    return var_4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00232450);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__002324AC(...);

extern "C" u32 func_002324AC(int param_1) {
  u32 uVar1;
  
  if (*(int *)(param_1 + 0xcc) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(u32 *)(param_1 + 0xc4);
  }
  return uVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_002324AC);
#endif

struct N_002324D0 { N_002324D0 *next; s32 pad[2]; s32 v; };
struct IB_002324D0 {
    N_002324D0 *node;
    IB_002324D0(N_002324D0 *x) : node(x) {}
    void incr() { if (node) node = node->next; }
    bool operator!=(const IB_002324D0 &x) const { return node != x.node; }
};
struct I_002324D0 : IB_002324D0 {
    I_002324D0(N_002324D0 *x) : IB_002324D0(x) {}
    I_002324D0(const I_002324D0 &x) : IB_002324D0(x.node) {}
    I_002324D0 &operator++() { incr(); return *this; }
};
extern "C" N_002324D0 *func_002324D0(void *arg0, s32 arg1) {
    I_002324D0 it(M2C_FIELD(arg0, N_002324D0 **, 0xC4));
    I_002324D0 e(0);
    for (; it != e; ++it)
        if (it.node->v == arg1)
            return it.node;
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 245/245 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 *func_002324D0__00232520(void *, s32) __asm__("func_002324D0");

extern "C" s32 func_00232520(u8 *self, s32 key) {
    u8 *node = func_002324D0__00232520(self, key);
    if (!node) return 0;

    u8 *list = *(u8 **)(node + 8);
    if (list == self + 0xC4) {
        u8 *next = *(u8 **)node;
        u8 *prev = *(u8 **)(node + 4);
        *(u8 **)(prev ? prev : list) = next;
        *(u8 **)((next ? next : list) + 4) = prev;
        --*(u32 *)(list + 8);
        *(u8 **)node = 0;
        *(u8 **)(node + 4) = 0;
        *(u8 **)(node + 8) = 0;
    }

    u8 *table = *(u8 **)(node + 0x18);
    typedef void (*Destroy)(void *, s32);
    Destroy destroy = *(Destroy *)(table + 0xC);
    destroy(node + *(s16 *)(table + 8), 3);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00232520);
#endif

extern "C" M2C_UNK func_0022D960(s32);
extern "C" M2C_UNK func_002EF900(s32);
extern "C" M2C_UNK func_002F1A10(s32);

extern "C" void func_002325CC(s32 arg0) {
    func_002EF900(arg0 + 0x70);
    func_002F1A10(arg0 + 0xA0);
    func_002F1A10(arg0 + 0x60);
    func_0022D960(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0023260C(...);
extern "C" void func_0031F1DC__0023260C(void *, void *) __asm__("func_0031F1DC");
extern "C" s32 func_00457AB0__0023260C(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0023260C(s32, s32) __asm__("func_00457DD0");
extern "C" void func_00459D08__0023260C(void *, s32, s32) __asm__("func_00459D08");

extern "C" void func_0023260C(void *param_1) {
  int *piVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  u32 uVar5;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_20)[16] = *(u8 (*)[16])(_frame + 0x0);
  
  if (*(int *)((int)param_1 + 0x24) != 0) {
    if (**(char **)((int)param_1 + 0x28) == '\0') {
      piVar1 = *(int **)((int)param_1 + 0x24);
    }
    else {
      func_00457AB0__0023260C((s32)(int)auStack_20,(s32)(int)*(char **)((int)param_1 + 0x28),-1);
      func_0031F1DC__0023260C(*(void **)((int)param_1 + 0x24),auStack_20);
      func_00457DD0__0023260C((s32)(int)auStack_20,2);
      piVar1 = *(int **)((int)param_1 + 0x24);
    }
    (**(code_0023260C **)(*piVar1 + 900))
              ((int)piVar1 + (int)*(short *)(*piVar1 + 0x380),
               *(u32 *)(*(int *)((int)param_1 + 0x28) + 0x20));
    iVar3 = *(int *)((int)param_1 + 0x24);
    fVar4 = *(float *)(*(int *)((int)param_1 + 0x28) + 0x24);
    if (*(float *)(iVar3 + 0x100) == fVar4) {
      uVar5 = *(u32 *)(*(int *)((int)param_1 + 0x28) + 0x28);
    }
    else {
      *(float *)(iVar3 + 0x100) = fVar4;
      *(u32 *)(iVar3 + 0x9c) = 0;
      iVar3 = *(int *)((int)param_1 + 0x24);
      uVar5 = *(u32 *)(*(int *)((int)param_1 + 0x28) + 0x28);
    }
    *(u32 *)(iVar3 + 0x108) = uVar5;
    iVar3 = *(int *)((int)param_1 + 0x24);
    iVar2 = *(int *)(*(int *)((int)param_1 + 0x28) + 0x2c);
    if (*(int *)(iVar3 + 0x104) == iVar2) {
      iVar2 = *(int *)((int)param_1 + 0x28);
    }
    else {
      *(int *)(iVar3 + 0x104) = iVar2;
      *(u32 *)(iVar3 + 0x9c) = 0;
      iVar2 = *(int *)((int)param_1 + 0x28);
      iVar3 = *(int *)((int)param_1 + 0x24);
    }
    *(u32 *)(iVar3 + 0x118) = *(u32 *)(iVar2 + 0x34);
    func_00459D08__0023260C((void *)(*(int *)((int)param_1 + 0x24) + 0xac),
                  (s32)*(int *)(*(int *)((int)param_1 + 0x28) + 0x30),
                  (s32)*(int *)(*(int *)((int)param_1 + 0x24) + 0xe4));
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_0023260C);
#endif

extern "C" M2C_UNK func_00459D08(s32, s32, s32);

extern "C" void func_0023270C(void *arg0, s32 arg1) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_4 != 0) {
        func_00459D08(temp_4 + 0xAC, M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x30), arg1);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 532/532 seeds, cover 1.00; arm 24/24 states, cover 0.07 (drafted by LLM) */
struct S12 {
    s32 a;
    s32 b;
    s32 c;
};

extern "C" void func_00139E28__00232740(void *, s32) __asm__("func_00139E28");
extern "C" void func_0022DB90__00232740(void *, s32, void *, void *) __asm__("func_0022DB90");
extern "C" void *func_0022E560__00232740(void *) __asm__("func_0022E560");
extern "C" void func_00230EA0__00232740(void *, f32, f32) __asm__("func_00230EA0");
extern "C" void func_00231074__00232740(void *, s32) __asm__("func_00231074");
extern "C" s32 func_00231520__00232740(void *) __asm__("func_00231520");
extern "C" void func_0023260C__00232740(void *) __asm__("func_0023260C");
extern "C" s32 func_0030A308__00232740(void) __asm__("func_0030A308");
extern "C" void func_0030B168__00232740(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__00232740(void *) __asm__("func_0030B1E4");
extern "C" void func_0030C0D0__00232740(void *, void *) __asm__("func_0030C0D0");
extern "C" void *func_0031EBFC__00232740(void *, s32, s32) __asm__("func_0031EBFC");
extern "C" void func_0031F788__00232740(void *, void *) __asm__("func_0031F788");
extern "C" void *func_003C7EA0__00232740(s32) __asm__("func_003C7EA0");
extern "C" void func_00430BC0__00232740(void *, void *) __asm__("func_00430BC0");
extern "C" u8 D_005E2710__00232740[] __asm__("D_005E2710");
extern "C" u8 D_0063A818__00232740[] __asm__("D_0063A818");
extern "C" u8 D_00682AA0__00232740[] __asm__("D_00682AA0");
extern "C" u8 D_006829A0__00232740[] __asm__("D_006829A0");

extern "C" void func_00232740(void *self, void *arg) {
    u8 *p = (u8 *)self;
    u8 *a = (u8 *)arg;

    if (*(s32 *)(p + 0x24) != 0) {
        return;
    }
    s32 flags = *(s32 *)(p + 0xC0);
    if (!(flags & 0x20) && a == 0) {
        return;
    }

    if (a != 0) {
        *(u8 **)(p + 0x24) = a;
        *(s32 *)(p + 0xC0) = flags | 0x120;
        s32 n = *(S12 **)(a + 0xB0) - *(S12 **)(a + 0xAC);
        func_0022DB90__00232740(p, n - 2, 0, 0);
        func_00231074__00232740(p, 1);
        func_00230EA0__00232740(p, *(f32 *)D_0063A818__00232740, 0.0f);
    } else {
        *(s32 *)(p + 0xC0) = flags & 0xFFFFFEFF;
        void *mem = func_003C7EA0__00232740(0x168);
        s32 id = func_0030A308__00232740();
        u8 *created = (u8 *)func_0031EBFC__00232740(mem, id, 0);
        u8 *mgr = *(u8 **)D_005E2710__00232740;
        *(u8 **)(p + 0x24) = created;
        func_00430BC0__00232740(mgr + 0xA8, created);

        u8 *v = *(u8 **)(p + 0x24);
        u8 *q = v + 0xAC;
        if (*(s8 *)(v + 0xE8) == 0) {
            *(u8 *)(v + 0xE9) = 1;
        } else {
            *(u8 *)(v + 0xE9) = 0;
        }
        *(u8 *)(q + 0x3C) = 1;

        void *r = func_0022E560__00232740(p);
        func_0030C0D0__00232740(*(u8 **)(p + 0x24), r);

        u8 *obj = *(u8 **)(p + 0x24);
        f32 first = *(f32 *)D_00682AA0__00232740;
        f32 *dst = *(f32 **)(obj + 0xC);
        f32 *src = (f32 *)D_00682AA0__00232740;
        dst[0] = first;
        dst[1] = src[1];
        dst[2] = src[2];
        dst[3] = src[3];
        dst[4] = src[4];
        dst[5] = src[5];
        dst[6] = src[6];
        dst[7] = src[7];
        dst[8] = src[8];
        dst[9] = src[9];
        dst[10] = src[10];
        dst[11] = src[11];
        dst[12] = src[12];
        dst[13] = src[13];
        dst[14] = src[14];
        dst[15] = src[15];
        func_0030B168__00232740(obj, 0);
        func_0030B1E4__00232740(obj);

        u8 *vt = *(u8 **)obj;
        ((void (*)(void *))*(u32 *)(vt + 0x5C))(obj + *(s16 *)(vt + 0x58));

        s32 count = func_00231520__00232740(p) + 2;

        u8 *vec = *(u8 **)(p + 0x24) + 0xAC;
        S12 *begin = *(S12 **)vec;
        S12 *end = *(S12 **)(vec + 4);
        S12 *it;
        for (it = begin; it != end; ++it) {
        }
        u8 *vec2 = vec + 0x20;
        *(S12 **)(vec + 4) = begin;

        S12 *begin2 = *(S12 **)(vec + 0x20);
        S12 *end2 = *(S12 **)(vec2 + 4);
        S12 *it2;
        for (it2 = begin2; it2 != end2; ++it2) {
        }
        *(S12 **)(vec2 + 4) = begin2;

        *(u8 *)(vec + 0x3D) = 1;
        func_00139E28__00232740(vec, count);

        if (count > 0) {
            do {
                func_0031F788__00232740(*(u8 **)(p + 0x24), D_006829A0__00232740);
                count--;
            } while (count != 0);
        }

        u8 *obj2 = *(u8 **)(p + 0x24);
        u8 *vt2 = *(u8 **)obj2;
        ((void (*)(void *, s32, s32))*(u32 *)(vt2 + 0x7C))(obj2 + *(s16 *)(vt2 + 0x78), 1, 0);
        func_0023260C__00232740(p);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00232740);
#endif
