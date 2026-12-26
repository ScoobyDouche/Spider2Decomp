#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" void func_0013A93C__0010116C(void *, s32) __asm__("func_0013A93C");
extern "C" void func_002F82D4__0010116C(void *) __asm__("func_002F82D4");
extern "C" void *func_003C7EA0__0010116C(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_0010116C(void *arg0) {
    char sm2_pad[4];
    void *temp_2;

    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    temp_2 = func_003C7EA0__0010116C(0x10);
    M2C_FIELD(temp_2, s32 *, 0) = 0;
    M2C_FIELD(temp_2, s32 *, 4) = 0;
    M2C_FIELD(temp_2, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, void **, 0x48) = temp_2;
    func_0013A93C__0010116C(temp_2, 8);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x04000000);
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B8) = 0;
    func_002F82D4__0010116C(arg0 + 0x150);
    func_002F82D4__0010116C(arg0 + 0x90);
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, f32 *, 0x5C) = 0.5f;
}

#ifdef NON_MATCHING
/* equivalent: eq 165/165 seeds, cover 0.99 */
/* ghidra */
struct code_0010120C {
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
extern "C" void func_001395AC__0010120C(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__0010120C(s32) __asm__("func_003C7EF0");
extern "C" s32 func_0058BAD8__0010120C(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_0010120C(void *param_1) {
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  u32 uVar5;
  int iVar6;
  s32 lVar7;
  int *piVar8;
  
  piVar8 = *(int **)((int)param_1 + 0x48);
  if (piVar8 != (int *)0x0) {
    *(u32 *)((int)param_1 + 0x58) = 0;
    piVar1 = (int *)*piVar8;
    lVar7 = (s32)*(int *)((int)param_1 + 0x48);
    if (piVar1 != (int *)piVar8[1]) {
      piVar8 = piVar1 + 1;
      do {
        iVar6 = (int)lVar7;
        piVar2 = *(int **)(iVar6 + 4);
        iVar4 = *piVar1;
        if ((piVar8 != piVar2) && (piVar2 != piVar8)) {
          func_0058BAD8__0010120C(piVar1,piVar8,(int)piVar2 - (int)piVar8);
        }
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + -4;
        if ((*(int *)(iVar4 + 0x18) >> 1 & 1U) == 0) {
          (**(code_0010120C **)(*(int *)(iVar4 + 0x10) + 0x4c))
                    (iVar4 + *(short *)(*(int *)(iVar4 + 0x10) + 0x48));
LAB_001012cc:
          iVar4 = *(int *)((int)param_1 + 0x48);
        }
        else {
          if (iVar4 == 0) goto LAB_001012cc;
          (**(code_0010120C **)(*(int *)(iVar4 + 0x10) + 0x5c))
                    (iVar4 + *(short *)(*(int *)(iVar4 + 0x10) + 0x58),3);
          iVar4 = *(int *)((int)param_1 + 0x48);
        }
        lVar7 = (s32)*(int *)((int)param_1 + 0x48);
      } while (piVar1 != *(int **)(iVar4 + 4));
    }
    if (lVar7 == 0) {
      *(u32 *)((int)param_1 + 0x48) = 0;
    }
    else {
      pvVar3 = (void *)*(u32 *)lVar7;
      if ((s32)(int)pvVar3 != 0) {
        uVar5 = (u32)((((u32 *)lVar7)[3] - (int)pvVar3 >> 2) << 2);
        if (uVar5 < 0x81) {
          func_001395AC__0010120C(pvVar3,uVar5);
        }
        else {
          func_003C7EF0__0010120C((s32)(int)pvVar3);
        }
      }
      func_003C7EF0__0010120C(lVar7);
      *(u32 *)((int)param_1 + 0x48) = 0;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0010116C", func_0010120C);
#endif

extern "C" char D_005DECF8;
extern "C" void func_0010120C__00101354(void *) __asm__("func_0010120C");
extern "C" void func_001113F0__00101354(void *) __asm__("func_001113F0");
struct Q_00101354 {  virtual void g(s32); };
struct PB_00101354 { virtual void _v2_0();virtual void _v2_1();virtual void _v2_2();virtual void _v2_3();virtual void _v2_4();virtual void _v2_5();virtual void _v2_6();virtual void _v2_7();virtual void _v2_8();virtual void _v2_9();virtual void _v2_10(); virtual void f(); };
struct P_00101354 : PB_00101354 { s32 x4, x8, xc, x10; void *x14; s32 x18, x1c, x20, x24, x28, x2c; Q_00101354 *x30; };
extern "C" void func_00101354(P_00101354 *p) {
    void *ty = &D_005DECF8; bool ok = false; if (p) ok = p->x14 == ty;
    if (ok) p->f();
    func_0010120C__00101354(p);
    func_001113F0__00101354(p);
    if (p->x30 != 0) {
        p->x30->g(3);
        p->x30 = 0;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 278/278 seeds, cover 0.99; arm 24/24 states, cover 0.79 (drafted by LLM) */
extern "C" void func_00101354__001013E0(void *) __asm__("func_00101354");
extern "C" void func_00102004__001013E0(void *) __asm__("func_00102004");
extern "C" void func_00126D50__001013E0(s32, s32) __asm__("func_00126D50");
extern "C" void func_00128758__001013E0(s32, s32) __asm__("func_00128758");
extern "C" void func_0012CB9C__001013E0(void *, s32) __asm__("func_0012CB9C");
extern "C" void func_001395AC__001013E0(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013AAA4__001013E0(void *) __asm__("func_0013AAA4");
extern "C" void func_003C7EF0__001013E0(void *) __asm__("func_003C7EF0");
extern "C" void func_003C7F0C__001013E0(void *) __asm__("func_003C7F0C");
extern "C" u8 D_00628028__001013E0[] __asm__("D_00628028");
extern "C" u8 D_006289A8__001013E0[] __asm__("D_006289A8");
extern "C" s32 D_005E1CB8__001013E0 __asm__("D_005E1CB8");

extern "C" void func_001013E0(void *self, s32 flags)
{
    u8 *p = (u8 *)self;

    *(u32 *)(p + 0x0) = (u32)D_00628028__001013E0;
    func_00101354__001013E0(p);

    if (*(s32 *)(p + 0x34) != 0) {
        func_00126D50__001013E0(*(s32 *)(p + 0x34), 3);
        *(s32 *)(p + 0x34) = 0;
    }
    if (*(s32 *)(p + 0x38) != 0) {
        func_00128758__001013E0(*(s32 *)(p + 0x38), 3);
        *(s32 *)(p + 0x38) = 0;
    }
    {
        u8 *obj = *(u8 **)(p + 0x44);
        if (obj != 0) {
            u8 *vt = *(u8 **)(obj + 0x150);
            ((void (*)(void *, s32))*(u32 *)(vt + 0x1C4))(obj + *(s16 *)(vt + 0x1C0), 3);
            *(s32 *)(p + 0x44) = 0;
        }
    }
    if (*(void **)(p + 0x68) != 0) {
        func_003C7EF0__001013E0(*(void **)(p + 0x68));
        *(s32 *)(p + 0x68) = 0;
    }
    if (*(u8 **)(p + 0x2C) != 0) {
        u8 *it;
        u8 *end;
        it = *(u8 **)*(u8 **)(*(u8 **)(p + 0x2C) + 4);
        end = *(u8 **)(*(u8 **)(p + 0x2C) + 4);
        while (it != end) {
            u8 *obj = *(u8 **)(it + 8);
            if (obj != 0) {
                if (*(s8 *)(obj + 4) != 0) {
                    u8 *vt = *(u8 **)(obj + 8);
                    ((void (*)(void *, s32))*(u32 *)(vt + 0x14))(obj + *(s16 *)(vt + 0x10), 3);
                } else {
                    u8 *vt = *(u8 **)(obj + 8);
                    ((void (*)(void *))*(u32 *)(vt + 0x1C))(obj + *(s16 *)(vt + 0x18));
                }
                *(s32 *)(it + 8) = 0;
            }
            it = *(u8 **)it;
            end = *(u8 **)(*(u8 **)(p + 0x2C) + 4);
        }
        u8 *list = *(u8 **)(p + 0x2C);
        if (list != 0) {
            func_0013AAA4__001013E0(list);
            if (*(u8 **)(list + 4) != 0) {
                func_001395AC__001013E0(*(u8 **)(list + 4), 0xC);
            }
            func_003C7EF0__001013E0(list);
        }
        *(s32 *)(p + 0x2C) = 0;
    }

    if (D_005E1CB8__001013E0 == 0) {
        func_00102004__001013E0(p);
    }

    if (*(s8 *)(p + 0x1B7) == 0) {
        if (*(void **)(p + 0x1B0) != 0) {
            func_003C7F0C__001013E0(*(void **)(p + 0x1B0));
        }
    }
    *(s16 *)(p + 0x1B4) = 0;
    *(s32 *)(p + 0x1B0) = 0;

    if (*(s8 *)(p + 0x43) == 0) {
        u8 *arr = *(u8 **)(p + 0x3C);
        if (arr != 0) {
            u8 *cur = arr + *(s32 *)(arr - 0x10) * 0x88;
            while (*(u8 **)(p + 0x3C) != cur) {
                cur -= 0x88;
                func_0012CB9C__001013E0(cur, 0);
            }
            func_003C7F0C__001013E0(*(u8 **)(p + 0x3C) - 0x10);
        }
    }
    *(s16 *)(p + 0x40) = 0;
    *(s32 *)(p + 0x3C) = 0;

    *(u32 *)(p + 0x0) = (u32)D_006289A8__001013E0;
    *(s32 *)(p + 0x4) = 0;
    if (flags & 1) {
        func_003C7EF0__001013E0(p);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0010116C", func_001013E0);
#endif
