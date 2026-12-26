#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 342/342 seeds, cover 0.82; arm 24/24 states, cover 0.52 */
extern "C" void *func_003BABC0__0034174C(void *) __asm__("func_003BABC0");
extern "C" u32 func_002F6DF4__0034174C(void *, void *, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" u32 func_003BC774__0034174C(void *) __asm__("func_003BC774");

extern "C" void func_0034174C(u8 *a0, u8 *a1, u32 *a2, f32 f12) {
    if (a1 == 0 || *(void **)(a1 + 0x2C) == 0) {
        return;
    }
    u8 *vt0 = *(u8 **)(a0 + 0x70);
    f32 cur = ((f32 (*)(void *))(*(void **)(vt0 + 0x14)))(a0 + *(s16 *)(vt0 + 0x10));
    if (func_003BABC0__0034174C(a2) == 0) {
        u32 flags = *(u32 *)(a0 + 0x10);
        f32 trig = *(f32 *)(*(u8 **)(a1 + 0x2C) + 0x20);
        s32 ok = 0;
        if ((flags & 2u) != 0) {
            if ((flags & 0x400u) != 0) {
                if (cur <= trig || trig <= f12) {
                    ok = 1;
                }
            } else {
                if (trig <= f12 && cur <= trig) {
                    ok = 1;
                }
            }
        } else {
            if ((flags & 0x400u) != 0) {
                if (trig <= cur || f12 <= trig) {
                    ok = 1;
                }
            } else {
                if (f12 <= trig && trig <= cur) {
                    ok = 1;
                }
            }
        }
        if (ok == 0) {
            return;
        }
        u8 *vt = *(u8 **)(a0 + 0x70);
        u8 *p = ((u8 *(*)(void *))(*(void **)(vt + 0x9C)))(a0 + *(s16 *)(vt + 0x98));
        u8 *ent = *(u8 **)p;
        u8 *vte = *(u8 **)ent;
        if (((s32 (*)(void *))(*(void **)(vte + 0x1C)))(ent + *(s16 *)(vte + 0x18)) == 0) {
            return;
        }
        vt = *(u8 **)(a0 + 0x70);
        p = ((u8 *(*)(void *))(*(void **)(vt + 0x9C)))(a0 + *(s16 *)(vt + 0x98));
        ent = *(u8 **)p;
        vte = *(u8 **)ent;
        void *snd = ((void *(*)(void *))(*(void **)(vte + 0x24)))(ent + *(s16 *)(vte + 0x20));
        *a2 = func_002F6DF4__0034174C(snd, *(void **)(a1 + 0x2C), -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
    } else {
        u8 *vt = *(u8 **)(a0 + 0x70);
        u8 *p = ((u8 *(*)(void *))(*(void **)(vt + 0x9C)))(a0 + *(s16 *)(vt + 0x98));
        u8 *ent = *(u8 **)p;
        u8 *vte = *(u8 **)ent;
        ((void (*)(void *))(*(void **)(vte + 0x24)))(ent + *(s16 *)(vte + 0x20));
        u32 h = *a2;
        void *s = func_003BABC0__0034174C(&h);
        s32 alive = (s != 0) ? (func_003BC774__0034174C(s) < 4u ? 1 : 0) : 0;
        if (alive == 0) {
            *a2 = 0;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034174C", func_0034174C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 195/195 seeds, cover 0.85 */
/* m2c --context */
extern "C" void func_0034174C__00341958(void *, void *, void *, f32) __asm__("func_0034174C");
extern "C" void func_00341958(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f12;
    f32 temp_f20;
    f32 var_f21;
    s32 temp_2_4;
    s32 temp_3;
    s32 temp_3_3;
    s32 temp_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3_2;

    var_f21 = fparg0;
    M2C_FIELD(arg0, f32 *, 0x88) = (f32) M2C_FIELD(arg0, f32 *, 0x84);
    if (!(M2C_FIELD(arg0, f32 *, 0x68) >= 0.0f)) {
        goto block_10;
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) & 0x400) {
        goto block_4;
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x70);
    if (!(M2C_FIELD(temp_2, f32 (**)(void *), 0x14)(arg0 + M2C_FIELD(temp_2, s16 *, 0x10)) < M2C_FIELD(arg0, f32 *, 0x64))) {
        goto block_5;
    }
    if (!(M2C_FIELD(arg0, f32 *, 0x6C) <= 0.0f)) {
        goto block_5;
    }
block_4:
    M2C_FIELD(arg0, f32 *, 0x6C) = (f32) M2C_FIELD(arg0, f32 *, 0x68);
block_5:
    temp_2_2 = M2C_FIELD(arg0, void **, 0x70);
    if (!(M2C_FIELD(arg0, f32 *, 0x64) <= M2C_FIELD(temp_2_2, f32 (**)(void *), 0x14)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x10)))) {
        goto block_10;
    }
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x6C);
    if (!(temp_f0 > 0.0f)) {
        goto block_10;
    }
    temp_f0_2 = temp_f0 - var_f21;
    M2C_FIELD(arg0, f32 *, 0x6C) = temp_f0_2;
    if (!(temp_f0_2 < 0.0f)) {
        goto block_9;
    }
    M2C_FIELD(arg0, f32 *, 0x6C) = 0.0f;
block_9:
    var_f21 *= M2C_FIELD(arg0, f32 *, 0x60);
block_10:
    temp_3 = M2C_FIELD(arg0, s32 *, 0x10);
    if (!(temp_3 & 0x40)) {
        goto block_12;
    }
    var_f21 = 0.0f;
block_12:
    if (!(temp_3 & 8)) {
        goto block_15;
    }
    temp_3_2 = M2C_FIELD(arg0, void **, 0x70);
    if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x74)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x70)) != 0) {
        goto block_15;
    }
    if (M2C_FIELD(arg0, f32 *, 0x84) >= 1.0f) {
        goto block_24;
    }
block_15:
    temp_2_3 = M2C_FIELD(arg0, void **, 0x70);
    temp_f20 = M2C_FIELD(temp_2_3, f32 (**)(void *), 0x14)(arg0 + M2C_FIELD(temp_2_3, s16 *, 0x10));
    temp_f12 = temp_f20;
    M2C_FIELD(arg0, f32 *, 0x84) = (f32) (M2C_FIELD(arg0, f32 *, 0x84) + (M2C_FIELD(arg0, f32 *, 0x8C) * M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), f32 *, 4) * var_f21));
    func_0034174C__00341958(arg0, M2C_FIELD(arg0, void **, 0x14), arg0 + 0x9C, temp_f12);
    func_0034174C__00341958(arg0, M2C_FIELD(arg0, void **, 0x18), arg0 + 0xA0, temp_f20);
    if (!(M2C_FIELD(arg0, s32 *, 0x10) & 0x800)) {
        goto block_17;
    }
    M2C_FIELD(arg0, f32 *, 0x90) = (f32) (M2C_FIELD(arg0, f32 *, 0x90) + var_f21);
block_17:
    if (!(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), void **, 0xC), s32 *, 0x34) & 1)) {
        goto block_27;
    }
    if ((s32) M2C_FIELD(arg0, f32 *, 0x84) == (s32) M2C_FIELD(arg0, f32 *, 0x88)) {
        goto block_27;
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0x98);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) | 0x400);
    if (temp_4 == -1) {
        goto block_21;
    }
    temp_2_4 = temp_4 - 1;
    M2C_FIELD(arg0, s32 *, 0x98) = temp_2_4;
    if (temp_2_4 == 0) {
        goto block_23;
    }
block_21:
    temp_3_3 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_3_3 & 4) {
        goto block_28;
    }
    if (!(temp_3_3 & 8)) {
        goto block_25;
    }
block_23:
block_24:
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), void (**)(void *), 0xBC)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), s16 *, 0xB8));
    return;
block_25:
    M2C_FIELD(arg0, f32 *, 0x84) = 1.0f;
    if (!(M2C_FIELD(arg0, f32 *, 0x88) > 1.0f)) {
        goto block_28;
    }
    M2C_FIELD(arg0, f32 *, 0x88) = 1.0f;
    return;
block_27:
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) & ~0x400);
block_28:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034174C", func_00341958);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 D_005E1F58__00341BF0 __asm__("D_005E1F58");
extern "C" s32 D_006B2540__00341BF0 __asm__("D_006B2540");

extern "C" s32 *func_00341BF0(void *arg0, void *arg1) {
    if (D_005E1F58__00341BF0 == 0) {
        D_005E1F58__00341BF0 = 1;
    }
    if (!(M2C_FIELD(arg1, s32 *, 0) == 0)) {
        return M2C_FIELD(arg0, s32 *, 4) + (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x2C) + (M2C_FIELD(arg1, s32 *, 8) << 5));
    }
    return &D_006B2540__00341BF0;
    return M2C_FIELD(arg0, s32 *, 4) + (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x2C) + (M2C_FIELD(arg1, s32 *, 8) << 5));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034174C", func_00341BF0);
#endif

extern "C" u32 D_00680620__00341C3C __asm__("D_00680620");
extern "C" s32 *func_00341C3C(void *arg0, void *arg1)
{
  if ((*((u32 *) (0 + ((s16 *) arg1)))) != 0)
  {
    __typeof__(*((s32 *) (4 + ((u16 *) arg0)))) xtmp_3 = *((u32 *) (4 + ((u8 *) arg0)));
    __typeof__((s8 *) arg1) xtmp_0 = (s8 *) arg1;
    __typeof__((s8 *) (*((void **) (xtmp_0 + 4)))) xtmp_1 = (u8 *) (*((void **) (4 + xtmp_0)));
    __typeof__(*((s32 *) (((u8 *) arg1) + 8))) xtmp_4 = *((u32 *) (((u8 *) arg1) + 8));
    __typeof__(*((s32 *) (0x2C + xtmp_1))) xtmp_2 = *((u32 *) (xtmp_1 + 0x2C));
    __typeof__(4 * xtmp_4) xtmp_5 = 4 * xtmp_4;
    __typeof__(xtmp_2 + xtmp_5) xtmp_6 = xtmp_2 + xtmp_5;
    return xtmp_3 + xtmp_6;
  }
  return &D_00680620__00341C3C;
}

#ifdef NON_MATCHING
/* equivalent: eq 137/137 seeds, cover 1.00 */
/* ghidra */
struct code_00341C74 {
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
extern "C" float D_0064B350__00341C74 __asm__("D_0064B350");
extern "C" s32 * func_00341BF0__00341C74(void *, void *) __asm__("func_00341BF0");
extern "C" s32 * func_00341C3C__00341C74(void *, void *) __asm__("func_00341C3C");
extern "C" s32 func_004F95B0__00341C74(void *, void *) __asm__("func_004F95B0");
extern "C" void func_004F98AC__00341C74(void *, s32) __asm__("func_004F98AC");
extern "C" void func_004FE6C0__00341C74(void *, void *, void *, f32, f32) __asm__("func_004FE6C0");
extern "C" void func_004FF2C0__00341C74(void *, void *, void *, f32) __asm__("func_004FF2C0");

struct func_00341C74_GV1B { char pad[112]; };
struct func_00341C74_GV1 : func_00341C74_GV1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual s32 f(); };
extern "C" void func_00341C74(int param_1,u32 *param_2,void *param_3,s32 param_4) {
  u32 *puVar1;
  s32 lVar2;
  int iVar3;
  void *pvVar4;
  float fVar5;
  u32 uVar6;
  float fVar7;
  u8 _frame[0x80] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_80)[16] = *(u8 (*)[16])(_frame + 0x0);
  u8 (&auStack_70)[16] = *(u8 (*)[16])(_frame + 0x10);
  u32 &uStack_60 = *(u32 *)(_frame + 0x20);
  u32 &uStack_5c = *(u32 *)(_frame + 0x24);
  u32 &uStack_58 = *(u32 *)(_frame + 0x28);
  u32 &uStack_54 = *(u32 *)(_frame + 0x2C);
  u32 &uStack_50 = *(u32 *)(_frame + 0x30);
  u32 &uStack_4c = *(u32 *)(_frame + 0x34);
  u32 &uStack_48 = *(u32 *)(_frame + 0x38);
  u32 &uStack_44 = *(u32 *)(_frame + 0x3C);
  
  if ((*(u32 *)(param_1 + 0x10) & 2) == 0) {
    fVar5 = *(float *)(param_1 + 0x84);
  }
  else {
    fVar5 = D_0064B350__00341C74 - *(float *)(param_1 + 0x84);
  }
  if ((*(u32 *)(param_1 + 0x10) & 2) == 0) {
    fVar7 = *(float *)(param_1 + 0x88);
  }
  else {
    fVar7 = D_0064B350__00341C74 - *(float *)(param_1 + 0x88);
  }
  lVar2 = (**(code_00341C74 **)(*(int *)(param_1 + 0x70) + 0x94))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x70) + 0x90));
  if (lVar2 == 0) {
    pvVar4 = *(void **)(param_1 + 0x7c);
  }
  else {
    if (param_4 == 0) {
      func_004F95B0__00341C74(auStack_80,(void *)*param_2);
      func_004F95B0__00341C74(auStack_70,(void *)*param_2);
      func_004FE6C0__00341C74(*(void **)(param_1 + 0x7c),auStack_80,param_2,fVar5,fVar7);
      func_004FE6C0__00341C74(*(void **)(param_1 + 0x80),auStack_70,param_2,fVar5,fVar7);
      func_004FF2C0__00341C74(param_2,auStack_80,auStack_70,*(float *)(param_1 + 0xa4));
      func_004F98AC__00341C74(auStack_70,2);
      func_004F98AC__00341C74(auStack_80,2);
      iVar3 = *(int *)(param_1 + 0x70);
      goto LAB_00341db4;
    }
    pvVar4 = *(void **)(param_1 + 0x7c);
  }
  func_004FE6C0__00341C74(pvVar4,param_2,param_2,fVar5,fVar7);
  iVar3 = *(int *)(param_1 + 0x70);
LAB_00341db4:
  lVar2 = ((func_00341C74_GV1 *)(param_1))->f();
  if ((lVar2 != 0) && (param_4 == 0)) {
    fVar5 = *(float *)(param_1 + 0x94);
    fVar7 = *(float *)(param_1 + 0x90);
    puVar1 = func_00341BF0__00341C74(param_2,(void *)(*(int *)(param_1 + 0x78) + 0xbc));
    uStack_60 = *puVar1;
    uStack_5c = puVar1[1];
    uStack_58 = puVar1[2];
    uStack_54 = puVar1[3];
    uStack_50 = puVar1[4];
    uStack_4c = puVar1[5];
    uStack_48 = puVar1[6];
    puVar1 = func_00341C3C__00341C74(param_2,(void *)(*(int *)(param_1 + 0x78) + 0xac));
    uVar6 = *puVar1;
    func_004FF2C0__00341C74(param_2,param_2,param_3,D_0064B350__00341C74 - fVar7 / fVar5);
    puVar1 = func_00341BF0__00341C74(param_2,(void *)(*(int *)(param_1 + 0x78) + 0xbc));
    *puVar1 = uStack_60;
    puVar1[1] = uStack_5c;
    puVar1[2] = uStack_58;
    puVar1[3] = uStack_54;
    puVar1[4] = uStack_50;
    puVar1[5] = uStack_4c;
    puVar1[6] = uStack_48;
    puVar1[7] = uStack_44;
    puVar1 = func_00341C3C__00341C74(param_2,(void *)(*(int *)(param_1 + 0x78) + 0xac));
    *puVar1 = uVar6;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034174C", func_00341C74);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 333/333 seeds, cover 1.00; arm 24/24 states, cover 0.35 */
extern "C" u8 *func_00419D04__00341EAC(u32 *) __asm__("func_00419D04");
extern "C" void func_00341958__00341EAC(void *, f32) __asm__("func_00341958");
extern "C" void func_004F99C4__00341EAC(void *, void *) __asm__("func_004F99C4");
extern "C" void func_00341C74__00341EAC(void *, void *, void *, s32) __asm__("func_00341C74");
extern "C" void func_003406FC__00341EAC(void *, void *, s32, s32, f32) __asm__("func_003406FC");

extern "C" void func_00341EAC(u8 *a0, s32 a1, s32 a2, f32 f12) {
    u32 *slots = (u32 *)(a0 + 0xEC);
    for (s32 i = 0; i < 16; i++) {
        u32 h = slots[i];
        void *p = func_00419D04__00341EAC(&h);
        if (p != 0) {
            func_00341958__00341EAC(p, f12);
        }
    }
    if (*(s32 *)(a0 + 0x19C) != 0) {
        return;
    }
    s32 idx = (a2 != 0) ? 0 : *(s32 *)(a0 + 0x16C);
    u8 *main_p = 0;
    if (idx != -1) {
        u32 h = slots[idx];
        main_p = func_00419D04__00341EAC(&h);
    }
    if (a1 == 0 && main_p != 0) {
        func_004F99C4__00341EAC(a0 + 0x174, *(u8 **)(a0 + 0x174) + 0xCC);
        func_00341C74__00341EAC(main_p, a0 + 0x174, a0 + 0x180, 0);
    }
    *(u32 *)(a0 + 0x1A8) = 0;
    if (main_p != 0) {
        u8 *sub = *(u8 **)(main_p + 0x14);
        if (sub != 0) {
            u8 *sub2 = *(u8 **)(sub + 0x30);
            f32 v = (sub2 != 0) ? *(f32 *)(sub2 + 0x1C) : *(f32 *)(a0 + 0x1A8);
            if (0.0f < v) {
                *(f32 *)(a0 + 0x1A8) = v;
            }
        }
    }
    s32 extra = 0;
    if (a2 == 0) {
        s32 start = *(s32 *)(a0 + 0x170);
        if (start != -1) {
            extra = 1;
            for (s32 i = start; i < 16; i++) {
                u32 h = slots[i];
                void *p = func_00419D04__00341EAC(&h);
                if (p != 0) {
                    func_00341C74__00341EAC(p, a0 + 0x174, a0 + 0x180, 0);
                }
            }
        }
    }
    if ((extra != 0 || main_p != 0) && a1 == 0) {
        func_003406FC__00341EAC(a0, a0 + 0x174, 0, 0, f12);
    }
    *(s32 *)(a0 + 0x1A4) = a1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034174C", func_00341EAC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 D_00680634__0034209C[] __asm__("D_00680634");

extern "C" void func_0034209C(u8 *self, u8 *out, u8 *key1, u8 *key2)
{
    volatile s32 result[4];
    s32 index = 0;
    s32 group;
    s32 i;
    s32 j;
    s32 k;
    s32 offset;
    u8 *entry;
    u8 *record;
    u8 *obj;
    u8 *vt;

    result[0] = 0;
    *(s32 *)(out + 0x0) = result[0];
    *(s32 *)(out + 0x4) = result[1];
    *(s32 *)(out + 0x8) = result[2];
    *(s32 *)(out + 0xC) = result[3];

    for (group = 0; group < 2; group++) {
        offset = group * 0x1C;

        for (i = 0; i < *(s32 *)(self + 0x88 + offset); i++) {
            for (j = 0; j < *(s32 *)(*(u8 **)(self + 0x8C + offset) + i * 0x30 + 0x28); j++, index++) {
                entry = *(u8 **)(self + 0x84) + index * 0x28;

                for (k = 0; k < 4; k++) {
                    if (*(s64 *)(key2 + k * 8) != *(s64 *)(entry + k * 8))
                        break;
                }
                if (k != 4)
                    continue;

                record = *(u8 **)(self + 0x78) + *(s32 *)(entry + 0x20) * 0x30;

                for (k = 0; k < 4; k++) {
                    if (*(s64 *)(key1 + k * 8) != *(s64 *)(record + k * 8))
                        break;
                }
                if (k != 4)
                    continue;

                obj = *(u8 **)(*(u8 **)(self + 0x8C + offset) + i * 0x30 + 0x20);
                vt = *(u8 **)obj;

                if (((u8 *(*)(void *))*(u32 *)(vt + 0xC))(obj + *(s16 *)(vt + 0x8)) != D_00680634__0034209C + 1)
                    continue;

                result[0] = (s32)self;
                result[2] = j;
                result[1] = (s32)(*(u8 **)(self + 0x8C + offset) + i * 0x30);
                result[3] = group;

                *(s32 *)(out + 0x0) = result[0];
                *(s32 *)(out + 0x4) = result[1];
                *(s32 *)(out + 0x8) = result[2];
                *(s32 *)(out + 0xC) = result[3];
                return;
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034174C", func_0034209C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" u8 D_00680628__0034243C __asm__("D_00680628");
struct T34243C { char pad[0x2C]; s32 base; };
struct A34243C { s32 used; T34243C *t; s32 idx; s32 alt; };

extern "C" u8 *func_0034243C(char *p, A34243C *a) {
    if (a->used == 0) {
        return &D_00680628__0034243C;
    }
    s32 off = a->t->base + a->idx * 4;
    if (a->alt != 0) {
        return (u8 *)(*(s32 *)(p + 0xb4) + off);
    }
    return (u8 *)(*(s32 *)(p + 0x98) + off);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034174C", func_0034243C);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_2 on to func_0034243C explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" u8 D_00680624;
extern "C" s32 * func_0034243C__0034248C(void *, int *) __asm__("func_0034243C");

extern "C" u8 * func_0034248C(u32 *param_1,int *param_2) {
  u8 *puVar1;
  
  if (*param_2 == 0) {
    puVar1 = &D_00680624;
  }
  else if (param_2[3] == 0) {
    puVar1 = (u8 *)(param_1[1] + *(int *)(param_2[1] + 0x2c) + param_2[2] * 4);
  }
  else {
    puVar1 = (u8 *)func_0034243C__0034248C(*param_1, param_2);
  }
  return puVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034174C", func_0034248C);
#endif
