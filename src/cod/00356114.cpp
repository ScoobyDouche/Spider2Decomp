#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 480/480 seeds, cover 0.99; arm 24/24 states, cover 0.32 (drafted by LLM) */
extern "C" u8 *D_005F2C68__00356114 __asm__("D_005F2C68");
extern "C" u8 *D_005E20CC__00356114 __asm__("D_005E20CC");
extern "C" u8 D_005E20A8__00356114[] __asm__("D_005E20A8");
extern "C" s32 D_005E244C__00356114 __asm__("D_005E244C");
extern "C" u8 *D_00608314__00356114 __asm__("D_00608314");
extern "C" s32 D_00609160__00356114 __asm__("D_00609160");
extern "C" u8 D_00652588__00356114[] __asm__("D_00652588");
extern "C" u8 D_00652598__00356114[] __asm__("D_00652598");
extern "C" u8 D_006525A8__00356114[] __asm__("D_006525A8");
extern "C" u8 D_006525B8__00356114[] __asm__("D_006525B8");
extern "C" u8 D_006525C8__00356114[] __asm__("D_006525C8");

extern "C" f32 func_0059DBD8__00356114(s64) __asm__("func_0059DBD8");
extern "C" void func_00351D9C__00356114(void *, f32) __asm__("func_00351D9C");
extern "C" void func_00351E04__00356114(void *) __asm__("func_00351E04");
extern "C" void func_0035686C__00356114(void *, s32) __asm__("func_0035686C");
extern "C" s32 func_00356BC4__00356114(void *) __asm__("func_00356BC4");
extern "C" void func_0038BDA4__00356114(void *, f32) __asm__("func_0038BDA4");
extern "C" void func_0038C094__00356114(void *) __asm__("func_0038C094");
extern "C" void func_0038CB00__00356114(void *, f32) __asm__("func_0038CB00");
extern "C" void func_0038D814__00356114(void *, void *, s32) __asm__("func_0038D814");

extern "C" void func_00356114(u8 *obj, s32 arg1)
{
    u8 *timer;
    u8 *vt;
    u8 *name;
    u8 *ptr;
    u32 cycles;
    u64 now;
    s64 elapsed;
    f32 value;
    f32 dt;
    s32 state;
    s32 index;

    timer = D_005F2C68__00356114;
    cycles = M2C_MFC0(9);
    if (cycles < *(u32 *)(timer + 0x8)) {
        *(u32 *)(timer + 0xC) += 1;
    }
    *(u32 *)(timer + 0x8) = cycles;

    now = *(u64 *)(timer + 0x8) >> 16;
    elapsed = (s64)(now - *(u64 *)(obj + 0x48));
    value = func_0059DBD8__00356114(elapsed);
    if (elapsed < 0) {
        value += 1.844674407e+19f;
    }

    dt = value * 0.0002222222247f;
    *(u64 *)(obj + 0x48) = now;
    if (dt == 0.0f) {
        dt = 9.999999975e-07f;
    }

    state = *(s32 *)(obj + 0x50);
    if (state == 2) {
        if (D_00609160__00356114 != 0) {
            return;
        }

        func_0038D814__00356114(D_00652588__00356114, D_00652588__00356114, 0);
        func_0038D814__00356114(D_00652598__00356114, D_00652598__00356114, 0);

        vt = *(u8 **)(obj + 0x3C);
        ((void (*)(void *))*(u32 *)(vt + 0x3C))(
            obj + *(s16 *)(vt + 0x38));

        func_0035686C__00356114(obj, -1);
        return;
    }

    if (arg1 == 0 &&
        ((state == 3 && *(s8 *)(D_005E20CC__00356114 + 0x1D) != 0) ||
         state == 4 || state == 5 || state == 8)) {
        if (0.02999999933f < dt) {
            *(f32 *)(obj + 0x70) += 0.02999999933f;
        } else {
            *(f32 *)(obj + 0x70) += dt;
        }

        if (30.0f < *(f32 *)(obj + 0x70) && D_00609160__00356114 == 0) {
            index = *(s32 *)(obj + 0x58);
            if (index == 0) {
                name = D_006525A8__00356114;
            } else if (index == 1) {
                name = D_006525B8__00356114;
            } else {
                name = D_006525C8__00356114;
            }

            func_0038D814__00356114(name, name, 1);

            if (D_005E244C__00356114 == 0) {
                *(s32 *)(obj + 0x58) =
                    (s32)(*(u32 *)(obj + 0x58) + 1) % 3;
            } else {
                *(s32 *)(obj + 0x58) =
                    (s32)(*(u32 *)(obj + 0x58) + 1) % 2;
            }

            vt = *(u8 **)(obj + 0x3C);
            ((void (*)(void *))*(u32 *)(vt + 0x3C))(
                obj + *(s16 *)(vt + 0x38));

            *(s32 *)(obj + 0x70) = 0;
        }
    } else {
        *(s32 *)(obj + 0x70) = 0;
    }

    if (func_00356BC4__00356114(obj) != 0 && arg1 == 0) {
        func_00351D9C__00356114(obj, dt);
    } else {
        func_00351E04__00356114(obj);
        if (*(s32 *)(obj + 0x50) == 1) {
            func_0038CB00__00356114(*(u8 **)(obj + 0x40), dt);
        }
    }

    if (*(s32 *)(obj + 0x50) != 1) {
        func_0038BDA4__00356114(D_005E20CC__00356114, dt);
    }

    if (*(s32 *)(obj + 0x50) != 3) {
        return;
    }
    if (*(s8 *)(obj + 0x74) != 0) {
        return;
    }
    if (*(s32 *)(D_00608314__00356114 + 0x54) == 0) {
        return;
    }

    ptr = *(u8 **)(D_005E20A8__00356114 + 0x24);
    if (*(s8 *)(ptr + 0x1C) != 0 && arg1 == 0) {
        func_0035686C__00356114(obj, -1);
        return;
    }

    ptr = *(u8 **)(D_005E20A8__00356114 + 0x24);
    if (*(s8 *)(ptr + 0x1D) == 0) {
        func_0038C094__00356114(ptr);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00356114", func_00356114);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 248/248 seeds, cover 0.98 */
extern "C" s32 func_00356BC4__00356480(void *) __asm__("func_00356BC4");
extern "C" void func_0036B630__00356480(s32, M2C_UNK) __asm__("func_0036B630");
extern "C" void func_0038BD58__00356480(void *, s32) __asm__("func_0038BD58");
extern "C" void func_0038CAA8__00356480(s32) __asm__("func_0038CAA8");
extern "C" void func_003D310C__00356480() __asm__("func_003D310C");
extern "C" void func_00518BF0__00356480(void *) __asm__("func_00518BF0");
extern "C" void func_00519208__00356480(s32) __asm__("func_00519208");
extern "C" void func_0051A4D0__00356480(M2C_UNK) __asm__("func_0051A4D0");
extern "C" M2C_UNK D_005E20A8__00356480 __asm__("D_005E20A8");
extern "C" s32 D_00609160__00356480 __asm__("D_00609160");

extern "C" void func_00356480(void *arg0, s32 arg1) {
    M2C_UNK (*temp_5_2)(void *);
    M2C_UNK (*temp_6)(void *, void *);
    s32 temp_3_3;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_5;

    if (D_00609160__00356480 == 0) {
        if (arg1 == 0) {
            func_00518BF0__00356480(arg0);
        }
        func_0051A4D0__00356480(3);
        if ((M2C_FIELD(M2C_FIELD(M2C_FIELD(&D_005E20A8__00356480, void **, 0x24), void **, 0x10), s8 *, 0x21) == 0) && (((func_00356BC4__00356480(arg0) != 0) && ((u32) (M2C_FIELD(arg0, s32 *, 0x14) - 1) < 3U)) || ((M2C_FIELD(arg0, s32 *, 0x50) == 3) && (M2C_FIELD(arg0, s32 *, 0x14) == 2)))) {
            if (M2C_FIELD(arg0, s32 *, 0x14) == 1) {
                func_0036B630__00356480(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 4), 1);
            }
            temp_5 = *(s32 *)((M2C_FIELD(arg0, s32 *, 0x14) * 4) + M2C_FIELD(arg0, void **, 0xC));
            temp_3 = M2C_FIELD(temp_5, void **, 0x5C);
            temp_6 = M2C_FIELD(temp_3, M2C_UNK (**)(void *, void *), 0x34);
            temp_6((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x30), temp_5);
            if (M2C_FIELD(arg0, s32 *, 0x50) != 0) {
                temp_3_2 = M2C_FIELD(arg0, void **, 0x44);
                temp_2 = M2C_FIELD(temp_3_2, void **, 0x14);
                temp_5_2 = M2C_FIELD(temp_2, M2C_UNK (**)(void *), 0x14);
                temp_5_2((void *)temp_3_2 + M2C_FIELD(temp_2, s16 *, 0x10));
            }
        }
        temp_3_3 = M2C_FIELD(arg0, s32 *, 0x50);
        if (temp_3_3 == 1) {
            func_0038CAA8__00356480(M2C_FIELD(arg0, s32 *, 0x40));
        } else if (temp_3_3 != 0) {
            func_0038BD58__00356480(M2C_FIELD(&D_005E20A8__00356480, void **, 0x24), (s32)arg1);
        }
        if (arg1 == 0) {
            func_00519208__00356480((s32)arg0);
            func_003D310C__00356480();
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00356114", func_00356480);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 165/165 seeds, cover 0.99 */
/* ghidra */
struct code__003565F0 {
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
extern "C" u8 D_006525E8__003565F0[] __asm__("D_006525E8");
extern "C" char D_005E20E8__003565F0 __asm__("D_005E20E8");
extern "C" int D_00608D28__003565F0 __asm__("D_00608D28");
extern "C" int D_00608314__003565F0 __asm__("D_00608314");
extern "C" int D_005E244C__003565F0 __asm__("D_005E244C");
extern "C" void func_003573A8__003565F0(int, s32, int, u32, s32) __asm__("func_003573A8");
extern "C" bool func_00374464__003565F0() __asm__("func_00374464");
extern "C" s32 func_0038D450__003565F0(void *, s32) __asm__("func_0038D450");
extern "C" s32 func_00457A7C__003565F0(s32) __asm__("func_00457A7C");
extern "C" void * func_00457CF8__003565F0(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__003565F0(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__003565F0(s32, void *) __asm__("func_00457E14");
extern "C" s32 func_00457E60__003565F0(s32, s32) __asm__("func_00457E60");
extern "C" s32 func_00504DD8__003565F0() __asm__("func_00504DD8");
extern "C" void func_0058C908__003565F0(u8 *, s32, s32) __asm__("func_0058C908");

extern "C" bool func_003565F0(int param_1) {
  int iVar1;
  u32 uVar2;
  s32 lVar3;
  int iVar4;
  bool bVar5;
  s32 lVar6;
  u8 _frame[0x120] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_120)[4] = *(u32 (*)[4])(_frame + 0x0);
  char (&acStack_110)[16] = *(char (*)[16])(_frame + 0x10);
  u8 (&auStack_100)[192] = *(u8 (*)[192])(_frame + 0x20);
  
  lVar6 = (s32)(int)auStack_120;
  lVar3 = func_00374464__003565F0();
  bVar5 = D_005E20E8__003565F0 != '\0';
  if (lVar3 == 0) {
    return bVar5;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 8);
  if (D_005E20E8__003565F0 != '\0') {
    lVar3 = func_0038D450__003565F0(*(void **)(D_00608314__003565F0 + 0x100),0x9e);
    func_003573A8__003565F0(iVar1,lVar3,7,1,1);
    (**(code__003565F0 **)(*(int *)(param_1 + 0x3c) + 0x24))
              (param_1 + *(short *)(*(int *)(param_1 + 0x3c) + 0x20),2);
    return bVar5;
  }
  func_00457A7C__003565F0(lVar6);
  iVar4 = *(int *)(D_00608D28__003565F0 + 0x60);
  if (iVar4 == -1) {
    lVar3 = func_0038D450__003565F0(*(void **)(D_00608314__003565F0 + 0x100),0x9f);
    func_00457E60__003565F0(lVar6,lVar3);
    iVar4 = *(int *)(param_1 + 0x14);
  }
  else {
    lVar3 = func_0038D450__003565F0(*(void **)(D_00608314__003565F0 + 0x100),0x87);
    func_0058C908__003565F0((s32)(int)acStack_110,lVar3,iVar4);
    func_00457E60__003565F0(lVar6,(s32)(int)acStack_110);
    if (D_005E244C__003565F0 == 0) {
      lVar3 = func_00504DD8__003565F0();
      if (lVar3 == 2) {
        func_00457E60__003565F0(lVar6,(int)D_006525E8__003565F0);
        iVar4 = *(int *)(param_1 + 0x14);
      }
      else {
        iVar4 = *(int *)(param_1 + 0x14);
      }
    }
    else {
      iVar4 = *(int *)(param_1 + 0x14);
    }
  }
  if (iVar4 == 2) {
    acStack_110[0] = *(char *)(iVar1 + 0x9c);
    if (acStack_110[0] == '\0') {
      *(u32 *)(param_1 + 0x6c) = *(u32 *)(iVar1 + 0x98);
      *(u32 *)(param_1 + 0x68) = *(u32 *)(iVar1 + 0x88);
      func_00457CF8__003565F0(auStack_100,(void *)(iVar1 + 0x8c));
      func_00457E14__003565F0((s32)(param_1 + 0x5c),auStack_100);
      func_00457DD0__003565F0((s32)(int)auStack_100,2);
    }
    if (*(int *)(param_1 + 0x14) != 2) {
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x14);
      goto LAB_00356758;
    }
    acStack_110[0] = *(char *)(iVar1 + 0x9c);
    if (acStack_110[0] != '\0') goto LAB_00356758;
    uVar2 = *(u32 *)(param_1 + 0x14);
  }
  else {
    uVar2 = *(u32 *)(param_1 + 0x14);
  }
  *(u32 *)(param_1 + 0x54) = uVar2;
LAB_00356758:
  func_003573A8__003565F0(iVar1,auStack_120[0],9,1,1);
  (**(code__003565F0 **)(*(int *)(param_1 + 0x3c) + 0x24))
            (param_1 + *(short *)(*(int *)(param_1 + 0x3c) + 0x20),2);
  func_00457DD0__003565F0(lVar6,2);
  return bVar5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00356114", func_003565F0);
#endif

/* m2c --context */
extern "C" void func_003573A8__00356808(void *, s32, s32, s32, s32) __asm__("func_003573A8");
extern "C" void func_00356808(void *arg0) {
    void *temp_2;

    if (M2C_FIELD(arg0, s32 *, 0x54) == 2) {
        func_003573A8__00356808(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void **, 8), M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x68), M2C_FIELD(arg0, s32 *, 0x6C), 0);
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x3C);
    M2C_FIELD(temp_2, void (**)(void *, s32), 0x24)(arg0 + M2C_FIELD(temp_2, s16 *, 0x20), M2C_FIELD(arg0, s32 *, 0x54));
}

INCLUDE_RODATA("asm/nonmatchings/cod/00356114", D_006525E8);
