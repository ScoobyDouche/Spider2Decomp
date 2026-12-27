#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004A0794", func_004A0794);

#ifdef NON_MATCHING
/* equivalent: eq 47/47 seeds, cover 1.00 */
/* ghidra */
struct code__004A2CC4 {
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
extern "C" int D_00609D40__004A2CC4 __asm__("D_00609D40");
extern "C" void func_0051A0E8__004A2CC4(s32, s32, s32) __asm__("func_0051A0E8");

extern "C" void func_004A2CC4(s32 param_1,s32 param_2) {
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_20 = *(u32 *)(_frame + 0x0);
  u32 &uStack_1c = *(u32 *)(_frame + 0x4);
  
  if (D_00609D40__004A2CC4 == 0) {
    func_0051A0E8__004A2CC4(0x4a0794,param_1,param_2);
  }
  else {
    uStack_20 = 0;
    uStack_1c = (int)(u32)*(u16 *)(*(int *)((int)param_1 + 0x50) + 0x10) >> 1 | 0xffffff00;
    func_0051A0E8__004A2CC4(0x49f0b8,param_1,&uStack_20);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004A0794", func_004A2CC4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.96; arm 24/24 states, cover 0.96 (structured inputs) */
extern "C" u8 *D_006093F4__004A2D30 __asm__("D_006093F4");
extern "C" u8 *D_006093F8__004A2D30 __asm__("D_006093F8");
extern "C" u8 *D_006093FC__004A2D30 __asm__("D_006093FC");
extern "C" u8 *D_00609400__004A2D30 __asm__("D_00609400");
extern "C" u8 *D_00609404__004A2D30 __asm__("D_00609404");
extern "C" s32 D_00611D5C__004A2D30 __asm__("D_00611D5C");
extern "C" s32 D_00611FE0__004A2D30 __asm__("D_00611FE0");
extern "C" f32 D_00680680__004A2D30 __asm__("D_00680680");
#define P_004A2D30(o, at) (*(u8 **)((o) + (at)))
#define W_004A2D30(o, at) (*(s32 *)((o) + (at)))
#define F_004A2D30(o, at) (*(f32 *)((o) + (at)))
/* the texture shown now: 0xD is a list of frames, 0xE stands for another one */
static inline u8 *shown_004A2D30(u8 *t, u32 frame) {
    if (*t == 0xD)
        t = ((u8 **)P_004A2D30(t, 0x6C))[frame % *(u32 *)(t + 0x68)];
    if (*t == 0xE)
        t = P_004A2D30(t, 0x68);
    return t;
}
static inline void touch_004A2D30(u8 *t, s32 now) {
    W_004A2D30(t, 0x4C) = now;
    W_004A2D30(t, 0x50) = 0;
    W_004A2D30(t, 0x18) = *(u16 *)(P_004A2D30(t, 0x3C) + 6);
}
/* the number a part of the skin is on: one for all parts, or one byte each, 0xFF for none */
static inline s32 pick_004A2D30(u8 *self, s32 part) {
    u16 how = *(u16 *)(self + 0x32);
    s32 at;
    if (how & 0x200)
        at = *(s16 *)(self + 0x2C);
    else
        at = self[0x2C + part] == 0xFF ? -1 : self[0x2C + part];
    if (at != -1 && (how & 0x100))
        at += 0x100;
    return at;
}
static inline u8 *frame_004A2D30(u8 *t, s32 at) {
    D_00611D5C__004A2D30 = at;
    return ((u8 **)P_004A2D30(t, 0x6C))[(u32)at % *(u32 *)(t + 0x68)];
}
/* marks every texture the figure is about to be drawn with as used this frame */
extern "C" void func_004A2D30(u8 *self, s32) {
    u8 *list[8];
    s32 i, n, more, now;

    list[0] = frame_004A2D30(D_006093F4__004A2D30, pick_004A2D30(self, 1));
    list[1] = frame_004A2D30(D_006093F4__004A2D30, pick_004A2D30(self, 0));
    list[2] = frame_004A2D30(D_00609400__004A2D30, pick_004A2D30(self, 2));
    list[3] = D_006093F8__004A2D30;
    n = 4;
    if (D_00680680__004A2D30 != 0.0f)
        list[n++] = D_006093FC__004A2D30;
    for (more = 0; more < 3; more++)
        if (pick_004A2D30(self, more + 3) < 0)
            break;
    for (i = 0; i < more; i++)
        list[n++] = frame_004A2D30(D_00609404__004A2D30, pick_004A2D30(self, i + 3));
    now = D_00611D5C__004A2D30;
    for (i = 0; i < n; i++)
        touch_004A2D30(shown_004A2D30(list[i], now), D_00611FE0__004A2D30);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004A0794", func_004A2D30);
#endif

struct Name_004A3144 { u32 hash; s8 str[28]; };
struct ObjB_004A3144 { s32 a; };
struct ObjV_004A3144 : ObjB_004A3144 { virtual void v0(); virtual Name_004A3144 GetName(); };
struct Obj_004A3144 : ObjV_004A3144 { s32 id; };
extern "C" s32 D_006110D4__004A3144 __asm__("D_006110D4");
extern "C" s8 D_00612050__004A3144 __asm__("D_00612050");
extern "C" void func_004D2E74__004A3144(void *, Name_004A3144 *, Obj_004A3144 *) __asm__("func_004D2E74");
static inline void reg__004A3144(void *list, Obj_004A3144 *o) {
    o->id = D_006110D4__004A3144;
    D_006110D4__004A3144++;
    Name_004A3144 n = o->GetName();
    func_004D2E74__004A3144(list, &n, o);
}
extern "C" void func_004A3144(Obj_004A3144 *o) { reg__004A3144(&D_00612050__004A3144, o); }

extern "C" s32 D_00609D98;

extern "C" void func_004A31B0(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) = 0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) ((D_00609D98 << 0x10) | M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 0x1C), u16 *, 0x10));
}

INCLUDE_ASM("asm/nonmatchings/cod/004A0794", func_004A31D8);

struct Name_004A39BC { u32 hash; s8 str[28]; };
struct ObjB_004A39BC { s32 a; };
struct ObjV_004A39BC : ObjB_004A39BC { virtual void v0(); virtual Name_004A39BC GetName(); };
struct Obj_004A39BC : ObjV_004A39BC { s32 id; };
extern "C" s32 D_006110D4__004A39BC __asm__("D_006110D4");
extern "C" s8 D_00612050__004A39BC __asm__("D_00612050");
extern "C" void func_004D2E74__004A39BC(void *, Name_004A39BC *, Obj_004A39BC *) __asm__("func_004D2E74");
static inline void reg__004A39BC(void *list, Obj_004A39BC *o) {
    o->id = D_006110D4__004A39BC;
    D_006110D4__004A39BC++;
    Name_004A39BC n = o->GetName();
    func_004D2E74__004A39BC(list, &n, o);
}
extern "C" void func_004A39BC(Obj_004A39BC *o) { reg__004A39BC(&D_00612050__004A39BC, o); }

INCLUDE_RODATA("asm/nonmatchings/cod/004A0794", D_00672948);

INCLUDE_RODATA("asm/nonmatchings/cod/004A0794", D_00672958);

INCLUDE_RODATA("asm/nonmatchings/cod/004A0794", D_00672968);

INCLUDE_RODATA("asm/nonmatchings/cod/004A0794", D_00672970);

INCLUDE_RODATA("asm/nonmatchings/cod/004A0794", D_00672980);
