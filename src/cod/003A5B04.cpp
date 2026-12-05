#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A5B04);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_003A5AC0__003A6558(s32, s32, void *, void *, s32, s32, s32) __asm__("func_003A5AC0");
extern "C" s32 func_003E39F8__003A6558(s32, s32, void *, s32, void *) __asm__("func_003E39F8");

extern "C" s32 func_003A6558(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, s32 arg5, s32 arg6, s32 arg7) {
    s64 sp[2];
    s32 temp_17;
    s32 temp_18;
    s32 temp_19;
    s32 temp_20;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_5;

    temp_3 = M2C_FIELD(arg4, s32 *, 0);
    if ((temp_3 ^ 2) == 0) {
        return 0;
    }
    if (temp_3 == 0) {
        M2C_FIELD(arg4, s32 *, 8) = arg3;
        M2C_FIELD(arg4, s32 *, 0) = 1;
        M2C_FIELD(arg4, s32 *, 0xC) = 0;
        M2C_FIELD(arg4, s32 *, 0x10) = 0;
        M2C_FIELD(arg4, s32 *, 0x14) = 0;
        if (func_003A5AC0__003A6558(arg1, arg2, arg4 + 0x10, (void *) arg3, (s32) (arg4 + 0xC), 0x200, 9) != 0) {
            temp_5 = M2C_FIELD(arg4, s32 *, 0x14);
            temp_3_2 = *(s32 *)(M2C_FIELD(arg4, s32 *, 0x10) + temp_5);
            M2C_FIELD(arg4, s32 *, 0x18) = temp_3_2;
            if (temp_3_2 != 0xD) {
                M2C_FIELD(arg4, s32 *, 0x14) = (s32) (temp_5 + 4);
                goto block_6;
            }
        }
        goto block_9;
    }
block_6:
    temp_20 = M2C_FIELD(arg4, s32 *, 0x10);
    temp_18 = M2C_FIELD(arg4, s32 *, 0x14);
    temp_19 = M2C_FIELD(arg4, s32 *, 0xC);
    temp_17 = M2C_FIELD(arg4, s32 *, 0x18);
    if (func_003E39F8__003A6558(M2C_FIELD(arg0, s32 *, 0x1C4), temp_20 + temp_18, sp, arg2, arg4 + 0x1C) != 0) {
        M2C_FIELD(arg4, s32 *, 0x18) = temp_17;
        M2C_FIELD(arg4, s32 *, 8) = arg3;
        M2C_FIELD(arg4, s32 *, 0xC) = temp_19;
        M2C_FIELD(arg4, s32 *, 0x10) = temp_20;
        M2C_FIELD(arg4, s32 *, 0x14) = temp_18;
        return 1;
    }
block_9:
    M2C_FIELD(arg4, s32 *, 0) = 2;
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A6558);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A667C);

INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A672C);

/* m2c --context */
extern "C" void * func_003E34E8__003A67D0(void *, s32) __asm__("func_003E34E8");
extern "C" void *func_003C7EA0__003A67D0(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_003A67D0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, void **, 0x1C4) = func_003E34E8__003A67D0(func_003C7EA0__003A67D0(0x54), arg1);
}

INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A6814);

/* m2c --context */
extern "C" s32 func_003A7590(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 << 2)), s32 *, 0x1D8);
}

/* m2c --context */
extern "C" void func_003A75A0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD((arg0 + (arg1 << 2)), s32 *, 0x1D8) = arg2;
}

extern "C" M2C_UNK func_0030AD58__003A75B0(void *) __asm__("func_0030AD58");
extern "C" s32 func_0044A308__003A75B0(s32) __asm__("func_0044A308");

extern "C" void func_003A75B0(void *arg0) {
    void *temp_3;
    void *temp_3_2;

    if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
        func_0030AD58__003A75B0(arg0);
    }
    if (func_0044A308__003A75B0(M2C_FIELD(arg0, s32 *, 0x30)) == 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0);
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0xAC)(arg0 + M2C_FIELD(temp_3, s16 *, 0xA8)) != 0) {
            temp_3_2 = M2C_FIELD(arg0, void **, 0);
            if ((M2C_FIELD(temp_3_2, s32 (**)(void *), 0x3DC)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x3D8)) != 0) && (M2C_FIELD(arg0, s32 *, 8) & 0x10000000)) {
                func_0030AD58__003A75B0(arg0);
            }
        }
    }
}

/* m2c --context */
extern "C" s32 func_003FBE1C__003A7654(void *) __asm__("func_003FBE1C");
extern "C" s32 func_003FBE30__003A7654(void *, s32) __asm__("func_003FBE30");
extern "C" s32 func_003FC164__003A7654(void *, s32) __asm__("func_003FC164");
extern "C" s32 func_003DD78C__003A7654(s32, s32, f32) __asm__("func_003DD78C");

extern "C" void func_003A7654(void *arg0, void *arg1, s32 arg2, s32 arg3, f32 fparg0) {
    s32 temp_16;
    s32 temp_2;
    s32 temp_3;
    s32 var_17;

    if (arg1 != NULL) {
        if ((arg0 != NULL) && (func_003FC164__003A7654(arg0, (s32) arg1) == 0)) {
            if ((arg3 == 0) || (((u16) M2C_FIELD(arg1, u16 *, 0x60) >> 3) & 1)) {
                temp_3 = M2C_FIELD(arg0, s32 *, 0x78);
                if (temp_3 < 0x1E) {
                    *(s32 *)(arg0 + (temp_3 << 2)) = arg1;
                    M2C_FIELD(arg0, s32 *, 0x78) = (s32) (temp_3 + 1);
                }
            }
            var_17 = 0;
            temp_2 = func_003FBE1C__003A7654(arg1);
            if (temp_2 > 0) {
                do {
                    temp_16 = func_003FBE30__003A7654(arg1, var_17);
                    if (((arg3 == 0) || (((u16) M2C_FIELD(temp_16, u16 *, 0x60) >> 3) & 1)) && (func_003DD78C__003A7654(M2C_FIELD(temp_16, s32 *, 0x70), arg2, fparg0) != 0)) {
                        func_003A7654(arg0, (void *) temp_16, arg2, arg3, fparg0);
                    }
                    var_17 += 1;
                } while (var_17 < temp_2);
            }
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A7790);

extern "C" void func_003A78B8(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A78C0);

extern "C" M2C_UNK func_00306C84(f32);
extern "C" M2C_UNK func_0031E954(f32);
extern "C" M2C_UNK func_00329B5C(f32);
extern "C" M2C_UNK func_0033A910(f32);
extern "C" M2C_UNK func_003914B0(f32);
extern "C" M2C_UNK func_00398D3C(f32);
extern "C" M2C_UNK func_0039E194(f32);
extern "C" M2C_UNK func_003F6D04(f32);
extern "C" M2C_UNK func_003FCCB0(M2C_UNK);

extern "C" void func_003A810C(f32 fparg0) {
    func_003FCCB0(4);
    func_003914B0(fparg0);
    func_0033A910(fparg0);
    func_0039E194(fparg0);
    func_00306C84(fparg0);
    func_0031E954(fparg0);
    func_003F6D04(fparg0);
    func_00329B5C(fparg0);
    func_00398D3C(fparg0);
}

extern "C" void func_003A8174(void) {
}

extern "C" void func_003A817C(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A8184);

#ifdef NON_MATCHING
/* equivalent: eq 141/141 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003D73B8__003A86B8(void *, s32) __asm__("func_003D73B8");
extern "C" void * func_003D8BB0__003A86B8(void *) __asm__("func_003D8BB0");
extern "C" s32 func_003D8BBC__003A86B8(void *) __asm__("func_003D8BBC");
extern "C" s32 func_003D8C14__003A86B8(void *) __asm__("func_003D8C14");
extern "C" s32 func_0040FD8C__003A86B8(void *) __asm__("func_0040FD8C");
extern "C" void func_003A86B8(s32 arg0) {
    s32 sp[1];
    s32 sp4;
    s32 temp_2;
    s32 var_18;
    s32 var_19;
    u32 *temp_2_2;
    void ***var_17;
    void **var_4;
    void *temp_3;

    func_003D8BB0__003A86B8(sp);
loop_11:
    if (func_003D8C14__003A86B8(sp) == 0) {
        sp4 = func_003D8BBC__003A86B8(sp);
        temp_2 = func_0040FD8C__003A86B8(&sp4);
        if (temp_2 != 0) {
            temp_3 = M2C_FIELD(temp_2, void **, 0);
            if (M2C_FIELD(temp_3, s32 (**)(s32), 0x314)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x310)) != 0) {
                var_4 = M2C_FIELD(temp_2, void ***, 0x70);
                var_18 = 0;
                if (var_4 != NULL) {
                    var_19 = -8;
                    var_17 = temp_2 + 0x70;
                    do {
                        var_18 += 1;
                        var_19 += 4;
                        func_003D73B8__003A86B8(*var_4, temp_2);
                        var_17 += 1;
                        if (var_18 < 2) {
                            var_4 = *var_17;
                        } else {
                            temp_2_2 = M2C_FIELD(temp_2, u32 **, 0x78);
                            var_4 = NULL;
                            if ((temp_2_2 != NULL) && ((u32) (var_18 - 2) < (u32) *temp_2_2)) {
                                var_4 = M2C_FIELD((temp_2_2 + var_19), void ***, 4);
                            }
                        }
                    } while (var_4 != NULL);
                }
            }
        }
        goto loop_11;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A86B8);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A87AC);

struct N_003A89F0;
extern "C" N_003A89F0 *func_0033D2E8__003A89F0(N_003A89F0 *) __asm__("func_0033D2E8");
struct S_003A89F0 { s32 x0; s32 flags; char p[0x34]; f32 f3c; };
struct P_003A89F0 { S_003A89F0 *s; s32 x4, x8; f32 fC;
    bool ok() { if ((s->flags >> 1) & 1) return 0; return s->f3c <= fC; } };
struct O_003A89F0 { P_003A89F0 *p; s32 x4, x8, xC, x10; s32 id; s32 x18, x1c, x20; u16 h24; u16 h26; s32 x28; s32 x2c;
    bool active() { return p && (x28 || p->ok()); } };
extern "C" void func_0041B2E4__003A89F0(O_003A89F0 *, f32) __asm__("func_0041B2E4");
struct N_003A89F0 { s32 c; N_003A89F0 *a; N_003A89F0 *next; s32 r; s32 x10, x14, x18; O_003A89F0 *val; };
struct It_003A89F0 {
    N_003A89F0 *n;
    It_003A89F0(N_003A89F0 *p) : n(p) {}
    It_003A89F0(const It_003A89F0 &o) : n(o.n) {}
    bool operator!=(const It_003A89F0 &o) const { return n != o.n; }
    It_003A89F0 &operator++() { n = func_0033D2E8__003A89F0(n); return *this; }
    void operator++(int) { It_003A89F0 t(*this); ++*this; }
    N_003A89F0 *operator*() const { return n; }
};
struct L_003A89F0 { s32 x; N_003A89F0 *h;
    It_003A89F0 begin() { return It_003A89F0(h->next); } It_003A89F0 end() { return It_003A89F0(h); } };
struct M_003A89F0;
extern "C" void func_003AA3C0__003A89F0(M_003A89F0 *, s32) __asm__("func_003AA3C0");
struct M_003A89F0 { s32 x0; L_003A89F0 l; };
extern "C" void func_003A89F0(M_003A89F0 *m, f32 f) {
    for (It_003A89F0 i = m->l.begin(), e = m->l.end(); i != e; ) {
        O_003A89F0 *o = (*i)->val;
        i++;
        func_0041B2E4__003A89F0(o, f);
        if (o->active() && ((o->h24 >> 3) & 1))
            o->x2c = 1;
        if (o->x2c)
            func_003AA3C0__003A89F0(m, o->id);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A8B08);

#ifdef NON_MATCHING
/* equivalent: eq 131/131 seeds, cover 0.88 */
/* ghidra */
struct code__003A8C8C {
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
extern "C" void func_001395AC__003A8C8C(void *, s32) __asm__("func_001395AC");
extern "C" int func_00139810__003A8C8C(int) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__003A8C8C(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__003A8C8C(s32) __asm__("func_003C7EF0");
extern "C" s32 * func_0058BAD8__003A8C8C(s32 *, s32 *, u32) __asm__("func_0058BAD8");

extern "C" void func_003A8C8C(int param_1,u32 param_2) {
  u32 *puVar1;
  void *pvVar2;
  int *piVar3;
  u32 uVar4;
  u32 *puVar5;
  int iVar6;
  u32 uVar7;
  u32 *puVar8;
  int *piVar9;
  int iStack_3c;
  int aiStack_38 [2];
  
  piVar9 = (int *)(param_1 + 0x28);
  puVar8 = *(u32 **)(param_1 + 0x2c);
  if (puVar8 == *(u32 **)(param_1 + 0x34)) {
    aiStack_38[0] = 1;
    iStack_3c = (int)puVar8 - *(int *)(param_1 + 0x28) >> 2;
    piVar3 = aiStack_38;
    if (iStack_3c != 0) {
      piVar3 = &iStack_3c;
    }
    uVar4 = (iStack_3c + *piVar3) * 4;
    if (iStack_3c + *piVar3 == 0) {
      puVar5 = (u32 *)0x0;
      uVar4 = 0;
    }
    else if (uVar4 < 0x81) {
      puVar5 = (u32 *)func_00139810__003A8C8C(uVar4);
    }
    else {
      puVar5 = (u32 *)func_003C7EA0__003A8C8C(uVar4);
    }
    puVar1 = (u32 *)*piVar9;
    if (puVar8 == puVar1) {
      puVar8 = puVar5;
    }
    else {
      iVar6 = func_0058BAD8__003A8C8C(puVar5,puVar1,(int)puVar8 - (int)puVar1);
      puVar8 = (u32 *)(iVar6 + ((int)puVar8 - (int)puVar1));
    }
    iVar6 = aiStack_38[0];
    if (aiStack_38[0] == 0) {
      iVar6 = *(int *)(param_1 + 0x34);
    }
    else {
      do {
        iVar6 = iVar6 + -1;
        *puVar8 = param_2;
        puVar8 = puVar8 + 1;
      } while (iVar6 != 0);
      iVar6 = *(int *)(param_1 + 0x34);
    }
    pvVar2 = (void *)*piVar9;
    if ((s32)(int)pvVar2 != 0) {
      uVar7 = (u32)((iVar6 - (int)pvVar2 >> 2) << 2);
      if (uVar7 < 0x81) {
        func_001395AC__003A8C8C(pvVar2,uVar7);
      }
      else {
        func_003C7EF0__003A8C8C((s32)(int)pvVar2);
      }
    }
    *piVar9 = (int)puVar5;
    *(u32 *)(param_1 + 0x34) = uVar4 + (int)puVar5;
    *(u32 **)(param_1 + 0x2c) = puVar8;
  }
  else {
    if (puVar8 != (u32 *)0x0) {
      *puVar8 = param_2;
    }
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 4;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A8C8C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* ghidra */
typedef void code_003A8E04(...);
extern "C" s32 * func_003C8B10__003A8E04(void *, void *, void *) __asm__("func_003C8B10");
extern "C" s32 func_0058BAD8__003A8E04(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_003A8E04(void *param_1,s32 param_2) {
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  u32 auStack_20 [4];
  
  auStack_20[0] = (u32)param_2;
  pvVar2 = func_003C8B10__003A8E04(*(void **)((int)param_1 + 0x28),*(void **)((int)param_1 + 0x2c),auStack_20)
  ;
  pvVar1 = *(void **)((int)param_1 + 0x2c);
  pvVar4 = (void *)((int)pvVar2 + 4);
  if (pvVar2 != pvVar1) {
    if (pvVar4 == pvVar1) {
      iVar3 = *(int *)((int)param_1 + 0x2c);
    }
    else {
      if (pvVar1 != pvVar4) {
        func_0058BAD8__003A8E04(pvVar2,pvVar4,(int)pvVar1 - (int)pvVar4);
      }
      iVar3 = *(int *)((int)param_1 + 0x2c);
    }
    *(int *)((int)param_1 + 0x2c) = iVar3 + -4;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A8E04);
#endif

extern "C" void func_003C8C44(void *, s32 *);
extern "C" void func_003A8E6C(void *arg0, s32 arg1) { func_003C8C44(M2C_FIELD(arg0, void **, 0x24), &arg1); }

/* m2c --context */
extern "C" void func_003C8CB0__003A8E90(...) __asm__("func_003C8CB0");
extern "C" void func_003A8E90(void *arg0, s32 arg1) {
    func_003C8CB0__003A8E90(M2C_FIELD(arg0, void **, 0x24), &arg1);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 *func_003C8D4C__003A8EB4(s32, void *) __asm__("func_003C8D4C");

extern "C" s32 func_003A8EB4(void *arg0, s32 arg1) {
    s32 sp[2];
    s32 *temp_2;

    sp[0] = arg1;
    temp_2 = func_003C8D4C__003A8EB4(M2C_FIELD(arg0, s32 *, 0x24), sp);
    if (!(temp_2 == NULL)) {
        return *temp_2;
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A8EB4);
#endif
