#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003B239C__0011D31C(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__0011D31C(void *, s32, s32) __asm__("func_003B2608");
extern "C" void *func_003C7EA0__0011D31C(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK D_006259C8__0011D31C __asm__("D_006259C8");

extern "C" void func_0011D31C(void *arg0) {
    void *temp_2;

    if (M2C_FIELD(arg0, void **, 0x2A0) == NULL) {
        temp_2 = func_003C7EA0__0011D31C(0x30);
        func_003B2608__0011D31C(temp_2, (s32) &D_006259C8__0011D31C, 0x2F);
        M2C_FIELD(temp_2, s8 *, 0x2C) = 0;
        M2C_FIELD(temp_2, s32 *, 0x20) = 0;
        M2C_FIELD(temp_2, s32 *, 0x24) = 0;
        func_003B239C__0011D31C(temp_2);
        M2C_FIELD(arg0, void **, 0x2A0) = temp_2;
        M2C_FIELD(temp_2, s32 *, 0x28) = 0;
        M2C_FIELD(temp_2, s8 *, 0x2C) = 1;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011D31C", func_0011D31C);
#endif

extern "C" M2C_UNK func_002F9D8C__0011D394(s32, M2C_UNK, f32) __asm__("func_002F9D8C");

extern "C" void func_0011D394(void *arg0, s32 arg1, f32 fparg0) {
    void **temp_5;
    void **temp_5_2;
    void *temp_3;
    void *temp_3_2;

    M2C_FIELD(arg0, f32 *, 0x2A4) = fparg0;
    if (arg1 != 0) {
        temp_5 = M2C_FIELD(arg0, void ***, 4);
        temp_3 = *temp_5;
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0x21C)((u8 *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x218)) != 0) {
            temp_5_2 = M2C_FIELD(arg0, void ***, 4);
            temp_3_2 = *temp_5_2;
            func_002F9D8C__0011D394(M2C_FIELD(temp_3_2, s32 (**)(void *), 0x224)((u8 *)temp_5_2 + M2C_FIELD(temp_3_2, s16 *, 0x220)), 0, fparg0);
        }
    }
}

struct Unk0011D410_0;
struct Unk0011D410_0 {
    char pad0[0x2A4];
    float f2A4;
};

extern "C" float func_0011D410(Unk0011D410_0* a4) {
    return a4->f2A4;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void *func_003C7EA0__0011D418(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_0011D418(void *arg0) {
    s32 var_3;
    s32 var_3_2;
    void *temp_4;
    void *temp_6;
    void *var_2;

    if (M2C_FIELD(arg0, void **, 0x240) == NULL) {
        var_2 = func_003C7EA0__0011D418(0x188);
        var_3 = 3;
        temp_6 = var_2;
        do {
            temp_4 = var_2 + 0x60;
            var_3_2 = 0xB;
loop_3:
            M2C_FIELD(var_2, s32 *, 0) = 0;
            var_3_2 -= 1;
            M2C_FIELD(var_2, s16 *, 4) = 0;
            M2C_FIELD(var_2, s8 *, 7) = 0;
            M2C_FIELD(var_2, s8 *, 6) = 0;
            var_2 += 8;
            if (var_3_2 != -1) {
                goto loop_3;
            }
            var_3 -= 1;
            var_2 = temp_4;
        } while (var_3 != -1);
        M2C_FIELD(arg0, void **, 0x240) = temp_6;
        M2C_FIELD(temp_6, s8 *, 0x184) = 1;
        M2C_FIELD(temp_6, s32 *, 0x180) = 1;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011D31C", func_0011D418);
#endif

extern "C" M2C_UNK func_00254198(void *, M2C_UNK);
extern "C" M2C_UNK func_0025435C(void *);

extern "C" void func_0011D4A0(void *arg0) {
    void *temp_3;
    void *temp_4;

    temp_3 = M2C_FIELD(arg0, void **, 0x240);
    if (temp_3 != NULL) {
        M2C_FIELD(temp_3, s32 *, 0x180) = (s32) (M2C_FIELD(temp_3, s32 *, 0x180) - 1);
        temp_4 = M2C_FIELD(arg0, void **, 0x240);
        if (M2C_FIELD(temp_4, s32 *, 0x180) == 0) {
            if (M2C_FIELD(temp_4, s8 *, 0x184) != 0) {
                if (temp_4 != NULL) {
                    func_00254198(temp_4, 3);
                }
            } else {
                func_0025435C(temp_4);
            }
        }
        M2C_FIELD(arg0, void **, 0x240) = NULL;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 60/60 seeds, cover 0.81 */
/* hand repair: returns out; frame (pos sp+0, query 0x10..0x73, tmp 0x80/0x90/0xA0); rodata constants; live a1-a3 */
extern "C" void func_0030AD58__0011D518(void *) __asm__("func_0030AD58");
extern "C" void func_003FC198__0011D518(void *) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__0011D518(void *, s32, s32, s32) __asm__("func_003FC2C8");
extern "C" u8 *func_0040FD8C__0011D518(void *) __asm__("func_0040FD8C");
extern "C" u8 *func_0040FF30__0011D518(void *) __asm__("func_0040FF30");
extern "C" f32 D_00680D18__0011D518[3] __asm__("D_00680D18");
extern "C" f32 D_00680D28__0011D518[3] __asm__("D_00680D28");
extern "C" f32 D_00626D08__0011D518 __asm__("D_00626D08");
extern "C" f32 D_00626D0C__0011D518 __asm__("D_00626D0C");
extern "C" f32 D_00626D10__0011D518 __asm__("D_00626D10");
typedef s32 (*fn_0011D518)(void *, s32, s32, s32);
typedef s32 (*fnf_0011D518)(void *, s32, s32, s32, f32);
#define F_0011D518(o) (*(f32 *)(f + (o)))
#define W_0011D518(o) (*(s32 *)(f + (o)))

static inline s32 sees_0011D518(u8 *a1, u8 *t, s32 r7) {
    u8 *q = *(u8 **)(a1 + 0x244);
    if (q == 0) return 1;
    u8 *vt = *(u8 **)(q + 0x7C);
    return ((fnf_0011D518)*(void **)(vt + 0x64))(q + *(s16 *)(vt + 0x60), (s32)t, (s32)q, r7, D_00626D08__0011D518) != 0;
}

extern "C" f32 *func_0011D518(f32 *out, u8 *a1, u8 *b, s32 r7) {
    u8 f[0xB0] __attribute__((aligned(16)));
    F_0011D518(0) = *(f32 *)(b + 0x20); F_0011D518(4) = *(f32 *)(b + 0x24); F_0011D518(8) = *(f32 *)(b + 0x28);
    u8 *t = func_0040FD8C__0011D518(b + 0x50);
    u8 *u = 0;
    if (*(s32 *)(b + 0x54) != 0) u = func_0040FF30__0011D518(b + 0x54);
    s32 use_t = 0;
    if (u != 0 && ((fn_0011D518)*(void **)(*(u8 **)u + 0x1B4))(u + *(s16 *)(*(u8 **)u + 0x1B0), (s32)u, (s32)b, r7) == 0) {
        if (t != 0 && t != *(u8 **)(a1 + 4) && sees_0011D518(a1, t, r7)) {
            use_t = 1;
        } else {
            f32 *z = D_00680D28__0011D518, *o = D_00680D18__0011D518;
            F_0011D518(0x40) = z[0]; F_0011D518(0x44) = z[1]; F_0011D518(0x48) = z[2];
            F_0011D518(0x4C) = o[0]; F_0011D518(0x50) = o[1]; F_0011D518(0x54) = o[2];
            u8 *me = *(u8 **)(a1 + 4);
            F_0011D518(0x10) = z[0]; F_0011D518(0x14) = z[1]; F_0011D518(0x18) = z[2];
            F_0011D518(0x1C) = z[0]; F_0011D518(0x20) = z[1]; F_0011D518(0x24) = z[2];
            f[0x72] = 0; f[0x73] = 0; f[0x70] = 0; f[0x71] = 0;
            W_0011D518(0x68) = 0; W_0011D518(0x6C) = 0; W_0011D518(0x5C) = 0;
            F_0011D518(0x34) = o[0]; F_0011D518(0x38) = o[1]; F_0011D518(0x3C) = o[2];
            F_0011D518(0x28) = z[0]; F_0011D518(0x2C) = z[1]; F_0011D518(0x30) = z[2];
            W_0011D518(0x58) = 0; W_0011D518(0x60) = 0;
            if (*(u32 *)(me + 8) & 0x10000000) func_0030AD58__0011D518(me);
            f32 *m = (f32 *)(*(u8 **)(me + 0x30) + 0x30);
            f32 ten = D_00626D0C__0011D518;
            F_0011D518(0x10) = m[0];
            f32 dx = *(f32 *)(b + 0x2C) * ten;
            F_0011D518(0x14) = m[1];
            f32 sx = *(f32 *)(b + 0x20) - dx;
            F_0011D518(0x18) = m[2];
            f32 dy = *(f32 *)(b + 0x30) * ten, dz = *(f32 *)(b + 0x34) * ten;
            F_0011D518(0x90) = dx; F_0011D518(0x94) = dy; F_0011D518(0x98) = dz;
            f32 sy = *(f32 *)(b + 0x24) - dy, sz = *(f32 *)(b + 0x28) - dz;
            F_0011D518(0x1C) = sx; F_0011D518(0x80) = sx;
            F_0011D518(0x20) = sy; F_0011D518(0x24) = sz; F_0011D518(0x84) = sy; F_0011D518(0x88) = sz;
            if (func_003FC2C8__0011D518(f + 0x10, 0x4003, 0, 0) != 0) {
                f32 nx = F_0011D518(0x34) + F_0011D518(0x34), ny = F_0011D518(0x38) + F_0011D518(0x38), nz = F_0011D518(0x3C) + F_0011D518(0x3C);
                f32 px = F_0011D518(0x28) + nx, py = F_0011D518(0x2C) + ny, pz = F_0011D518(0x30) + nz;
                F_0011D518(0xA0) = nx; F_0011D518(0xA4) = ny; F_0011D518(0xA8) = nz;
                F_0011D518(0) = px; F_0011D518(4) = py; F_0011D518(8) = pz;
                F_0011D518(0x80) = px; F_0011D518(0x84) = py; F_0011D518(0x88) = pz;
            } else {
                f32 eight = D_00626D10__0011D518;
                f32 ex = *(f32 *)(b + 0x2C) * eight, ez = *(f32 *)(b + 0x34) * eight, ey = *(f32 *)(b + 0x30) * eight;
                f32 px = *(f32 *)(b + 0x20) - ex;
                F_0011D518(0x90) = ex; F_0011D518(0x98) = ez; F_0011D518(0x94) = ey;
                f32 pz = *(f32 *)(b + 0x28) - ez, py = *(f32 *)(b + 0x24) - ey;
                F_0011D518(0) = px; F_0011D518(0x80) = px; F_0011D518(8) = pz; F_0011D518(4) = py;
                F_0011D518(0x84) = py; F_0011D518(0x88) = pz;
            }
            func_003FC198__0011D518(f + 0x10);
        }
    } else if (t != 0 && t != *(u8 **)(a1 + 4) && sees_0011D518(a1, t, r7)) {
        use_t = 1;
    }
    if (use_t) {
        if (*(u32 *)(t + 8) & 0x10000000) func_0030AD58__0011D518(t);
        f32 *m = (f32 *)(*(u8 **)(t + 0x30) + 0x30);
        F_0011D518(0) = m[0]; F_0011D518(4) = m[1]; F_0011D518(8) = m[2];
    }
    out[0] = F_0011D518(0); out[1] = F_0011D518(4); out[2] = F_0011D518(8);
    return out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011D31C", func_0011D518);
#endif

/* m2c --context */
extern "C" s32 * func_0011F7FC__0011D8C8(void *, s32) __asm__("func_0011F7FC");
extern "C" void func_0011FDD4__0011D8C8(void *, s32) __asm__("func_0011FDD4");
extern "C" void *func_003C7EA0__0011D8C8(M2C_UNK) __asm__("func_003C7EA0");

extern "C" s32 func_0011D8C8(void *arg0) {
    s32 *temp_2;

    if (M2C_FIELD(arg0, s32 **, 0x2B4) == NULL) {
        temp_2 = func_0011F7FC__0011D8C8(func_003C7EA0__0011D8C8(0x148), (s32) arg0);
        M2C_FIELD(arg0, s32 **, 0x2B4) = temp_2;
        func_0011FDD4__0011D8C8(temp_2, 1);
    }
    return (s32) M2C_FIELD(arg0, s32 **, 0x2B4);
}

/* m2c --context */
struct func_0011D91C_V1B { char pad[16]; };
struct func_0011D91C_V1 : func_0011D91C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void f(); };
extern "C" void func_0011D91C(void *arg0) {
    void *temp_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x2B4);
    if ((temp_5 != NULL) && (M2C_FIELD(temp_5, s8 *, 0x143) == 0)) {
        temp_2 = M2C_FIELD(temp_5, void **, 0x10);
        ((func_0011D91C_V1 *)temp_5)->f();
    }
}

/* m2c --context */
struct func_0011D95C_V1B { char pad[16]; };
struct func_0011D95C_V1 : func_0011D95C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(); };
extern "C" void func_0011D95C(void *arg0) {
    void *temp_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x2B4);
    if ((temp_5 != NULL) && (M2C_FIELD(temp_5, s8 *, 0x143) != 0)) {
        temp_2 = M2C_FIELD(temp_5, void **, 0x10);
        ((func_0011D95C_V1 *)temp_5)->f();
    }
}

struct V11 { s32 *b; s32 *e; };
extern "C" s32 func_0011D99C(char *p, s32 v) {
    V11 *l = *(V11 **)(p + 0x2b0);
    if (l != 0) {
        for (s32 *it = l->b; it != l->e; it++) {
            if (*it == v) return 1;
        }
    }
    return 0;
}

/* m2c --context */
extern "C" void func_0011D9DC(void *arg0) {
    s32 temp_3;
    s32 temp_4;
    s32 var_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x2B0);
    if (temp_5 != NULL) {
        temp_4 = M2C_FIELD(temp_5, s32 *, 0);
        temp_3 = M2C_FIELD(temp_5, s32 *, 4);
        if (temp_4 != temp_3) {
            var_2 = temp_4;
            do {
                var_2 += 4;
            } while (var_2 != temp_3);
        }
        M2C_FIELD(temp_5, s32 *, 4) = temp_4;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 61/61 seeds, cover 0.75 */
/* ghidra */
struct code__0011DA24 {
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
extern "C" void func_001395AC__0011DA24(void *, s32) __asm__("func_001395AC");
extern "C" int func_00139810__0011DA24(int) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__0011DA24(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__0011DA24(s32) __asm__("func_003C7EF0");

extern "C" void func_0011DA24(int *param_1,u32 param_2) {
  int *piVar1;
  void *pvVar2;
  u32 *puVar3;
  int *piVar4;
  u32 uVar5;
  u32 *puVar6;
  u32 *puVar7;
  s32 lVar8;
  int iVar9;
  void *pvVar10;
  s32 lVar11;
  u32 *puVar12;
  u32 uVar13;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_4c = *(int *)(_frame + 0x4);
  int (&aiStack_48)[2] = *(int (*)[2])(_frame + 0x8);
  
  if (param_1[0xac] == 0) {
    puVar3 = (u32 *)func_003C7EA0__0011DA24(0x10);
    param_1[0xac] = (int)puVar3;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[3] = 0;
    iVar9 = *param_1;
  }
  else {
    iVar9 = *param_1;
  }
  lVar8 = (**(code__0011DA24 **)(iVar9 + 0xbc))((int)param_1 + (int)*(short *)(iVar9 + 0xb8),param_2);
  if (lVar8 != 1) {
    piVar1 = (int *)param_1[0xac];
    puVar3 = (u32 *)piVar1[1];
    if (puVar3 == (u32 *)piVar1[3]) {
      aiStack_48[0] = 1;
      iStack_4c = (int)puVar3 - *piVar1 >> 2;
      piVar4 = aiStack_48;
      if (iStack_4c != 0) {
        piVar4 = &iStack_4c;
      }
      uVar5 = (iStack_4c + *piVar4) * 4;
      if (iStack_4c + *piVar4 == 0) {
        puVar6 = (u32 *)0x0;
        uVar5 = 0;
        puVar12 = (u32 *)*piVar1;
        puVar7 = puVar6;
      }
      else if (uVar5 < 0x81) {
        puVar6 = (u32 *)func_00139810__0011DA24(uVar5);
        puVar12 = (u32 *)*piVar1;
        puVar7 = puVar6;
      }
      else {
        puVar6 = (u32 *)func_003C7EA0__0011DA24(uVar5);
        puVar12 = (u32 *)*piVar1;
        puVar7 = puVar6;
      }
      for (; puVar12 != puVar3; puVar12 = puVar12 + 1) {
        if (puVar6 != (u32 *)0x0) {
          *puVar6 = *puVar12;
        }
        puVar6 = puVar6 + 1;
      }
      iVar9 = aiStack_48[0];
      if (aiStack_48[0] == 1) {
        if (puVar6 == (u32 *)0x0) {
          puVar6 = (u32 *)0x4;
        }
        else {
          *puVar6 = param_2;
          puVar6 = puVar6 + 1;
        }
      }
      else {
        for (; iVar9 != 0; iVar9 = iVar9 + -1) {
          if (puVar6 != (u32 *)0x0) {
            *puVar6 = param_2;
          }
          puVar6 = puVar6 + 1;
        }
      }
      pvVar2 = (void *)*piVar1;
      lVar11 = (s32)(int)pvVar2;
      pvVar10 = pvVar2;
      lVar8 = lVar11;
      while (lVar8 != piVar1[1]) {
        pvVar10 = (void *)((int)pvVar10 + 4);
        lVar8 = (s32)(int)pvVar10;
      }
      if (lVar11 != 0) {
        uVar13 = (u32)((piVar1[3] - (int)pvVar2 >> 2) << 2);
        if (uVar13 < 0x81) {
          func_001395AC__0011DA24(pvVar2,uVar13);
        }
        else {
          func_003C7EF0__0011DA24(lVar11);
        }
      }
      *piVar1 = (int)puVar7;
      piVar1[3] = uVar5 + (int)puVar7;
      piVar1[1] = (int)puVar6;
    }
    else {
      if (puVar3 != (u32 *)0x0) {
        *puVar3 = param_2;
      }
      piVar1[1] = piVar1[1] + 4;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011D31C", func_0011DA24);
#endif

extern "C" M2C_UNK func_0010DE48();

extern "C" void func_0011DC4C(void) {
    func_0010DE48();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
extern "C" M2C_UNK func_0010045C__0011DC68(s32, void *, s32, void *) __asm__("func_0010045C");
extern "C" M2C_UNK func_00100638__0011DC68(s32, void *, s32, void *) __asm__("func_00100638");
extern "C" M2C_UNK func_0010DE50__0011DC68(void *, void *, s32, s32, void *) __asm__("func_0010DE50");
extern "C" M2C_UNK func_00113120__0011DC68(void *) __asm__("func_00113120");
extern "C" M2C_UNK func_002543D8__0011DC68(s32, void *, s32, void *) __asm__("func_002543D8");
extern "C" M2C_UNK func_002F1704__0011DC68(void *, void *, void *, void *, M2C_UNK) __asm__("func_002F1704");
extern "C" M2C_UNK D_005DF0D0__0011DC68 __asm__("D_005DF0D0");
extern "C" M2C_UNK D_005DF0DC__0011DC68 __asm__("D_005DF0DC");
extern "C" M2C_UNK D_005DF0EC__0011DC68 __asm__("D_005DF0EC");

extern "C" void func_0011DC68(void *arg0, void *arg1, s32 arg2, s32 arg3, void *arg4) {
    M2C_UNK (*temp_9)(s32, void *, void *, s32, void *, M2C_UNK *);
    M2C_UNK (*temp_9_2)(s32, void *, void *, s32, void *, M2C_UNK *);
    M2C_UNK (*temp_9_3)(s32, void *, void *, s32, void *, M2C_UNK *);
    s32 temp_3_3;
    s32 temp_4_10;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_4_5;
    s32 temp_4_6;
    s32 temp_4_7;
    s32 temp_4_8;
    s32 temp_4_9;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_5_3;
    u32 temp_2;
    u32 temp_2_10;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_6;
    u32 temp_2_7;
    u32 temp_2_8;
    u32 temp_2_9;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_4;
    void *temp_4;

    func_00113120__0011DC68(arg0);
    func_0010DE50__0011DC68(arg0, arg1, arg2, arg3, arg4);
    temp_4 = arg0 + 0x254;
    func_002F1704__0011DC68(temp_4, arg1, temp_4, arg4, 0);
    temp_4_2 = M2C_FIELD(arg4, s32 *, 0);
    temp_2 = 8 - (temp_4_2 & 7);
    if (temp_2 < 8U) {
        M2C_FIELD(arg4, s32 *, 0) = (s32) (temp_4_2 + temp_2);
    }
    temp_2_2 = 4 - (M2C_FIELD(arg4, s32 *, 0) & 3);
    if (temp_2_2 < 4U) {
        M2C_FIELD(arg4, s32 *, 0) = (s32) (M2C_FIELD(arg4, s32 *, 0) + temp_2_2);
    }
    M2C_FIELD(arg0, s32 *, 0x244) = (s32) M2C_FIELD(arg4, s32 *, 0);
    M2C_FIELD(arg4, s32 *, 0) = (s32) (M2C_FIELD(arg4, s32 *, 0) + 0x88);
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x244), void **, 0x7C) = M2C_UNALIGNED32(M2C_FIELD(&D_005DF0DC__0011DC68, M2C_UNK *, 0));
    temp_4_3 = M2C_FIELD(arg0, s32 *, 0x244);
    temp_3 = M2C_FIELD(temp_4_3, void **, 0x7C);
    temp_9 = M2C_FIELD(temp_3, M2C_UNK (**)(s32, void *, void *, s32, void *, M2C_UNK *), 0x2C);
    temp_9(temp_4_3 + M2C_FIELD(temp_3, s16 *, 0x28), arg1, arg0, temp_4_3, arg4, &D_005DF0DC__0011DC68);
    temp_4_4 = M2C_FIELD(arg4, s32 *, 0);
    temp_2_3 = 8 - (temp_4_4 & 7);
    if (temp_2_3 < 8U) {
        M2C_FIELD(arg4, s32 *, 0) = (s32) (temp_4_4 + temp_2_3);
    }
    temp_2_4 = 4 - (M2C_FIELD(arg4, s32 *, 0) & 3);
    if (temp_2_4 < 4U) {
        M2C_FIELD(arg4, s32 *, 0) = (s32) (M2C_FIELD(arg4, s32 *, 0) + temp_2_4);
    }
    M2C_FIELD(arg0, s32 *, 0x248) = (s32) M2C_FIELD(arg4, s32 *, 0);
    M2C_FIELD(arg4, s32 *, 0) = (s32) (M2C_FIELD(arg4, s32 *, 0) + 0x80);
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x248), void **, 0x7C) = M2C_UNALIGNED32(M2C_FIELD(&D_005DF0EC__0011DC68, M2C_UNK *, 0));
    temp_4_5 = M2C_FIELD(arg0, s32 *, 0x248);
    temp_3_2 = M2C_FIELD(temp_4_5, void **, 0x7C);
    temp_9_2 = M2C_FIELD(temp_3_2, M2C_UNK (**)(s32, void *, void *, s32, void *, M2C_UNK *), 0x2C);
    temp_9_2(temp_4_5 + M2C_FIELD(temp_3_2, s16 *, 0x28), arg1, arg0, temp_4_5, arg4, &D_005DF0EC__0011DC68);
    if (!(M2C_FIELD(arg1, s32 *, 4) & 0x400)) {
        M2C_FIELD(arg0, s32 *, 0x240) = 0;
    } else {
        temp_4_6 = M2C_FIELD(arg4, s32 *, 4);
        temp_2_5 = 4 - (temp_4_6 & 3);
        if (temp_2_5 < 4U) {
            M2C_FIELD(arg4, s32 *, 4) = (s32) (temp_4_6 + temp_2_5);
        }
        M2C_FIELD(arg0, s32 *, 0x240) = (s32) M2C_FIELD(arg4, s32 *, 4);
        M2C_FIELD(arg4, s32 *, 4) = (s32) (M2C_FIELD(arg4, s32 *, 4) + 0x188);
        temp_4_7 = M2C_FIELD(arg0, s32 *, 0x240);
        func_002543D8__0011DC68(temp_4_7, arg1, temp_4_7, arg4);
        temp_3_3 = M2C_FIELD(arg0, s32 *, 0x240);
        M2C_FIELD(temp_3_3, s32 *, 0x180) = (s32) (M2C_FIELD(temp_3_3, s32 *, 0x180) + 1);
    }
    if (M2C_FIELD(arg1, s32 *, 4) & 0x40) {
        temp_5 = M2C_FIELD(arg4, s32 *, 0);
        temp_2_6 = 8 - (temp_5 & 7);
        if (temp_2_6 < 8U) {
            M2C_FIELD(arg4, s32 *, 0) = (s32) (temp_5 + temp_2_6);
        }
        temp_2_7 = 4 - (M2C_FIELD(arg4, s32 *, 0) & 3);
        if (temp_2_7 < 4U) {
            M2C_FIELD(arg4, s32 *, 0) = (s32) (M2C_FIELD(arg4, s32 *, 0) + temp_2_7);
        }
        M2C_FIELD(arg0, s32 *, 0x29C) = (s32) M2C_FIELD(arg4, s32 *, 0);
        M2C_FIELD(arg4, s32 *, 0) = (s32) (M2C_FIELD(arg4, s32 *, 0) + 0x38);
        temp_4_8 = M2C_FIELD(arg0, s32 *, 0x29C);
        func_00100638__0011DC68(temp_4_8, arg1, temp_4_8, arg4);
    } else {
        M2C_FIELD(arg0, s32 *, 0x29C) = 0;
    }
    if (((u64) (u8) M2C_FIELD(arg1, s32 *, 4) >> 7) != 0) {
        temp_5_2 = M2C_FIELD(arg4, s32 *, 0);
        temp_2_8 = 8 - (temp_5_2 & 7);
        if (temp_2_8 < 8U) {
            M2C_FIELD(arg4, s32 *, 0) = (s32) (temp_5_2 + temp_2_8);
        }
        temp_2_9 = 4 - (M2C_FIELD(arg4, s32 *, 0) & 3);
        if (temp_2_9 < 4U) {
            M2C_FIELD(arg4, s32 *, 0) = (s32) (M2C_FIELD(arg4, s32 *, 0) + temp_2_9);
        }
        M2C_FIELD(arg0, s32 *, 0x2A0) = (s32) M2C_FIELD(arg4, s32 *, 0);
        M2C_FIELD(arg4, s32 *, 0) = (s32) (M2C_FIELD(arg4, s32 *, 0) + 0x30);
        temp_4_9 = M2C_FIELD(arg0, s32 *, 0x2A0);
        func_0010045C__0011DC68(temp_4_9, arg1, temp_4_9, arg4);
    } else {
        M2C_FIELD(arg0, s32 *, 0x2A0) = 0;
    }
    if (M2C_FIELD(arg1, s32 *, 4) & 0x200) {
        temp_5_3 = M2C_FIELD(arg4, s32 *, 0);
        temp_2_10 = 4 - (temp_5_3 & 3);
        if (temp_2_10 < 4U) {
            M2C_FIELD(arg4, s32 *, 0) = (s32) (temp_5_3 + temp_2_10);
        }
        M2C_FIELD(arg0, s32 *, 0x2B4) = (s32) M2C_FIELD(arg4, s32 *, 0);
        M2C_FIELD(arg4, s32 *, 0) = (s32) (M2C_FIELD(arg4, s32 *, 0) + 0x148);
        M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x2B4), void **, 0x10) = M2C_UNALIGNED32(M2C_FIELD(&D_005DF0D0__0011DC68, M2C_UNK *, 0));
        temp_4_10 = M2C_FIELD(arg0, s32 *, 0x2B4);
        temp_3_4 = M2C_FIELD(temp_4_10, void **, 0x10);
        temp_9_3 = M2C_FIELD(temp_3_4, M2C_UNK (**)(s32, void *, void *, s32, void *, M2C_UNK *), 0x54);
        temp_9_3(temp_4_10 + M2C_FIELD(temp_3_4, s16 *, 0x50), arg1, arg0, temp_4_10, arg4, &D_005DF0D0__0011DC68);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011D31C", func_0011DC68);
#endif

/* m2c --context */
extern "C" s32 * func_0050869C__0011E004(s32, s32, s32, s32) __asm__("func_0050869C");
extern "C" s32 func_0011E004(void *arg0) {
    if (M2C_FIELD(arg0, s32 **, 0x23C) == NULL) {
        M2C_FIELD(arg0, s32 **, 0x23C) = func_0050869C__0011E004(0x1001, 0x80, 0x80, 0);
    }
    return (s32) M2C_FIELD(arg0, s32 **, 0x23C);
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code__0011E04C {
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
extern "C" int D_005E5440__0011E04C __asm__("D_005E5440");
extern "C" s32 func_0030AD58__0011E04C(s32) __asm__("func_0030AD58");

extern "C" float func_0011E04C(int param_1) {
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  
  iVar1 = *(int *)(param_1 + 4);
  fVar4 = 0.0f;
  if ((*(u32 *)(iVar1 + 8) & 0x10000000) != 0) {
    func_0030AD58__0011E04C(iVar1);
  }
  iVar1 = *(int *)(iVar1 + 0x30);
  iVar2 = *(int *)(D_005E5440__0011E04C + 4);
  fVar3 = *(float *)(iVar2 + 0x168) * *(float *)(iVar1 + 0x38) +
          *(float *)(iVar2 + 0x158) * *(float *)(iVar1 + 0x34) +
          *(float *)(iVar2 + 0x148) * *(float *)(iVar1 + 0x30) + *(float *)(iVar2 + 0x178);
  if (0.0f < fVar3) {
    fVar4 = fVar3;
  }
  return fVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011D31C", func_0011E04C);
#endif

extern "C" M2C_UNK func_001367D8(M2C_UNK *, M2C_UNK);
extern "C" M2C_UNK D_00680A18;

extern "C" void func_0011E154(void) {
    func_001367D8(&D_00680A18, 2);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__0011E178 {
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
extern "C" int D_005DF0C0__0011E178 __asm__("D_005DF0C0");
extern "C" s32 func_001366B4__0011E178(s32) __asm__("func_001366B4");
extern "C" int func_0013AFFC__0011E178(u32 *, int, int, s32) __asm__("func_0013AFFC");
extern "C" void func_003B23C4__0011E178(void *, void *) __asm__("func_003B23C4");
extern "C" s32 func_0058C9F8__0011E178(u32) __asm__("func_0058C9F8");

extern "C" u8 D_00680A18__0011E178 __asm__("D_00680A18");
extern "C" void func_0011E154__p0011E178() __asm__("func_0011E154");
extern "C" int func_0011E178(int param_1,s32 param_2) {
  int iVar1;
  s32 lVar2;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_40)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  if (D_005DF0C0__0011E178 == 0) {
    func_001366B4__0011E178(((s32)&D_00680A18__0011E178));
    D_005DF0C0__0011E178 = 1;
    func_0058C9F8__0011E178(((s32)func_0011E154__p0011E178));
  }
  if (param_2 != ((s32)&D_00680A18__0011E178)) {
    func_003B23C4__0011E178(((s32)&D_00680A18__0011E178),param_2);
  }
  auStack_40[0] = 0xffffffff;
  lVar2 = func_0013AFFC__0011E178(((s32)&D_00680A18__0011E178),*(u32 *)(param_1 + 0x254),*(u16 *)(param_1 + 600),
                        auStack_40);
  if (lVar2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x254) + (auStack_40[0] & 0xffff) * 0x98;
  }
  return iVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011D31C", func_0011E178);
#endif

#ifdef NON_MATCHING
extern "C" s32 func_00419D04__0011E230(s32*) __asm__("func_00419D04");

extern "C" s32 func_0011E230(s32 a0, s32 a1) {
    s32 obj = *(s32*)(a1 + 4);
    s32 found = 0;
    for (s32 i = 0xF; i >= 0; i--) {
        s32 vt = *(s32*)obj;
        if (((s32 (*)(s32, s32))*(s32*)(vt + 0x46C))(obj + *(s16*)(vt + 0x468), i) == 0) {
            vt = *(s32*)obj;
            s32 id = ((s32 (*)(s32, s32))*(s32*)(vt + 0x48C))(obj + *(s16*)(vt + 0x488), i);
            found = func_00419D04__0011E230(&id);
            break;
        }
    }
    if (found == 0) {
        return 0;
    }
    s32 fvt = *(s32*)(found + 0x70);
    s32 use60 = 0;
    if (((s32 (*)(s32))*(s32*)(fvt + 0x94))(found + *(s16*)(fvt + 0x90)) != 0) {
        fvt = *(s32*)(found + 0x70);
        f32 v = ((f32 (*)(s32))*(s32*)(fvt + 0x8C))(found + *(s16*)(fvt + 0x88));
        if (0.5f <= v) {
            use60 = 1;
        }
    }
    u32 buf[8];
    fvt = *(s32*)(found + 0x70);
    s32 avt = *(s32*)a0;
    s32 adj = a0 + *(s16*)(avt + 0x598);
    if (use60) {
        ((void (*)(u32*, s32))*(s32*)(fvt + 0x64))(buf, found + *(s16*)(fvt + 0x60));
    } else {
        ((void (*)(u32*, s32))*(s32*)(fvt + 0x54))(buf, found + *(s16*)(fvt + 0x50));
    }
    return ((s32 (*)(s32, u32*))*(s32*)(avt + 0x59C))(adj, buf);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011D31C", func_0011E230);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 386/386 seeds, cover 0.98; arm 24/24 states, cover 0.18 */
/* ghidra */
struct code_0011E368 {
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
extern "C" s32 * func_001366B4__0011E368(void *) __asm__("func_001366B4");
extern "C" void func_001367D8__0011E368(void *, s32) __asm__("func_001367D8");
extern "C" void func_003B23C4__0011E368(void *, void *) __asm__("func_003B23C4");
extern "C" s32 func_003C7EC8__0011E368(s32) __asm__("func_003C7EC8");
extern "C" void func_003C7F0C__0011E368(s32) __asm__("func_003C7F0C");

extern "C" void func_0011E368(void *param_1,void *param_2) {
  void *pvVar1;
  u32 uVar2;
  int *piVar3;
  int iVar4;
  s32 lVar5;
  short sVar6;
  u16 uVar7;
  int iVar8;
  int *piVar9;
  void *pvVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iStack_54;

  lVar5 = (**(code_0011E368 **)(*(int *)param_1 + 0x5a4))
                    ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x5a0));
  if (lVar5 == 0) {
    piVar12 = (int *)((int)param_1 + 0x254);
    uVar7 = *(u16 *)((int)param_1 + 600);
    iVar8 = uVar7 + 1;
    piVar3 = (int *)func_003C7EC8__0011E368(iVar8 * 0x98 + 0x10);
    *piVar3 = iVar8;
    piVar15 = piVar3 + 4;
    piVar13 = piVar15;
    for (uVar2 = (u32)uVar7; uVar2 != 0xffffffff; uVar2 = uVar2 - 1) {
      func_001366B4__0011E368(piVar13);
      piVar13 = piVar13 + 0x26;
    }
    if (*piVar12 == 0) {
      sVar6 = *(short *)((int)param_1 + 600);
    }
    else {
      iVar8 = 0;
      if (*(short *)((int)param_1 + 600) != 0) {
        iStack_54 = 0;
        piVar11 = piVar3 + 0x1c;
        piVar14 = piVar3 + 0x14;
        piVar3 = piVar3 + 0xc;
        piVar13 = piVar15;
        do {
          piVar9 = (int *)(iStack_54 + *piVar12);
          if (piVar9 != piVar13) {
            func_003B23C4__0011E368(piVar13,piVar9);
          }
          if (piVar9 + 8 != piVar3) {
            func_003B23C4__0011E368(piVar3,piVar9 + 8);
          }
          if (piVar9 + 0x10 != piVar14) {
            func_003B23C4__0011E368(piVar14,piVar9 + 0x10);
          }
          if (piVar9 + 0x18 == piVar11) {
            iVar4 = piVar9[0x20];
          }
          else {
            func_003B23C4__0011E368(piVar11,piVar9 + 0x18);
            iVar4 = piVar9[0x20];
          }
          iVar8 = iVar8 + 1;
          piVar14 = piVar14 + 0x26;
          piVar3 = piVar3 + 0x26;
          piVar11[8] = iVar4;
          piVar13 = piVar13 + 0x26;
          iStack_54 = iStack_54 + 0x98;
          piVar11[9] = piVar9[0x21];
          piVar11[10] = piVar9[0x22];
          piVar11[0xb] = piVar9[0x23];
          piVar11[0xc] = piVar9[0x24];
          piVar11[0xd] = piVar9[0x25];
          piVar11 = piVar11 + 0x26;
        } while (iVar8 < (int)(u32)*(u16 *)((int)param_1 + 600));
      }
      pvVar1 = (void *)*piVar12;
      if (pvVar1 != (void *)0x0) {
        pvVar10 = (void *)((int)pvVar1 + *(int *)((int)pvVar1 + -0x10) * 0x98);
        if (pvVar1 == pvVar10) {
          iVar8 = *piVar12;
        }
        else {
          do {
            pvVar10 = (void *)((int)pvVar10 + -0x98);
            func_001367D8__0011E368(pvVar10,0);
          } while ((void *)*piVar12 != pvVar10);
          iVar8 = *piVar12;
        }
        func_003C7F0C__0011E368((s32)(iVar8 + -0x10));
      }
      sVar6 = *(short *)((int)param_1 + 600);
    }
    *piVar12 = (int)piVar15;
    uVar7 = sVar6 + 1;
    *(u16 *)((int)param_1 + 600) = uVar7;
    if (param_2 != piVar15 + (u32)uVar7 * 0x26 + -0x26) {
      func_003B23C4__0011E368(piVar15 + (u32)uVar7 * 0x26 + -0x26,param_2);
    }
    if ((int *)((int)param_2 + 0x20) != piVar15 + (u32)uVar7 * 0x26 + -0x1e) {
      func_003B23C4__0011E368(piVar15 + (u32)uVar7 * 0x26 + -0x1e,(int *)((int)param_2 + 0x20));
    }
    if ((int *)((int)param_2 + 0x40) != piVar15 + (u32)uVar7 * 0x26 + -0x16) {
      func_003B23C4__0011E368(piVar15 + (u32)uVar7 * 0x26 + -0x16,(int *)((int)param_2 + 0x40));
    }
    if ((int *)((int)param_2 + 0x60) == piVar15 + (u32)uVar7 * 0x26 + -0xe) {
      iVar8 = *(int *)((int)param_2 + 0x94);
    }
    else {
      func_003B23C4__0011E368(piVar15 + (u32)uVar7 * 0x26 + -0xe,(int *)((int)param_2 + 0x60));
      iVar8 = *(int *)((int)param_2 + 0x94);
    }
    iVar4 = *(int *)((int)param_2 + 0x80);
    iVar16 = *(int *)((int)param_2 + 0x84);
    iVar18 = *(int *)((int)param_2 + 0x88);
    iVar17 = *(int *)((int)param_2 + 0x8c);
    iVar19 = *(int *)((int)param_2 + 0x90);
    piVar15[(u32)uVar7 * 0x26 + -1] = iVar8;
    piVar15[(u32)uVar7 * 0x26 + -6] = iVar4;
    piVar15[(u32)uVar7 * 0x26 + -5] = iVar16;
    piVar15[(u32)uVar7 * 0x26 + -4] = iVar18;
    piVar15[(u32)uVar7 * 0x26 + -3] = iVar17;
    piVar15[(u32)uVar7 * 0x26 + -2] = iVar19;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011D31C", func_0011E368);
#endif

struct func_0011E620_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void * f(s32); };
extern "C" s32 func_0011E620(void **arg0) {
    void *temp_2;
    void *temp_6;

    temp_6 = *arg0;
    temp_2 = ((func_0011E620_V1 *)arg0)->f(1);
    if (!(temp_2 != NULL)) {
        return 0;
    }
    return M2C_FIELD(temp_2, s32 *, 0x28);
    return 0;
}

extern "C" M2C_UNK func_001E78FC__0011E658(s32, s32) __asm__("func_001E78FC");

struct func_0011E658_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual s32 f(s32); };
extern "C" void func_0011E658(void **arg0, s32 arg1) {
    s32 temp_2;
    void *temp_6;

    temp_6 = *arg0;
    temp_2 = ((func_0011E658_V1 *)arg0)->f(1);
    if (temp_2 != 0) {
        func_001E78FC__0011E658(temp_2, arg1);
    }
}

extern "C" s32 func_0011113C__0011E6A0(s32) __asm__("func_0011113C");

extern "C" void func_0011E6A0(void **arg0, s32 arg1) {
    void *temp_16;
    void *temp_16_2;
    void *temp_17;

    temp_16 = *arg0;
    temp_16_2 = temp_16 + 0x5C0;
    temp_17 = (void *)arg0 + M2C_FIELD(temp_16, s16 *, 0x5C0);
    M2C_FIELD(temp_16_2, M2C_UNK (**)(void *, s32), 4)(temp_17, func_0011113C__0011E6A0(arg1));
}

/* m2c --context */
extern "C" void func_0011E6F0(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x18) & 0x10000000) {
        goto block_2;
    }
    M2C_FIELD(arg0, f32 *, 0x298) = 0.2f;
block_2:
    if (arg1 != 0) {
        goto block_4;
    }
    goto block_6;
block_4:
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x10000000);
    return;
block_6:
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) & 0xEFFFFFFF);
    return;
}
__asm__(".section .rodata\n"
        "    .word 0x00000000\n"
        ".section .text");
