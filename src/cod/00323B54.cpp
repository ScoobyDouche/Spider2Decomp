#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 373/373 seeds, cover 0.98 */
/* ghidra */
struct code_00323B54 {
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
extern "C" float D_00649318__00323B54 __asm__("D_00649318");

extern "C" float func_00323B54(void *param_1) {
  int *piVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  s32 lVar5;
  float *pfVar6;
  float fVar7;
  u32 uVar8;
  float fVar9;
  u8 _frame[0xB0] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_b0 = *(float *)(_frame + 0x0);
  float &fStack_ac = *(float *)(_frame + 0x4);
  float &fStack_a8 = *(float *)(_frame + 0x8);
  int* &piStack_a0 = *(int* *)(_frame + 0x10);
  int* &piStack_90 = *(int* *)(_frame + 0x20);
  float &fStack_80 = *(float *)(_frame + 0x30);
  float &fStack_7c = *(float *)(_frame + 0x34);
  float &fStack_78 = *(float *)(_frame + 0x38);
  float &fStack_70 = *(float *)(_frame + 0x40);
  float &fStack_6c = *(float *)(_frame + 0x44);
  float &fStack_68 = *(float *)(_frame + 0x48);
  float &fStack_60 = *(float *)(_frame + 0x50);
  float &fStack_5c = *(float *)(_frame + 0x54);
  float &fStack_58 = *(float *)(_frame + 0x58);
  float (&afStack_50)[3] = *(float (*)[3])(_frame + 0x60);
  float (&afStack_44)[5] = *(float (*)[5])(_frame + 0x6C);
  
  if ((*(u32 *)((int)param_1 + 0x11c) & 1) == 0) {
    fVar7 = *(float *)((int)param_1 + 0x114);
  }
  else {
    lVar5 = (**(code_00323B54 **)(*(int *)param_1 + 0x354))
                      ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x350));
    uVar8 = 0;
    if (lVar5 != 0) {
      iVar3 = (**(code_00323B54 **)(*(int *)param_1 + 0x354))
                        ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x350));
      uVar8 = *(u32 *)(iVar3 + 0x30);
    }
    *(u32 *)((int)param_1 + 0x114) = uVar8;
    (**(code_00323B54 **)(*(int *)param_1 + 0x3ac))
              (&fStack_b0,(int)param_1 + (int)*(short *)(*(int *)param_1 + 0x3a8));
    pfVar6 = afStack_50;
    afStack_50[0] = M2C_ABS(fStack_ac);
    afStack_50[1] = M2C_ABS(fStack_a8);
    afStack_50[2] = M2C_ABS(fStack_b0);
    if (M2C_ABS(fStack_ac) < M2C_ABS(fStack_a8)) {
      pfVar6 = afStack_50 + 1;
    }
    pfVar4 = afStack_50 + 2;
    if (M2C_ABS(fStack_b0) < *pfVar6) {
      pfVar4 = pfVar6;
    }
    *(float *)((int)param_1 + 0x114) = *(float *)((int)param_1 + 0x114) * *pfVar4;
    (**(code_00323B54 **)(*(int *)param_1 + 0x36c))
              (&fStack_b0,(int)param_1 + (int)*(short *)(*(int *)param_1 + 0x368));
    piStack_a0 = *(int **)((int)param_1 + 0xd0);
    if (piStack_a0 == (int *)0x0) {
      piStack_90 = (int *)0x0;
    }
    else {
      piStack_90 = piStack_a0 + *(u16 *)((int)param_1 + 0xd4);
    }
    if (piStack_a0 == piStack_90) {
      fVar7 = *(float *)((int)param_1 + 0x114);
    }
    else {
      do {
        piVar1 = (int *)*piStack_a0;
        lVar5 = (**(code_00323B54 **)(*piVar1 + 0xac))((int)piVar1 + (int)*(short *)(*piVar1 + 0xa8));
        if ((lVar5 != 0) && ((piVar1[1] & 0x200U) != 0)) {
          (**(code_00323B54 **)(*piVar1 + 0x36c))(&fStack_80,(int)piVar1 + (int)*(short *)(*piVar1 + 0x368));
          lVar5 = (**(code_00323B54 **)(*piVar1 + 0x354))((int)piVar1 + (int)*(short *)(*piVar1 + 0x350));
          if (lVar5 != 0) {
            fStack_70 = fStack_80 - fStack_b0;
            fStack_6c = fStack_7c - fStack_ac;
            fVar9 = fStack_70 * fStack_70;
            fStack_68 = fStack_78 - fStack_a8;
            fVar2 = fStack_6c * fStack_6c;
            fVar7 = fStack_68 * fStack_68;
            iVar3 = (**(code_00323B54 **)(*piVar1 + 0x354))((int)piVar1 + (int)*(short *)(*piVar1 + 0x350));
            (**(code_00323B54 **)(*piVar1 + 0x3ac))
                      (&fStack_60,(int)piVar1 + (int)*(short *)(*piVar1 + 0x3a8));
            pfVar6 = afStack_44;
            afStack_44[0] = M2C_ABS(fStack_5c);
            afStack_44[1] = M2C_ABS(fStack_58);
            afStack_44[2] = M2C_ABS(fStack_60);
            if (M2C_ABS(fStack_5c) < M2C_ABS(fStack_58)) {
              pfVar6 = afStack_44 + 1;
            }
            pfVar4 = afStack_44 + 2;
            if (M2C_ABS(fStack_60) < *pfVar6) {
              pfVar4 = pfVar6;
            }
            fVar7 = sqrtf(fVar7 + fVar2 + fVar9) + *(float *)(iVar3 + 0x30) * *pfVar4;
            if (*(float *)((int)param_1 + 0x114) < fVar7) {
              *(float *)((int)param_1 + 0x114) = fVar7;
            }
          }
        }
        piStack_a0 = piStack_a0 + 1;
      } while (piStack_a0 != piStack_90);
      fVar7 = *(float *)((int)param_1 + 0x114);
    }
    fVar7 = fVar7 * D_00649318__00323B54;
    *(u32 *)((int)param_1 + 0x11c) = *(u32 *)((int)param_1 + 0x11c) & 0xfffffffe;
    *(float *)((int)param_1 + 0x114) = fVar7;
  }
  return fVar7;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00323B54);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 366/366 seeds, cover 1.00; arm 24/24 states, cover 0.17 */
extern "C" f32 func_00315DAC__00323E28(void *) __asm__("func_00315DAC");

extern "C" f32 func_00323E28(u8 *a0) {
    if ((*(u32 *)(a0 + 0x11C) & 2u) == 0) {
        return *(f32 *)(a0 + 0x118);
    }
    *(f32 *)(a0 + 0x118) = func_00315DAC__00323E28(a0);
    u8 *lst = *(u8 **)(a0 + 0x10C);
    s32 nonempty = 0;
    if (lst != 0) {
        u8 *head = *(u8 **)(lst + 4);
        u8 *cur = *(u8 **)head;
        u32 cnt = 0;
        while (cur != head) {
            cur = *(u8 **)cur;
            cnt++;
        }
        nonempty = (cnt != 0) ? 1 : 0;
    }
    if (nonempty != 0) {
        u8 *lst2 = *(u8 **)(a0 + 0x10C);
        u8 *end = *(u8 **)(lst2 + 4);
        u8 *it = *(u8 **)end;
        while (it != end) {
            u8 *child = *(u8 **)(it + 8);
            f32 p1[4];
            f32 p2[4];
            u8 *cvt = *(u8 **)child;
            ((void (*)(f32 *, void *))(*(void **)(cvt + 0x4D4)))(p1, child + *(s16 *)(cvt + 0x4D0));
            u8 *avt = *(u8 **)a0;
            ((void (*)(f32 *, void *))(*(void **)(avt + 0x4D4)))(p2, a0 + *(s16 *)(avt + 0x4D0));
            f32 dx = p1[0] - p2[0];
            f32 dy = p1[1] - p2[1];
            f32 dz = p1[2] - p2[2];
            f32 d2 = dx * dx + dy * dy + dz * dz;
            f32 dist;
#ifdef SM2_PORT
            dist = (d2 <= 0.0f) ? 0.0f : __builtin_sqrtf(d2);
#else
            __asm__("sqrt.s %0, %1" : "=f"(dist) : "f"(d2));
#endif
            cvt = *(u8 **)child;
            f32 r = ((f32 (*)(void *))(*(void **)(cvt + 0x4CC)))(child + *(s16 *)(cvt + 0x4C8));
            f32 tot = dist + r;
            if (*(f32 *)(a0 + 0x118) < tot) {
                *(f32 *)(a0 + 0x118) = tot;
            }
            it = *(u8 **)it;
        }
        *(f32 *)(a0 + 0x118) = *(f32 *)(a0 + 0x118) * 1.100000024f;
    }
    *(u32 *)(a0 + 0x11C) &= ~2u;
    return *(f32 *)(a0 + 0x118);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00323E28);
#endif

extern "C" M2C_UNK func_00315DE4__00323FCC(void *) __asm__("func_00315DE4");

extern "C" void func_00323FCC(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x11C) = (s32) (M2C_FIELD(arg0, s32 *, 0x11C) | 1);
        func_00315DE4__00323FCC(arg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 84/84 seeds, cover 1.00 */
/* ghidra */
typedef void code__00323FF8(...);
extern "C" void func_00310D24__00323FF8(void *, s32, s32) __asm__("func_00310D24");

extern "C" void func_00323FF8(s32 param_1,s32 param_2) {
  u32 uVar1;
  int *piVar2;
  u16 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  iVar6 = (int)param_1;
  uVar1 = *(u32 *)(iVar6 + 4);
  piVar4 = *(int **)(iVar6 + 0xd0);
  if (piVar4 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = piVar4 + *(u16 *)(iVar6 + 0xd4);
  }
  do {
    if (piVar4 == piVar5) {
      func_00310D24__00323FF8(param_1,param_2,0);
      return;
    }
    piVar2 = (int *)*piVar4;
    if ((char)piVar2[0x17] == -1) {
      uVar3 = 0xffff;
    }
    else {
      uVar3 = (u16)*(u8 *)(piVar2 + 0x17);
    }
    if ((short)uVar3 < 0) {
      if ((piVar2[1] & 0x80000000U) == 0) {
        (**(code__00323FF8 **)(*piVar2 + 0x7c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x78),param_2,1);
      }
      else if ((uVar1 & 0x200) == 0) {
        if (param_2 != 0) goto LAB_003240bc;
      }
      else if (param_2 == 0) {
LAB_003240bc:
        (**(code__00323FF8 **)(*piVar2 + 0x7c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x78),0,1);
      }
    }
    piVar4 = piVar4 + 1;
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00323FF8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* ghidra */
typedef s32 code__0032413C(...);

extern "C" u32 func_0032413C(int param_1) {
  int *piVar1;
  u32 uVar2;
  s32 lVar3;
  int *piVar4;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  int* &piStack_30 = *(int* *)(_frame + 0x0);
  
  if ((*(u32 *)(param_1 + 4) & 0x200) == 0) {
    piStack_30 = *(int **)(param_1 + 0xd0);
    if (piStack_30 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = piStack_30 + *(u16 *)(param_1 + 0xd4);
    }
    uVar2 = 0;
    if (piStack_30 != piVar4) {
      do {
        piVar1 = (int *)*piStack_30;
        lVar3 = (**(code__0032413C **)(*piVar1 + 0xa4))((int)piVar1 + (int)*(short *)(*piVar1 + 0xa0));
        if (lVar3 != 0) {
          lVar3 = (**(code__0032413C **)(*piVar1 + 0x33c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x338));
          if (lVar3 != 0) goto LAB_00324158;
        }
        piStack_30 = piStack_30 + 1;
      } while (piStack_30 != piVar4);
      uVar2 = 0;
    }
  }
  else {
LAB_00324158:
    uVar2 = 1;
  }
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_0032413C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 41/41 seeds, cover 0.78 */
/* m2c --context */
extern "C" M2C_UNK func_003FABAC__003241F4(s32, s32) __asm__("func_003FABAC");

extern "C" void func_003241F4(void *arg0, s32 arg1) {
    void **temp_17;
    void *temp_4;
    void *var_16;

    temp_4 = M2C_FIELD(arg0, void **, 0x110);
    if (temp_4 != NULL) {
        var_16 = *M2C_FIELD(temp_4, void ***, 4);
        temp_17 = M2C_FIELD(temp_4, void ***, 4);
        if (var_16 != temp_17) {
            do {
                func_003FABAC__003241F4(arg1, M2C_FIELD(var_16, s32 *, 8));
                var_16 = M2C_FIELD(var_16, void **, 0);
            } while (var_16 != temp_17);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_003241F4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 41/41 seeds, cover 0.78 */
/* m2c --context */
extern "C" void func_003FAD74__00324260(void *, s32) __asm__("func_003FAD74");
extern "C" void func_00324260__def(void *arg0, s32 arg1) __asm__("func_00324260");
extern "C" void func_00324260__def(void *arg0, s32 arg1) {
    void **temp_17;
    void *temp_4;
    void *var_16;

    temp_4 = M2C_FIELD(arg0, void **, 0x110);
    if (temp_4 != NULL) {
        var_16 = *M2C_FIELD(temp_4, void ***, 4);
        temp_17 = M2C_FIELD(temp_4, void ***, 4);
        if (var_16 != temp_17) {
            do {
                func_003FAD74__00324260((void *) arg1, M2C_FIELD(var_16, s32 *, 8));
                var_16 = M2C_FIELD(var_16, void **, 0);
            } while (var_16 != temp_17);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00324260);
#endif

extern "C" M2C_UNK func_003105E8();
extern "C" M2C_UNK func_00324260(s32, s32);

extern "C" void func_003242CC(s32 arg0, s32 arg1) {
    func_003105E8();
    func_00324260(arg0, arg1);
}

extern "C" M2C_UNK func_00310938();

extern "C" void func_00324308(void) {
    func_00310938();
}

extern "C" M2C_UNK func_00310A04();

extern "C" void func_00324324(void) {
    func_00310A04();
}

extern "C" void func_00324340(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x10000000);
}

extern "C" M2C_UNK func_003109B4();

extern "C" void func_00324354(void) {
    func_003109B4();
}

#ifdef NON_MATCHING
extern "C" s32 func_00324370(const u64* key, const s32* arr, s32 n, s32* out_idx) {
    s32 lo = 0;
    s32 hi = n;
    s32 found = 0;
    while (lo < hi) {
        s32 mid = (lo + hi) >> 1;
        const u64* elem = (const u64*)(arr[mid] + 0x10);
        s32 lt = 0;
        for (u32 i = 0; i < 4; i++) {
            if (key[i] != elem[i]) {
                lt = (key[i] < elem[i]) ? 1 : 0;
                break;
            }
        }
        if (lt != 0) {
            hi = mid;
            continue;
        }
        const u64* elem2 = (const u64*)(arr[mid] + 0x10);
        s32 gt = 0;
        for (u32 i = 0; i < 4; i++) {
            if (key[i] != elem2[i]) {
                gt = (elem2[i] < key[i]) ? 1 : 0;
                break;
            }
        }
        if (gt != 0) {
            lo = mid + 1;
            continue;
        }
        found = 1;
        if (out_idx != 0) {
            *out_idx = mid;
        }
        break;
    }
    if (found == 0 && out_idx != 0) {
        if (hi == n - 1) {
            const u64* elem = (const u64*)(arr[hi] + 0x10);
            s32 gt = 0;
            for (u32 i = 0; i < 4; i++) {
                if (key[i] != elem[i]) {
                    gt = (elem[i] < key[i]) ? 1 : 0;
                    break;
                }
            }
            if (gt != 0) {
                hi = n;
            }
        }
        *out_idx = hi;
    }
    return found;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00324370);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_003244C0 {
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
extern "C" s32 func_00324370__003244C0(void *, s32, s32, void *) __asm__("func_00324370");
extern "C" s32 func_00324558__003244C0(void *, s32, s32) __asm__("func_00324558");

extern "C" s32 func_003244C0(void *param_1,s32 param_2,s32 param_3) {
  s32 lVar1;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_30)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  auStack_30[0] = 0xffffffff;
  if (((u32)*(u16 *)((int)param_1 + 0xd4) == 0) ||
     (lVar1 = func_00324370__003244C0((void *)param_2,(s32)*(int *)((int)param_1 + 0xd0),
                            (u32)*(u16 *)((int)param_1 + 0xd4),auStack_30), lVar1 == 0)) {
    if (param_3 == 0) {
      lVar1 = 0;
    }
    else {
      lVar1 = func_00324558__003244C0(param_1,param_2,0);
    }
  }
  else {
    lVar1 = (s32)*(int *)(*(int *)((int)param_1 + 0xd0) + (auStack_30[0] & 0xffff) * 4);
  }
  return lVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_003244C0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_00324558 {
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
extern "C" s32 func_00324370__00324558(void *, s32, s32, void *) __asm__("func_00324370");
extern "C" s32 func_003244C0__00324558(void *, s32, s32) __asm__("func_003244C0");

extern "C" s32 func_00324558(void *param_1,s32 param_2,s32 param_3) {
  s32 lVar1;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_30)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  auStack_30[0] = 0xffffffff;
  if (((u32)*(u16 *)((int)param_1 + 0xdc) == 0) ||
     (lVar1 = func_00324370__00324558((void *)param_2,(s32)*(int *)((int)param_1 + 0xd8),
                            (u32)*(u16 *)((int)param_1 + 0xdc),auStack_30), lVar1 == 0)) {
    if (param_3 == 0) {
      lVar1 = 0;
    }
    else {
      lVar1 = func_003244C0__00324558(param_1,param_2,0);
    }
  }
  else {
    lVar1 = (s32)*(int *)(*(int *)((int)param_1 + 0xd8) + (auStack_30[0] & 0xffff) * 4);
  }
  return lVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00324558);
#endif

struct AIB_003245F0 {
    s32 *p;
    AIB_003245F0(s32 *x) : p(x) {}
    bool operator!=(const AIB_003245F0 &x) const { return p != x.p; }
};
struct AI_003245F0 : AIB_003245F0 {
    AI_003245F0(s32 *x) : AIB_003245F0(x) {}
    AI_003245F0(const AI_003245F0 &x) : AIB_003245F0(x.p) {}
    s32 &operator*() const { return *p; }
    AI_003245F0 &operator++() { p++; return *this; }
};
struct AR_003245F0 {
    s32 *data; u16 n;
    AI_003245F0 begin() { return data; }
    AI_003245F0 end() { return data ? data + n : 0; }
};
extern "C" s32 func_00324674__003245F0(void *, s32, s32) __asm__("func_00324674");
extern "C" s32 func_003245F0(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) { AR_003245F0 *a = (AR_003245F0 *)((char *)arg0 + 0xD0); AI_003245F0 it = a->begin(); AI_003245F0 e = a->end(); for (; it != e; ++it) if (*it == arg1) return 1; } if (arg2 != 0) return func_00324674__003245F0(arg0, arg1, 0); return 0;
}

struct AIB_00324674 {
    s32 *p;
    AIB_00324674(s32 *x) : p(x) {}
    bool operator!=(const AIB_00324674 &x) const { return p != x.p; }
};
struct AI_00324674 : AIB_00324674 {
    AI_00324674(s32 *x) : AIB_00324674(x) {}
    AI_00324674(const AI_00324674 &x) : AIB_00324674(x.p) {}
    s32 &operator*() const { return *p; }
    AI_00324674 &operator++() { p++; return *this; }
};
struct AR_00324674 {
    s32 *data; u16 n;
    AI_00324674 begin() { return data; }
    AI_00324674 end() { return data ? data + n : 0; }
};
extern "C" s32 func_003245F0__00324674(void *, s32, s32) __asm__("func_003245F0");
extern "C" s32 func_00324674(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) { AR_00324674 *a = (AR_00324674 *)((char *)arg0 + 0xD8); AI_00324674 it = a->begin(); AI_00324674 e = a->end(); for (; it != e; ++it) if (*it == arg1) return 1; } if (arg2 != 0) return func_003245F0__00324674(arg0, arg1, 0); return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_003246F8(...);
extern "C" void func_0030C488__003246F8(void *, s32, s32, f32) __asm__("func_0030C488");

extern "C" void func_003246F8(void *param_1,s32 param_2,s32 param_3,s32 param_4,float param_5) {
  u32 *puVar1;
  u32 *puVar2;
  
  puVar1 = *(u32 **)((int)param_1 + 0xd0);
  if (puVar1 == (u32 *)0x0) {
    puVar2 = (u32 *)0x0;
  }
  else {
    puVar2 = puVar1 + *(u16 *)((int)param_1 + 0xd4);
  }
  for (; puVar1 != puVar2; puVar1 = puVar1 + 1) {
    func_0030C488__003246F8((void *)*puVar1,param_3,param_4,param_5);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_003246F8);
#endif

struct AIB_00324790 {
    s32 *p;
    AIB_00324790(s32 *x) : p(x) {}
    bool operator!=(const AIB_00324790 &x) const { return p != x.p; }
};
struct AI_00324790 : AIB_00324790 {
    AI_00324790(s32 *x) : AIB_00324790(x) {}
    AI_00324790(const AI_00324790 &x) : AIB_00324790(x.p) {}
    s32 &operator*() const { return *p; }
    AI_00324790 &operator++() { p++; return *this; }
};
struct AR_00324790 {
    s32 *data; u16 n;
    AI_00324790 begin() { return data; }
    AI_00324790 end() { return data ? data + n : 0; }
};
extern "C" void func_0030C500__00324790(s32) __asm__("func_0030C500");
extern "C" void func_00324790(void *arg0) {
    AR_00324790 *a = (AR_00324790 *)((char *)arg0 + 0xD0); AI_00324790 it = a->begin(); AI_00324790 e = a->end(); for (; it != e; ++it) func_0030C500__00324790(*it);
}

/* m2c --context */
extern "C" void func_0031087C__003247F8(void *, s32, s32, s32) __asm__("func_0031087C");
extern "C" void func_003247F8(void *arg0, s32 arg1, s32 arg2) {
    func_0031087C__003247F8(arg0, arg1, arg2, 0);
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1, param_2 on to func_00316D3C explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 0.85 */
/* ghidra */
typedef s32 code__00324814(...);
extern "C" void func_00316D3C__00324814(int, s32) __asm__("func_00316D3C");

struct func_00324814_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_00324814_GV2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void f(s32); };
extern "C" void func_00324814(int param_1,s32 param_2) {
  int *piVar1;
  u16 uVar2;
  int *piVar3;
  s32 lVar4;
  int *piVar5;
  
  func_00316D3C__00324814(param_1, param_2);
  piVar3 = *(int **)(param_1 + 0xd0);
  if (piVar3 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = piVar3 + *(u16 *)(param_1 + 0xd4);
  }
  for (; piVar3 != piVar5; piVar3 = piVar3 + 1) {
    piVar1 = (int *)*piVar3;
    lVar4 = ((func_00324814_GV1 *)(piVar1))->f();
    if (lVar4 != 0) {
      if ((char)piVar1[0x17] == -1) {
        uVar2 = 0xffff;
      }
      else {
        uVar2 = (u16)*(u8 *)(piVar1 + 0x17);
      }
      if ((short)uVar2 < 0) {
        ((func_00324814_GV2 *)(piVar1))->f(param_2);
      }
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00324814);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1 on to func_00316CFC explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 0.86 */
/* ghidra */
typedef s32 code__003248F0(...);
extern "C" void func_00316CFC__003248F0(int) __asm__("func_00316CFC");

struct func_003248F0_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_003248F0_GV2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void f(); };
extern "C" void func_003248F0(int param_1) {
  int *piVar1;
  u16 uVar2;
  int *piVar3;
  s32 lVar4;
  int *piVar5;
  
  func_00316CFC__003248F0(param_1);
  piVar3 = *(int **)(param_1 + 0xd0);
  if (piVar3 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = piVar3 + *(u16 *)(param_1 + 0xd4);
  }
  for (; piVar3 != piVar5; piVar3 = piVar3 + 1) {
    piVar1 = (int *)*piVar3;
    lVar4 = ((func_003248F0_GV1 *)(piVar1))->f();
    if (lVar4 != 0) {
      if ((char)piVar1[0x17] == -1) {
        uVar2 = 0xffff;
      }
      else {
        uVar2 = (u16)*(u8 *)(piVar1 + 0x17);
      }
      if ((short)uVar2 < 0) {
        ((func_003248F0_GV2 *)(piVar1))->f();
      }
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_003248F0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.86 */
/* ghidra */
typedef s32 code__003249BC(...);
extern "C" void func_00316D78__003249BC() __asm__("func_00316D78");

struct func_003249BC_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_003249BC_GV2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void f(); };
extern "C" void func_003249BC(int param_1) {
  int *piVar1;
  u16 uVar2;
  int *piVar3;
  s32 lVar4;
  int *piVar5;
  
  func_00316D78__003249BC();
  piVar3 = *(int **)(param_1 + 0xd0);
  if (piVar3 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = piVar3 + *(u16 *)(param_1 + 0xd4);
  }
  for (; piVar3 != piVar5; piVar3 = piVar3 + 1) {
    piVar1 = (int *)*piVar3;
    lVar4 = ((func_003249BC_GV1 *)(piVar1))->f();
    if (lVar4 != 0) {
      if ((char)piVar1[0x17] == -1) {
        uVar2 = 0xffff;
      }
      else {
        uVar2 = (u16)*(u8 *)(piVar1 + 0x17);
      }
      if ((short)uVar2 < 0) {
        ((func_003249BC_GV2 *)(piVar1))->f();
      }
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_003249BC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 35/35 seeds, cover 0.78 */
extern "C" f32 D_00649320__00324A88 __asm__("D_00649320");
extern "C" u8 *func_003C7EA0__00324A88(s32) __asm__("func_003C7EA0");
typedef s32 (*vf_00324A88)(u8 *, s64, s32, s32);

extern "C" void func_00324A88(u8 *p, s64 v, s32 parg2, s32 parg3) {
  if (*(u8 **)(p + 0xa4) == 0) {
    u8 *a = func_003C7EA0__00324A88(0x14);
    *(u8 **)(p + 0xa4) = a;
    *(s32 *)(a + 0) = 0;
    *(u32 *)(p + 8) |= 0x2000000;
    *(s32 *)(a + 4) = 0;
    *(s32 *)(a + 8) = 0;
    *(s32 *)(a + 0xc) = 0;
    *(s32 *)(a + 0x10) = 0;
  }
  u8 *h = *(u8 **)(p + 0xa4);
  if (*(u8 **)(h + 8) == 0) {
    u8 *b = func_003C7EA0__00324A88(0x18);
    f32 one = D_00649320__00324A88;
    *(f32 *)(b + 4) = one;
    b[3] = 0xff; b[0] = 0xff; b[1] = 0xff; b[2] = 0xff;
    *(f32 *)(b + 0xc) = one;
    *(f32 *)(b + 8) = one;
    *(f32 *)(b + 0x14) = one;
    *(f32 *)(b + 0x10) = one;
    *(u8 **)(h + 8) = b;
  }
  **(s32 **)(*(u8 **)(p + 0xa4) + 8) = (s32)v;
  u8 **it = *(u8 ***)(p + 0xd0);
  u8 **end;
  if (it == 0) end = 0;
  else end = it + *(u16 *)(p + 0xd4);
  s64 a1 = (s32)(p + 0xd0);
  for (; it != end; it++) {
    u8 *o = *it;
    u8 *vt = *(u8 **)o;
    if (((vf_00324A88)*(void **)(vt + 0xa4))(o + *(s16 *)(vt + 0xa0), a1, parg2, parg3) != 0) {
      s32 x;
      if (*(u8 *)(o + 0x5c) == 0xff) x = -1;
      else x = *(u8 *)(o + 0x5c);
      if ((s16)x < 0) {
        vt = *(u8 **)o;
        ((vf_00324A88)*(void **)(vt + 0x384))(o + *(s16 *)(vt + 0x380), v, parg2, parg3);
        a1 = v;
      }
    }
  }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00324A88);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 230/230 seeds, cover 1.00; arm 24/24 states, cover 0.70 (drafted by LLM) */
extern "C" void *func_003C7EA0__00324BF8(s32) __asm__("func_003C7EA0");

extern "C" void func_00324BF8(void *arg0, f32 arg1) {
    u8 *self = (u8 *)arg0;

    if (*(u32 *)(self + 0xA4) == 0) {
        u8 *mem = (u8 *)func_003C7EA0__00324BF8(0x14);
        *(u8 **)(self + 0xA4) = mem;
        *(u32 *)(self + 0x8) |= 0x02000000U;
        *(u32 *)(mem + 0x0) = 0;
        *(u32 *)(mem + 0x4) = 0;
        *(u32 *)(mem + 0x8) = 0;
        *(u32 *)(mem + 0xC) = 0;
        *(u32 *)(mem + 0x10) = 0;
    }

    u8 *extra = *(u8 **)(self + 0xA4);
    if (*(u32 *)(extra + 0x8) == 0) {
        u8 *sub = (u8 *)func_003C7EA0__00324BF8(0x18);
        *(u8 *)(sub + 0x0) = 0xFF;
        *(u8 *)(sub + 0x1) = 0xFF;
        *(u8 *)(sub + 0x2) = 0xFF;
        *(u8 *)(sub + 0x3) = 0xFF;
        *(f32 *)(sub + 0x4) = 1.0f;
        *(f32 *)(sub + 0x8) = 1.0f;
        *(f32 *)(sub + 0xC) = 1.0f;
        *(f32 *)(sub + 0x10) = 1.0f;
        *(f32 *)(sub + 0x14) = 1.0f;
        *(u8 **)(extra + 0x8) = sub;
    }

    *(f32 *)(*(u8 **)(*(u8 **)(self + 0xA4) + 0x8) + 0x14) = arg1;

    u8 *list = self + 0xD0;
    u8 **it = *(u8 ***)(list + 0x0);
    u8 **end;
    if (it != 0) {
        end = it + *(u16 *)(list + 0x4);
    } else {
        end = 0;
    }

    while (it != end) {
        u8 *child = *it;
        u8 *vt = *(u8 **)(child + 0x0);
        if (((s32 (*)(void *, void *))*(u32 *)(vt + 0xA4))(child + *(s16 *)(vt + 0xA0), list) != 0) {
            if (*(u8 *)(child + 0x5C) == 0xFF) {
                u8 *vt2 = *(u8 **)(child + 0x0);
                ((void (*)(void *, void *, f32))*(u32 *)(vt2 + 0x394))(child + *(s16 *)(vt2 + 0x390), list, arg1);
            }
        }
        it++;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00324BF8);
#endif

extern "C" int func_00324D68(void) {
    return 0;
}

struct Unk00324D70_0;
struct Unk00324D70_0 {
    char pad0[0x108];
    int f108;
};

extern "C" int func_00324D70(Unk00324D70_0* a4) {
    return a4->f108;
}

extern "C" M2C_UNK func_005084D8(s32);
extern "C" s32 D_005E1C0C;
extern "C" s32 D_005E1C14;

extern "C" void func_00324D78(void) {
    if (D_005E1C14 != 0) {
        if (D_005E1C0C != 0) {
            func_005084D8(D_005E1C0C);
        }
    }
}

/* m2c --context */
extern "C" void func_00324D78__00324DB0(void) __asm__("func_00324D78");
extern "C" void * func_0050869C__00324DB0(s32, s32, s32, s32) __asm__("func_0050869C");
extern "C" void *D_005E1C0C__00324DB0 __asm__("D_005E1C0C");
extern "C" s32 D_005E1C14__00324DB0 __asm__("D_005E1C14");

extern "C" void func_00324DB0() {
    if (D_005E1C14__00324DB0 != 0) {
        if (D_005E1C0C__00324DB0 != NULL) {
            func_00324D78__00324DB0();
        }
        D_005E1C0C__00324DB0 = func_0050869C__00324DB0(0x1101, 0x80, 0x80, 0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" s32 func_0028B310__00324E08(s32) __asm__("func_0028B310");
extern "C" void func_0030AD58__00324E08(void *) __asm__("func_0030AD58");
extern "C" void func_003F5804__00324E08(s32, void *, void *, void *, void *) __asm__("func_003F5804");
extern "C" s32 func_00439C14__00324E08(void *, void *, s32, s32, void *, void *, s32, void *, s32) __asm__("func_00439C14");
extern "C" void *func_00449A54__00324E08(void *) __asm__("func_00449A54");
extern "C" s32 func_0050CA58__00324E08(void) __asm__("func_0050CA58");
extern "C" void func_0050EB18__00324E08(s32, void *, void *, s32, s32, s32) __asm__("func_0050EB18");
extern "C" void func_00513464__00324E08(void *) __asm__("func_00513464");
extern "C" void func_005136D4__00324E08(void *) __asm__("func_005136D4");
extern "C" void func_00513754__00324E08(void *, s32) __asm__("func_00513754");
extern "C" void func_00513764__00324E08(void *, s32, s32) __asm__("func_00513764");
extern "C" void func_005137A8__00324E08(void *, f32, f32) __asm__("func_005137A8");
extern "C" void func_0051A3F8__00324E08(s32) __asm__("func_0051A3F8");
extern "C" void func_0051A4D0__00324E08(s32) __asm__("func_0051A4D0");
extern "C" void func_0051A4E0__00324E08(f32, f32, f32, f32) __asm__("func_0051A4E0");
extern "C" void func_0051A570__00324E08(s32) __asm__("func_0051A570");
extern "C" void func_0051A580__00324E08(s32) __asm__("func_0051A580");
extern "C" void func_0051BC6C__00324E08(f32, f32, f32, f32) __asm__("func_0051BC6C");
extern "C" void func_0051BD40__00324E08(f32, f32) __asm__("func_0051BD40");
extern "C" void func_0051BD94__00324E08(void *) __asm__("func_0051BD94");
extern "C" void func_0051C73C__00324E08(s32) __asm__("func_0051C73C");
extern "C" void func_0051C7E0__00324E08(void) __asm__("func_0051C7E0");
extern "C" s32 func_0051C894__00324E08(s32) __asm__("func_0051C894");
extern "C" void func_0051F324__00324E08(void *, void *, void *, void *) __asm__("func_0051F324");
extern "C" s32 D_005E1C0C__k __asm__("D_005E1C0C");
extern "C" s32 D_005E1C10__00324E08 __asm__("D_005E1C10");
extern "C" s32 D_005E1C14__00324E08 __asm__("D_005E1C14");
extern "C" f32 D_005E1C18__00324E08 __asm__("D_005E1C18");
extern "C" s32 D_005E2080__00324E08 __asm__("D_005E2080");
extern "C" s32 D_005E2994__00324E08 __asm__("D_005E2994");
extern "C" s32 D_005E5440__00324E08 __asm__("D_005E5440");
extern "C" s32 D_00609178__00324E08 __asm__("D_00609178");
extern "C" s32 D_00611F74__00324E08 __asm__("D_00611F74");
extern "C" s32 D_00611F78__00324E08 __asm__("D_00611F78");
extern "C" u32 D_00612008__k __asm__("D_00612008");
extern "C" f32 D_00649328__00324E08 __asm__("D_00649328");
extern "C" f32 D_0064932C__00324E08 __asm__("D_0064932C");
extern "C" f32 D_00649330__00324E08 __asm__("D_00649330");
extern "C" f32 D_00649334__00324E08 __asm__("D_00649334");
extern "C" f32 D_00649338__00324E08 __asm__("D_00649338");
extern "C" f32 D_0064933C__00324E08 __asm__("D_0064933C");

static inline u8 *call_00324E08(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline f32 *matrix_00324E08(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__00324E08(o);
    return *(f32 **)(o + 0x30);
}
static inline void set_00324E08(f32 *v, f32 x, f32 y, f32 z) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
}
/* clears the shadow picture, the border first */
static inline void clear_00324E08(f32 shade, f32 from, f32 size) {
    func_0051C73C__00324E08(0);
    func_0051A4E0__00324E08(shade, shade, shade, shade);
    func_0051A4D0__00324E08(1);
    func_0051A570__00324E08(0);
    func_0051A580__00324E08(0);
    func_0051A3F8__00324E08(D_005E1C0C__k);
    func_0051BC6C__00324E08(from, from, size, size);
}
static inline u32 take_00324E08(u32 align, u32 size) {
    u32 at = (D_00612008__k + align - 1) & -align;
    D_00612008__k = at + size;
    return at;
}
/* draws a character's shadow into its picture and lays that on the ground */
extern "C" s32 func_00324E08(u8 *self) {
    struct {
        s32 args[4];
        f32 pos[4], up[4], hit[4], normal[4];
        union {
            f32 v[4];
            u8 *list;
        } eye;
        f32 drop[4];
        f32 view[16];
        f32 size[4], a[4], b[4];
        s32 kind, colour, look, pad;
        f32 scale[4];
        s32 pad2[4];
        f32 m[16];
        s32 pad3[12];
        s32 found, old;
        s32 pad4[2];
    } f __attribute__((aligned(16)));
    u8 *o, *list;
    f32 *v;
    f32 r, d;
    s32 n, *one;

    if (D_005E1C14__00324E08 == 0 || !(*(s32 *)(self + 8) & 0x200)) return 0;
    if (func_0028B310__00324E08(*(s32 *)(call_00324E08(self, 0x210) + 0x44)) != 0) return 0;
    if (D_005E2994__00324E08 != 1) return 0;
    o = *(u8 **)(self + 0x40);
    while (o != 0 && o[0x5C] == 0xFF) o = *(u8 **)(o + 0x44);
    v = matrix_00324E08(o);
    set_00324E08(f.pos, v[12], v[13], v[14]);
    o = *(u8 **)self;
    r = ((f32 (*)(void *))*(u32 *)(o + 0x364))(self + *(s16 *)(o + 0x360)) * D_0064932C__00324E08;
    d = D_005E1C18__00324E08;
    set_00324E08(f.up, 0.0f, D_00649328__00324E08, 0.0f);
    set_00324E08(f.drop, d * f.up[0], d * f.up[1], f.up[2]);
    set_00324E08(f.eye.v, f.pos[0] - f.drop[0], f.pos[1] - f.drop[1], f.pos[2]);
    if (func_00439C14__00324E08(f.pos, f.eye.v, 0, 5, f.hit, f.normal, 0, &f.found, 0) != 1) return 1;

    f.old = func_0051C894__00324E08(D_005E2080__00324E08);
    n = *(u16 *)(D_005E1C0C__k + 0x5E);
    clear_00324E08(f.up[2], f.up[2], (f32)(n - 1));
    func_0051C7E0__00324E08();
    clear_00324E08(f.up[2], D_00649328__00324E08, (f32)(n - 2));
    func_0051BD40__00324E08(D_00649330__00324E08, D_00649334__00324E08);
    set_00324E08(f.size, f.up[0] + f.up[0], f.up[1] + f.up[1], f.up[2] + f.up[2]);
    set_00324E08(f.eye.v, f.pos[0] - f.size[0], f.pos[1] - f.size[1], f.pos[2] - f.size[2]);
    set_00324E08(f.a, f.pos[0] - f.up[0], f.pos[1] - f.up[1], f.pos[2] - f.up[2]);
    set_00324E08(f.b, D_00649328__00324E08, 0.0f, 0.0f);
    func_003F5804__00324E08(D_005E5440__00324E08, f.view, f.eye.v, f.a, f.b);
    func_0051BD94__00324E08(f.view);
    f.kind = 0x46;
    f.colour = *(s32 *)(call_00324E08(self, 0x240) + 0x10);
    f.look = *(s32 *)(call_00324E08(self, 0x240) + 0xC);

    list = (u8 *)take_00324E08(8, (D_00611F74__00324E08 + 2) * 4);
    d = EE_DIV(D_00649328__00324E08, r);
    set_00324E08(f.eye.v, d, d, d);
    f.eye.v[3] = D_00649328__00324E08;
    set_00324E08(f.scale, d, d, d);
    f.scale[3] = D_00649328__00324E08;
    f.eye.list = list;
    *(u64 *)list = 0;
    v = (f32 *)take_00324E08(16, 16);
    if (v != 0) {
        set_00324E08(v, 0.0f, 0.0f, 0.0f);
        v[3] = D_00649328__00324E08;
    }
    *(u64 *)list |= (s64)(s32)(1 << (D_00611F78__00324E08 & 31));
    *(f32 **)(list + 8 + D_00611F78__00324E08 * 4) = v;
    one = (s32 *)take_00324E08(16, 4);
    if (one != 0) *one = 1;
    *(u64 *)list |= (s64)(s32)(1 << (D_00609178__00324E08 & 31));
    *(s32 *)(list + 8 + D_00609178__00324E08 * 4) = *one;

    o = call_00324E08(self, 0x350);
    n = *(s32 *)(o + 0x18);
    if (n > 0) {
        u8 *last = *(u8 **)(*(u8 **)(o + 0x1C) + n * 8 - 8);
        if (last != 0) o = last;
    }
    func_0051F324__00324E08(o, matrix_00324E08(self), &f.kind, &f.eye);
    func_0051C7E0__00324E08();
    if (D_005E1C10__00324E08 != 0) {
        func_005136D4__00324E08(f.m);
        func_00513754__00324E08(f.m, D_005E1C0C__k);
        func_005137A8__00324E08(f.m, (f32)(func_0050CA58__00324E08() - 0x10A), D_00649338__00324E08);
        func_00513764__00324E08(f.m, 0, 0);
        func_00513464__00324E08(f.m);
    }
    set_00324E08(f.size, r + r, r + r, D_005E1C18__00324E08);
    f.size[3] = D_00649328__00324E08;
    set_00324E08(f.m, f.up[0] + f.up[0], f.up[1] + f.up[1], f.up[2] + f.up[2]);
    set_00324E08(f.a, f.pos[0] + f.m[0], f.pos[1] + f.m[1], f.pos[2] + f.m[2]);
    set_00324E08(f.m + 4, f.pos[0] - f.up[0], f.pos[1] - f.up[1], f.pos[2] - f.up[2]);
    set_00324E08(f.m + 8, D_0064933C__00324E08, 0.0f, 0.0f);
    func_003F5804__00324E08(D_005E5440__00324E08, f.view, f.a, f.m + 4, f.m + 8);
    for (n = 0; n < 16; n++) f.m[n] = f.view[n];
    func_0050EB18__00324E08(0x2000000, func_00449A54__00324E08(f.m), f.size, 2, 0, D_005E1C0C__k);
    func_0051C894__00324E08(f.old);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00324E08);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 104/104 seeds, cover 0.97 */
/* m2c --context */
extern "C" void func_0030B3C0__00325530(void *) __asm__("func_0030B3C0");
extern "C" void func_00325530(void *arg0, void *arg1, s32 arg2) {
    s32 temp_17_2;
    s32 var_18;
    s32 var_18_2;
    void *temp_16;
    void *temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_5;
    void *temp_5_2;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;
    void *var_16;

    var_18 = 0;
    temp_3 = arg0 + 0xD0;
    if (M2C_FIELD(temp_3, u16 *, 4) != 0) {
        var_16 = arg1 + 0x30;
        do {
            temp_17 = *(s32 *)(M2C_FIELD(arg0, s32 *, 0xD0) + ((var_18 & 0xFFFF) * 4));
            if (M2C_FIELD(temp_17, u8 *, 0x5A) & 1) {
                func_0030B3C0__00325530(temp_17);
            }
            temp_2 = M2C_FIELD(temp_17, void **, 0xC);
            var_18 += 1;
            temp_3_2 = temp_2 + 0x10;
            temp_4 = temp_2 + 0x20;
            temp_5 = temp_2 + 0x30;
            M2C_FIELD(var_16, f32 *, -0x30) = (f32) M2C_FIELD(temp_2, f32 *, 0);
            M2C_FIELD(var_16, f32 *, -0x2C) = (f32) M2C_FIELD(temp_2, f32 *, 4);
            M2C_FIELD(var_16, f32 *, -0x28) = (f32) M2C_FIELD(temp_2, f32 *, 8);
            M2C_FIELD(var_16, f32 *, -0x24) = (f32) M2C_FIELD(temp_2, f32 *, 0xC);
            M2C_FIELD(var_16, f32 *, -0x20) = (f32) M2C_FIELD(temp_2, f32 *, 0x10);
            M2C_FIELD(var_16, f32 *, -0x1C) = (f32) M2C_FIELD(temp_3_2, f32 *, 4);
            M2C_FIELD(var_16, f32 *, -0x18) = (f32) M2C_FIELD(temp_3_2, f32 *, 8);
            M2C_FIELD(var_16, f32 *, -0x14) = (f32) M2C_FIELD(temp_3_2, f32 *, 0xC);
            M2C_FIELD(var_16, f32 *, -0x10) = (f32) M2C_FIELD(temp_2, f32 *, 0x20);
            M2C_FIELD(var_16, f32 *, -0xC) = (f32) M2C_FIELD(temp_4, f32 *, 4);
            M2C_FIELD(var_16, f32 *, -8) = (f32) M2C_FIELD(temp_4, f32 *, 8);
            M2C_FIELD(var_16, f32 *, -4) = (f32) M2C_FIELD(temp_4, f32 *, 0xC);
            M2C_FIELD(var_16, f32 *, 0) = (f32) M2C_FIELD(temp_2, f32 *, 0x30);
            M2C_FIELD(var_16, f32 *, 4) = (f32) M2C_FIELD(temp_5, f32 *, 4);
            M2C_FIELD(var_16, f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
            M2C_FIELD(var_16, f32 *, 0xC) = (f32) M2C_FIELD(temp_5, f32 *, 0xC);
            var_16 += 0x40;
        } while (var_18 < (s32) M2C_FIELD(temp_3, u16 *, 4));
    }
    temp_2_2 = arg0 + 0xD8;
    var_18_2 = 0;
    if (M2C_FIELD(temp_2_2, u16 *, 4) != 0) {
        do {
            temp_16 = *(s32 *)(M2C_FIELD(arg0, s32 *, 0xD8) + ((var_18_2 & 0xFFFF) * 4));
            temp_17_2 = var_18_2 + M2C_FIELD((arg0 + 0xD0), u16 *, 4);
            if (M2C_FIELD(temp_16, u8 *, 0x5A) & 1) {
                func_0030B3C0__00325530(temp_16);
            }
            temp_3_3 = M2C_FIELD(temp_16, void **, 0xC);
            temp_2_3 = (temp_17_2 << 6) + arg1;
            var_18_2 += 1;
            temp_4_2 = temp_3_3 + 0x10;
            temp_5_2 = temp_2_3 + 0x10;
            temp_7 = temp_3_3 + 0x20;
            M2C_FIELD(temp_2_3, f32 *, 0) = (f32) M2C_FIELD(temp_3_3, f32 *, 0);
            temp_6 = temp_2_3 + 0x20;
            temp_8 = temp_3_3 + 0x30;
            temp_9 = temp_2_3 + 0x30;
            M2C_FIELD(temp_2_3, f32 *, 4) = (f32) M2C_FIELD(temp_3_3, f32 *, 4);
            M2C_FIELD(temp_2_3, f32 *, 8) = (f32) M2C_FIELD(temp_3_3, f32 *, 8);
            M2C_FIELD(temp_2_3, f32 *, 0xC) = (f32) M2C_FIELD(temp_3_3, f32 *, 0xC);
            M2C_FIELD(temp_2_3, f32 *, 0x10) = (f32) M2C_FIELD(temp_3_3, f32 *, 0x10);
            M2C_FIELD(temp_5_2, f32 *, 4) = (f32) M2C_FIELD(temp_4_2, f32 *, 4);
            M2C_FIELD(temp_5_2, f32 *, 8) = (f32) M2C_FIELD(temp_4_2, f32 *, 8);
            M2C_FIELD(temp_5_2, f32 *, 0xC) = (f32) M2C_FIELD(temp_4_2, f32 *, 0xC);
            M2C_FIELD(temp_2_3, f32 *, 0x20) = (f32) M2C_FIELD(temp_3_3, f32 *, 0x20);
            M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(temp_7, f32 *, 4);
            M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(temp_7, f32 *, 8);
            M2C_FIELD(temp_6, f32 *, 0xC) = (f32) M2C_FIELD(temp_7, f32 *, 0xC);
            M2C_FIELD(temp_2_3, f32 *, 0x30) = (f32) M2C_FIELD(temp_3_3, f32 *, 0x30);
            M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(temp_8, f32 *, 4);
            M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(temp_8, f32 *, 8);
            M2C_FIELD(temp_9, f32 *, 0xC) = (f32) M2C_FIELD(temp_8, f32 *, 0xC);
        } while (var_18_2 < (s32) M2C_FIELD(temp_2_2, u16 *, 4));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00325530);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 44/44 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0032576C(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_4_2;
    s32 var_10;
    s32 var_10_2;
    void **temp_3_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_4;
    void *temp_4_3;
    void *temp_5;
    void *temp_5_2;
    void *temp_5_3;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;
    void *var_6;

    temp_3 = arg0 + 0xD0;
    var_10 = 0;
    if (M2C_FIELD(temp_3, u16 *, 4) != 0) {
        var_6 = arg1 + 0x30;
        do {
            temp_3_2 = M2C_FIELD(arg0, s32 *, 0xD0) + ((var_10 & 0xFFFF) << 2);
            var_10 += 1;
            temp_4 = M2C_FIELD(*temp_3_2, void **, 0xC);
            M2C_FIELD(temp_4, f32 *, 0) = (f32) M2C_FIELD(var_6, f32 *, -0x30);
            temp_2 = temp_4 + 0x10;
            temp_3_3 = temp_4 + 0x20;
            temp_5 = temp_4 + 0x30;
            M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(var_6, f32 *, -0x2C);
            M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(var_6, f32 *, -0x28);
            M2C_FIELD(temp_4, f32 *, 0xC) = (f32) M2C_FIELD(var_6, f32 *, -0x24);
            M2C_FIELD(temp_4, f32 *, 0x10) = (f32) M2C_FIELD(var_6, f32 *, -0x20);
            M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(var_6, f32 *, -0x1C);
            M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(var_6, f32 *, -0x18);
            M2C_FIELD(temp_2, f32 *, 0xC) = (f32) M2C_FIELD(var_6, f32 *, -0x14);
            M2C_FIELD(temp_4, f32 *, 0x20) = (f32) M2C_FIELD(var_6, f32 *, -0x10);
            M2C_FIELD(temp_3_3, f32 *, 4) = (f32) M2C_FIELD(var_6, f32 *, -0xC);
            M2C_FIELD(temp_3_3, f32 *, 8) = (f32) M2C_FIELD(var_6, f32 *, -8);
            M2C_FIELD(temp_3_3, f32 *, 0xC) = (f32) M2C_FIELD(var_6, f32 *, -4);
            M2C_FIELD(temp_4, f32 *, 0x30) = (f32) M2C_FIELD(var_6, f32 *, 0);
            M2C_FIELD(temp_5, f32 *, 4) = (f32) M2C_FIELD(var_6, f32 *, 4);
            M2C_FIELD(temp_5, f32 *, 8) = (f32) M2C_FIELD(var_6, f32 *, 8);
            M2C_FIELD(temp_5, f32 *, 0xC) = (f32) M2C_FIELD(var_6, f32 *, 0xC);
            var_6 += 0x40;
        } while (var_10 < (s32) M2C_FIELD(temp_3, u16 *, 4));
    }
    temp_3_4 = arg0 + 0xD8;
    var_10_2 = 0;
    if (M2C_FIELD(temp_3_4, u16 *, 4) != 0) {
        do {
            temp_5_2 = *(s32 *)(M2C_FIELD(arg0, s32 *, 0xD8) + ((var_10_2 & 0xFFFF) << 2));
            temp_4_2 = (var_10_2 + M2C_FIELD((arg0 + 0xD0), u16 *, 4)) << 6;
            var_10_2 += 1;
            temp_2_2 = M2C_FIELD(temp_5_2, void **, 0xC);
            temp_4_3 = temp_4_2 + arg1;
            temp_3_5 = temp_4_3 + 0x10;
            temp_5_3 = temp_2_2 + 0x10;
            temp_7 = temp_4_3 + 0x20;
            M2C_FIELD(temp_2_2, f32 *, 0) = (f32) M2C_FIELD(temp_4_3, f32 *, 0);
            temp_6 = temp_2_2 + 0x20;
            temp_8 = temp_4_3 + 0x30;
            temp_9 = temp_2_2 + 0x30;
            M2C_FIELD(temp_2_2, f32 *, 4) = (f32) M2C_FIELD(temp_4_3, f32 *, 4);
            M2C_FIELD(temp_2_2, f32 *, 8) = (f32) M2C_FIELD(temp_4_3, f32 *, 8);
            M2C_FIELD(temp_2_2, f32 *, 0xC) = (f32) M2C_FIELD(temp_4_3, f32 *, 0xC);
            M2C_FIELD(temp_2_2, f32 *, 0x10) = (f32) M2C_FIELD(temp_4_3, f32 *, 0x10);
            M2C_FIELD(temp_5_3, f32 *, 4) = (f32) M2C_FIELD(temp_3_5, f32 *, 4);
            M2C_FIELD(temp_5_3, f32 *, 8) = (f32) M2C_FIELD(temp_3_5, f32 *, 8);
            M2C_FIELD(temp_5_3, f32 *, 0xC) = (f32) M2C_FIELD(temp_3_5, f32 *, 0xC);
            M2C_FIELD(temp_2_2, f32 *, 0x20) = (f32) M2C_FIELD(temp_4_3, f32 *, 0x20);
            M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(temp_7, f32 *, 4);
            M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(temp_7, f32 *, 8);
            M2C_FIELD(temp_6, f32 *, 0xC) = (f32) M2C_FIELD(temp_7, f32 *, 0xC);
            M2C_FIELD(temp_2_2, f32 *, 0x30) = (f32) M2C_FIELD(temp_4_3, f32 *, 0x30);
            M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(temp_8, f32 *, 4);
            M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(temp_8, f32 *, 8);
            M2C_FIELD(temp_9, f32 *, 0xC) = (f32) M2C_FIELD(temp_8, f32 *, 0xC);
        } while (var_10_2 < (s32) M2C_FIELD(temp_3_4, u16 *, 4));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_0032576C);
#endif

extern "C" void func_00325938(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_0064933C);

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" s32 func_0030FE14__00325940(void *) __asm__("func_0030FE14");
extern "C" s32 func_0030FEA0__00325940(void *) __asm__("func_0030FEA0");
extern "C" f32 func_0030FF38__00325940(void *) __asm__("func_0030FF38");
extern "C" s32 func_0030FEEC__00325940(void *) __asm__("func_0030FEEC");
extern "C" f32 func_0030FF80__00325940(void *) __asm__("func_0030FF80");
extern "C" void func_0030AD58__00325940(void *) __asm__("func_0030AD58");
extern "C" void func_0030AA60__00325940(void *) __asm__("func_0030AA60");
extern "C" void func_0051F324__00325940(void *, void *, void *, void *) __asm__("func_0051F324");
extern "C" s32 func_00324E08__00325940(void *) __asm__("func_00324E08");
extern "C" s32 func_0028B310__00325940(void *) __asm__("func_0028B310");
extern "C" void func_003AEADC__00325940(void *, void *, f32, f32) __asm__("func_003AEADC");
extern "C" u8 *D_00612008__00325940 __asm__("D_00612008");
extern "C" s32 D_00611F74__00325940 __asm__("D_00611F74");
extern "C" s32 D_00611F78__00325940 __asm__("D_00611F78");
extern "C" s32 D_00611F80__00325940 __asm__("D_00611F80");
extern "C" s32 D_006091A0__00325940 __asm__("D_006091A0");
extern "C" u8 *D_005E2710__00325940 __asm__("D_005E2710");
extern "C" f32 D_00649344__00325940 __asm__("D_00649344");
extern "C" f32 D_00649348__00325940 __asm__("D_00649348");
extern "C" f32 D_0064934C__00325940 __asm__("D_0064934C");
extern "C" f32 D_00649350__00325940 __asm__("D_00649350");

static inline u8 *call_00325940(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
/* one drawing parameter: a bit in the block's mask and its word */
static inline void param_00325940(u8 *block, s32 bit, s32 value) {
    *(u64 *)block |= (s64)(1 << bit);
    *(s32 *)(block + 8 + bit * 4) = value;
}
static inline f32 fade_00325940(u8 *self, f32 a) {
    if (*(s32 *)(self + 8) & 0x20) {
        if (func_0030FEA0__00325940(*(void **)(self + 0x7C)) != 0) a = a * func_0030FF38__00325940(*(void **)(self + 0x7C));
        else if (func_0030FEEC__00325940(*(void **)(self + 0x7C)) != 0) a = a * func_0030FF80__00325940(*(void **)(self + 0x7C));
    }
    return a;
}
extern "C" void func_00325940(u8 *self, s32 unused, f32 lod, f32 alpha) {
    struct {
        s32 flags;
        s32 skin, bones;
        s32 pad0;
        f32 scale[4];
        s32 pad1[4];
        u8 *block;
        s32 pad2[3];
        f32 color[4];
        f32 tint[4];
        f32 one[4];
        f32 m[4][4];
        u8 packed[4], now[4], white[4];
    } f __attribute__((aligned(16)));
    u8 *mesh, *o, *vt, *p;
    u8 **it, **end;
    f32 *m;
    f32 a, d0, d1, d2, one;
    s32 i, own, done = 0;

    if ((*(s32 *)(self + 4) & 0x200) && (*(void **)(self + 0x7C) == 0 || func_0030FE14__00325940(*(void **)(self + 0x7C)) != 0) &&
        (mesh = call_00325940(self, 0x350)) != 0 && *(u16 *)(self + 0xDC) != 0) {
        own = 0;
        if (call_00325940(self, 0x3D8) != 0) {
            o = call_00325940(self, 0x3D8);
            vt = *(u8 **)(o + 0xC);
            own = ((s32 (*)(void *))*(u32 *)(vt + 0x64))(o + *(s16 *)(vt + 0x60)) == 1;
        }
        *(u32 *)(mesh + 4) = (*(u32 *)(mesh + 4) & 0xFFFFFF) | (own ? 0x1000000 : 0x2000000);
        f.flags = 0x40;
        f.block = (u8 *)(((u32)D_00612008__00325940 + 7) & ~7);
        D_00612008__00325940 = f.block + (D_00611F74__00325940 + 2) * 4;
        *(u64 *)f.block = 0;
        if (*(s16 *)(self + 0xAE) != -1) param_00325940(f.block, D_00611F80__00325940, *(s16 *)(self + 0xAE));
        *(u32 *)f.packed = (u32)call_00325940(self, 0x388);
        f.color[3] = (f32)(s32)f.packed[3] * D_00649344__00325940;
        f.color[0] = (f32)(s32)f.packed[2] * D_00649344__00325940;
        f.color[1] = (f32)(s32)f.packed[1] * D_00649344__00325940;
        f.color[2] = (f32)(s32)f.packed[0] * D_00649344__00325940;
        for (i = 0; i < 4; i++) f.tint[i] = f.color[i];
        if (own != 0) {
            m = (f32 *)(call_00325940(self, 0x3C0) + 0x10);
            for (i = 0; i < 4; i++) {
                f.color[i] = f.color[i] * m[i];
                f.tint[i] = f.color[i];
            }
        }
        f.color[3] = f.color[3] * alpha;
        f.color[3] = fade_00325940(self, f.color[3]);
        f.now[2] = (s32)(f.color[0] * D_00649348__00325940);
        f.now[1] = (s32)(f.color[1] * D_00649348__00325940);
        f.now[0] = (s32)(f.color[2] * D_00649348__00325940);
        f.now[3] = (s32)(f.color[3] * D_00649348__00325940);
        *(u32 *)f.white = 0xFFFFFFFF;
        if (*(u32 *)f.now != *(u32 *)f.white) {
            p = (u8 *)(((u32)D_00612008__00325940 + 15) & ~15);
            D_00612008__00325940 = p + 0x10;
            if (p != 0)
                for (i = 0; i < 4; i++) ((f32 *)p)[i] = f.color[i];
            param_00325940(f.block, D_00611F78__00325940, (s32)p);
        }
        vt = *(u8 **)self;
        ((void (*)(void *, void *))*(u32 *)(vt + 0x3AC))(f.tint, self + *(s16 *)(vt + 0x3A8));
        one = D_0064934C__00325940;
        f.one[0] = one;
        f.one[2] = one;
        f.one[1] = one;
        if (f.tint[0] != f.one[0] || f.tint[1] != f.one[1] || f.tint[2] != f.one[2]) {
            f.flags |= 2;
            f.scale[0] = f.tint[0];
            f.scale[1] = f.tint[1];
            f.scale[2] = f.tint[2];
            f.scale[3] = one;
        } else {
            f.scale[3] = one;
            f.scale[0] = one;
            f.scale[1] = one;
            f.scale[2] = one;
        }
        if (*(s32 *)(self + 8) & 0x10000000) func_0030AD58__00325940(self);
        m = *(f32 **)(self + 0x30);
        for (i = 0; i < 16; i++) f.m[0][i] = m[i];
        one = D_0064934C__00325940;
        d0 = m[0] * m[0] + m[1] * m[1] + m[2] * m[2] + m[3] * m[3];
        d1 = m[4] * m[4] + m[5] * m[5] + m[6] * m[6] + m[7] * m[7];
        d2 = m[8] * m[8] + m[9] * m[9] + m[10] * m[10] + m[11] * m[11];
        if (D_00649350__00325940 <= (d0 - one) + (d1 - one) + (d2 - one)) {
            d0 = EE_SQRT(d0);
            d1 = EE_SQRT(d1);
            d2 = EE_SQRT(d2);
            f.flags |= 2;
            f.scale[0] *= d0;
            f.scale[1] *= d1;
            f.scale[2] *= d2;
            d0 = EE_DIV(one, d0);
            d1 = EE_DIV(one, d1);
            d2 = EE_DIV(one, d2);
            for (i = 0; i < 3; i++) {
                f.m[0][i] *= d0;
                f.m[1][i] *= d1;
                f.m[2][i] *= d2;
            }
        }
        if (call_00325940(self, 0x238) != 0) {
            func_0030AA60__00325940(self);
            f.flags |= 4;
            f.skin = *(s32 *)(call_00325940(self, 0x240) + 0x10);
            f.bones = *(s32 *)(call_00325940(self, 0x240) + 0xC);
            if (*(s32 *)(self + 0x108) != 0) param_00325940(f.block, D_006091A0__00325940, *(s32 *)(self + 0x108));
        }
        func_0051F324__00325940(mesh, f.m, &f, &f.block);
        if (own != 0 && call_00325940(self, 0x238) != 0) done = func_00324E08__00325940(self);
    }
    if (*(u16 *)(self + 0xD4) != 0) {
        a = fade_00325940(self, alpha);
        it = *(u8 ***)(self + 0xD0);
        end = it != 0 ? it + *(u16 *)(self + 0xD4) : 0;
        for (; it != end; it++) {
            if (call_00325940(*it, 0xA0) == 0 || call_00325940(*it, 0x308) == 0) continue;
            if (*(void **)(self + 0x7C) != 0 && func_0030FE14__00325940(*(void **)(self + 0x7C)) == 0) continue;
            o = *it;
            vt = *(u8 **)o;
            ((void (*)(void *, f32, f32))*(u32 *)(vt + 0x34C))(o + *(s16 *)(vt + 0x348), lod, a);
        }
    }
    if (done != 0 || call_00325940(self, 0x208) == 0) return;
    if ((*(s32 *)(self + 8) & 0x200) && func_0028B310__00325940(*(void **)(call_00325940(self, 0x210) + 0x44)) == 0) return;
    func_003AEADC__00325940(D_005E2710__00325940 + 0xE0, self, lod, alpha);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00325940);
#endif

extern "C" void func_0032624C(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 77/77 seeds, cover 0.81 */
/* ghidra */
struct code__00326254 {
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

extern "C" void func_00326254(int param_1,s32 param_2,s32 param_3) {
  int iVar1;
  u32 uVar2;
  int *piVar3;
  int *piVar4;
  
  if (param_3 == 0) {
    uVar2 = *(u32 *)(param_1 + 4) & ~(u32)param_2;
  }
  else {
    uVar2 = *(u32 *)(param_1 + 4) | (u32)param_2;
  }
  *(u32 *)(param_1 + 4) = uVar2;
  piVar3 = *(int **)(param_1 + 0xd0);
  if (piVar3 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = piVar3 + *(u16 *)(param_1 + 0xd4);
  }
  for (; piVar3 != piVar4; piVar3 = piVar3 + 1) {
    iVar1 = *(int *)*piVar3;
    (**(code__00326254 **)(iVar1 + 100))(*piVar3 + (int)*(short *)(iVar1 + 0x60),param_2,param_3);
  }
  piVar3 = *(int **)(param_1 + 0xd8);
  if (piVar3 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = piVar3 + *(u16 *)(param_1 + 0xdc);
  }
  for (; piVar3 != piVar4; piVar3 = piVar3 + 1) {
    iVar1 = *(int *)*piVar3;
    (**(code__00326254 **)(iVar1 + 100))(*piVar3 + (int)*(short *)(iVar1 + 0x60),param_2,param_3);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00326254);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 77/77 seeds, cover 0.81 */
/* ghidra */
struct code__00326390 {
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

extern "C" void func_00326390(int param_1,s32 param_2,s32 param_3) {
  int iVar1;
  u32 uVar2;
  int *piVar3;
  int *piVar4;
  
  if (param_3 == 0) {
    uVar2 = *(u32 *)(param_1 + 8) & ~(u32)param_2;
  }
  else {
    uVar2 = *(u32 *)(param_1 + 8) | (u32)param_2;
  }
  *(u32 *)(param_1 + 8) = uVar2;
  piVar3 = *(int **)(param_1 + 0xd0);
  if (piVar3 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = piVar3 + *(u16 *)(param_1 + 0xd4);
  }
  for (; piVar3 != piVar4; piVar3 = piVar3 + 1) {
    iVar1 = *(int *)*piVar3;
    (**(code__00326390 **)(iVar1 + 0x6c))(*piVar3 + (int)*(short *)(iVar1 + 0x68),param_2,param_3);
  }
  piVar3 = *(int **)(param_1 + 0xd8);
  if (piVar3 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = piVar3 + *(u16 *)(param_1 + 0xdc);
  }
  for (; piVar3 != piVar4; piVar3 = piVar3 + 1) {
    iVar1 = *(int *)*piVar3;
    (**(code__00326390 **)(iVar1 + 0x6c))(*piVar3 + (int)*(short *)(iVar1 + 0x68),param_2,param_3);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00326390);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1, param_2, param_3 on to func_003146B4 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code__003264CC(...);
extern "C" void func_003146B4__003264CC(int, s32, s32) __asm__("func_003146B4");

struct func_003264CC_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_003264CC_GV2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void f(s32, s32); };
extern "C" void func_003264CC(int param_1,s32 param_2,s32 param_3) {
  int *piVar1;
  int *piVar2;
  s32 lVar3;
  int *piVar4;
  
  func_003146B4__003264CC(param_1, param_2, param_3);
  piVar2 = *(int **)(param_1 + 0xd0);
  if (piVar2 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = piVar2 + *(u16 *)(param_1 + 0xd4);
  }
  for (; piVar2 != piVar4; piVar2 = piVar2 + 1) {
    piVar1 = (int *)*piVar2;
    lVar3 = ((func_003264CC_GV1 *)(piVar1))->f();
    if (lVar3 != 0) {
      ((func_003264CC_GV2 *)(piVar1))->f(param_2, param_3)
      ;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_003264CC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.89 */
/* ghidra */
struct code__0032658C {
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
extern "C" s32 func_00310F40__0032658C(void *) __asm__("func_00310F40");

extern "C" u32 func_0032658C(s32 param_1) {
  int iVar1;
  u32 uVar2;
  s32 lVar3;
  u32 uVar4;
  int *piVar5;
  int iVar6;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  int* &piStack_30 = *(int* *)(_frame + 0x0);
  
  iVar6 = (int)param_1;
  uVar2 = *(u32 *)(iVar6 + 0x11c) & 0x20;
  if ((*(u32 *)(iVar6 + 0x11c) & 0x10) == 0) {
    lVar3 = func_00310F40__0032658C(param_1);
    uVar2 = 0x20;
    if (lVar3 == 0) {
      piStack_30 = *(int **)(iVar6 + 0xd0);
      if (piStack_30 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = piStack_30 + *(u16 *)(iVar6 + 0xd4);
      }
      if (piStack_30 == piVar5) {
        uVar4 = *(u32 *)(iVar6 + 0x11c);
      }
      else {
        do {
          iVar1 = *(int *)*piStack_30;
          lVar3 = (**(code__0032658C **)(iVar1 + 0xa4))(*piStack_30 + (int)*(short *)(iVar1 + 0xa0));
          if (lVar3 != 0) {
            iVar1 = *(int *)*piStack_30;
            lVar3 = (**(code__0032658C **)(iVar1 + 0x30c))(*piStack_30 + (int)*(short *)(iVar1 + 0x308));
            if (lVar3 != 0) {
              uVar2 = 0x20;
              uVar4 = *(u32 *)(iVar6 + 0x11c) | 0x30;
              goto LAB_00326674;
            }
          }
          piStack_30 = piStack_30 + 1;
        } while (piStack_30 != piVar5);
        uVar4 = *(u32 *)(iVar6 + 0x11c);
      }
      uVar2 = 0;
      uVar4 = uVar4 & 0xffffffdf | 0x10;
    }
    else {
      uVar4 = *(u32 *)(iVar6 + 0x11c) | 0x30;
    }
LAB_00326674:
    *(u32 *)(iVar6 + 0x11c) = uVar4;
  }
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_0032658C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 33/33 seeds, cover 0.75 */
/* m2c --context */
extern "C" s32 func_00310F94__00326688(void *) __asm__("func_00310F94");
extern "C" s32 func_00326688(void *arg0, s32 arg1) {
    M2C_UNK **temp_3;
    M2C_UNK *var_2_2;
    s32 var_2;
    s32 var_3;
    s32 var_5;
    void *temp_2;

    var_3 = 0;
    temp_2 = M2C_FIELD(arg0, void **, 0x10C);
    if (temp_2 != NULL) {
        temp_3 = M2C_FIELD(temp_2, M2C_UNK ***, 4);
        var_5 = 0;
        var_2_2 = *temp_3;
        if (var_2_2 != temp_3) {
            do {
                var_2_2 = *var_2_2;
                var_5 += 1;
            } while (var_2_2 != temp_3);
        }
        var_3 = var_5 != 0;
    }
    if ((var_3 != 0) || (var_2 = 0, (func_00310F94__00326688(arg0) != 0))) {
        var_2 = 1;
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00326688);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 212/212 seeds, cover 0.92 */
/* ghidra */
struct code__00326708 {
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
extern "C" s32 func_00310FEC__00326708(void *) __asm__("func_00310FEC");

extern "C" u32 func_00326708(int param_1) {
  u32 *puVar1;
  u32 *puVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  u32 uVar6;
  s32 lVar7;
  int iVar8;
  int *piVar9;
  
  lVar7 = func_00310FEC__00326708((void *)param_1);
  if (lVar7 == 0) {
    bVar5 = false;
    if (*(int *)(param_1 + 0x10c) != 0) {
      puVar1 = *(u32 **)(*(int *)(param_1 + 0x10c) + 4);
      iVar8 = 0;
      for (puVar2 = (u32 *)*puVar1; puVar2 != puVar1; puVar2 = (u32 *)*puVar2) {
        iVar8 = iVar8 + 1;
      }
      bVar5 = iVar8 != 0;
    }
    uVar6 = 0;
    if (bVar5) {
      piVar9 = (int *)**(int **)(*(int *)(param_1 + 0x10c) + 4);
      piVar3 = *(int **)(*(int *)(param_1 + 0x10c) + 4);
      if (piVar9 == piVar3) {
LAB_003267c0:
        uVar6 = 0;
      }
      else {
        piVar4 = (int *)piVar9[2];
        while( true ) {
          lVar7 = (**(code__00326708 **)(*piVar4 + 0x31c))((int)piVar4 + (int)*(short *)(*piVar4 + 0x318));
          uVar6 = 1;
          if (lVar7 != 0) break;
          piVar9 = (int *)*piVar9;
          if (piVar9 == piVar3) goto LAB_003267c0;
          piVar4 = (int *)piVar9[2];
        }
      }
    }
  }
  else {
    uVar6 = 1;
  }
  return uVar6;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00326708);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 212/212 seeds, cover 0.92 */
/* ghidra */
struct code__003267D8 {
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
extern "C" s32 func_00311068__003267D8(void *) __asm__("func_00311068");

extern "C" u32 func_003267D8(int param_1) {
  u32 *puVar1;
  u32 *puVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  u32 uVar6;
  s32 lVar7;
  int iVar8;
  int *piVar9;
  
  lVar7 = func_00311068__003267D8((void *)param_1);
  if (lVar7 == 0) {
    bVar5 = false;
    if (*(int *)(param_1 + 0x10c) != 0) {
      puVar1 = *(u32 **)(*(int *)(param_1 + 0x10c) + 4);
      iVar8 = 0;
      for (puVar2 = (u32 *)*puVar1; puVar2 != puVar1; puVar2 = (u32 *)*puVar2) {
        iVar8 = iVar8 + 1;
      }
      bVar5 = iVar8 != 0;
    }
    uVar6 = 0;
    if (bVar5) {
      piVar9 = (int *)**(int **)(*(int *)(param_1 + 0x10c) + 4);
      piVar3 = *(int **)(*(int *)(param_1 + 0x10c) + 4);
      if (piVar9 == piVar3) {
LAB_00326890:
        uVar6 = 0;
      }
      else {
        piVar4 = (int *)piVar9[2];
        while( true ) {
          lVar7 = (**(code__003267D8 **)(*piVar4 + 0x324))((int)piVar4 + (int)*(short *)(*piVar4 + 800));
          uVar6 = 1;
          if (lVar7 != 0) break;
          piVar9 = (int *)*piVar9;
          if (piVar9 == piVar3) goto LAB_00326890;
          piVar4 = (int *)piVar9[2];
        }
      }
    }
  }
  else {
    uVar6 = 1;
  }
  return uVar6;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_003267D8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 33/33 seeds, cover 0.80 */
/* ghidra */
struct code__003268A8 {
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
extern "C" void func_001395AC__003268A8(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__003268A8(s32) __asm__("func_00139810");
extern "C" s32 func_00326688__003268A8(void *, s32) __asm__("func_00326688");
extern "C" s32 func_003C7EA0__003268A8(s32) __asm__("func_003C7EA0");

extern "C" void func_003268A8(s32 param_1,int *param_2) {
  u32 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  u32 uVar5;
  s32 lVar6;
  int iVar7;
  u8 _frame[0x80] __attribute__((aligned(16)));   /* the original frame */
  int* &piStack_80 = *(int* *)(_frame + 0x0);
  
  lVar6 = (**(code__003268A8 **)(*param_2 + 0xac))((int)param_2 + (int)*(short *)(*param_2 + 0xa8));
  iVar7 = (int)param_1;
  if (lVar6 == 0) goto LAB_00326a2c;
  lVar6 = (**(code__003268A8 **)(*param_2 + 0x314))((int)param_2 + (int)*(short *)(*param_2 + 0x310));
  if (lVar6 == 0) {
    if (*(int *)(iVar7 + 0x10c) == 0) {
      return;
    }
LAB_00326938:
    iVar2 = *(int *)(iVar7 + 0x10c);
  }
  else {
    if (*(int *)(iVar7 + 0x10c) == 0) {
      iVar2 = func_003C7EA0__003268A8(8);
      *(u32 *)(iVar2 + 4) = 0;
      iVar3 = func_00139810__003268A8(0xc);
      *(int *)iVar3 = iVar3;
      *(int *)(iVar3 + 4) = iVar3;
      *(int *)(iVar2 + 4) = iVar3;
      *(int *)(iVar7 + 0x10c) = iVar2;
      goto LAB_00326938;
    }
    iVar2 = *(int *)(iVar7 + 0x10c);
  }
  piStack_80 = (int *)**(int **)(iVar2 + 4);
  if ((piStack_80 != *(int **)(iVar2 + 4)) && ((int *)piStack_80[2] != param_2)) {
    do {
      piStack_80 = (int *)*piStack_80;
      if (piStack_80 == (int *)*(int *)(iVar2 + 4)) break;
    } while ((int *)piStack_80[2] != param_2);
  }
  lVar6 = (**(code__003268A8 **)(*param_2 + 0x314))((int)param_2 + (int)*(short *)(*param_2 + 0x310));
  if (lVar6 == 0) {
    if (piStack_80 != *(int **)(*(int *)(iVar7 + 0x10c) + 4)) {
      iVar2 = *piStack_80;
      piVar4 = (int *)piStack_80[1];
      *piVar4 = iVar2;
      *(int **)(iVar2 + 4) = piVar4;
      if (piStack_80 != (int *)0x0) {
        func_001395AC__003268A8(piStack_80,0xc);
      }
    }
  }
  else if (piStack_80 == *(int **)(*(int *)(iVar7 + 0x10c) + 4)) {
    iVar2 = *(int *)(*(int *)(iVar7 + 0x10c) + 4);
    piVar4 = (int *)func_00139810__003268A8(0xc);
    if (piVar4 != (int *)0xfffffff8) {
      piVar4[2] = (int)param_2;
    }
    puVar1 = *(u32 **)(iVar2 + 4);
    *piVar4 = iVar2;
    piVar4[1] = (int)puVar1;
    *puVar1 = piVar4;
    *(int **)(iVar2 + 4) = piVar4;
  }
LAB_00326a2c:
  lVar6 = func_00326688__003268A8(param_1, (s32)param_2);
  if (lVar6 == 0) {
    uVar5 = *(u32 *)(iVar7 + 4) & 0xfffffffd;
  }
  else {
    uVar5 = *(u32 *)(iVar7 + 4) | 2;
  }
  *(u32 *)(iVar7 + 4) = uVar5;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_003268A8);
#endif

extern "C" M2C_UNK func_00310E90();

extern "C" void func_00326A68(void) {
    func_00310E90();
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
typedef s32 (*vf_00326A84)(u8 *, s32, s32, s32, f32);

extern "C" void func_00326A84(u8 *p, f32 f, s32 parg1, s32 parg2, s32 parg3) {
  u8 *vt = *(u8 **)p;
  ((vf_00326A84)*(void **)(vt + 0x424))(p + *(s16 *)(vt + 0x420), parg1, parg2, parg3, f);
  u8 **it = *(u8 ***)(p + 0xd0);
  u8 **end;
  if (it == 0) end = 0;
  else end = it + *(u16 *)(p + 0xd4);
  for (; it != end; it++) {
    u8 *o = *it;
    vt = *(u8 **)o;
    if (((vf_00326A84)*(void **)(vt + 0xa4))(o + *(s16 *)(vt + 0xa0), parg1, parg2, parg3, f) != 0) {
      vt = *(u8 **)o;
      ((vf_00326A84)*(void **)(vt + 0x42c))(o + *(s16 *)(vt + 0x428), parg1, parg2, parg3, f);
    }
  }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00326A84);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" void func_001395AC__00326B44(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013A804__00326B44(void *) __asm__("func_0013A804");
extern "C" void func_002EF62C__00326B44(void *) __asm__("func_002EF62C");
extern "C" void func_002EF900__00326B44(void *) __asm__("func_002EF900");
extern "C" void func_002F190C__00326B44(void *) __asm__("func_002F190C");
extern "C" void func_0030A514__00326B44(void *) __asm__("func_0030A514");
extern "C" void func_003108F0__00326B44(void *) __asm__("func_003108F0");
extern "C" void func_00312930__00326B44(void *) __asm__("func_00312930");
extern "C" void func_003129D0__00326B44(void *) __asm__("func_003129D0");
extern "C" void func_00312A70__00326B44(void *) __asm__("func_00312A70");
extern "C" void func_00312B10__00326B44(void *) __asm__("func_00312B10");
extern "C" void func_00312BB0__00326B44(void *) __asm__("func_00312BB0");
extern "C" void func_003138CC__00326B44(void *) __asm__("func_003138CC");
extern "C" void func_00323804__00326B44(void *) __asm__("func_00323804");
extern "C" void func_0033EDF4__00326B44(void *) __asm__("func_0033EDF4");
extern "C" void func_003C7EF0__00326B44(void *) __asm__("func_003C7EF0");
extern "C" void func_003F6CB8__00326B44(void *) __asm__("func_003F6CB8");

extern "C" void func_00326B44(void *arg0)
{
    u8 *self = (u8 *)arg0;
    u8 *vt;
    u8 **cur;
    u8 **end;
    u8 *base;
    u8 *obj;
    u8 *objvt;
    s32 *ref;
    u8 *res;
    void *sub;

    func_003108F0__00326B44(self);

    vt = *(u8 **)self;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x20C))(self + *(s16 *)(vt + 0x208))) {
        func_00312930__00326B44(self);
    }
    vt = *(u8 **)self;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x21C))(self + *(s16 *)(vt + 0x218))) {
        func_003129D0__00326B44(self);
    }
    vt = *(u8 **)self;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(self + *(s16 *)(vt + 0x228))) {
        func_00312A70__00326B44(self);
    }
    vt = *(u8 **)self;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x1C))(self + *(s16 *)(vt + 0x18))) {
        func_0030A514__00326B44(self);
    }
    vt = *(u8 **)self;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x24C))(self + *(s16 *)(vt + 0x248))) {
        func_00312B10__00326B44(self);
    }
    vt = *(u8 **)self;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x25C))(self + *(s16 *)(vt + 0x258))) {
        func_00312BB0__00326B44(self);
    }

    cur = *(u8 ***)(self + 0xD0);
    for (;;) {
        base = *(u8 **)(self + 0xD0);
        end = base ? (u8 **)(base + *(u16 *)(self + 0xD4) * 4) : 0;
        if (cur == end) {
            break;
        }
        obj = *cur;
        objvt = *(u8 **)obj;
        ((void (*)(void *))*(u32 *)(objvt + 0x2C))(obj + *(s16 *)(objvt + 0x28));
        cur++;
    }

    cur = *(u8 ***)(self + 0xD8);
    for (;;) {
        base = *(u8 **)(self + 0xD8);
        end = base ? (u8 **)(base + *(u16 *)(self + 0xDC) * 4) : 0;
        if (cur == end) {
            break;
        }
        obj = *cur;
        objvt = *(u8 **)obj;
        ((void (*)(void *))*(u32 *)(objvt + 0x2C))(obj + *(s16 *)(objvt + 0x28));
        cur++;
    }

    func_002EF900__00326B44(self + 0xD0);
    func_002EF900__00326B44(self + 0xD8);
    func_002EF62C__00326B44(self + 0xF8);
    func_002EF62C__00326B44(self + 0x100);
    func_002F190C__00326B44(self + 0xE0);
    func_002F190C__00326B44(self + 0xE8);
    func_002F190C__00326B44(self + 0xF0);

    ref = *(s32 **)(self + 0x108);
    if (ref) {
        if (--*ref == 0) {
            ref = *(s32 **)(self + 0x108);
            if (ref) {
                func_003F6CB8__00326B44(ref);
                func_003C7EF0__00326B44(ref);
            }
        }
    }

    vt = *(u8 **)self;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x23C))(self + *(s16 *)(vt + 0x238))) {
        func_00323804__00326B44(self);
    }

    res = *(u8 **)(self + 0x10C);
    if (res) {
        func_0013A804__00326B44(res);
        sub = *(void **)(res + 4);
        if (sub) {
            func_001395AC__00326B44(sub, 0xC);
        }
        func_003C7EF0__00326B44(res);
    }
    *(s32 *)(self + 0x10C) = 0;

    res = *(u8 **)(self + 0x110);
    if (res) {
        func_0033EDF4__00326B44(res);
        sub = *(void **)(res + 4);
        if (sub) {
            func_001395AC__00326B44(sub, 0xC);
        }
        func_003C7EF0__00326B44(res);
    }
    *(s32 *)(self + 0x110) = 0;

    func_003138CC__00326B44(self);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00326B44);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_003286AC__00326E48(void *, s32) __asm__("func_003286AC");
extern "C" void func_002F1914__00326E48(void *, void *, void *, void *, s32) __asm__("func_002F1914");
extern "C" void func_002EF634__00326E48(void *, void *, void *, void *, s32) __asm__("func_002EF634");
extern "C" void func_002EF908__00326E48(void *, void *, void *, void *, s32) __asm__("func_002EF908");
extern "C" void func_003286D0__00326E48(void *, s32) __asm__("func_003286D0");
extern "C" void func_0030C708__00326E48(void *, u32) __asm__("func_0030C708");
extern "C" void func_0030C710__00326E48(void *, void *, void *, void *, s32) __asm__("func_0030C710");
extern "C" void *func_003C7EA0__00326E48(s32) __asm__("func_003C7EA0");
extern "C" void *func_00139810__00326E48(s32) __asm__("func_00139810");
extern "C" void func_00304314__00326E48(void *, void *, void *) __asm__("func_00304314");
extern "C" void func_00319248__00326E48(void *, void *, s32, void *) __asm__("func_00319248");
extern "C" s32 func_00315E64__00326E48(void *) __asm__("func_00315E64");
extern "C" void func_003F6CB8__00326E48(void *) __asm__("func_003F6CB8");
extern "C" void func_003C7EF0__00326E48(void *) __asm__("func_003C7EF0");
extern "C" s32 func_00326688__00326E48(void *) __asm__("func_00326688");
extern "C" s32 D_005E1FF8__00326E48[] __asm__("D_005E1FF8");
extern "C" u8 *D_005E545C__00326E48 __asm__("D_005E545C");
extern "C" f32 D_00649354__00326E48 __asm__("D_00649354");

struct Reader_00326E48 {
    u32 data;
    u32 text;
};
struct Link_00326E48 {
    Link_00326E48 *next;
    Link_00326E48 *prev;
    u8 *item;
};
static inline s32 ask_00326E48(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void align_00326E48(u32 *p, u32 n) {
    u32 at = *p;
    u32 more = n - (at & (n - 1));
    if (more < n) *p = at + more;
}
/* the next child of an entity: read in place, or (tag 0x1E) the one before it again */
static inline u8 *child_00326E48(u8 *self, Reader_00326E48 *in, u8 *last) {
    u8 tag[2];
    u32 at = in->text;
    tag[0] = *(u8 *)at;
    tag[1] = *(u8 *)(at + 1);
    in->text = at + 2;
    if ((tag[0] | tag[1] << 8) != 0x1E) {
        u8 *desc;
        align_00326E48(&in->text, 4);
        desc = (u8 *)in->text;
        in->text += 0x10;
        align_00326E48(&in->data, 16);
        last = (u8 *)in->data;
        in->data = (u32)last + D_005E1FF8__00326E48[*(u16 *)(desc + 0xC)];
        func_003286D0__00326E48(last, *(u16 *)(desc + 0xC));
        *(u32 *)(last + 0xC) = *(u32 *)(self + 0xE8) + (*(u8 *)(last + 0x5E) << 6);
        func_0030C708__00326E48(last, 0xDEADBEEF);
        *(u8 **)(last + 0x50) = self;
        func_0030C710__00326E48(last, desc, last, in, 0);
        *(s8 *)(last + 0x5A) = 0;
        *(s32 *)(last + 8) |= 0x10;
    }
    return last;
}
static inline void push_00326E48(u8 **list, u8 *item) {
    Link_00326E48 *head;
    Link_00326E48 *node;
    if (*list == 0) {
        u8 *made = (u8 *)func_003C7EA0__00326E48(8);
        *(s32 *)(made + 4) = 0;
        head = (Link_00326E48 *)func_00139810__00326E48(0xC);
        head->next = head;
        head->prev = head;
        *(Link_00326E48 **)(made + 4) = head;
        *list = made;
    }
    head = *(Link_00326E48 **)(*list + 4);
    node = (Link_00326E48 *)func_00139810__00326E48(0xC);
    if (&node->item != 0) node->item = item;
    node->next = head;
    node->prev = head->prev;
    head->prev->next = node;
    head->prev = node;
}
extern "C" void func_00326E48(u8 *self, u8 *desc, s32 how, Reader_00326E48 *in) {
    u8 **it;
    u8 **end;
    u8 *last;
    u8 *mat;
    u8 *id;
    s32 i;

    id = (u8 *)in->text;
    for (i = 0; i < 4; i++) *(self + 0x11C + i) = id[i];
    in->text += 4;
    if (self + 0x108 != 0) *(s32 *)(self + 0x108) = 0;
    if (*(u16 *)(desc + 0xE) & 0x40) {
        u8 *o;
        u8 *vt;
        align_00326E48(&in->data, 4);
        *(u32 *)(self + 0x124) = in->data;
        in->data += 0x14;
        func_003286AC__00326E48(*(void **)(self + 0x124), 6);
        o = *(u8 **)(self + 0x124);
        vt = *(u8 **)o;
        ((void (*)(void *, void *, void *, void *, void *))*(u32 *)(vt + 0x44))(o + *(s16 *)(vt + 0x40), desc, self, o, in);
    } else {
        *(s32 *)(self + 0x124) = 0;
    }
    func_002F1914__00326E48(self + 0xE0, desc, self + 0xE0, in, 0);
    func_002F1914__00326E48(self + 0xE8, desc, self + 0xE8, in, 0);
    func_002F1914__00326E48(self + 0xF0, desc, self + 0xF0, in, 0);
    func_002EF634__00326E48(self + 0xF8, desc, self + 0xF8, in, 0);
    func_002EF634__00326E48(self + 0x100, desc, self + 0x100, in, 0);
    func_002EF908__00326E48(self + 0xD0, desc, self + 0xD0, in, 0);
    it = *(u8 ***)(self + 0xD0);
    end = it != 0 ? it + *(u16 *)(self + 0xD4) : 0;
    *(s32 *)(self + 0x11C) &= ~0xC;
    mat = *(u8 **)(self + 0xE0);
    *(s32 *)(self + 4) = (*(s32 *)(self + 4) | 4) & ~2;
    last = 0;
    *(s32 *)(self + 0x10C) = 0;
    *(s32 *)(self + 0x110) = 0;
    *(u8 **)(self + 0x50) = self;
    for (; it != end; it++, mat += 0x40) {
        last = child_00326E48(self, in, last);
        *(u8 **)(last + 0x30) = mat;
        if (ask_00326E48(last, 0xA8) != 0) {
            if (ask_00326E48(last, 0x3D8) != 0) {
                *(s32 *)(self + 0x11C) |= 4;
                *(s32 *)(self + 4) |= 2;
                if (ask_00326E48(last, 0x310) != 0) push_00326E48((u8 **)(self + 0x10C), last);
            }
            if (ask_00326E48(last, 0x208) != 0) *(s32 *)(self + 0x11C) |= 8;
        }
        if (ask_00326E48(last, 0x110) != 0) push_00326E48((u8 **)(self + 0x110), last);
        *it = last;
    }
    func_002EF908__00326E48(self + 0xD8, desc, self + 0xD8, in, 0);
    it = *(u8 ***)(self + 0xD8);
    end = it != 0 ? it + *(u16 *)(self + 0xDC) : 0;
    for (; it != end; it++) {
        s32 key;
        void *map;
        last = child_00326E48(self, in, last);
        map = (void *)ask_00326E48(self, 0x240);
        key = *(u8 *)(last + 0x5C);
        if (key == 0xFF) key = -1;
        func_00304314__00326E48(map, &key, last);
        *it = last;
    }
    func_00319248__00326E48(self, desc, how, in);
    if (ask_00326E48(self, 0x238) != 0) {
        u8 *vt = *(u8 **)self;
        ((void (*)(void *, s32))*(u32 *)(vt + 0x4EC))(self + *(s16 *)(vt + 0x4E8), 0);
    }
    if (func_00315E64__00326E48(self) != 0) {
        u8 *made = (u8 *)func_003C7EA0__00326E48(0x34);
        u8 *old;
        *(s32 *)made = 0;
        for (i = 8; i < 0x34; i += 4) *(s32 *)(made + i) = 0;
        *(u8 **)(made + 4) = D_005E545C__00326E48;
        if (D_005E545C__00326E48 != 0) *(u8 **)(D_005E545C__00326E48 + 8) = made;
        D_005E545C__00326E48 = made;
        old = *(u8 **)(self + 0x108);
        if (old != made) {
            if (old != 0 && --*(s32 *)old == 0) {
                old = *(u8 **)(self + 0x108);
                if (old != 0) {
                    func_003F6CB8__00326E48(old);
                    func_003C7EF0__00326E48(old);
                }
            }
            *(u8 **)(self + 0x108) = made;
            if (made != 0) ++*(s32 *)made;
        }
        *(s32 *)(*(u8 **)(self + 0x108) + 0xC) = *(s32 *)(self + 0x38);
        *(s32 *)(self + 4) |= 0x2000;
    }
    *(s32 *)(self + 0x11C) |= 3;
    if (func_00326688__00326E48(self) != 0) *(s32 *)(self + 4) |= 2;
    else *(s32 *)(self + 4) &= ~2;
    *(f32 *)(self + 0x118) = D_00649354__00326E48;
    *(f32 *)(self + 0x114) = D_00649354__00326E48;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00326E48);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_0030C0D0__00327638(...) __asm__("func_0030C0D0");

extern "C" void func_00327638(void *arg0) {
    s32 temp_3_2;
    s32 temp_3_4;
    s32 temp_8;
    s32 var_17;
    s32 var_17_2;
    u16 temp_6;
    u16 temp_6_2;
    u32 temp_3_3;
    u32 temp_7;
    u32 temp_7_2;
    u8 temp_5;
    u8 temp_5_2;
    void **var_2;
    void *temp_2;
    void *temp_3;
    void *var_18;
    void *var_5;

    temp_3 = arg0 + 0xD0;
    var_17 = 0;
    if (M2C_FIELD(temp_3, u16 *, 4) != 0) {
        do {
            temp_3_2 = var_17 & 0xFFFF;
            temp_5 = *(s32 *)(M2C_FIELD(arg0, s32 *, 0xF8) + temp_3_2);
            if (temp_5 != 0xFF) {
                temp_7 = M2C_FIELD(arg0, u32 *, 0xD0);
                temp_6 = M2C_FIELD(temp_3, u16 *, 4);
                temp_3_3 = temp_5 & 0xFFFF;
                var_18 = arg0 + 0xD0;
                if (temp_3_3 < temp_6) {
                    var_5 = *(s32 *)(temp_7 + (temp_3_3 << 2));
                } else {
                    var_5 = *(s32 *)(M2C_FIELD(arg0, s32 *, 0xD8) + (((temp_5 - temp_6) & 0xFFFF) << 2));
                }
                func_0030C0D0__00327638(*(s32 *)(temp_7 + (temp_3_2 << 2)), var_5, temp_6, temp_7);
            } else {
                var_18 = arg0 + 0xD0;
                func_0030C0D0__00327638(*(s32 *)(M2C_FIELD(arg0, u32 *, 0xD0) + (temp_3_2 << 2)), arg0);
            }
            var_17 += 1;
        } while (var_17 < (s32) M2C_FIELD(var_18, u16 *, 4));
    }
    temp_2 = arg0 + 0xD8;
    var_17_2 = 0;
    if (M2C_FIELD(temp_2, u16 *, 4) != 0) {
        do {
            temp_3_4 = var_17_2 & 0xFFFF;
            temp_5_2 = *(s32 *)(M2C_FIELD(arg0, s32 *, 0x100) + temp_3_4);
            if (temp_5_2 != 0xFF) {
                temp_8 = M2C_FIELD(arg0, s32 *, 0xD8);
                temp_6_2 = M2C_FIELD((arg0 + 0xD0), u16 *, 4);
                temp_7_2 = temp_5_2 & 0xFFFF;
                if (temp_7_2 < temp_6_2) {
                    var_2 = M2C_FIELD(arg0, u32 *, 0xD0) + (temp_7_2 << 2);
                } else {
                    var_2 = temp_8 + (((temp_5_2 - temp_6_2) & 0xFFFF) << 2);
                }
                func_0030C0D0__00327638(*(s32 *)(temp_8 + (temp_3_4 << 2)), *var_2, temp_6_2, temp_7_2, temp_8);
            } else {
                func_0030C0D0__00327638(*(s32 *)(M2C_FIELD(arg0, s32 *, 0xD8) + (temp_3_4 << 2)), arg0);
            }
            var_17_2 += 1;
        } while (var_17_2 < (s32) M2C_FIELD(temp_2, u16 *, 4));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00327638);
#endif

extern "C" M2C_UNK func_00318840();

extern "C" void func_003277D8(void) {
    func_00318840();
}

extern "C" M2C_UNK func_003189EC();

extern "C" void func_003277F4(void) {
    func_003189EC();
}

extern "C" M2C_UNK func_00318B98();

extern "C" void func_00327810(void) {
    func_00318B98();
}

extern "C" M2C_UNK func_00318D44();

extern "C" void func_0032782C(void) {
    func_00318D44();
}

extern "C" M2C_UNK func_00318EF0();

extern "C" void func_00327848(void) {
    func_00318EF0();
}

extern "C" M2C_UNK func_0031909C();

extern "C" void func_00327864(void) {
    func_0031909C();
}

extern "C" int func_00327880(void) {
    return 0;
}

extern "C" int func_00327888(void) {
    return 0;
}

extern "C" M2C_UNK func_0030D9E4();

extern "C" void func_00327890(void) {
    func_0030D9E4();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void *func_003C7EA0__003278AC(M2C_UNK) __asm__("func_003C7EA0");
extern "C" f32 D_0064935C__003278AC __asm__("D_0064935C");

extern "C" void func_003278AC(void *arg0, void *arg1) {
    struct { f32 x, y, z; } spv10;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    s32 var_19;
    void *temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_4;

    var_19 = 1;
    temp_2 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(temp_2, void (**)(f32 *, void *), 0x3AC)(&spv10.x, arg0 + M2C_FIELD(temp_2, s16 *, 0x3A8));
    temp_f0 = spv10.x - M2C_FIELD(arg1, f32 *, 0);
    temp_f2 = spv10.y - M2C_FIELD(arg1, f32 *, 4);
    temp_f1 = spv10.z - M2C_FIELD(arg1, f32 *, 8);
    if (!(((temp_f0 * temp_f0) + (temp_f2 * temp_f2) + (temp_f1 * temp_f1)) > 0.01f)) {
        var_19 = 0;
    }
    if (M2C_FIELD(arg0, void **, 0xA4) == NULL) {
        temp_2_2 = func_003C7EA0__003278AC(0x14);
        M2C_FIELD(arg0, void **, 0xA4) = temp_2_2;
        M2C_FIELD(temp_2_2, s32 *, 0) = 0;
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 0x02000000);
        M2C_FIELD(temp_2_2, s32 *, 4) = 0;
        M2C_FIELD(temp_2_2, s32 *, 8) = 0;
        M2C_FIELD(temp_2_2, s32 *, 0xC) = 0;
        M2C_FIELD(temp_2_2, s32 *, 0x10) = 0;
    }
    temp_18 = M2C_FIELD(arg0, void **, 0xA4);
    if (M2C_FIELD(temp_18, void **, 8) == NULL) {
        temp_2_3 = func_003C7EA0__003278AC(0x18);
        temp_4 = temp_2_3 + 4;
        M2C_FIELD(temp_2_3, f32 *, 4) = (f32) D_0064935C__003278AC;
        M2C_FIELD(temp_2_3, s8 *, 3) = 0xFF;
        M2C_FIELD(temp_2_3, s8 *, 0) = 0xFF;
        M2C_FIELD(temp_2_3, s8 *, 1) = 0xFF;
        M2C_FIELD(temp_2_3, s8 *, 2) = 0xFF;
        M2C_FIELD(temp_4, f32 *, 8) = (f32) D_0064935C__003278AC;
        M2C_FIELD(temp_4, f32 *, 4) = (f32) D_0064935C__003278AC;
        M2C_FIELD(temp_2_3, f32 *, 0x14) = (f32) D_0064935C__003278AC;
        M2C_FIELD(temp_2_3, f32 *, 0x10) = (f32) D_0064935C__003278AC;
        M2C_FIELD(temp_18, void **, 8) = temp_2_3;
    }
    temp_2_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), void **, 8);
    M2C_FIELD(temp_2_4, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 0);
    temp_2_5 = temp_2_4 + 4;
    M2C_FIELD(temp_2_5, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2_5, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    if (var_19 != 0) {
        M2C_FIELD(arg0, s32 *, 0x11C) = (s32) (M2C_FIELD(arg0, s32 *, 0x11C) | 1);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_003278AC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_00100200__00327A20(void *) __asm__("func_00100200");
extern "C" u8 *func_00307424__00327A20(void *, void *, s32) __asm__("func_00307424");
extern "C" u8 *func_00309F60__00327A20(void *, void *, s32) __asm__("func_00309F60");
extern "C" void func_0030A4DC__00327A20(void *) __asm__("func_0030A4DC");
extern "C" u8 *func_0030A6B0__00327A20(void *, void *, s32, s32) __asm__("func_0030A6B0");
extern "C" u8 *func_0030ECE0__00327A20(void *, void *, s32, s32) __asm__("func_0030ECE0");
extern "C" void func_0030FD74__00327A20(void *) __asm__("func_0030FD74");
extern "C" u8 *func_0030FFD8__00327A20(void *, void *, s32) __asm__("func_0030FFD8");
extern "C" void func_00312998__00327A20(void *) __asm__("func_00312998");
extern "C" void func_00312A38__00327A20(void *) __asm__("func_00312A38");
extern "C" void func_00312AD8__00327A20(void *) __asm__("func_00312AD8");
extern "C" void func_00312B78__00327A20(void *) __asm__("func_00312B78");
extern "C" u8 *func_00313808__00327A20(void *, void *, s32) __asm__("func_00313808");
extern "C" u8 *func_00319D44__00327A20(void *, void *, s32) __asm__("func_00319D44");
extern "C" u8 *func_0031AB4C__00327A20(void *, void *, s32) __asm__("func_0031AB4C");
extern "C" u8 *func_0031C318__00327A20(void *, void *, s32) __asm__("func_0031C318");
extern "C" u8 *func_0031EBFC__00327A20(void *, void *, s32) __asm__("func_0031EBFC");
extern "C" void func_003237CC__00327A20(void *) __asm__("func_003237CC");
extern "C" u8 *func_0032386C__00327A20(void *, void *, s32) __asm__("func_0032386C");
extern "C" u8 *func_00331470__00327A20(void *, void *, s32) __asm__("func_00331470");
extern "C" u8 *func_0033353C__00327A20(void *, void *, s32) __asm__("func_0033353C");
extern "C" u8 *func_00339238__00327A20(void *, void *, s32) __asm__("func_00339238");
extern "C" u8 *func_0033AC28__00327A20(void *, void *, s32) __asm__("func_0033AC28");
extern "C" u8 *func_0033BC90__00327A20(void *, void *, s32) __asm__("func_0033BC90");
extern "C" u8 *func_0033C18C__00327A20(void *, void *, s32) __asm__("func_0033C18C");
extern "C" u8 *func_0033C2E4__00327A20(void *, void *, s32) __asm__("func_0033C2E4");
extern "C" u8 *func_0039168C__00327A20(void *, void *, s32) __asm__("func_0039168C");
extern "C" u8 *func_00397BA0__00327A20(void *, void *, s32) __asm__("func_00397BA0");
extern "C" u8 *func_0039A794__00327A20(void *, void *, s32) __asm__("func_0039A794");
extern "C" u8 *func_0039E370__00327A20(void *, void *, s32) __asm__("func_0039E370");
extern "C" u8 *func_003A2A2C__00327A20(void *, void *, s32) __asm__("func_003A2A2C");
extern "C" u8 *func_003EC288__00327A20(void *, void *, s32) __asm__("func_003EC288");
extern "C" u8 *func_003EC8A0__00327A20(void *, void *, s32) __asm__("func_003EC8A0");
extern "C" u8 *func_003F69C8__00327A20(void *, void *, s32) __asm__("func_003F69C8");
extern "C" u8 *func_003FD4B4__00327A20(void *, void *, s32) __asm__("func_003FD4B4");
extern "C" void *func_003C7EA0__00327A20(s32) __asm__("func_003C7EA0");
extern "C" void func_003F8830__00327A20(void *) __asm__("func_003F8830");
extern "C" u8 *func_003F889C__00327A20(void *) __asm__("func_003F889C");
extern "C" void func_0058BBD4__00327A20(void *, s32, s32) __asm__("func_0058BBD4");
extern "C" s32 D_005E1CB4__00327A20 __asm__("D_005E1CB4");
extern "C" s32 D_005E1CB8__00327A20 __asm__("D_005E1CB8");
extern "C" s32 D_005E1F60__00327A20[] __asm__("D_005E1F60");
extern "C" s32 D_005E1FF8__00327A20[] __asm__("D_005E1FF8");
extern "C" s32 D_005E2070__00327A20 __asm__("D_005E2070");
extern "C" s32 D_005E2074__00327A20 __asm__("D_005E2074");
extern "C" u8 D_0064CFA8__00327A20[] __asm__("D_0064CFA8");
extern "C" u8 D_0064D828__00327A20[] __asm__("D_0064D828");
extern "C" u8 D_0064E0B0__00327A20[] __asm__("D_0064E0B0");
extern "C" u8 D_00665AB0__00327A20[] __asm__("D_00665AB0");
extern "C" f32 D_006852C8__00327A20[] __asm__("D_006852C8");
extern "C" u8 D_006853F0__00327A20[] __asm__("D_006853F0");

static inline u8 *call_00327A20(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
/* away with it, by its own destructor */
static inline void drop_00327A20(u8 *o, s32 at) {
    u8 *vt = *(u8 **)(o + at);
    ((void (*)(void *, s32))*(u32 *)(vt + 0xC))(o + *(s16 *)(vt + 8), 3);
}
/* notes a kind's table and size, off one made for the purpose */
static inline void kind_00327A20(s32 n, u8 *o, s32 size) {
    D_005E1F60__00327A20[n] = *(s32 *)o;
    D_005E1FF8__00327A20[n] = size;
    if (o != 0) drop_00327A20(o, 0);
}
/* the table of one of the actor's parts, which it may have to make first */
#define PART_00327A20(n, slot, make) \
    if (call_00327A20(one, slot) == 0) make(one); \
    D_005E1F60__00327A20[n] = *(s32 *)call_00327A20(one, slot + 8)
#define KIND_00327A20(n, size, make) kind_00327A20(n, make(func_003C7EA0__00327A20(size), D_006853F0__00327A20, 0), size)
/* once: learns the table of every kind of thing, so that saved ones can be told apart */
extern "C" void func_00327A20(void) {
    u8 *one, *o;
    f32 x, y, z;

    if (D_005E1CB4__00327A20 != 0) return;
    D_005E1CB8__00327A20 = 1;
    D_005E1CB4__00327A20 = 1;
    func_0058BBD4__00327A20(D_005E1F60__00327A20, 0, 0x78);
    one = func_0032386C__00327A20(func_003C7EA0__00327A20(0x128), D_006853F0__00327A20, 0);
    kind_00327A20(0, func_0030A6B0__00327A20(func_003C7EA0__00327A20(0x60), D_006853F0__00327A20, 0, 0), 0x60);
    kind_00327A20(1, func_0030ECE0__00327A20(func_003C7EA0__00327A20(0x70), D_006853F0__00327A20, 0, 0), 0x70);
    KIND_00327A20(2, 0x90, func_0030FFD8__00327A20);
    KIND_00327A20(3, 0xD0, func_00313808__00327A20);
    KIND_00327A20(4, 0x110, func_0039168C__00327A20);
    KIND_00327A20(5, 0x128, func_0032386C__00327A20);
    KIND_00327A20(6, 0xD8, func_00319D44__00327A20);
    KIND_00327A20(7, 0xE8, func_0031AB4C__00327A20);
    KIND_00327A20(8, 0xE8, func_0031C318__00327A20);
    KIND_00327A20(9, 0x128, func_0039E370__00327A20);
    KIND_00327A20(10, 0x110, func_0033AC28__00327A20);
    KIND_00327A20(11, 0x128, func_00339238__00327A20);
    KIND_00327A20(12, 0x3C0, func_0033353C__00327A20);
    KIND_00327A20(13, 0x160, func_003A2A2C__00327A20);
    KIND_00327A20(14, 0x430, func_0039A794__00327A20);
    KIND_00327A20(15, 0x2A0, func_003EC288__00327A20);
    KIND_00327A20(16, 0x98, func_003F69C8__00327A20);
    KIND_00327A20(17, 0x1A0, func_00307424__00327A20);
    KIND_00327A20(18, 0x90, func_00331470__00327A20);
    o = (u8 *)func_003C7EA0__00327A20(0x98);
    func_00331470__00327A20(o, D_006853F0__00327A20, 0);
    *(u8 **)o = D_0064E0B0__00327A20;
    *(s32 *)(o + 0x90) = 0;
    *(s32 *)(o + 0x94) = 0;
    kind_00327A20(19, o, 0x98);
    o = (u8 *)func_003C7EA0__00327A20(0x90);
    func_00331470__00327A20(o, D_006853F0__00327A20, 0);
    *(s32 *)(o + 8) |= 0x8000000;
    *(u8 **)o = D_0064D828__00327A20;
    kind_00327A20(20, o, 0x90);
    o = (u8 *)func_003C7EA0__00327A20(0xB0);
    func_00331470__00327A20(o, D_006853F0__00327A20, 0);
    x = D_006852C8__00327A20[0];
    y = D_006852C8__00327A20[1];
    z = D_006852C8__00327A20[2];
    *(f32 *)(o + 0x9C) = x;
    *(f32 *)(o + 0xA0) = y;
    *(f32 *)(o + 0xA4) = z;
    *(f32 *)(o + 0x90) = x;
    *(f32 *)(o + 0x94) = y;
    *(f32 *)(o + 0x98) = z;
    *(s32 *)(o + 0xA8) = 0;
    *(s32 *)(o + 8) |= 0x8000000;
    *(u8 **)o = D_0064CFA8__00327A20;
    kind_00327A20(21, o, 0xB0);
    KIND_00327A20(22, 0xE0, func_003EC8A0__00327A20);
    KIND_00327A20(23, 0xC8, func_003FD4B4__00327A20);
    KIND_00327A20(24, 0x168, func_0031EBFC__00327A20);
    KIND_00327A20(25, 0xF0, func_00397BA0__00327A20);
    KIND_00327A20(26, 0x108, func_00309F60__00327A20);
    KIND_00327A20(27, 0xD8, func_0033BC90__00327A20);
    KIND_00327A20(28, 0xF0, func_0033C18C__00327A20);
    KIND_00327A20(29, 0xD0, func_0033C2E4__00327A20);
    PART_00327A20(30, 0x248, func_00312AD8__00327A20);
    PART_00327A20(31, 0x218, func_00312998__00327A20);
    PART_00327A20(32, 0x228, func_00312A38__00327A20);
    PART_00327A20(33, 0x258, func_00312B78__00327A20);
    PART_00327A20(34, 0x18, func_0030A4DC__00327A20);
    PART_00327A20(35, 0x1F8, func_0030FD74__00327A20);
    PART_00327A20(36, 0x238, func_003237CC__00327A20);
    func_00100200__00327A20(one);
    o = (u8 *)func_003C7EA0__00327A20(0x2C);
    func_003F8830__00327A20(o);
    D_005E2070__00327A20 = (s32)D_00665AB0__00327A20;
    *(u8 **)(o + 0xC) = D_00665AB0__00327A20;
    if (o != 0) drop_00327A20(o, 0xC);
    o = func_003F889C__00327A20(func_003C7EA0__00327A20(0x14));
    D_005E2074__00327A20 = *(s32 *)(o + 0xC);
    if (o != 0) drop_00327A20(o, 0xC);
    if (one != 0) drop_00327A20(one, 0);
    D_005E1CB8__00327A20 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00327A20);
#endif

struct B4_003286AC { char c[4]; };
extern "C" B4_003286AC D_005E1FD8__003286AC[] __asm__("D_005E1FD8");
extern "C" void func_003286AC(B4_003286AC *arg0, s32 arg1) {
    *arg0 = D_005E1FD8__003286AC[arg1];
}

struct B4_003286D0 { char c[4]; };
extern "C" B4_003286D0 D_005E1F60__003286D0[] __asm__("D_005E1F60");
extern "C" void func_003286D0(B4_003286D0 *arg0, s32 arg1) {
    *arg0 = D_005E1F60__003286D0[arg1];
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_003286F4 {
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
extern "C" int * D_005E1C2C__003286F4 __asm__("D_005E1C2C");
extern "C" int D_005E1C20__003286F4 __asm__("D_005E1C20");
extern "C" int * D_005E1C34__003286F4 __asm__("D_005E1C34");
extern "C" int D_005E1C24__003286F4 __asm__("D_005E1C24");
extern "C" void func_001395AC__003286F4(void *, s32) __asm__("func_001395AC");
extern "C" void * func_00139810__003286F4(s32) __asm__("func_00139810");
extern "C" void func_00327A20__003286F4() __asm__("func_00327A20");
extern "C" s32 func_0033EE5C__003286F4(void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_0033EE5C");

extern "C" u8 D_005E1F60__003286F4 __asm__("D_005E1F60");
extern "C" u8 D_005E1FF8__003286F4 __asm__("D_005E1FF8");
extern "C" s32 func_003286F4(s32 param_1,s32 param_2,s32 param_3,s32 param_4,s32 param_5) {
  int iVar1;
  u32 *puVar2;
  int *piVar3;
  int *piVar4;
  s32 lVar5;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_60)[4] = *(int (*)[4])(_frame + 0x0);
  
  func_00327A20__003286F4();
  iVar1 = *D_005E1C2C__003286F4;
  piVar4 = func_00139810__003286F4(0xc);
  if (piVar4 != (int *)0xfffffff8) {
    piVar4[2] = D_005E1C20__003286F4;
  }
  puVar2 = *(u32 **)(iVar1 + 4);
  *piVar4 = iVar1;
  piVar4[1] = (int)puVar2;
  *puVar2 = piVar4;
  *(int **)(iVar1 + 4) = piVar4;
  iVar1 = *D_005E1C34__003286F4;
  piVar4 = func_00139810__003286F4(0xc);
  if (piVar4 != (int *)0xfffffff8) {
    piVar4[2] = D_005E1C24__003286F4;
  }
  puVar2 = *(u32 **)(iVar1 + 4);
  piVar4[1] = (int)puVar2;
  *piVar4 = iVar1;
  *puVar2 = piVar4;
  *(int **)(iVar1 + 4) = piVar4;
  D_005E1C24__003286F4 = (int)param_2;
  D_005E1C20__003286F4 = (int)param_1;
  aiStack_60[0] = 0;
  lVar5 = func_0033EE5C__003286F4(aiStack_60,param_3,param_4,((s32)&D_005E1F60__003286F4),((s32)&D_005E1FF8__003286F4),0x1e,4,param_5);
  D_005E1C20__003286F4 = *(u32 *)(*D_005E1C2C__003286F4 + 8);
  piVar4 = (int *)*D_005E1C2C__003286F4;
  D_005E1C24__003286F4 = *(u32 *)(*D_005E1C34__003286F4 + 8);
  iVar1 = *piVar4;
  piVar3 = (int *)piVar4[1];
  *piVar3 = iVar1;
  *(int **)(iVar1 + 4) = piVar3;
  if (piVar4 != (int *)0x0) {
    func_001395AC__003286F4(piVar4,0xc);
  }
  piVar4 = (int *)*D_005E1C34__003286F4;
  iVar1 = *piVar4;
  piVar3 = (int *)piVar4[1];
  *piVar3 = iVar1;
  *(int **)(iVar1 + 4) = piVar3;
  if (piVar4 != (int *)0x0) {
    func_001395AC__003286F4(piVar4,0xc);
  }
  if (lVar5 == 0) {
    *(u32 *)(aiStack_60[0] + 8) = *(u32 *)(aiStack_60[0] + 8) & 0xfffffbff;
  }
  else {
    *(u32 *)(aiStack_60[0] + 8) = *(u32 *)(aiStack_60[0] + 8) | 0x400;
  }
  return (s32)aiStack_60[0];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_003286F4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
struct S_003288F8 { s32 a; u32 b; s32 c; u16 d; u16 e; };
static inline u32 hash_003288F8(u32 b, s32 c, u32 d, u32 e) {
    u32 h = ~(b & 0x0FFFFFFF) + 0x7BADBA5E;
    h += c;
    h += d;
    h += e;
    return (h & 0x0FFFFFFF) | 0x70000000;
}
extern "C" u32 func_003288F8(S_003288F8 *p) {
    return hash_003288F8(p->b, p->c, p->d, p->e);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_003288F8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.63 */
/* ghidra */
typedef void code__00328940(...);
extern "C" s32 func_003C7F50__00328940(s32, s32) __asm__("func_003C7F50");
extern "C" s32 func_0058BA2C__00328940(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" int func_00328940(int *param_1,int param_2,u32 *param_3,int *param_4,int param_5,int param_6, int param_7,s32 param_8,int param_9,int param_10) {
  int iVar1;
  int iVar2;
  
  *param_3 = 0;
  if (param_10 == 0) {
    iVar1 = *param_1;
    if ((int)*(u32 *)(iVar1 + 4) < 0) {
      iVar2 = *(int *)(iVar1 + 8) + -0x10;
      iVar1 = func_003C7F50__00328940(0x10,iVar2);
      func_0058BA2C__00328940(iVar1,param_2 + 0x10,iVar2);
      *param_3 = 1;
      goto LAB_003289f4;
    }
    param_2 = param_2 + 0x10;
    *(u32 *)(iVar1 + 4) = *(u32 *)(iVar1 + 4) | 0x80000000;
  }
  else {
    *param_1 = param_10;
  }
  *param_3 = 0;
  iVar1 = param_2;
LAB_003289f4:
  if ((*(u32 *)(*param_1 + 4) & 0x40000000) != 0) {
    iVar2 = (u32)*(u16 *)(*param_1 + 0xc) * 4;
    param_5 = *(int *)(iVar2 + param_7);
    M2C_UNALIGNED32(*(u32 *)(iVar1 + param_9 + -4)) = M2C_UNALIGNED32(*(u32 *)(iVar2 + param_6));
  }
  *param_4 = iVar1 + param_5;
  param_4[1] = *param_1 + *(int *)(*param_1 + 8);
  return iVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00328940);
#endif

extern "C" void func_00328A90(s32 arg0) {
    void *temp_4;

    temp_4 = arg0 - 0x10;
    M2C_FIELD(temp_4, s32 *, 4) = (s32) (M2C_FIELD(temp_4, s32 *, 4) & 0x7FFFFFFF);
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.83 */
/* m2c --context */
extern "C" s32 func_003288F8__00328AAC(void *) __asm__("func_003288F8");
extern "C" s32 func_00328AAC(void *arg0) {
    s32 temp_2;
    s32 var_2;
    void *temp_17;

    temp_17 = arg0 - 0x10;
    var_2 = 1;
    if (M2C_FIELD(arg0, s32 *, -0x10) == func_003288F8__00328AAC(temp_17)) {
        temp_2 = M2C_FIELD(temp_17, s32 *, 4);
        if (temp_2 & 0x40000000) {
            if (M2C_FIELD(temp_17, u16 *, 0xC) == 0xFFFF) {
                return 1;
            }
            goto block_5;
        }
block_5:
        var_2 = 0;
        if (!(temp_2 & 0x40000000)) {
            var_2 = 1;
            if (M2C_FIELD(temp_17, u16 *, 0xC) == 0xFFFF) {
                var_2 = 0;
            }
        }
        
        return var_2;
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00328AAC);
#endif

extern "C" void func_00328B3C(void) {
}

/* ghidra */
typedef void code(...);
extern "C" u32 D_0068060C;
__asm__(".set D_0068060C, D_00680600 + 0xc");
extern "C" void func_00328BBC__00328B44() __asm__("func_00328BBC");
extern "C" s32 func_0033EED8__00328B44(s32) __asm__("func_0033EED8");
extern "C" s32 func_003C7EC8__00328B44(s32) __asm__("func_003C7EC8");

extern "C" u8 D_005E1CD8;
extern "C" void func_00328B44() {
  D_0068060C = func_003C7EC8__00328B44(0x14000);
  func_00328BBC__00328B44();
  func_0033EED8__00328B44(((s32)&D_005E1CD8));
  return;
}

extern "C" M2C_UNK func_003C7F0C(s32);
extern "C" M2C_UNK D_00680600;

extern "C" void func_00328B84(void) {
    if (M2C_FIELD(&D_00680600, s32 *, 0xC) != 0) {
        func_003C7F0C(M2C_FIELD(&D_00680600, s32 *, 0xC));
    }
    M2C_FIELD(&D_00680600, s32 *, 0xC) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00328BBC(...);
extern "C" int D_0068060C__00328BBC __asm__("D_0068060C");
extern "C" short func_0033EEEC__00328BBC(int, u32 *) __asm__("func_0033EEEC");

extern "C" u8 D_005E1CD8__00328BBC __asm__("D_005E1CD8");
extern "C" void func_00328BBC() {
  int iVar1;
  u32 *puVar2;
  int iVar3;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_20)[4] = *(int (*)[4])(_frame + 0x0);
  
  iVar1 = D_0068060C__00328BBC;
  iVar3 = 0;
  do {
    puVar2 = (u32 *)(iVar3 * 8 + iVar1);
    puVar2[1] = iVar3;
    *puVar2 = 0;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x2800);
  aiStack_20[0] = 0;
  do {
    func_0033EEEC__00328BBC(((s32)&D_005E1CD8__00328BBC),aiStack_20);
    aiStack_20[0] = aiStack_20[0] + 1;
  } while (aiStack_20[0] < 0x20);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00328BBC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* ghidra */
typedef void code__00328C38(...);
extern "C" int D_0068060C__00328C38 __asm__("D_0068060C");
extern "C" short D_005E1D5C__00328C38 __asm__("D_005E1D5C");
extern "C" short func_0033EEEC__00328C38(int, u32 *) __asm__("func_0033EEEC");

extern "C" u8 D_005E1CD8__00328C38 __asm__("D_005E1CD8");
extern "C" void func_00328C38() {
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_40)[4] = *(int (*)[4])(_frame + 0x0);
  
  aiStack_40[0] = 0;
  while( true ) {
    if (0x27ff < aiStack_40[0]) {
      return;
    }
    if (*(int *)(aiStack_40[0] * 8 + D_0068060C__00328C38) == 0) {
      func_0033EEEC__00328C38(((s32)&D_005E1CD8__00328C38),aiStack_40);
    }
    if (D_005E1D5C__00328C38 == 0x20) break;
    aiStack_40[0] = aiStack_40[0] + 1;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00328C38);
#endif

/* m2c --context */
extern "C" void func_00328C38__00328CC8(void) __asm__("func_00328C38");
extern "C" s32 func_0033EF50__00328CC8(void *) __asm__("func_0033EF50");
extern "C" M2C_UNK D_005E1CD8__00328CC8 __asm__("D_005E1CD8");

extern "C" void func_00328CC8(void *arg0) {
    if (M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E1CD8__00328CC8; sm2_s; }), s16 *, 0x84) == 0) {
        func_00328C38__00328CC8();
    }
    func_0033EF50__00328CC8(&D_005E1CD8__00328CC8);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
struct E8 { s32 a, b; };
extern "C" E8 *D_0068060C__00328D08 __asm__("D_0068060C");
extern "C" s32 func_00328CC8__00328D08() __asm__("func_00328CC8");
extern "C" s32 func_00328DA0__00328D08(E8 *, s32) __asm__("func_00328DA0");

extern "C" void func_00328D08(s32 param_1) {
  u32 i = func_00328CC8__00328D08();
  E8 *e = &D_0068060C__00328D08[i];
  func_00328DA0__00328D08(e, param_1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00328D08);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00328D44(...);
extern "C" u8 D_005E1CD8__00328D44[] __asm__("D_005E1CD8");
extern "C" int D_0068060C__00328D44 __asm__("D_0068060C");
extern "C" short D_005E1D5C__00328D44 __asm__("D_005E1D5C");
extern "C" void func_00328DB8__00328D44(void *, s32) __asm__("func_00328DB8");
extern "C" s32 func_0033EEEC__00328D44(void *, void *) __asm__("func_0033EEEC");

extern "C" void func_00328D44(s32 param_1) {
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_20)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  auStack_20[0] = *(u32 *)param_1 & 0x3fff;
  func_00328DB8__00328D44(D_0068060C__00328D44 + auStack_20[0] * 8,param_1);
  if (0 < 0x20 - D_005E1D5C__00328D44) {
    func_0033EEEC__00328D44((int)D_005E1CD8__00328D44,auStack_20);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00328D44);
#endif

extern "C" s32 func_00328DA0(void *arg0, s32 arg1) {
    s32 temp_3;

    M2C_FIELD(arg0, s32 *, 0) = arg1;
    temp_3 = M2C_FIELD(arg0, s32 *, 4) + 0x4000;
    M2C_FIELD(arg0, s32 *, 4) = temp_3;
    return temp_3;
}

struct Unk00328DB8_0;
struct Unk00328DB8_0 {
    int f0;
};

extern "C" void func_00328DB8(Unk00328DB8_0* a4) {
    a4->f0 = 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_0064935C);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649388);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_006493A0);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_006493E0);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_006493F0);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649400);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649408);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649410);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649418);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649428);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649440);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649460);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649478);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649480);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649488);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649498);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_006494A0);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_006494B0);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_006494C0);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_006494D0);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_006494E0);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_006494F0);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_006494F8);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649510);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649520);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649530);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649540);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649550);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649560);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649568);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649578);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649588);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649590);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649598);
