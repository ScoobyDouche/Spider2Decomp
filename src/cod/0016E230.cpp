#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 1556/1556 seeds, cover 0.88; arm 24/24 states, cover 0.04 (drafted by LLM) */
extern "C" u8 D_00628E68__0016E230[] __asm__("D_00628E68");
extern "C" u8 D_0062AA00__0016E230[] __asm__("D_0062AA00");
extern "C" u8 D_0062AA10__0016E230[] __asm__("D_0062AA10");
extern "C" u8 D_0062AA18__0016E230[] __asm__("D_0062AA18");
extern "C" u8 D_0062AA20__0016E230[] __asm__("D_0062AA20");
extern "C" u8 D_0062AA30__0016E230[] __asm__("D_0062AA30");
extern "C" u8 D_0062AA40__0016E230[] __asm__("D_0062AA40");
extern "C" s32 *func_00304E0C__0016E230(void *, void *, s32, s32, s32) __asm__("func_00304E0C");
extern "C" void func_003B2608__0016E230(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_00457AB0__0016E230(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void *func_00457CF8__0016E230(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__0016E230(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__0016E230(void *, void *) __asm__("func_00457E14");
extern "C" s32 func_00457FF4__0016E230(void *, void *) __asm__("func_00457FF4");
extern "C" s32 func_00458338__0016E230(void *, void *, void *) __asm__("func_00458338");
extern "C" s32 func_0058C4C0__0016E230(s32, void *, s32) __asm__("func_0058C4C0");

extern "C" u8 *func_0016E230(u8 *out, u8 *self, s32 kind, u8 *previous, s32 usePrefix, s32 running, u8 *suffix)
{
    u8 frame[0x70] __attribute__((aligned(16)));
    u8 *name = frame;
    u8 *base = frame + 0x10;
    u8 *temp = frame + 0x20;
    u8 *prefix = frame + 0x30;
    u8 *obj;
    u8 *vt;
    u8 *manager;
    u8 *key;
    u8 *part;
    s32 entry;
    s32 launch;
    s32 tryRun;
    s32 order;
    s32 count;
    s32 i;
    s32 choice;

    *(u8 **)(frame + 0x60) = previous;
    *(s32 *)(frame + 0x64) = usePrefix;
    *(s32 *)(frame + 0x68) = running;
    *(u8 **)(frame + 0x6C) = suffix;

    if (!self)
        goto empty;

    obj = *(u8 **)(self + 0x04);
    vt = *(u8 **)obj;
    if (!((s32 (*)(void *))*(u32 *)(vt + 0x24C))
        (obj + *(s16 *)(vt + 0x248)))
        goto empty;

    obj = *(u8 **)(self + 0x04);
    vt = *(u8 **)obj;
    manager = ((u8 *(*)(void *))*(u32 *)(vt + 0x254))
        (obj + *(s16 *)(vt + 0x250));

    func_00457AB0__0016E230(name, D_00628E68__0016E230, -1);

    if ((u32)kind >= 5)
        goto fallback;

    entry = *(s32 *)(D_0062AA40__0016E230 + kind * 4);
    if (entry == 0x0016E2F0) {
        launch = 1;
        func_00457AB0__0016E230(base, D_0062AA00__0016E230, -1);
    } else if (entry == 0x0016E6C4) {
        launch = 0;
        func_00457AB0__0016E230(base, kind == 2 ? D_0062AA20__0016E230 : D_0062AA30__0016E230, -1);
    } else {
        goto fallback;
    }

    func_00457FF4__0016E230(base, *(u8 **)(frame + 0x6C));

    if (launch ||
        func_0058C4C0__0016E230(*(s32 *)*(u8 **)(frame + 0x60), D_00628E68__0016E230, 0x400) == 0) {
        if (*(s32 *)(frame + 0x64)) {
            tryRun = *(s32 *)(frame + 0x68);
            if (!tryRun) {
                obj = *(u8 **)(self + 0x44);
                if (obj) {
                    vt = *(u8 **)(obj + 0x150);
                    tryRun = ((s32 (*)(void *))*(u32 *)(vt + 0x214))
                        (obj + *(s16 *)(vt + 0x210));
                }
            }

            if (tryRun) {
                order = 0x86;
                count = 4;
            } else {
                order = 0x21;
                count = 3;
            }
        } else {
            order = 0x24;
            count = 3;
        }
    } else if (func_0058C4C0__0016E230(*(s32 *)*(u8 **)(frame + 0x60), D_0062AA10__0016E230, 4) == 0) {
        order = 0x06;
        count = 3;
    } else if (func_0058C4C0__0016E230(*(s32 *)*(u8 **)(frame + 0x60), D_0062AA18__0016E230, 5) == 0) {
        order = 0x21;
        count = 3;
    } else {
        order = 0x24;
        count = 3;
    }

    for (i = 0; i < count; i++) {
        choice = order & 3;
        order >>= 2;

        if (choice) {
            part = choice == 2 ? D_0062AA10__0016E230 : D_0062AA18__0016E230;
            func_00457AB0__0016E230(prefix, part, -1);
            func_00458338__0016E230(temp, prefix, base);
            func_00457E14__0016E230(name, temp);
            func_00457DD0__0016E230(temp, 2);
            func_00457DD0__0016E230(prefix, 2);
        } else {
            func_00457E14__0016E230(name, base);
        }

        key = temp;
        if (launch && count == 4 && i == 0)
            key = frame + 0x40;

        func_003B2608__0016E230(key, *(s32 *)name, 1);
        if (func_00304E0C__0016E230(manager, key, 0, 0, 0)) {
            func_00457CF8__0016E230(out, name);
            goto success;
        }
    }

    func_00457DD0__0016E230(base, 2);

fallback:
    if (func_0058C4C0__0016E230(*(s32 *)*(u8 **)(frame + 0x6C), D_00628E68__0016E230, 0x400)) {
        func_00457AB0__0016E230(base, D_00628E68__0016E230, -1);
        func_0016E230(out, self, kind, *(u8 **)(frame + 0x60),
                      *(s32 *)(frame + 0x64), *(s32 *)(frame + 0x68), base);
    } else {
        func_00457DD0__0016E230(name, 2);
        goto empty;
    }

success:
    func_00457DD0__0016E230(base, 2);
    func_00457DD0__0016E230(name, 2);
    return out;

empty:
    func_00457AB0__0016E230(out, D_00628E68__0016E230, -1);
    return out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0016E230", func_0016E230);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 96/96 seeds, cover 1.00 */
/* ghidra */
struct code_0016EFDC {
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
extern "C" void func_002FFD00__0016EFDC(void *, s32) __asm__("func_002FFD00");
extern "C" void func_00303644__0016EFDC(void *, s32) __asm__("func_00303644");

extern "C" u8 D_00681AF8__0016EFDC __asm__("D_00681AF8");
extern "C" void func_0016EFDC(s32 param_1) {
  int *piVar1;
  int iVar2;
  void *pvVar3;
  s32 lVar4;
  int iVar5;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_20 = *(float *)(_frame + 0x0);
  float &fStack_1c = *(float *)(_frame + 0x4);
  float &fStack_18 = *(float *)(_frame + 0x8);
  
  iVar5 = (int)param_1;
  piVar1 = (int *)(**(code_0016EFDC **)(*(int *)(iVar5 + 0x10) + 0x6c))
                            (iVar5 + *(short *)(*(int *)(iVar5 + 0x10) + 0x68));
  lVar4 = (**(code_0016EFDC **)(*piVar1 + 0x22c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x228));
  if (lVar4 != 0) {
    piVar1 = (int *)(**(code_0016EFDC **)(*(int *)(iVar5 + 0x10) + 0x6c))
                              (iVar5 + *(short *)(*(int *)(iVar5 + 0x10) + 0x68));
    iVar2 = (**(code_0016EFDC **)(*piVar1 + 0x234))((int)piVar1 + (int)*(short *)(*piVar1 + 0x230));
    *(u32 *)(iVar2 + 0xc) = *(u32 *)(iVar2 + 0xc) & 0xfffffdff;
    piVar1 = (int *)(**(code_0016EFDC **)(*(int *)(iVar5 + 0x10) + 0x6c))
                              (iVar5 + *(short *)(*(int *)(iVar5 + 0x10) + 0x68));
    pvVar3 = (void *)(**(code_0016EFDC **)(*piVar1 + 0x234))((int)piVar1 + (int)*(short *)(*piVar1 + 0x230));
    func_002FFD00__0016EFDC(pvVar3,1);
    iVar2 = (**(code_0016EFDC **)(*(int *)(iVar5 + 0x10) + 0x6c))
                      (iVar5 + *(short *)(*(int *)(iVar5 + 0x10) + 0x68));
    *(u32 *)(iVar2 + 4) = *(u32 *)(iVar2 + 4) | 0x40;
    piVar1 = (int *)(**(code_0016EFDC **)(*(int *)(iVar5 + 0x10) + 0x6c))
                              (iVar5 + *(short *)(*(int *)(iVar5 + 0x10) + 0x68));
    pvVar3 = (void *)(**(code_0016EFDC **)(*piVar1 + 0x234))((int)piVar1 + (int)*(short *)(*piVar1 + 0x230));
    func_00303644__0016EFDC(pvVar3,1);
    fStack_20 = *(float *)(iVar5 + 0x144);
    fStack_18 = fStack_20 * *(float *)(iVar5 + 0x158);
    fStack_1c = fStack_20 * *(float *)(iVar5 + 0x154);
    fStack_20 = fStack_20 * *(float *)(iVar5 + 0x150);
    piVar1 = (int *)(**(code_0016EFDC **)(*(int *)(iVar5 + 0x10) + 0x6c))
                              (iVar5 + *(short *)(*(int *)(iVar5 + 0x10) + 0x68));
    piVar1 = (int *)(**(code_0016EFDC **)(*piVar1 + 0x234))((int)piVar1 + (int)*(short *)(*piVar1 + 0x230));
    (**(code_0016EFDC **)(*piVar1 + 100))
              ((int)piVar1 + (int)*(short *)(*piVar1 + 0x60),&fStack_20,1,((s32)&D_00681AF8__0016EFDC),0);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0016E230", func_0016EFDC);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0016E230", D_0062AA30);

INCLUDE_RODATA("asm/nonmatchings/cod/0016E230", jtbl_0062AA40);
