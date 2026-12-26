#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 91/91 seeds, cover 0.96 */
extern "C" void func_002F6FB4__00333A40(s32, void *, s32, f32, f32, f32, f32, f32) __asm__("func_002F6FB4");
extern "C" void func_0030AD58__00333A40(void *) __asm__("func_0030AD58");
extern "C" u8 *func_00339458__00333A40(void *) __asm__("func_00339458");
extern "C" u8 D_005E1E50__00333A40 __asm__("D_005E1E50");
extern "C" f32 D_00649D94__00333A40 __asm__("D_00649D94");

extern "C" void func_00333A40(u8 *arg0, s32 parg1, s32 parg2, s32 parg3) {
    u8 *vt;
    *(s8 *)(arg0 + 0x3B0) = 1;
    *(s8 *)(arg0 + 0x3B1) = 0;
    *(s32 *)(arg0 + 0x134) = *(s32 *)(arg0 + 0x130);
    if (*(void **)(arg0 + 0x118) == 0) return;
    vt = *(u8 **)arg0;
    if (((s32 (*)(u8 *, s32, s32, s32))*(void **)(vt + 0x1c))(arg0 + *(s16 *)(vt + 0x18), parg1, parg2, parg3) == 0)
        return;
    u8 *o = func_00339458__00333A40(arg0);
    vt = *(u8 **)arg0;
    s32 r = ((s32 (*)(u8 *))*(void **)(vt + 0x24))(arg0 + *(s16 *)(vt + 0x20));
    if (o == 0) o = *(u8 **)(arg0 + 0x118);
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__00333A40(o);
    f32 m = D_00649D94__00333A40;
    func_002F6FB4__00333A40(r, &D_005E1E50__00333A40, *(s32 *)(o + 0x30) + 0x30, m, m, m, m, m);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00333A40", func_00333A40);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 38/38 seeds, cover 1.00 */
extern "C" void func_002F6FB4__00333B58(s32, void *, s32, f32, f32, f32, f32, f32) __asm__("func_002F6FB4");
extern "C" void func_0030AD58__00333B58(void *) __asm__("func_0030AD58");
extern "C" u8 *func_00339458__00333B58(void *) __asm__("func_00339458");
extern "C" u8 D_005E1E30__00333B58 __asm__("D_005E1E30");
extern "C" f32 D_00649D98__00333B58 __asm__("D_00649D98");

extern "C" void func_00333B58(u8 *arg0, s32 parg1, s32 parg2, s32 parg3) {
    u8 *vt;
    if (*(s8 *)(arg0 + 0x3B0) == 0) return;
    if (*(void **)(arg0 + 0x118) != 0) {
        vt = *(u8 **)arg0;
        if (((s32 (*)(u8 *, s32, s32, s32))*(void **)(vt + 0x1c))(arg0 + *(s16 *)(vt + 0x18), parg1, parg2, parg3) == 0) {
            *(s8 *)(arg0 + 0x3B0) = 0;
            return;
        }
        u8 *o = func_00339458__00333B58(arg0);
        vt = *(u8 **)arg0;
        s32 r = ((s32 (*)(u8 *))*(void **)(vt + 0x24))(arg0 + *(s16 *)(vt + 0x20));
        s32 fl;
        if (o != 0) fl = *(s32 *)(o + 8);
        else { o = *(u8 **)(arg0 + 0x118); fl = *(s32 *)(o + 8); }
        if (fl & 0x10000000) func_0030AD58__00333B58(o);
        f32 m = D_00649D98__00333B58;
        func_002F6FB4__00333B58(r, &D_005E1E30__00333B58, *(s32 *)(o + 0x30) + 0x30, m, m, m, m, m);
    }
    *(s8 *)(arg0 + 0x3B0) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00333A40", func_00333B58);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 338/338 seeds, cover 0.98; arm 24/24 states, cover 0.96 (drafted by LLM) */
extern "C" void func_00338EBC__00333C54(void *, f32) __asm__("func_00338EBC");
extern "C" void func_00332624__00333C54(void *, f32) __asm__("func_00332624");
extern "C" void func_0033679C__00333C54(void *, s32, void *, s32, f32) __asm__("func_0033679C");
extern "C" void func_00337B0C__00333C54(void *) __asm__("func_00337B0C");
extern "C" void func_0033A000__00333C54(void *, f32) __asm__("func_0033A000");
extern "C" void func_003352B8__00333C54(void *, s32) __asm__("func_003352B8");
extern "C" void *func_003376BC__00333C54(void *, void *) __asm__("func_003376BC");
extern "C" void func_00333F50__00333C54(void *, f32) __asm__("func_00333F50");
extern "C" u8 D_006852C8__00333C54[] __asm__("D_006852C8");
extern "C" f32 D_00649D9C__00333C54 __asm__("D_00649D9C");
extern "C" f32 D_00649DA0__00333C54 __asm__("D_00649DA0");

struct Frame_00333C54 {
    f32 dir[4];
    f32 pos[4];
    f32 out[4];
    f32 vel[4];
};

extern "C" void func_00333C54(u8 *obj, f32 dt) {
    Frame_00333C54 fr;

    func_00338EBC__00333C54(obj + 0x198, dt);
    func_00338EBC__00333C54(obj + 0x200, dt);
    func_00338EBC__00333C54(obj + 0x2D0, dt);
    func_00338EBC__00333C54(obj + 0x268, dt);
    func_00332624__00333C54(obj + 0x344, dt);

    f32 t = *(f32 *)(obj + 0x148);
    if (0.0f < t) {
        t -= dt;
        *(f32 *)(obj + 0x148) = t;
        if (t < 0.0f) {
            *(f32 *)(obj + 0x148) = 0.0f;
        }
    }

    s32 flags = *(s32 *)(obj + 0x11C);
    if ((flags & 0x4000) && (flags & 0x400) && (flags & 0x100)) {
        func_0033679C__00333C54(obj, 0, D_006852C8__00333C54, 0, 0.0f);
        func_00337B0C__00333C54(obj);
    }

    s32 v = *(s32 *)(obj + 0x11C);
    s32 done = 0;
    if (!((v & 0x1000) && (v & 0x2000))) {
        u8 *node = *(u8 **)(*(u8 **)(obj + 0x3AC) + 4);
        if (*(u8 **)node == node) {
            done = 1;
        }
    }
    if (done) {
        func_0033A000__00333C54(obj, dt);
        return;
    }

    if ((v & 0x1000) && (v & 0x2000)) {
        if (*(f32 *)(obj + 0x148) <= 0.0f) {
            func_003352B8__00333C54(obj, *(s32 *)(obj + 0x118));
        } else {
            f32 *p;
            f32 *src;
            if (v & 0x4000) {
                p = (f32 *)(obj + 0x164);
                src = (f32 *)D_006852C8__00333C54;
            } else {
                func_003376BC__00333C54(fr.out, obj);
                p = (f32 *)(obj + 0x164);
                f32 y = p[1] - fr.out[1];
                f32 x = *(f32 *)(obj + 0x164) - fr.out[0];
                f32 z = p[2] - fr.out[2];
                fr.pos[1] = y;
                fr.pos[0] = x;
                f32 len = x * x + y * y + z * z;
                fr.pos[2] = z;
                if (D_00649D9C__00333C54 < len) {
                    f32 inv = EE_DIV(D_00649DA0__00333C54, EE_SQRT(len));
                    fr.pos[2] = z * inv;
                    fr.pos[0] = x * inv;
                    fr.pos[1] = y * inv;
                }
                src = fr.pos;
            }

            f32 sx = src[0];
            f32 *q = (f32 *)(obj + 0x170);
            f32 px = *(f32 *)(obj + 0x164);
            fr.dir[0] = sx;
            f32 sy = src[1];
            f32 qx = *(f32 *)(obj + 0x170);
            s32 saved = *(s32 *)(obj + 0x160);
            fr.dir[1] = sy;
            f32 sz = src[2];
            f32 speed = *(f32 *)(obj + 0x154);
            fr.pos[0] = px;
            fr.dir[2] = sz;
            fr.pos[1] = p[1];
            f32 pz = p[2];
            fr.vel[0] = qx;
            fr.pos[2] = pz;
            fr.vel[1] = q[1];
            fr.vel[2] = q[2];
            func_0033679C__00333C54(obj, 1, fr.dir, 0, speed);

            u8 *vt = (u8 *)*(u32 *)obj;
            ((void (*)(void *))*(u32 *)(vt + 0x624))(obj + *(s16 *)(vt + 0x620));

            *(f32 *)(obj + 0x164) = fr.pos[0];
            p[1] = fr.pos[1];
            p[2] = fr.pos[2];
            *(f32 *)(obj + 0x170) = fr.vel[0];
            q[1] = fr.vel[1];
            q[2] = fr.vel[2];
            *(s32 *)(obj + 0x160) = saved;
        }
    }

    u8 *node2 = *(u8 **)(*(u8 **)(obj + 0x3AC) + 4);
    if (*(u8 **)node2 != node2) {
        func_00333F50__00333C54(obj, dt);
    }
    func_0033A000__00333C54(obj, dt);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00333A40", func_00333C54);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00333A40", func_00333F50);

#ifdef NON_MATCHING
/* equivalent: eq 40/40 seeds, cover 1.00 */
/* ghidra */
struct code_0033472C {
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
extern "C" void * func_00139810__0033472C(s32) __asm__("func_00139810");

extern "C" void func_0033472C(void *param_1,s32 param_2,void *param_3,void *param_4) {
  int iVar1;
  int iVar2;
  u32 *puVar3;
  bool bVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  u8 _frame[0x80] __attribute__((aligned(16)));   /* the original frame */
  int* &piStack_80 = *(int* *)(_frame + 0x0);
  int &iStack_3c = *(int *)(_frame + 0x44);
  
  bVar4 = false;
  piStack_80 = (int *)**(int **)(*(int *)((int)param_1 + 0x128) + 4);
  if (piStack_80 != *(int **)(*(int *)((int)param_1 + 0x128) + 4)) {
    do {
      if (piStack_80[2] == param_2) {
        bVar4 = true;
        piStack_80[10] = piStack_80[10] + 1;
        piStack_80[3] = piStack_80[3] + *(int *)((int)param_1 + 300);
        piStack_80[4] = *(int *)param_3;
        piStack_80[5] = *(int *)((int)param_3 + 4);
        piStack_80[6] = *(int *)((int)param_3 + 8);
        piStack_80[7] = *(int *)param_4;
        piStack_80[8] = *(int *)((int)param_4 + 4);
        piStack_80[9] = *(int *)((int)param_4 + 8);
      }
      piStack_80 = (int *)*piStack_80;
      if (bVar4) {
        return;
      }
    } while (piStack_80 != (int *)*(int *)(*(int *)((int)param_1 + 0x128) + 4));
  }
  iVar11 = *(int *)((int)param_3 + 8);
  iVar10 = *(int *)((int)param_4 + 8);
  iVar1 = *(int *)((int)param_1 + 300);
  iVar7 = *(int *)param_3;
  iVar6 = *(int *)((int)param_3 + 4);
  iVar9 = *(int *)param_4;
  iVar8 = *(int *)((int)param_4 + 4);
  iVar2 = *(int *)(*(int *)((int)param_1 + 0x128) + 4);
  piVar5 = func_00139810__0033472C(0x30);
  if (piVar5 != (int *)0xfffffff8) {
    piVar5[2] = (int)param_2;
    piVar5[3] = iVar1;
    piVar5[4] = iVar7;
    piVar5[5] = iVar6;
    piVar5[6] = iVar11;
    piVar5[7] = iVar9;
    piVar5[8] = iVar8;
    piVar5[9] = iVar10;
    piVar5[10] = 1;
    piVar5[0xb] = iStack_3c;
  }
  puVar3 = *(u32 **)(iVar2 + 4);
  *piVar5 = iVar2;
  piVar5[1] = (int)puVar3;
  *puVar3 = piVar5;
  *(int **)(iVar2 + 4) = piVar5;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00333A40", func_0033472C);
#endif
