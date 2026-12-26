#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 623/623 seeds, cover 0.98; arm 24/24 states, cover 0.30 (drafted by LLM) */
extern "C" u8 D_006385A0__00211020[] __asm__("D_006385A0");
extern "C" u8 D_00638FB0__00211020[] __asm__("D_00638FB0");
extern "C" u8 D_00638FC8__00211020[] __asm__("D_00638FC8");
extern "C" u8 D_00638FE0__00211020[] __asm__("D_00638FE0");
extern "C" u8 D_00638FF8__00211020[] __asm__("D_00638FF8");
extern "C" u8 D_00639008__00211020[] __asm__("D_00639008");
extern "C" f32 D_0063901C__00211020 __asm__("D_0063901C");
extern "C" f32 D_00639020__00211020 __asm__("D_00639020");
extern "C" void func_001C12CC__00211020(void *, void *, s32, void *, s32, s32, s32, f32, s32, s32) __asm__("func_001C12CC");
extern "C" s32 func_00286BD8__00211020(void *) __asm__("func_00286BD8");
extern "C" s32 func_00286E78__00211020(void *) __asm__("func_00286E78");
extern "C" void func_0029B0CC__00211020(void *, s32) __asm__("func_0029B0CC");
extern "C" s32 func_0029B1D0__00211020(void *) __asm__("func_0029B1D0");
extern "C" s32 func_00302E54__00211020(void *) __asm__("func_00302E54");
extern "C" void func_0030AD58__00211020(void *) __asm__("func_0030AD58");
extern "C" s32 func_00457AB0__00211020(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00211020(void *, s32) __asm__("func_00457DD0");

extern "C" void func_00211020(void *arg0, s32 arg1, s32 arg2)
{
    u8 frame[0x30];
    u8 *self = (u8 *)arg0;
    u8 *vt;
    u8 *obj;
    u8 *actor;
    u8 *name;
    u8 *temp = frame + 0x10;
    s32 checkSlope = 0;
    s8 right;
    s8 left;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));

    if (!(*(s32 *)(obj + 0x08) & 0x200))
        goto checkAir;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));

    if (!*(u8 **)(obj + 0x44))
        goto checkAir;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
    actor = *(u8 **)(obj + 0x44);

    if (*(s32 *)(actor + 0x0C) != 3)
        goto checkAir;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
    actor = *(u8 **)(obj + 0x44);

    if (func_00286E78__00211020(actor))
    {
        name = D_00638FB0__00211020;
        goto play;
    }

    if (!func_00286BD8__00211020(actor))
        goto checkAir;

    right = *(s8 *)(actor + 0x61C);
    left = *(s8 *)(actor + 0x674);

    if (right)
    {
        if (left && !func_0029B1D0__00211020(actor))
        {
            func_0029B0CC__00211020(actor, 1);
            func_0029B0CC__00211020(actor, 0);
        }

        name = D_00638FC8__00211020;
        temp = frame + 0x20;
        goto play;
    }

    if (left)
    {
        name = D_00638FE0__00211020;
        goto play;
    }

    vt = *(u8 **)(actor + 0x150);
    if (!((s32 (*)(void *, s32, s32))*(u32 *)(vt + 0x244))(
            actor + *(s16 *)(vt + 0x240), arg1, -1))
    {
        name = D_00639008__00211020;
        goto play;
    }

    checkSlope = 1;

checkAir:
    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)(obj + 0x00);

    if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(obj + *(s16 *)(vt + 0x228)))
    {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)(obj + 0x00);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));

        if (!func_00302E54__00211020(obj))
        {
            name = D_00639008__00211020;
            goto play;
        }
    }

    if (checkSlope)
    {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));

        if (*(s32 *)(obj + 0x08) & 0x10000000)
            func_0030AD58__00211020(obj);

        if (!(D_00639020__00211020 < *(f32 *)(*(u8 **)(obj + 0x30) + 0x14)))
        {
            name = D_00638FB0__00211020;
            goto play;
        }
    }

    name = D_00638FF8__00211020;

play:
    func_00457AB0__00211020(frame, name, -1);
    func_00457AB0__00211020(temp, D_006385A0__00211020, -1);
    func_001C12CC__00211020(self, frame, 7, temp, 0, 0, 0, D_0063901C__00211020, 1, 0);
    func_00457DD0__00211020(temp, 2);
    func_00457DD0__00211020(frame, 2);
    *(s32 *)(self + 0x78) = arg2;
    *(s32 *)(self + 0x74) = arg1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00211020", func_00211020);
#endif

#ifdef NON_MATCHING
/* equivalent: hand-fixed draft; eq PS2 cover 1.00, ARM pass (2026-12-18) */
/* ghidra */
struct code__00211530 {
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
extern "C" f32 D_00639024__00211530 __asm__("D_00639024");
extern "C" s32 func_00419D04__00211530(void *) __asm__("func_00419D04");

extern "C" u32 func_00211530(int param_1) {
  int *piVar1;
  int iVar2;
  s32 lVar3;
  float fVar4;
  float fVar5;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_30 = *(u32 *)(_frame + 0x0);
  u32 &uStack_2c = *(u32 *)(_frame + 0x4);
  
  piVar1 = (int *)(**(code__00211530 **)(*(int *)(param_1 + 0x10) + 0x6c))
                            (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  lVar3 = (**(code__00211530 **)(*piVar1 + 0x46c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x468),7);
  if (lVar3 == 0) {
    piVar1 = (int *)(**(code__00211530 **)(*(int *)(param_1 + 0x10) + 0x6c))
                              (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
    uStack_30 = (**(code__00211530 **)(*piVar1 + 0x48c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x488),7);
    iVar2 = func_00419D04__00211530(&uStack_30);
    fVar4 = (*(f32 (**)(int))(*(int *)(iVar2 + 0x70) + 0x14))
                             (iVar2 + *(short *)(*(int *)(iVar2 + 0x70) + 0x10));
    piVar1 = (int *)(**(code__00211530 **)(*(int *)(param_1 + 0x10) + 0x6c))
                              (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
    uStack_2c = (**(code__00211530 **)(*piVar1 + 0x48c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x488),7);
    iVar2 = func_00419D04__00211530((u32)&uStack_30 | 4);
    fVar5 = (*(f32 (**)(int))(*(int *)(iVar2 + 0x70) + 0x34))
                             (iVar2 + *(short *)(*(int *)(iVar2 + 0x70) + 0x30));
    if (!(fVar5 * D_00639024__00211530 <= fVar4)) {
      return 0;
    }
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00211020", func_00211530);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.93 (structured inputs) */
extern "C" void func_001596C4__0021165C(void *, f32) __asm__("func_001596C4");
extern "C" u8 *func_004101C4__0021165C(void *) __asm__("func_004101C4");
extern "C" s32 func_00302E54__0021165C(void *) __asm__("func_00302E54");
extern "C" u8 *func_0040FE04__0021165C(void *) __asm__("func_0040FE04");
extern "C" void func_0030AD58__0021165C(void *) __asm__("func_0030AD58");
extern "C" void func_00302924__0021165C(void *, void *) __asm__("func_00302924");
extern "C" f32 *func_00159BD0__0021165C(void *) __asm__("func_00159BD0");
extern "C" void func_003E97B8__0021165C(void *, s32, s32, f32, f32) __asm__("func_003E97B8");
extern "C" u8 *func_00419D04__0021165C(void *) __asm__("func_00419D04");
extern "C" void func_00448F88__0021165C(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" void func_0030B168__0021165C(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__0021165C(void *) __asm__("func_0030B1E4");
extern "C" void func_00457AB0__0021165C(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_003F7C5C__0021165C(s32, void *, s32, f32) __asm__("func_003F7C5C");
extern "C" s32 func_001C0BC4__0021165C(void *, f32) __asm__("func_001C0BC4");
extern "C" u8 *D_005E2710__0021165C __asm__("D_005E2710");
extern "C" u8 *D_00608314__0021165C __asm__("D_00608314");
extern "C" f32 D_00682980__0021165C[] __asm__("D_00682980");
extern "C" u8 D_00639028__0021165C[] __asm__("D_00639028");
extern "C" u8 D_00639038__0021165C[] __asm__("D_00639038");
extern "C" f32 D_00639048__0021165C __asm__("D_00639048");
extern "C" f32 D_0063904C__0021165C __asm__("D_0063904C");
extern "C" f32 D_00639050__0021165C __asm__("D_00639050");
extern "C" f32 D_00639054__0021165C __asm__("D_00639054");
extern "C" f32 D_00639058__0021165C __asm__("D_00639058");
extern "C" f32 D_0063905C__0021165C __asm__("D_0063905C");
extern "C" f32 D_00639060__0021165C __asm__("D_00639060");

static inline u8 *ask_0021165C(u8 *o, u8 *vt, s32 slot) {
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 ask1_0021165C(u8 *o, s32 slot, s32 a) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), a);
}
static inline u8 *own_0021165C(u8 *self) { return ask_0021165C(self, *(u8 **)(self + 0x10), 0x68); }
static inline f32 *matrix_0021165C(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__0021165C(o);
    return *(f32 **)(o + 0x30);
}
static inline void put_0021165C(f32 *to, f32 *from) {
    to[0] = from[0];
    to[1] = from[1];
    to[2] = from[2];
}
static inline u8 *play_0021165C(u8 *self, s32 *key) {
    *key = ask1_0021165C(own_0021165C(self), 0x488, 7);
    return func_00419D04__0021165C(key);
}
static inline f32 time_0021165C(u8 *anim, s32 slot) {
    u8 *vt = *(u8 **)(anim + 0x70);
    return ((f32 (*)(void *))*(u32 *)(vt + slot + 4))(anim + *(s16 *)(vt + slot));
}
static inline void speed_0021165C(u8 *anim, f32 *v) {
    u8 *vt = *(u8 **)(anim + 0x70);
    ((void (*)(void *, f32))*(u32 *)(vt + 0x44))(anim + *(s16 *)(vt + 0x40), *v);
}
static inline void show_0021165C(s32 *text, u8 *name, u8 **screen, u8 *color, f32 *size) {
    func_00457AB0__0021165C(text, name, -1);
    color[0] = 0xFF;
    color[3] = 0xFF;
    color[1] = 0xFF;
    color[2] = 0xFF;
    func_003F7C5C__0021165C(*(s32 *)(*screen + 0x78), text, *(s32 *)color, *size);
}
extern "C" s32 func_0021165C(u8 *self, f32 dt) {
    struct {
        f32 at[4];
        f32 aim[4];
        f32 d[4];
        f32 m[16];
        f32 look[4];
        f32 back[4];
        f32 eye[4];
        f32 up[4];
        s32 key[4];
        u8 color[8];
    } f __attribute__((aligned(16)));
    u8 *hero;
    u8 *foe;
    u8 *cam;
    f32 *p;
    f32 *to;
    f32 len;
    s32 i, over;

    func_001596C4__0021165C(self, dt);
    hero = func_004101C4__0021165C(self + 0x78);
    if (*(s32 *)(self + 0x78) != 0 && hero == 0) return 1;
    if (*(s8 *)(self + 0x7F) == 0) {
        u8 *o = own_0021165C(self);
        if (ask_0021165C(o, *(u8 **)o, 0x228) != 0) {
            o = own_0021165C(self);
            if (func_00302E54__0021165C(ask_0021165C(o, *(u8 **)o, 0x230)) != 0) return 1;
        }
    }
    foe = 0;
    if (*(u8 **)(self + 0x74) != 0) foe = func_0040FE04__0021165C(*(u8 **)(self + 0x74) + 4);
    if (*(u8 **)(self + 0x74) != 0) {
        if (foe == 0) return 1;
        put_0021165C(f.at, matrix_0021165C(foe) + 12);
        put_0021165C(f.aim, (f32 *)(*(u8 **)(self + 0x74) + 0x1C));
    } else {
        put_0021165C(f.at, matrix_0021165C(hero) + 12);
        put_0021165C(f.aim, matrix_0021165C(hero) + 8);
        func_00302924__0021165C(f.d, ask_0021165C(hero, *(u8 **)hero, 0x230));
    }
    p = func_00159BD0__0021165C(self);
    f.d[0] = f.at[0] - p[0];
    f.d[1] = f.at[1] - p[1];
    f.d[2] = f.at[2] - p[2];
    len = EE_SQRT(f.d[0] * f.d[0] + f.d[1] * f.d[1] + f.d[2] * f.d[2]);
    if (D_00639048__0021165C < len) {
        f32 k = EE_DIV(D_0063904C__0021165C, len);
        f.d[0] *= k;
        f.d[1] *= k;
        f.d[2] *= k;
    } else {
        put_0021165C(f.d, f.aim);
    }
    if ((*(s32 *)(self + 0x74) != 0 && (*(s32 *)(foe + 0x68) & 0x20000000)) || (hero != 0 && (*(s32 *)(hero + 0x64) & 0x100000))) over = 1;
    else over = 0.0f < f.d[0] * f.aim[0] + f.d[1] * f.aim[1] + f.d[2] * f.aim[2] && D_00639050__0021165C < len;
    if (over != 0) {
        s8 was = *(s8 *)(self + 0x7D);
        self[0x7D] = 0;
        if (was != 0 && *(s32 *)(D_005E2710__0021165C + 0xA4) != 0) {
            func_003E97B8__0021165C(D_00608314__0021165C, 0, 1, D_00639054__0021165C, 0.0f);
            *(s32 *)(*(u8 **)(D_005E2710__0021165C + 0xA0) + 4) &= 0xFFBFFFFF;
        }
        if (ask1_0021165C(own_0021165C(self), 0x468, 7) == 0) speed_0021165C(play_0021165C(self, &f.key[0]), &D_0063904C__0021165C);
    } else if (ask1_0021165C(own_0021165C(self), 0x468, 7) == 0) {
        f32 now = time_0021165C(play_0021165C(self, &f.key[1]), 0x10);
        f32 all = time_0021165C(play_0021165C(self, &f.key[2]), 0x30);
        if (all * D_00639058__0021165C <= now) speed_0021165C(play_0021165C(self, &f.key[3]), &D_0063904C__0021165C);
    }
    if (*(s8 *)(self + 0x7D) != 0 && *(s32 *)(D_005E2710__0021165C + 0xA4) != 0) {
        cam = *(u8 **)(D_005E2710__0021165C + 0xA0);
        if (len <= D_00639048__0021165C) put_0021165C(f.d, matrix_0021165C(cam) + 8);
        f.back[0] = -f.d[0];
        f.back[1] = -f.d[1];
        f.back[2] = -f.d[2];
        for (i = 0; i < 16; i++) f.m[i] = 0.0f;
        f.m[0] = D_0063904C__0021165C;
        f.m[5] = D_0063904C__0021165C;
        f.m[10] = D_0063904C__0021165C;
        f.m[15] = D_0063904C__0021165C;
        put_0021165C(f.look, *(s8 *)(self + 0x7E) != 0 ? f.back : f.aim);
        f.up[0] = D_00682980__0021165C[0] * D_0063905C__0021165C;
        f.up[1] = D_00682980__0021165C[1] * D_0063905C__0021165C;
        f.up[2] = D_00682980__0021165C[2] * D_0063905C__0021165C;
        f.eye[0] = f.at[0] + f.up[0];
        f.eye[1] = f.at[1] + f.up[1];
        f.eye[2] = f.at[2] + f.up[2];
        func_00448F88__0021165C(f.m, f.look, D_00682980__0021165C, f.eye);
        to = *(f32 **)(cam + 0xC);
        for (i = 0; i < 16; i++) to[i] = f.m[i];
        func_0030B168__0021165C(cam, 0);
        func_0030B1E4__0021165C(cam);
        ask_0021165C(cam, *(u8 **)cam, 0x58);
        if (*(s8 *)(self + 0x7E) != 0) show_0021165C((s32 *)f.look, D_00639028__0021165C, &D_00608314__0021165C, f.color, &D_00639060__0021165C);
        else show_0021165C((s32 *)f.look, D_00639038__0021165C, &D_00608314__0021165C, f.color + 4, &D_00639060__0021165C);
    } else {
        self[0x7D] = 0;
    }
    return func_001C0BC4__0021165C(self, dt);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00211020", func_0021165C);
#endif

/* m2c --context */
extern "C" void * func_001C09C8__00211EE8(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK D_0063E7C8__00211EE8 __asm__("D_0063E7C8");

extern "C" s32 *func_00211EE8(void *arg0, s32 arg1) {
    func_001C09C8__00211EE8(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s8 *, 0x54) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063E7C8__00211EE8;
    M2C_FIELD(arg0, s8 *, 0x55) = 0;
    M2C_FIELD(arg0, s8 *, 0x56) = 0;
    M2C_FIELD(arg0, s8 *, 0x57) = 0;
    return (s32 *) arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* ghidra */
typedef s32 code__00211F34(...);
extern "C" int D_005E20C0__00211F34 __asm__("D_005E20C0");
extern "C" void func_001C0A84__00211F34(void *) __asm__("func_001C0A84");
extern "C" void func_0037F7AC__00211F34(void *, void *) __asm__("func_0037F7AC");

extern "C" void func_00211F34(s32 param_1) {
  int iVar1;
  int *piVar2;
  s32 uVar3;
  int iVar4;
  
  iVar4 = (int)param_1;
  piVar2 = (int *)(**(code__00211F34 **)(*(int *)(iVar4 + 0x10) + 0x6c))
                            (iVar4 + *(short *)(*(int *)(iVar4 + 0x10) + 0x68));
  (**(code__00211F34 **)(*piVar2 + 0x474))((int)piVar2 + (int)*(short *)(*piVar2 + 0x470),7);
  iVar1 = D_005E20C0__00211F34;
  uVar3 = (**(code__00211F34 **)(*(int *)(iVar4 + 0x10) + 0x6c))
                    (iVar4 + *(short *)(*(int *)(iVar4 + 0x10) + 0x68));
  func_0037F7AC__00211F34(*(u32 *)(iVar1 + 0x14),uVar3);
  func_001C0A84__00211F34(param_1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00211020", func_00211F34);
#endif
