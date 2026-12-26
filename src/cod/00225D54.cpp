#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 447/447 seeds, cover 0.98; arm 24/24 states, cover 0.98 (drafted by LLM) */
struct Work {
    f32 a[3];
    f32 b[3];
    f32 c[3];
    f32 d[3];
    f32 e[3];
    f32 f[3];
    s32 x48;
    s32 x4C;
    s32 x50;
    s32 x54;
    s32 x58;
    s32 x5C;
    s8 x60;
    s8 x61;
    s8 x62;
    s8 x63;
    u8 pad[0xC];
};

struct Vec {
    f32 x;
    f32 y;
    f32 z;
};

struct Buf {
    u8 data[0x20];
};

extern "C" f32 D_00639F40__00225D54 __asm__("D_00639F40");
extern "C" f32 D_00639F44__00225D54 __asm__("D_00639F44");
extern "C" u8 D_00639F10__00225D54[] __asm__("D_00639F10");
extern "C" u8 D_00682990__00225D54[] __asm__("D_00682990");
extern "C" u8 D_006829A0__00225D54[] __asm__("D_006829A0");

extern "C" s32 func_00105170__00225D54(void *, f32, void *) __asm__("func_00105170");
extern "C" void *func_003C7EA0__00225D54(s32) __asm__("func_003C7EA0");
extern "C" void *func_00170230__00225D54(void *, void *) __asm__("func_00170230");
extern "C" void *func_00159BD0__00225D54(void *) __asm__("func_00159BD0");
extern "C" void func_003FCC74__00225D54(void *) __asm__("func_003FCC74");
extern "C" void func_003FCD40__00225D54(void *, void *, void *) __asm__("func_003FCD40");
extern "C" void *func_0044B994__00225D54(s32, s32) __asm__("func_0044B994");
extern "C" void func_00170494__00225D54(void *, s32, void *, void *, f32, f32) __asm__("func_00170494");
extern "C" void func_003B2514__00225D54(void *, void *) __asm__("func_003B2514");
extern "C" void func_001665BC__00225D54(void *, s32, void *) __asm__("func_001665BC");
extern "C" void func_003FC198__00225D54(void *) __asm__("func_003FC198");

extern "C" void func_00225D54(void *arg0, void *arg1)
{
    u8 *self = (u8 *)arg0;
    f32 *pos = (f32 *)arg1;
    u8 *vt;
    u8 *obj;
    f32 *src;
    f32 *g90;
    f32 *gA0;
    Work work;
    Vec v70;
    Vec v80;
    Buf buf;
    f32 f20;
    f32 f21;
    u8 *p;

    vt = *(u8 **)(self + 0x10);
    func_00105170__00225D54(((void *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60)), D_00639F40__00225D54, pos);

    obj = (u8 *)func_00170230__00225D54(func_003C7EA0__00225D54(0x840), self);

    vt = *(u8 **)(obj + 0x10);
    ((void (*)(void *, void *))*(u32 *)(vt + 0x94))(obj + *(s16 *)(vt + 0x90), self);
    vt = *(u8 **)(obj + 0x10);
    ((void (*)(void *))*(u32 *)(vt + 0xB4))(obj + *(s16 *)(vt + 0xB0));

    src = (f32 *)func_00159BD0__00225D54(self);
    g90 = (f32 *)D_00682990__00225D54;
    gA0 = (f32 *)D_006829A0__00225D54;

    work.a[0] = src[0];
    work.a[1] = src[1];
    work.a[2] = src[2];
    work.b[0] = pos[0];
    work.b[1] = pos[1];
    work.b[2] = pos[2];
    work.x62 = 0;
    work.x63 = 0;
    work.x60 = 0;
    work.x61 = 0;
    work.x58 = 0;
    work.x5C = 0;
    work.x4C = 0;
    work.d[0] = g90[0];
    work.d[1] = g90[1];
    work.d[2] = g90[2];
    work.c[0] = gA0[0];
    work.c[1] = gA0[1];
    work.c[2] = gA0[2];
    work.e[0] = gA0[0];
    work.e[1] = gA0[1];
    work.e[2] = gA0[2];
    work.f[0] = g90[0];
    work.f[1] = g90[1];
    work.f[2] = g90[2];
    work.x48 = 0;
    work.x50 = 0;
    if (work.x62 != 0) {
        func_003FCC74__00225D54(&work);
    }
    work.x48 = 0;

    func_003FCD40__00225D54(&work, work.b, D_006829A0__00225D54);

    f20 = 0.0f;
    v80.x = gA0[0];
    v80.y = gA0[1];
    v80.z = gA0[2];
    f21 = D_00639F44__00225D54;

    p = (u8 *)func_0044B994__00225D54(*(s32 *)(self + 0xB8), *(s32 *)(self + 0xCC));
    if (*(u8 **)(p + 0x14) != 0) {
        p = (u8 *)func_0044B994__00225D54(*(s32 *)(self + 0xB8), *(s32 *)(self + 0xCC));
        p = *(u8 **)(p + 0x14);
        v70.x = *(f32 *)(p + 0x10);
        f21 = *(f32 *)(p + 0x8);
        v70.y = *(f32 *)(p + 0x14);
        v70.z = *(f32 *)(p + 0x18);
        v80.x = *(f32 *)(p + 0x1C);
        f20 = *(f32 *)(p + 0x2C);
        v80.y = *(f32 *)(p + 0x20);
        v80.z = *(f32 *)(p + 0x24);
    }

    func_00170494__00225D54(obj, *(s32 *)(self + 0xBC), &work, &v70, f20, f21);

    *(f32 *)(obj + 0x820) = v80.x;
    *(f32 *)(obj + 0x824) = v80.y;
    *(f32 *)(obj + 0x828) = v80.z;

    func_003B2514__00225D54(&buf, D_00639F10__00225D54);
    func_001665BC__00225D54(obj, 3, &buf);

    vt = *(u8 **)(self + 0x10);
    *(s32 *)(self + 0xD0) = ((s32 (*)(void *, void *))*(u32 *)(vt + 0x3C))(self + *(s16 *)(vt + 0x38), obj);
    *(s32 *)(self + 0xC0) = 7;
    func_003FC198__00225D54(&work);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00225D54", func_00225D54);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code_00226024 {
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
extern "C" s32 * func_00174088__00226024(void *, s32) __asm__("func_00174088");
extern "C" void func_00174150__00226024(void *, s32, void *, void *, s32, s32, s32, s32, f32, f32) __asm__("func_00174150");
extern "C" s32 func_003C7EA0__00226024(s32) __asm__("func_003C7EA0");

extern "C" void func_00226024(void *param_1,void *param_2) {
  int iVar1;
  void *pvVar2;
  u32 uVar3;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_60 = *(u32 *)(_frame + 0x0);
  u32 &uStack_5c = *(u32 *)(_frame + 0x4);
  u32 &uStack_58 = *(u32 *)(_frame + 0x8);
  u32 &uStack_50 = *(u32 *)(_frame + 0x10);
  u32 &uStack_4c = *(u32 *)(_frame + 0x14);
  u32 &uStack_48 = *(u32 *)(_frame + 0x18);
  u32 &uStack_40 = *(u32 *)(_frame + 0x20);
  u32 &uStack_3c = *(u32 *)(_frame + 0x24);
  u32 &uStack_38 = *(u32 *)(_frame + 0x28);
  
  iVar1 = *(int *)((int)param_2 + 0x14);
  pvVar2 = (void *)func_003C7EA0__00226024(0x94);
  pvVar2 = func_00174088__00226024(pvVar2,(s32)(int)param_1);
  (**(code_00226024 **)(*(int *)((int)pvVar2 + 0x10) + 0x94))
            ((int)pvVar2 + (int)*(short *)(*(int *)((int)pvVar2 + 0x10) + 0x90),(s32)(int)param_1);
  (**(code_00226024 **)(*(int *)((int)pvVar2 + 0x10) + 0xb4))
            ((int)pvVar2 + (int)*(short *)(*(int *)((int)pvVar2 + 0x10) + 0xb0));
  uStack_58 = *(u32 *)((int)param_2 + 8);
  uStack_60 = *(u32 *)param_2;
  uStack_5c = *(u32 *)((int)param_2 + 4);
  uStack_50 = *(u32 *)(iVar1 + 8);
  uStack_4c = *(u32 *)(iVar1 + 0xc);
  uStack_48 = *(u32 *)(iVar1 + 0x10);
  uStack_40 = *(u32 *)(iVar1 + 0x14);
  uStack_3c = *(u32 *)(iVar1 + 0x18);
  uStack_38 = *(u32 *)(iVar1 + 0x1c);
  func_00174150__00226024(pvVar2,(s32)(int)&uStack_60,&uStack_50,&uStack_40,
                (u32)(*(char *)(iVar1 + 0x28) != '\0'),(u32)(*(char *)(iVar1 + 0x29) != '\0'),
                (u32)(*(char *)(iVar1 + 0x2a) != '\0'),(u32)(*(char *)(iVar1 + 0x2b) != '\0'),
                *(float *)(iVar1 + 0x20),*(float *)(iVar1 + 0x24));
  uVar3 = (**(code_00226024 **)(*(int *)((int)param_1 + 0x10) + 0x3c))
                    ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x38),pvVar2);
  *(u32 *)((int)param_1 + 0xd0) = uVar3;
  *(u32 *)((int)param_1 + 0xc0) = 8;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00225D54", func_00226024);
#endif
