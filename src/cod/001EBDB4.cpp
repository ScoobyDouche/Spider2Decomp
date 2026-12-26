#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 D_006307B8__001EBDB4[] __asm__("D_006307B8");
extern "C" u8 D_00630CD8__001EBDB4[] __asm__("D_00630CD8");

extern "C" u8 *func_0012146C__001EBDB4(void *, s32, s32, f32) __asm__("func_0012146C");
extern "C" void func_00123504__001EBDB4(void *, s32) __asm__("func_00123504");
extern "C" void func_00123528__001EBDB4(void *, void *, void *) __asm__("func_00123528");
extern "C" s32 func_00123F10__001EBDB4(void *, s32) __asm__("func_00123F10");
extern "C" s32 func_00123F88__001EBDB4(void *, s32) __asm__("func_00123F88");
extern "C" u8 *func_0040FFA8__001EBDB4(void *) __asm__("func_0040FFA8");
extern "C" s32 func_00457AB0__001EBDB4(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void *func_00457CF8__001EBDB4(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__001EBDB4(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__001EBDB4(void *, void *) __asm__("func_00457E14");
extern "C" s32 func_004583F4__001EBDB4(void *, void *, void *) __asm__("func_004583F4");
extern "C" s32 func_0058C4C0__001EBDB4(void *, void *, s32) __asm__("func_0058C4C0");
extern "C" s32 func_0058E6C8__001EBDB4() __asm__("func_0058E6C8");

extern "C" void func_001EBDB4(void *arg0)
{
    u8 *self = (u8 *)arg0;
    u64 frame[4];
    u8 *saved = (u8 *)frame;
    u8 *temp = (u8 *)frame + 0x10;
    u8 *vt;
    u8 *owner;
    u8 *obj;
    u8 *left;
    u8 *right;
    u8 *entry;
    s32 active;
    s32 changed;
    s32 previous;
    s32 current;
    f32 sample;

    if (*(s32 *)(self + 0xC) != 0)
        return;

    owner = *(u8 **)(self + 0x100);
    obj = *(u8 **)(owner + 0x32C);
    if (*(s32 *)(obj + 0xC) != 0)
        return;

    if (*(s32 *)(self + 0xC8) != -1)
        return;

    active = 1;
    sample = (f32)func_0058E6C8__001EBDB4() * 4.656612873e-10f;
    if (!(sample < 0.5f))
        active = 0;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
        self + *(s16 *)(vt + 0x60));

    if (*(u8 **)(obj + 0x44) != 0) {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
            self + *(s16 *)(vt + 0x60));
        entry = *(u8 **)(obj + 0x44);
        func_00457CF8__001EBDB4(saved, entry + 0x14);
    } else {
        func_00457AB0__001EBDB4(saved, D_006307B8__001EBDB4, -1);
    }

    if (active != 0) {
        sample = (f32)func_0058E6C8__001EBDB4() * 4.656612873e-10f;
        if (sample < 0.6499999762f) {
            owner = *(u8 **)(self + 0x100);
            left = func_0012146C__001EBDB4(*(u8 **)(owner + 0x32C), 0, 1, -1.0f);
        } else {
            left = 0;
        }

        sample = (f32)func_0058E6C8__001EBDB4() * 4.656612873e-10f;
        if (sample < 0.6499999762f) {
            owner = *(u8 **)(self + 0x100);
            right = func_0012146C__001EBDB4(*(u8 **)(owner + 0x32C), 1, 1, -1.0f);
        } else {
            right = 0;
        }

        if (left == 0 && right == 0) {
            active = 0;
        } else {
            if (left == 0) {
                owner = *(u8 **)(self + 0x100);
                func_00123504__001EBDB4(*(u8 **)(owner + 0x32C), 0);
            }

            if (right == 0) {
                owner = *(u8 **)(self + 0x100);
                func_00123504__001EBDB4(*(u8 **)(owner + 0x32C), 1);
            }

            if (*(s32 *)(self + 0xC0) != -1) {
                *(s32 *)(self + 0xBC) = *(s32 *)(self + 0xC0);
                *(s32 *)(self + 0xC0) = -1;
            }

            owner = *(u8 **)(self + 0x100);
            func_00123528__001EBDB4(*(u8 **)(owner + 0x32C), left, right);

            if (left != 0)
                entry = left + 0xC;
            else
                entry = right + 0xC;

            obj = func_0040FFA8__001EBDB4(entry);
            func_004583F4__001EBDB4(temp, obj + 0xE4, D_00630CD8__001EBDB4);

            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
                self + *(s16 *)(vt + 0x60));
            entry = *(u8 **)(obj + 0x44);
            func_00457E14__001EBDB4(entry + 0x14, temp);
            func_00457DD0__001EBDB4(temp, 2);
        }
    }

    if (active == 0) {
        owner = *(u8 **)(self + 0x100);
        func_00123504__001EBDB4(*(u8 **)(owner + 0x32C), 2);

        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
            self + *(s16 *)(vt + 0x60));
        entry = *(u8 **)(obj + 0x44);

        func_00457AB0__001EBDB4(temp, D_006307B8__001EBDB4, -1);
        func_00457E14__001EBDB4(entry + 0x14, temp);
        func_00457DD0__001EBDB4(temp, 2);
    }

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
        self + *(s16 *)(vt + 0x60));

    if (*(u8 **)(obj + 0x44) != 0) {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
            self + *(s16 *)(vt + 0x60));
        entry = *(u8 **)(obj + 0x44);

        if (func_0058C4C0__001EBDB4(*(u8 **)(entry + 0x14), *(u8 **)saved, 0x400) != 0) {
            vt = *(u8 **)(self + 0x10);
            ((void (*)(void *, s32))*(u32 *)(vt + 0x19C))(
                self + *(s16 *)(vt + 0x198), 1);
        }
    }

    changed = 0;
    owner = *(u8 **)(self + 0x100);
    previous = func_00123F88__001EBDB4(*(u8 **)(owner + 0x32C), 0);
    owner = *(u8 **)(self + 0x100);
    current = func_00123F10__001EBDB4(*(u8 **)(owner + 0x32C), 0);

    if (previous != current) {
        changed = 1;
    } else {
        owner = *(u8 **)(self + 0x100);
        previous = func_00123F88__001EBDB4(*(u8 **)(owner + 0x32C), 1);
        owner = *(u8 **)(self + 0x100);
        current = func_00123F10__001EBDB4(*(u8 **)(owner + 0x32C), 1);
        if (previous != current)
            changed = 1;
    }

    if (changed != 0) {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
            self + *(s16 *)(vt + 0x60));

        if (*(u8 **)(obj + 0x44) != 0) {
            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
                self + *(s16 *)(vt + 0x60));
            entry = *(u8 **)(obj + 0x44);
            vt = *(u8 **)(entry + 0x150);
            ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x2A4))(
                entry + *(s16 *)(vt + 0x2A0), 0, 1);
        }

        *(f32 *)(self + 0x110) = active ? 8.0f : 5.0f;
    } else {
        *(f32 *)(self + 0x110) = 5.0f;
    }

    func_00457DD0__001EBDB4(saved, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EBDB4", func_001EBDB4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.88 */
/* ghidra */
struct code_001EC210 {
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
extern "C" s32 func_0040FD50__001EC210(void *) __asm__("func_0040FD50");
extern "C" s32 func_0040FD8C__001EC210(void *) __asm__("func_0040FD8C");

extern "C" void func_001EC210(int param_1) {
  bool bVar1;
  int iVar2;
  int *piVar3;
  s32 lVar4;
  s32 lVar5;
  
  iVar2 = (**(code_001EC210 **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  bVar1 = false;
  if ((*(u32 *)(iVar2 + 0x18) & 0x800) != 0) {
    piVar3 = (int *)(**(code_001EC210 **)(*(int *)(param_1 + 0x10) + 100))
                              (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
    iVar2 = (**(code_001EC210 **)(*piVar3 + 0x3a4))((int)piVar3 + (int)*(short *)(*piVar3 + 0x3a0));
    if (*(int *)(iVar2 + 0x54) == 0) {
      piVar3 = (int *)(**(code_001EC210 **)(*(int *)(param_1 + 0x10) + 100))
                                (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
      iVar2 = (**(code_001EC210 **)(*piVar3 + 0x3a4))((int)piVar3 + (int)*(short *)(*piVar3 + 0x3a0));
      lVar4 = func_0040FD8C__001EC210(*(int *)(param_1 + 0x100) + 0x5c);
      lVar5 = func_0040FD50__001EC210(iVar2 + 0x50);
      if (lVar5 == lVar4) {
        lVar4 = (**(code_001EC210 **)(*(int *)(param_1 + 0x10) + 0x28c))
                          (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x288),7);
        bVar1 = lVar4 != 0;
      }
    }
    if (bVar1) {
      *(u32 *)(*(int *)(param_1 + 0x100) + 0x2c) = 7;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EBDB4", func_001EC210);
#endif

/* m2c --context */
extern "C" void func_001E89D8__001EC314(void *, f32) __asm__("func_001E89D8");
extern "C" void func_001EC314(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    s32 var_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_5;

    func_001E89D8__001EC314(arg0, fparg0);
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x110) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x110) = temp_f0;
    if (temp_f0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x110) = 0.0f;
    }
    temp_f0_2 = M2C_FIELD(arg0, f32 *, 0x114) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x114) = temp_f0_2;
    if (temp_f0_2 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x114) = 0.0f;
    }
    temp_f0_3 = M2C_FIELD(arg0, f32 *, 0x118) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x118) = temp_f0_3;
    if (temp_f0_3 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x118) = 0.0f;
    }
    var_3 = 0;
    if (((M2C_FIELD(arg0, s32 *, 0xC8) ^ 7) == 0) || ((M2C_FIELD(arg0, s32 *, 0xC0) ^ 7) == 0)) {
        var_3 = 1;
    }
    if ((var_3 != 0) || (M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x38) == 7)) {
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_2 = M2C_FIELD(temp_3, void *(**)(...), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
        M2C_FIELD(temp_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2, s32 *, 0x1C) | 0x10);
        temp_5 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_2 = M2C_FIELD(temp_5, void * (**)(void *), 0x64)(arg0 + M2C_FIELD(temp_5, s16 *, 0x60));
        M2C_FIELD(temp_2_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x1C) | 0x10000000);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 439/439 seeds, cover 0.95; arm 24/24 states, cover 0.33 (drafted by LLM) */
extern "C" s32 func_001E7E88__001EC420(u8 *, s32) __asm__("func_001E7E88");
extern "C" f32 func_003222CC__001EC420(u8 *, s32) __asm__("func_003222CC");
extern "C" u8 *func_0040FD8C__001EC420(void *) __asm__("func_0040FD8C");
extern "C" f32 D_00632730__001EC420 __asm__("D_00632730");
extern "C" f32 D_00632734__001EC420 __asm__("D_00632734");
extern "C" f32 D_00632738__001EC420 __asm__("D_00632738");
extern "C" f32 D_0063273C__001EC420 __asm__("D_0063273C");
extern "C" f32 D_00632740__001EC420 __asm__("D_00632740");
extern "C" f32 D_00632744__001EC420 __asm__("D_00632744");
extern "C" f32 D_00632748__001EC420 __asm__("D_00632748");
extern "C" f32 D_0063274C__001EC420 __asm__("D_0063274C");
extern "C" f32 D_00632750__001EC420 __asm__("D_00632750");
extern "C" f32 D_00632754__001EC420 __asm__("D_00632754");

extern "C" void func_001EC420(u8 *p)
{
    u8 *vt;
    u8 *owner;
    u8 *obj;
    s32 active = 0;
    s32 state;
    s32 same;
    f32 value;
    f32 total;
    f32 ratio;
    f32 offset;

    vt = *(u8 **)(p + 0x10);
    ((void (*)(void *))*(u32 *)(vt + 0xBC))(p + *(s16 *)(vt + 0xB8));

    owner = *(u8 **)(p + 0x100);
    if ((*(s32 *)(owner + 0x50) & 8) && *(u8 **)(owner + 0x20) == p) {
        active = 1;
    } else {
        vt = *(u8 **)(p + 0x10);
        if (((s32 (*)(void *))*(u32 *)(vt + 0x264))(p + *(s16 *)(vt + 0x260)))
            active = 1;
    }

    owner = *(u8 **)(p + 0x100);
    state = *(s32 *)(owner + 0x40);
    same = state == *(s32 *)(p + 0x160);

    if (same || state != 1) {
        *(s32 *)(p + 0x10C) = 0;
        *(s32 *)(p + 0x104) = 0;

        if (same && active) {
            *(f32 *)(p + 0x4C) = D_00632730__001EC420;
            goto finish;
        }

        if (func_0040FD8C__001EC420(owner + 0x5C)) {
            owner = *(u8 **)(p + 0x100);
            obj = func_0040FD8C__001EC420(owner + 0x5C);
            vt = *(u8 **)obj;
            if (((s32 (*)(void *))*(u32 *)(vt + 0x84))(obj + *(s16 *)(vt + 0x80))) {
                if (*(s32 *)(p + 0x0C)) {
                    *(f32 *)(p + 0x4C) = D_00632734__001EC420;
                    goto finish;
                }
                if (same) {
                    *(f32 *)(p + 0x4C) = D_00632738__001EC420;
                    goto finish;
                }
            }
        }

        *(s32 *)(p + 0x4C) = 0;
        goto finish;
    }

    if (active) {
        *(f32 *)(p + 0x4C) = D_00632730__001EC420;
        *(s32 *)(p + 0x10C) = 0;
        *(s32 *)(p + 0x104) = 0;
        goto finish;
    }

    if (func_0040FD8C__001EC420(owner + 0x5C)) {
        owner = *(u8 **)(p + 0x100);
        obj = func_0040FD8C__001EC420(owner + 0x5C);
        vt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x84))(obj + *(s16 *)(vt + 0x80))) {
            *(s32 *)(p + 0x10C) = 0;
            *(f32 *)(p + 0x4C) = D_00632738__001EC420;
            goto check_value;
        }
    }

    *(s32 *)(p + 0x4C) = 0;
    *(f32 *)(p + 0x10C) = D_0063273C__001EC420;

check_value:
    value = *(f32 *)(p + 0x4C);
    if (0.0f < value && *(s32 *)(p + 0x0C)) {
        *(f32 *)(p + 0x104) = 0.0f;
        *(f32 *)(p + 0x10C) = D_00632734__001EC420;
        goto finish;
    }

    if (!(0.0f < value))
        goto finish;
    if (!(*(f32 *)(p + 0x104) <= 0.0f))
        goto finish;

    *(s32 *)(p + 0x104) = (*(s32 *)(p + 0x18) & 8) ? 0x40400000 : 0x3F800000;
    owner = *(u8 **)(p + 0x100);

    if (*(s32 *)(owner + 0x50) & 8) {
        *(f32 *)(p + 0x104) = 0.0f;
        *(f32 *)(p + 0x10C) = 0.0f;
        goto finish;
    }

    if (!func_0040FD8C__001EC420(owner + 0x5C)) {
        *(f32 *)(p + 0x10C) = D_0063273C__001EC420;
        goto finish;
    }

    owner = *(u8 **)(p + 0x100);
    value = func_003222CC__001EC420(owner + 0x54, 0);
    if (value < 0.0f)
        value = -value;

    if (D_00632740__001EC420 < value) {
        *(f32 *)(p + 0x10C) = 0.0f;
        goto finish;
    }

    owner = *(u8 **)(p + 0x100);
    ratio = 0.0f;
    total = (f32)func_001E7E88__001EC420(owner, 0x3E);
    if (D_00632738__001EC420 < total) {
        owner = *(u8 **)(p + 0x100);
        value = (f32)func_001E7E88__001EC420(owner, *(s32 *)(p + 0x14));
        ratio = EE_DIV(value, total);
    }

    if (*(s32 *)(p + 0x18) & 8) {
        if (D_00632744__001EC420 < ratio) {
            *(f32 *)(p + 0x10C) = 0.0f;
            *(f32 *)(p + 0x4C) = D_00632748__001EC420;
        } else if (ratio < D_0063274C__001EC420) {
            *(f32 *)(p + 0x10C) = D_00632750__001EC420;
        } else {
            *(f32 *)(p + 0x10C) = D_00632750__001EC420;
        }
    } else {
        value = D_00632754__001EC420;
        *(f32 *)(p + 0x10C) = value - ratio * value;
    }

    *(s32 *)(p + 0x104) = 0;

finish:
    offset = *(f32 *)(p + 0x10C);
    if (offset < 0.0f) {
        *(f32 *)(p + 0x4C) = 0.0f;
    } else {
        value = *(f32 *)(p + 0x4C);
        if (value <= 0.0f)
            *(f32 *)(p + 0x4C) = 0.0f;
        else
            *(f32 *)(p + 0x4C) = value + offset;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EBDB4", func_001EC420);
#endif
