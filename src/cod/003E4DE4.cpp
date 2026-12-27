#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 181/181 seeds, cover 0.87; arm 24/24 states, cover 0.87 */
extern "C" void func_003B23C4__003E4DE4(void *, void *) __asm__("func_003B23C4");
extern "C" u32 func_0058C1C0__003E4DE4(void *) __asm__("func_0058C1C0");
extern "C" void func_0058BA2C__003E4DE4(void *, void *, u32) __asm__("func_0058BA2C");
extern "C" u8 *func_003E6630__003E4DE4(void *, void *) __asm__("func_003E6630");
extern "C" void func_003E3114__003E4DE4(void *) __asm__("func_003E3114");
extern "C" void func_00440F10__003E4DE4(void *) __asm__("func_00440F10");
extern "C" void func_003B2608__003E4DE4(void *, void *, s32) __asm__("func_003B2608");
extern "C" s32 func_003B5B00__003E4DE4(void *, void *, s32, s32) __asm__("func_003B5B00");
extern "C" void func_003B2514__003E4DE4(void *, void *) __asm__("func_003B2514");
extern "C" void func_00421084__003E4DE4(void *, s32, void *) __asm__("func_00421084");
extern "C" void func_00421B54__003E4DE4(s32, f32) __asm__("func_00421B54");
extern "C" void func_003FB78C__003E4DE4(void *, s32, void *) __asm__("func_003FB78C");
extern "C" u8 *D_005E2710__003E4DE4 __asm__("D_005E2710");
extern "C" s32 D_005E5128__003E4DE4 __asm__("D_005E5128");
extern "C" s32 D_005E5124__003E4DE4 __asm__("D_005E5124");
extern "C" s32 D_005E512C__003E4DE4 __asm__("D_005E512C");
extern "C" s32 D_005E5118__003E4DE4 __asm__("D_005E5118");
extern "C" s32 D_005E511C__003E4DE4 __asm__("D_005E511C");
extern "C" s32 D_005E5120__003E4DE4 __asm__("D_005E5120");
extern "C" s32 D_00609160__003E4DE4 __asm__("D_00609160");
extern "C" s8 D_00660EB8__003E4DE4[] __asm__("D_00660EB8");
extern "C" u8 *D_005E50EC__003E4DE4 __asm__("D_005E50EC");

extern "C" s32 func_003E4DE4(void *a0, void *a1, u8 *a2) {
    (void)a0;
    (void)a1;
    u8 name[0x20];
    u64 buf_q[4];
    u8 extra[0x20];
    func_003B23C4__003E4DE4(name, a2);
    void *mgr = *(void **)(D_005E2710__003E4DE4 + 0x1C4);
    u32 len = func_0058C1C0__003E4DE4(name);
    buf_q[0] = 0;
    buf_q[1] = 0;
    buf_q[2] = 0;
    buf_q[3] = 0;
    func_0058BA2C__003E4DE4(buf_q, name, len);
    u8 *reg = func_003E6630__003E4DE4(mgr, buf_q);
    if (D_005E5128__003E4DE4 != 2) {
        if (((*(u16 *)(reg + 0x60) >> 7) & 1u) != 0) {
            func_003E3114__003E4DE4(reg);
        }
        func_00440F10__003E4DE4(reg);
        D_005E5128__003E4DE4 = 2;
    }
    if (D_005E5124__003E4DE4 != 2) {
        if (D_00609160__003E4DE4 != 0) {
            return 1;
        }
        func_003B2608__003E4DE4(buf_q, name, 0xC);
        if (func_003B5B00__003E4DE4(*(void **)(a2 + 0x30), buf_q, 0, 0) != 0) {
            func_003B2514__003E4DE4(extra, D_00660EB8__003E4DE4);
            func_00421084__003E4DE4(buf_q, 1, extra);
        }
        func_00421B54__003E4DE4(1, (f32)(-(*(s32 *)(reg + 0xD0))));
        u8 *lst = D_005E50EC__003E4DE4;
        if (lst != 0) {
            u8 *head = *(u8 **)(lst + 4);
            u8 *cur = *(u8 **)head;
            while (cur != head) {
                ((void (*)(s32, void *))(*(void **)(cur + 8)))(0, reg);
                cur = *(u8 **)cur;
            }
        }
        D_005E5124__003E4DE4 = 2;
    }
    if (D_005E512C__003E4DE4 != 2) {
        func_003FB78C__003E4DE4(reg, 0, a2);
        D_005E512C__003E4DE4 = 2;
    }
    D_005E512C__003E4DE4 = 2;
    D_005E5128__003E4DE4 = 2;
    D_005E5118__003E4DE4 = 2;
    D_005E511C__003E4DE4 = 2;
    D_005E5124__003E4DE4 = 2;
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E4DE4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_005E5118__003E4FF8 __asm__("D_005E5118");

extern "C" s32 func_003E4FF8() {
    M2C_FIELD(&D_005E5118__003E4FF8, s32 *, 0) = 0;
    M2C_FIELD(&D_005E5118__003E4FF8, s32 *, 0x14) = 0;
    M2C_FIELD(&D_005E5118__003E4FF8, s32 *, 4) = 0;
    M2C_FIELD(&D_005E5118__003E4FF8, s32 *, 0xC) = 0;
    M2C_FIELD(&D_005E5118__003E4FF8, s32 *, 0x10) = 0;
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E4FF8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 141/141 seeds, cover 0.86 */
/* ghidra */
struct code_003E501C {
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
extern "C" int D_005E2710__003E501C __asm__("D_005E2710");
extern "C" int D_00608314__003E501C __asm__("D_00608314");
extern "C" int D_00608940__003E501C __asm__("D_00608940");
extern "C" void func_0030AD58__003E501C(void *) __asm__("func_0030AD58");
extern "C" void func_003E518C__003E501C(s32, s32, s32, s32, s32) __asm__("func_003E518C");
extern "C" s32 * func_003E6000__003E501C(void *, void *, void *) __asm__("func_003E6000");
extern "C" s32 func_003E7534__003E501C(s32, s32) __asm__("func_003E7534");
extern "C" s32 func_004326D8__003E501C(s32, s32) __asm__("func_004326D8");

extern "C" void func_003E501C(s32 param_1) {
  int iVar1;
  s32 lVar2;
  void *pvVar3;
  void *pvVar4;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_60 = *(u32 *)(_frame + 0x0);
  u32 &uStack_5c = *(u32 *)(_frame + 0x4);
  u32 &uStack_58 = *(u32 *)(_frame + 0x8);
  u32 &uStack_50 = *(u32 *)(_frame + 0x10);
  u32 &uStack_4c = *(u32 *)(_frame + 0x14);
  u32 &uStack_48 = *(u32 *)(_frame + 0x18);
  s32* &plStack_40 = *(s32* *)(_frame + 0x20);
  s32* (&aplStack_3c)[3] = *(s32* (*)[3])(_frame + 0x24);
  
  plStack_40 = (s32 *)0x0;
  if (((D_005E2710__003E501C != 0) && (pvVar3 = *(void **)(D_005E2710__003E501C + 0x1c8), pvVar3 != (void *)0x0)) &&
     (*(int *)(D_00608314__003E501C + 0x220) != 0)) {
    if ((*(u32 *)((int)pvVar3 + 8) & 0x10000000) == 0) {
      iVar1 = *(int *)((int)pvVar3 + 0x30);
    }
    else {
      func_0030AD58__003E501C(pvVar3);
      iVar1 = *(int *)((int)pvVar3 + 0x30);
    }
    uStack_60 = *(u32 *)(iVar1 + 0x30);
    uStack_5c = *(u32 *)(iVar1 + 0x34);
    uStack_58 = *(u32 *)(iVar1 + 0x38);
    pvVar3 = (void *)param_1;
    plStack_40 = func_003E6000__003E501C(pvVar3,&uStack_60,(void *)0x0);
    lVar2 = func_003E7534__003E501C((s32)D_00608314__003E501C,0);
    pvVar4 = (void *)lVar2;
    if ((*(u32 *)((int)pvVar4 + 8) & 0x10000000) == 0) {
      iVar1 = *(int *)((int)pvVar4 + 0x30);
    }
    else {
      func_0030AD58__003E501C(pvVar4);
      iVar1 = *(int *)((int)pvVar4 + 0x30);
    }
    uStack_50 = *(u32 *)(iVar1 + 0x30);
    uStack_4c = *(u32 *)(iVar1 + 0x34);
    uStack_48 = *(u32 *)(iVar1 + 0x38);
    aplStack_3c[0] = func_003E6000__003E501C(pvVar3,&uStack_50,(void *)0x0);
    if (aplStack_3c[0] == (s32 *)0x0) {
      aplStack_3c[0] = plStack_40;
    }
    lVar2 = func_004326D8__003E501C((s32)D_00608940__003E501C,0xc);
    if (lVar2 == 0) {
      func_003E518C__003E501C(param_1,(s32)(int)&uStack_60,(s32)(int)plStack_40,(s32)(int)aplStack_3c,1);
    }
    else {
      func_003E518C__003E501C(param_1,(s32)(int)&uStack_50,(s32)(int)aplStack_3c[0],(s32)(int)&plStack_40,1
                   );
    }
    *(s32 **)((int)pvVar3 + 0x50) = plStack_40;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E501C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" f32 D_005E50F4__003E518C __asm__("D_005E50F4");
extern "C" s32 D_005E54A8__003E518C __asm__("D_005E54A8");
extern "C" s32 D_00608940__003E518C __asm__("D_00608940");
extern "C" u8 *D_006090DC__003E518C __asm__("D_006090DC");
extern "C" s32 D_006090E0__003E518C __asm__("D_006090E0");
extern "C" u8 D_00661480__003E518C[] __asm__("D_00661480");
extern "C" f32 D_00661490__003E518C __asm__("D_00661490");
extern "C" void func_001395AC__003E518C(void *, s32) __asm__("func_001395AC");
extern "C" u8 *func_00139810__003E518C(s32) __asm__("func_00139810");
extern "C" void func_003C8554__003E518C(void *) __asm__("func_003C8554");
extern "C" s32 func_003FBE1C__003E518C(void *) __asm__("func_003FBE1C");
extern "C" u8 *func_003FBE30__003E518C(void *, s32) __asm__("func_003FBE30");
extern "C" void func_0041D160__003E518C(s32, s32, s32, s32) __asm__("func_0041D160");
extern "C" s32 func_0041E1C8__003E518C(void *, void *) __asm__("func_0041E1C8");
extern "C" s32 func_004326D8__003E518C(s32, s32) __asm__("func_004326D8");
extern "C" void func_00457AB0__003E518C(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__003E518C(void *, s32) __asm__("func_00457DD0");

extern "C" void func_003E518C(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3, s32 arg4) {
    s32 i;
    s32 j;

    if (arg2 == 0) {
        u8 *g0 = D_006090DC__003E518C;
        s32 g1 = D_006090E0__003E518C;
        u8 str_buf[0x50];
        func_00457AB0__003E518C(str_buf, D_00661480__003E518C, -1);
        s32 idx = func_0041E1C8__003E518C(g0, str_buf);
        s32 val = *(s32 *)(*(u8 **)(g0 + 0x4C) + (idx << 2));
        func_00457DD0__003E518C(str_buf, 2);
        func_0041D160__003E518C(g1, 0, val, 0);
        return;
    }

    for (i = 0; i < *(s32 *)(arg0 + 0x14); i++) {
        *(f32 *)(*(u8 **)(arg0 + 0x10) + i * 0x28 + 0x24) = D_00661490__003E518C;
    }

    for (i = 0; i < *(s32 *)(arg0 + 0xC); i++) {
        u8 *elem = *(u8 **)(*(u8 **)(arg0 + 0x0) + (i << 2));
        *(f32 *)(elem + 0xB0) = D_00661490__003E518C;
    }

    if (arg2 != 0) {
        u16 flags = *(u16 *)(arg2 + 0x60);
        if ((flags & 0x1) == 0 && (flags & 0x2000) != 0) {
            *(s32 *)(arg2 + 0xB0) = 0;
        }

        *(s32 *)(*(u8 **)(arg0 + 0x10) + *(s32 *)(arg2 + 0xD4) * 0x28 + 0x24) = 0;

        u8 list_obj[0x10];
        *(u8 **)(list_obj + 4) = 0;
        u8 *sentinel = func_00139810__003E518C(0xC);
        *(u8 **)(sentinel + 0) = sentinel;
        *(u8 **)(sentinel + 4) = sentinel;
        s32 stamp = D_005E54A8__003E518C + 1;
        D_005E54A8__003E518C = stamp;
        *(u8 **)(list_obj + 4) = sentinel;
        *(s32 *)(arg2 + 0x64) = stamp;

        s32 count = func_003FBE1C__003E518C(arg2);
        for (i = 0; i < count; i++) {
            u8 *nb = func_003FBE30__003E518C(arg2, i);
            if ((*(u16 *)(nb + 0x60) & 0x1) == 0) {
                f32 dx = *(f32 *)(arg1 + 0x0) - *(f32 *)(nb + 0xC0);
                f32 dz = *(f32 *)(arg1 + 0x8) - *(f32 *)(nb + 0xC8);
                f32 dist = EE_SQRT(dx * dx + dz * dz);
                *(f32 *)(nb + 0xB0) = dist;
                u8 *entry = *(u8 **)(arg0 + 0x10) + *(s32 *)(nb + 0xD4) * 0x28;
                if (dist < *(f32 *)(entry + 0x24)) {
                    *(f32 *)(entry + 0x24) = dist;
                }
                u8 *head = *(u8 **)(list_obj + 4);
                u8 *node = func_00139810__003E518C(0xC);
                if (node + 8 != 0) {
                    *(u8 **)(node + 8) = nb;
                }
                u8 *prev = *(u8 **)(head + 4);
                *(u8 **)(node + 0) = head;
                *(u8 **)(node + 4) = prev;
                *(u8 **)(prev + 0) = node;
                *(u8 **)(head + 4) = node;
            }
            *(s32 *)(nb + 0x64) = D_005E54A8__003E518C;
        }

        u8 *cur = *(u8 **)(*(u8 **)(list_obj + 4) + 0);
        while (cur != *(u8 **)(list_obj + 4)) {
            u8 *curr_obj = *(u8 **)(cur + 8);
            s32 count2 = func_003FBE1C__003E518C(curr_obj);
            for (j = 0; j < count2; j++) {
                u8 *nb = func_003FBE30__003E518C(curr_obj, j);
                u16 nb_flags = *(u16 *)(nb + 0x60);
                if ((nb_flags & 0x1) != 0) {
                    continue;
                }
                f32 curr_dist = *(f32 *)(curr_obj + 0xB0);
                f32 new_dist = D_00661490__003E518C;
                if (curr_dist != new_dist && (nb_flags & 0x2000) != 0) {
                    f32 dx = *(f32 *)(curr_obj + 0xC0) - *(f32 *)(nb + 0xC0);
                    f32 dz = *(f32 *)(curr_obj + 0xC8) - *(f32 *)(nb + 0xC8);
                    new_dist = curr_dist + EE_SQRT(dx * dx + dz * dz);
                }
                if (new_dist < *(f32 *)(nb + 0xB0) && new_dist < D_005E50F4__003E518C) {
                    *(f32 *)(nb + 0xB0) = new_dist;
                }
                u8 *entry = *(u8 **)(arg0 + 0x10) + *(s32 *)(nb + 0xD4) * 0x28;
                if (new_dist < *(f32 *)(entry + 0x24)) {
                    *(f32 *)(entry + 0x24) = new_dist;
                }
                if (*(s32 *)(nb + 0x64) != D_005E54A8__003E518C) {
                    u8 *head = *(u8 **)(list_obj + 4);
                    u8 *node = func_00139810__003E518C(0xC);
                    if (node + 8 != 0) {
                        *(u8 **)(node + 8) = nb;
                    }
                    u8 *prev = *(u8 **)(head + 4);
                    *(u8 **)(node + 0) = head;
                    *(u8 **)(node + 4) = prev;
                    *(u8 **)(prev + 0) = node;
                    *(u8 **)(head + 4) = node;
                    *(s32 *)(nb + 0x64) = D_005E54A8__003E518C;
                }
            }
            u8 *next = *(u8 **)(cur + 0);
            u8 *prev = *(u8 **)(cur + 4);
            *(u8 **)(prev + 0) = next;
            *(u8 **)(next + 4) = prev;
            if (cur != 0) {
                func_001395AC__003E518C(cur, 0xC);
            }
            cur = next;
        }

        func_003C8554__003E518C(list_obj);
        u8 *head = *(u8 **)(list_obj + 4);
        if (head != 0) {
            func_001395AC__003E518C(head, 0xC);
        }
    }

    if (arg3 != 0 && arg4 > 0) {
        for (i = 0; i < arg4; i++) {
            u8 *elem = *(u8 **)(arg3 + (i << 2));
            *(s32 *)(elem + 0xB0) = 0;
        }
    }

    if (func_004326D8__003E518C(D_00608940__003E518C, 8) != 0) {
        for (i = 0; i < *(s32 *)(arg0 + 0xC); i++) {
            u8 *elem = *(u8 **)(*(u8 **)(arg0 + 0x0) + (i << 2));
            if (*(f32 *)(elem + 0xB0) != D_00661490__003E518C) {
                u8 str_buf2[0x50];
                func_00457AB0__003E518C(str_buf2, elem + 0x84, -1);
                func_00457DD0__003E518C(str_buf2, 2);
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E518C);
#endif

extern "C" f32 D_005E50F8;

extern "C" void func_003E5724(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) D_005E50F8;
}

extern "C" f32 D_005E50F4;

extern "C" void func_003E5734(f32 fparg0) {
    D_005E50F4 = fparg0 * fparg0;
}

#ifndef SM2_PORT
__asm__(".section .rodata\n"
        "dlabel D_00661494\n"
        "    .float 3.402823466e+38\n"
        "enddlabel D_00661494\n"
        ".section .text");
#endif
struct I_003E5744 { char pad[0xB0]; f32 v; };
struct J_003E5744 { char pad[0x24]; f32 v; };
struct L_003E5744 { I_003E5744 **arr; };
struct W_003E5744 { char pad[0x1C4]; L_003E5744 *l; };
struct R_003E5744 { s32 type; s32 idx; };
extern "C" W_003E5744 *D_005E2710__003E5744 __asm__("D_005E2710");
extern "C" J_003E5744 *func_003E689C__003E5744(L_003E5744 *, s32) __asm__("func_003E689C");
extern "C" f32 D_00661494__003E5744 __asm__("D_00661494");
extern "C" f32 func_003E5744(R_003E5744 *r) {
    s32 t = r->type;
    s32 idx = r->idx;
    if (t == 1) return func_003E689C__003E5744(D_005E2710__003E5744->l, idx)->v;
    if (t != 2) return D_00661494__003E5744;
    return D_005E2710__003E5744->l->arr[idx]->v;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK func_003E5868__003E57B4(void *, s32, f32 *, void *, s32, s32, M2C_UNK *, void *) __asm__("func_003E5868");
extern "C" M2C_UNK D_006864E0__003E57B4 __asm__("D_006864E0");

extern "C" f32 func_003E57B4(s32 arg0, void *arg1, void *arg2, s32 arg3, s32 arg4) {
    s64 sp[2];
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f4;

    M2C_FIELD(arg2, f32 *, 0) = (f32) M2C_FIELD(&D_006864E0__003E57B4, f32 *, 0);
    M2C_FIELD(arg2, f32 *, 4) = (f32) M2C_FIELD(&D_006864E0__003E57B4, f32 *, 4);
    M2C_FIELD(arg2, f32 *, 8) = (f32) M2C_FIELD(&D_006864E0__003E57B4, f32 *, 8);
    temp_f1 = M2C_FIELD(&D_006864E0__003E57B4, f32 *, 0) * 0.1f;
    temp_f2 = M2C_FIELD(&D_006864E0__003E57B4, f32 *, 8) * 0.1f;
    temp_f4 = M2C_FIELD(&D_006864E0__003E57B4, f32 *, 4) * 0.1f;
    spv20.x = temp_f1;
    spv20.z = temp_f2;
    spv10.x = M2C_FIELD(arg1, f32 *, 0) + temp_f1;
    spv20.y = temp_f4;
    spv10.z = M2C_FIELD(arg1, f32 *, 8) + temp_f2;
    spv10.y = M2C_FIELD(arg1, f32 *, 4) + temp_f4;
    func_003E5868__003E57B4(sp, arg0, &spv10.x, arg2, arg3, arg4, &D_006864E0__003E57B4, arg1);
    return (*(f32 *)((u8 *)sp + 0x4));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E57B4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 288/288 seeds, cover 0.98; arm 24/24 states, cover 0.96 (drafted by LLM) */
extern "C" f32 D_0066149C__003E5868 __asm__("D_0066149C");
extern "C" f32 D_006614A0__003E5868 __asm__("D_006614A0");
extern "C" u8 D_00662FA8__003E5868[] __asm__("D_00662FA8");
extern "C" s32 D_005E50E8__003E5868 __asm__("D_005E50E8");
extern "C" u8 D_005E3CA8__003E5868[] __asm__("D_005E3CA8");
extern "C" u8 *func_003D0500__003E5868(void *, void *, s32) __asm__("func_003D0500");
extern "C" void func_003D26D0__003E5868(void *, void *) __asm__("func_003D26D0");
extern "C" void *func_0058BBD4__003E5868(void *, s32, u32) __asm__("func_0058BBD4");
extern "C" s32 func_003D1DC0__003E5868(void *, void *, void *, void *, void *) __asm__("func_003D1DC0");

extern "C" u8 *func_003E5868(u8 *out, s32 unused, u8 *pos, u8 *dir, u8 *arg4, u8 *arg5)
{
    u8 frame[0xA0] __attribute__((aligned(16)));
    f32 scale = D_0066149C__003E5868;
    f32 x = *(f32 *)(dir + 0x00) * scale;
    f32 y = *(f32 *)(dir + 0x04) * scale;
    f32 z = *(f32 *)(dir + 0x08) * scale;
    f32 px = *(f32 *)(pos + 0x00) - x;
    f32 py = *(f32 *)(pos + 0x04) - y;
    f32 pz = *(f32 *)(pos + 0x08) - z;

    D_005E50E8__003E5868 = 0;
    *(f32 *)(frame + 0x10) = x;
    *(f32 *)(frame + 0x14) = y;
    *(f32 *)(frame + 0x18) = z;
    *(f32 *)(frame + 0x00) = px;
    *(f32 *)(frame + 0x04) = py;
    *(f32 *)(frame + 0x08) = pz;

    *(u8 **)(frame + 0x90) = func_003D0500__003E5868(pos, frame, 0x4003);
    *(u8 **)(frame + 0x10) = D_00662FA8__003E5868;
    func_003D26D0__003E5868(frame + 0x90, frame + 0x10);

    *(f32 *)(frame + 0x20) = *(f32 *)(pos + 0x00);
    *(f32 *)(frame + 0x24) = *(f32 *)(pos + 0x04);
    *(f32 *)(frame + 0x28) = *(f32 *)(pos + 0x08);
    *(f32 *)(frame + 0x2C) = *(f32 *)(frame + 0x00);
    *(f32 *)(frame + 0x30) = *(f32 *)(frame + 0x04);
    *(f32 *)(frame + 0x34) = *(f32 *)(frame + 0x08);
    *(s32 *)(frame + 0x54) = 0;
    *(s32 *)(frame + 0x50) = 0;

    func_0058BBD4__003E5868(frame + 0x60, 0, 0x30);

    s32 hit = func_003D1DC0__003E5868(*(u8 **)(frame + 0x90), frame + 0x20,
                            0, 0, frame + 0x60);

    u8 *node = *(u8 **)(frame + 0x90);
    while (node != 0) {
        u8 *next = *(u8 **)(node + 0x00);
        *(u8 **)(node + 0x00) = *(u8 **)(D_005E3CA8__003E5868 + 0x04);
        *(u8 **)(D_005E3CA8__003E5868 + 0x04) = node;
        node = next;
    }
    *(u8 **)(frame + 0x90) = 0;

    if (hit != 0) {
        s32 value = *(s32 *)(frame + 0x8C);
        if (*(s32 *)(frame + 0x84) != 0) {
            if (value == 0)
                value = *(s32 *)(frame + 0x88);
            D_005E50E8__003E5868 = value;
            if (value != 0 && arg4 != 0)
                *(s32 *)(arg4 + 0x00) = value;
        } else {
            if (arg5 != 0)
                *(s32 *)(arg5 + 0x00) = *(s32 *)(frame + 0x88);
        }

        x = *(f32 *)(frame + 0x64);
        y = *(f32 *)(frame + 0x68);
        z = *(f32 *)(frame + 0x6C);
        *(f32 *)(dir + 0x00) = x;
        *(f32 *)(dir + 0x08) = z;
        *(f32 *)(dir + 0x04) = y;

        z = *(f32 *)(frame + 0x78);
        x = *(f32 *)(frame + 0x70);
        y = *(f32 *)(frame + 0x74);
        *(f32 *)(out + 0x00) = x;
        *(f32 *)(out + 0x04) = y;
        *(f32 *)(out + 0x08) = z;
    } else {
        f32 value = D_006614A0__003E5868;
        *(f32 *)(out + 0x08) = value;
        *(f32 *)(out + 0x00) = value;
        *(f32 *)(out + 0x04) = value;
    }

    return out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E5868);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 341/341 seeds, cover 0.79; arm 24/24 states, cover 0.19 (drafted by LLM) */
extern "C" void func_001395AC__003E5A6C(void *, s32) __asm__("func_001395AC");
extern "C" void *func_00139810__003E5A6C(s32) __asm__("func_00139810");
extern "C" void *func_003C7EA0__003E5A6C(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__003E5A6C(void *, s32) __asm__("func_003C7EF0");
extern "C" void *func_003C7F50__003E5A6C(s32, s32) __asm__("func_003C7F50");
extern "C" s32 *func_003DB15C__003E5A6C(void *, void *, void *, void *, void *, s32) __asm__("func_003DB15C");
extern "C" void func_003DE03C__003E5A6C(void *, void *, void *) __asm__("func_003DE03C");
extern "C" f32 D_006614A4__003E5A6C __asm__("D_006614A4");
extern "C" f32 D_006614A8__003E5A6C __asm__("D_006614A8");
extern "C" u8 D_00663080__003E5A6C[] __asm__("D_00663080");

struct Entry_003E5A6C {
    u8 *object;
    f32 lower[3];
    f32 upper[3];
};

struct Frame_003E5A6C {
    u8 *begin;
    u8 *end;
    u32 unused08;
    u8 *limit;
    u8 unused10[0x10];
    f32 lower[4];
    f32 upper[4];
    f32 currentLower[4];
    f32 currentUpper[4];
    f32 temp[4];
    Entry_003E5A6C entry;
    u32 unused8C;
    u32 count;
    u32 increment;
    f32 *upperPtr;
    u32 *countPtr;
    u32 *incrementPtr;
};

extern "C" void func_003E5A6C(u8 *self)
{
    Frame_003E5A6C frame;
    u8 *pool;
    u8 *memory;
    u8 *object;
    u8 *src;
    u8 *dst;
    u8 *newBegin;
    u8 *oldEnd;
    u32 capacity;
    u32 bytes;
    u32 n;
    s32 i;
    s32 j;

    if (*(s32 *)(self + 0x04) != 0)
        return;

    if (*(s32 *)(self + 0x08) == 0) {
        pool = (u8 *)func_003C7EA0__003E5A6C(0x10);
        *(s32 *)(pool + 0x04) = 4;
        *(u8 **)(self + 0x08) = pool;
        memory = (u8 *)func_003C7F50__003E5A6C(0x10, 0x4000);
        *(s32 *)(pool + 0x00) = 0x4000;
        *(u8 **)(pool + 0x0C) = memory;
        *(u8 **)(pool + 0x08) = memory;
    }

    frame.begin = 0;
    frame.end = 0;
    frame.limit = 0;
    frame.lower[0] = D_006614A4__003E5A6C;
    frame.lower[2] = D_006614A4__003E5A6C;
    frame.lower[1] = D_006614A4__003E5A6C;
    frame.upper[0] = D_006614A8__003E5A6C;
    frame.upper[2] = D_006614A8__003E5A6C;
    frame.upper[1] = D_006614A8__003E5A6C;

    if (*(s32 *)(self + 0x0C) > 0) {
        frame.upperPtr = frame.currentUpper;
        frame.countPtr = &frame.count;
        frame.incrementPtr = &frame.increment;

        for (i = 0; i < *(s32 *)(self + 0x0C); i++) {
            object = *(u8 **)(*(u8 **)(self + 0x00) + i * 4);
            func_003DE03C__003E5A6C(*(void **)(object + 0x70),
                          frame.currentLower, frame.upperPtr);

            for (j = 0; j < 3; j++) {
                frame.lower[j] = frame.currentLower[j] < frame.lower[j]
                    ? frame.currentLower[j] : frame.lower[j];
            }

            frame.temp[0] = frame.lower[0];
            frame.temp[1] = frame.lower[1];
            frame.temp[2] = frame.lower[2];

            for (j = 0; j < 3; j++) {
                frame.upper[j] = frame.upper[j] < frame.currentUpper[j]
                    ? frame.currentUpper[j] : frame.upper[j];
            }

            dst = frame.end;
            frame.entry.lower[0] = frame.currentLower[0];
            frame.entry.lower[1] = frame.currentLower[1];
            frame.entry.lower[2] = frame.currentLower[2];
            frame.entry.upper[0] = frame.currentUpper[0];
            frame.entry.upper[1] = frame.currentUpper[1];
            frame.entry.upper[2] = frame.currentUpper[2];
            frame.temp[0] = frame.upper[0];
            frame.temp[1] = frame.upper[1];
            frame.temp[2] = frame.upper[2];
            frame.entry.object = object;

            if (dst != frame.limit) {
                if (dst != 0) {
                    *(u8 **)(dst + 0x00) = object;
                    *(f32 *)(dst + 0x04) = frame.entry.lower[0];
                    *(f32 *)(dst + 0x08) = frame.entry.lower[1];
                    *(f32 *)(dst + 0x0C) = frame.entry.lower[2];
                    *(f32 *)(dst + 0x10) = frame.entry.upper[0];
                    *(f32 *)(dst + 0x14) = frame.entry.upper[1];
                    *(f32 *)(dst + 0x18) = frame.entry.upper[2];
                }
                frame.end = (u8 *)((u32)frame.end + 0x1C);
            } else {
                oldEnd = dst;
                frame.increment = 1;
                frame.count = (u32)((s32)(((u32)oldEnd - (u32)frame.begin)
                                          * 0xB6DB6DB7U) >> 2);
                capacity = frame.count +
                    *(frame.count != 0 ? frame.countPtr : frame.incrementPtr);

                if (capacity != 0) {
                    bytes = capacity * 0x1C;
                    if (bytes > 0x80)
                        newBegin = (u8 *)func_003C7EA0__003E5A6C((s32)bytes);
                    else
                        newBegin = (u8 *)func_00139810__003E5A6C((s32)bytes);
                } else {
                    newBegin = 0;
                }

                src = frame.begin;
                dst = newBegin;
                while (src != oldEnd) {
                    if (dst != 0) {
                        *(s32 *)(dst + 0x00) = *(s32 *)(src + 0x00);
                        *(f32 *)(dst + 0x04) = *(f32 *)(src + 0x04);
                        *(f32 *)(dst + 0x08) = *(f32 *)(src + 0x08);
                        *(f32 *)(dst + 0x0C) = *(f32 *)(src + 0x0C);
                        *(f32 *)(dst + 0x10) = *(f32 *)(src + 0x10);
                        *(f32 *)(dst + 0x14) = *(f32 *)(src + 0x14);
                        *(f32 *)(dst + 0x18) = *(f32 *)(src + 0x18);
                    }
                    src = (u8 *)((u32)src + 0x1C);
                    dst = (u8 *)((u32)dst + 0x1C);
                }

                n = frame.increment;
                while (n != 0) {
                    if (dst != 0) {
                        *(u8 **)(dst + 0x00) = frame.entry.object;
                        *(f32 *)(dst + 0x04) = frame.entry.lower[0];
                        *(f32 *)(dst + 0x08) = frame.entry.lower[1];
                        *(f32 *)(dst + 0x0C) = frame.entry.lower[2];
                        *(f32 *)(dst + 0x10) = frame.entry.upper[0];
                        *(f32 *)(dst + 0x14) = frame.entry.upper[1];
                        *(f32 *)(dst + 0x18) = frame.entry.upper[2];
                    }
                    n--;
                    dst = (u8 *)((u32)dst + 0x1C);
                }

                if (frame.begin != 0) {
                    bytes = (u32)((s32)(((u32)frame.limit - (u32)frame.begin)
                                        * 0xB6DB6DB7U) >> 2) * 0x1C;
                    if (bytes > 0x80)
                        func_003C7EF0__003E5A6C(frame.begin, (s32)bytes);
                    else
                        func_001395AC__003E5A6C(frame.begin, (s32)bytes);
                }

                frame.begin = newBegin;
                frame.end = dst;
                frame.limit = (u8 *)((u32)newBegin + capacity * 0x1C);
            }
        }
    }

    *(s32 *)((u8 *)&frame + 0x40) = 0;
    *(u8 **)((u8 *)&frame + 0x44) = D_00663080__003E5A6C;
    *(s32 **)(self + 0x04) =
        func_003DB15C__003E5A6C(*(void **)(self + 0x08), &frame,
                      frame.currentLower, frame.lower, frame.upper, 0x10);

    if (frame.begin != 0) {
        bytes = (u32)((s32)(((u32)frame.limit - (u32)frame.begin)
                            * 0xB6DB6DB7U) >> 2) * 0x1C;
        if (bytes > 0x80)
            func_003C7EF0__003E5A6C(frame.begin, (s32)bytes);
        else
            func_001395AC__003E5A6C(frame.begin, (s32)bytes);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E5A6C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 271/271 seeds, cover 0.92; arm 24/24 states, cover 0.32 (2026-12-20) */
extern "C" s32 func_003DCB2C__003E6000(void *, void *) __asm__("func_003DCB2C");
extern "C" void func_0058BBD4__003E6000(void *, s32, s32) __asm__("func_0058BBD4");
extern "C" void func_003E2380__003E6000(void) __asm__("func_003E2380");
extern "C" void func_003D6BF8__003E6000(void *, void *, void *) __asm__("func_003D6BF8");
extern "C" void func_003E23F0__003E6000(void) __asm__("func_003E23F0");
extern "C" void func_003D8F14__003E6000(void *, s32) __asm__("func_003D8F14");
extern "C" char D_00662FC0__003E6000[] __asm__("D_00662FC0");
extern "C" s32 D_005E54B0__003E6000 __asm__("D_005E54B0");

extern "C" void *func_003E6000(u8 *arg0, float *arg1, u8 *arg2) {
    if (arg2 != NULL) {
        if (func_003DCB2C__003E6000(M2C_FIELD(arg2, void **, 0x70), arg1) != 0) {
            return arg2;
        }
    }
    u8 sp[0x30];
    M2C_FIELD(sp, s32 *, 0x0) = 0;
    M2C_FIELD(sp, void **, 0x4) = D_00662FC0__003E6000;
    M2C_FIELD(sp, float *, 0x8) = arg1[0];
    M2C_FIELD(sp, float *, 0xC) = arg1[1];
    M2C_FIELD(sp, float *, 0x10) = arg1[2];
    M2C_FIELD(sp, s32 *, 0x14) = 0;
    func_0058BBD4__003E6000(sp + 0x18, 0, 0x10);
    M2C_FIELD(sp, s32 *, 0x28) = 0;
    D_005E54B0__003E6000 += 1;
    func_003E2380__003E6000();
    func_003D6BF8__003E6000(M2C_FIELD(arg0, void **, 0x4), arg1, sp);
    func_003E23F0__003E6000();
    void *res = NULL;
    if (M2C_FIELD(sp, s32 *, 0x14) != 0) {
        res = M2C_FIELD(sp, void **, 0x18);
    }
    func_003D8F14__003E6000(sp, 2);
    return res;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E6000);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.94; arm 24/24 states, cover 0.94 (structured inputs) */
extern "C" void func_001395AC__003E60EC(void *, s32) __asm__("func_001395AC");
extern "C" void *func_00139810__003E60EC(s32) __asm__("func_00139810");
extern "C" void *func_003C7EA0__003E60EC(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__003E60EC(void *) __asm__("func_003C7EF0");
extern "C" s32 func_003D6BF8__003E60EC(void *, void *, void *) __asm__("func_003D6BF8");
extern "C" void func_003D8F14__003E60EC(void *, s32) __asm__("func_003D8F14");
extern "C" void func_003E2380__003E60EC(void) __asm__("func_003E2380");
extern "C" void func_003E23F0__003E60EC(void) __asm__("func_003E23F0");
extern "C" void *func_0058BAD8__003E60EC(void *, void *, s32) __asm__("func_0058BAD8");
extern "C" void *func_0058BBD4__003E60EC(void *, s32, s32) __asm__("func_0058BBD4");
extern "C" u8 D_00662FC0__003E60EC[] __asm__("D_00662FC0");
extern "C" s32 D_005E54B0__003E60EC __asm__("D_005E54B0");

struct Frame_003E60EC {
    s32 unk0;
    u8 *vt;
    f32 pos[3];
    s32 count;
    u32 res[4];
    s32 unk28;
    s32 unk2C;
    u32 value;
    u32 size;
    u32 n;
    u32 *psize;
};

extern "C" void func_003E60EC(void *self, void *vec, void *out) {
    Frame_003E60EC f;
    u8 *o = (u8 *)out;
    f32 *src = (f32 *)vec;
    s32 i;

    *(u32 *)(o + 4) = *(u32 *)(o + 0);
    f.unk0 = 0;
    f.vt = D_00662FC0__003E60EC;
    f32 y = src[1];
    f.pos[0] = src[0];
    f32 z = src[2];
    f.pos[1] = y;
    f.pos[2] = z;
    f.count = 0;
    func_0058BBD4__003E60EC(f.res, 0, 0x10);
    f.unk28 = 1;
    D_005E54B0__003E60EC = D_005E54B0__003E60EC + 1;
    func_003E2380__003E60EC();
    func_003D6BF8__003E60EC(*(void **)((u8 *)self + 4), vec, &f);
    func_003E23F0__003E60EC();

    i = 0;
    if (f.count > 0) {
        f.psize = &f.size;
        do {
            u32 v = f.res[i];
            f.value = v;
            if (v != 0) {
                u32 *end = *(u32 **)(o + 4);
                if (end != *(u32 **)(o + 0xC)) {
                    if (end != 0) {
                        *end = v;
                    }
                    *(u32 *)(o + 4) = *(u32 *)(o + 4) + 4;
                } else {
                    u32 size;
                    u32 *p;
                    u32 len;
                    s32 bytes;
                    u8 *mem;
                    u8 *begin;
                    u32 *dst;
                    u32 n;

                    f.n = 1;
                    size = (u32)(((s32)end - *(s32 *)(o + 0)) >> 2);
                    f.size = size;
                    p = &f.n;
                    if (!(size < 1)) {
                        p = f.psize;
                    }
                    len = size + *p;
                    if (len != 0) {
                        bytes = len * 4;
                        if ((u32)bytes > 0x80) {
                            mem = (u8 *)func_003C7EA0__003E60EC(bytes);
                        } else {
                            mem = (u8 *)func_00139810__003E60EC(bytes);
                        }
                    } else {
                        mem = 0;
                        bytes = 0;
                    }
                    begin = *(u8 **)(o + 0);
                    if ((u8 *)end != begin) {
                        s32 used = (u8 *)end - begin;
                        dst = (u32 *)((u8 *)func_0058BAD8__003E60EC(mem, begin, used) + used);
                    } else {
                        dst = (u32 *)mem;
                    }
                    n = f.n;
                    while (n != 0) {
                        *dst = f.value;
                        n--;
                        dst++;
                    }
                    {
                        s32 cap = *(s32 *)(o + 0xC);
                        u8 *old = *(u8 **)(o + 0);
                        s32 count = (cap - (s32)old) >> 2;
                        if (old != 0) {
                            s32 oldBytes = count * 4;
                            if ((u32)oldBytes > 0x80) {
                                func_003C7EF0__003E60EC(old);
                            } else {
                                func_001395AC__003E60EC(old, oldBytes);
                            }
                        }
                    }
                    *(u8 **)(o + 0) = mem;
                    *(u32 **)(o + 4) = dst;
                    *(u8 **)(o + 0xC) = mem + bytes;
                }
            }
            i++;
        } while (i < f.count);
    }
    func_003D8F14__003E60EC(&f, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E60EC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.38 */
/* hand repair */
extern "C" void func_003FB348__003E635C(s32, void *, f32) __asm__("func_003FB348");
extern "C" u8 *func_003E635C(s32 arg0, s32 arg1) {
    u32 f[17];
    u32 i;
    f[0] = 0;
    func_003FB348__003E635C(arg1, f, 0.0f);
    if (f[0] == 0) return 0;
    if (f[0] == 1) return (u8 *)f[1];
    for (i = 0; i < f[0]; i++) {
        u8 *q = (u8 *)f[1 + i];
        if ((*(u16 *)(q + 0x60) >> 7) & 1) return q;
    }
    return (u8 *)f[1];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E635C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 D_00662FC0__003E63E4[] __asm__("D_00662FC0");
extern "C" s32 D_005E54B0__003E63E4 __asm__("D_005E54B0");

extern "C" void func_0058BBD4__003E63E4(void *, s32, s32) __asm__("func_0058BBD4");
extern "C" void func_003E2380__003E63E4(void) __asm__("func_003E2380");
extern "C" s32 func_003D6BF8__003E63E4(void *, void *, void *) __asm__("func_003D6BF8");
extern "C" void func_003E23F0__003E63E4(void) __asm__("func_003E23F0");
extern "C" void func_003D8F14__003E63E4(void *, s32) __asm__("func_003D8F14");

struct StackObj_003E63E4 {
    s32 f00;
    void *f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    s32 f14;
    u8 *f18[4];
    s32 f28;
};

extern "C" void *func_003E63E4(void *a0, void *a1) {
    StackObj_003E63E4 obj;
    u8 *p0 = (u8 *)a0;
    u8 *p1 = (u8 *)a1;
    s32 count;
    s32 i;
    u8 *res;

    obj.f00 = 0;
    obj.f04 = D_00662FC0__003E63E4;
    obj.f08 = *(f32 *)(p1 + 0x0);
    obj.f0C = *(f32 *)(p1 + 0x4);
    obj.f10 = *(f32 *)(p1 + 0x8);
    obj.f14 = 0;
    func_0058BBD4__003E63E4(obj.f18, 0, 0x10);

    obj.f28 = 1;
    D_005E54B0__003E63E4 += 1;
    func_003E2380__003E63E4();

    func_003D6BF8__003E63E4(*(void **)(p0 + 0x4), a1, &obj);
    func_003E23F0__003E63E4();

    count = obj.f14;
    if (count == 0) {
        func_003D8F14__003E63E4(&obj, 2);
        return 0;
    }

    if (count != 1) {
        for (i = 0; i < count; i++) {
            res = obj.f18[i];
            if (res != 0 && ((*(u16 *)(res + 0x60) >> 7) & 1) == 0) {
                func_003D8F14__003E63E4(&obj, 2);
                return res;
            }
        }
    }

    res = obj.f18[0];
    func_003D8F14__003E63E4(&obj, 2);
    return res;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E63E4);
#endif

extern "C" void func_003D8F14__003E650C(void *, s32) __asm__("func_003D8F14");
struct Q_003E650C {
    s32 a, b, ok, v; char pad[0x60];
    Q_003E650C(s32, s32) __asm__("func_003E24F4");
    ~Q_003E650C() { func_003D8F14__003E650C(this, 2); }
};
extern "C" s32 D_005E54B0__003E650C __asm__("D_005E54B0");
extern "C" void func_003E2380__003E650C() __asm__("func_003E2380");
extern "C" void func_003E23F0__003E650C() __asm__("func_003E23F0");
extern "C" void func_003D6BF8__003E650C(s32, s32, Q_003E650C *) __asm__("func_003D6BF8");
struct A_003E650C { s32 x; s32 p; };
extern "C" s32 func_003E650C(A_003E650C *a, s32 k) {
    Q_003E650C q(k, 1);
    D_005E54B0__003E650C++;
    func_003E2380__003E650C();
    func_003D6BF8__003E650C(a->p, k, &q);
    func_003E23F0__003E650C();
    if (q.ok) return q.v;
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_003E65A0 {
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
extern "C" void * func_0040AF14__003E65A0(s64, void *, void *) __asm__("func_0040AF14");

extern "C" s64 func_003E65A0(void *param_1,void *param_2) {
  void *pvVar1;
  u64 uVar2;
  s64 *puVar3;
  s64 *puVar4;
  int iVar5;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  s64 (&auStack_40)[4] = *(s64 (*)[4])(_frame + 0x0);
  u32 &uStack_20 = *(u32 *)(_frame + 0x20);
  
  puVar4 = auStack_40;
  iVar5 = 3;
  puVar3 = auStack_40 + 3;
  do {
    *puVar3 = 0;
    iVar5 = iVar5 + -1;
    puVar3 = puVar3 + -1;
  } while (-1 < iVar5);
  iVar5 = 3;
  do {
    iVar5 = iVar5 + -1;
    *puVar4 = *(s64 *)param_2;
    param_2 = (void *)((int)param_2 + 8);
    puVar4 = puVar4 + 1;
  } while (-1 < iVar5);
  uStack_20 = 0;
  pvVar1 = func_0040AF14__003E65A0((s64)((int)param_1 + 0x44),*(void **)((int)param_1 + 0x44),auStack_40);
  iVar5 = 0;
  if (pvVar1 != (void *)0x0) {
    iVar5 = *(int *)((int)pvVar1 + 0xc);
  }
  uVar2 = 0xffff;
  if (iVar5 != 0) {
    uVar2 = (u64)*(u16 *)(iVar5 + 0x20);
  }
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E65A0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_003E6630 {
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
extern "C" void * func_0040AF14__003E6630(s64, void *, void *) __asm__("func_0040AF14");

extern "C" s64 func_003E6630(void *param_1,void *param_2) {
  void *pvVar1;
  s64 lVar2;
  s64 *puVar3;
  s64 *puVar4;
  int iVar5;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  s64 (&auStack_40)[4] = *(s64 (*)[4])(_frame + 0x0);
  u32 &uStack_20 = *(u32 *)(_frame + 0x20);
  
  puVar4 = auStack_40;
  puVar3 = auStack_40 + 3;
  iVar5 = 3;
  do {
    *puVar3 = 0;
    iVar5 = iVar5 + -1;
    puVar3 = puVar3 + -1;
  } while (-1 < iVar5);
  iVar5 = 3;
  do {
    iVar5 = iVar5 + -1;
    *puVar4 = *(s64 *)param_2;
    param_2 = (void *)((int)param_2 + 8);
    puVar4 = puVar4 + 1;
  } while (-1 < iVar5);
  uStack_20 = 0;
  pvVar1 = func_0040AF14__003E6630((s64)((int)param_1 + 0x44),*(void **)((int)param_1 + 0x44),auStack_40);
  iVar5 = 0;
  if (pvVar1 != (void *)0x0) {
    iVar5 = *(int *)((int)pvVar1 + 0xc);
  }
  lVar2 = 0;
  if (iVar5 != 0) {
    lVar2 = (s64)*(int *)(*(int *)(iVar5 + 0x20) * 4 + *(int *)param_1);
  }
  return lVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E6630);
#endif

/* m2c --context */
extern "C" void func_003E5724__003E66D8(void *) __asm__("func_003E5724");
extern "C" void func_003E66D8(void *arg0, s32 arg1, s32 arg2) {
    s32 var_6;
    void *temp_3;

    var_6 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) <= 0) {
        goto block_9;
    }
loop_1:
    temp_3 = *(s32 *)((var_6 * 4) + M2C_FIELD(arg0, s32 *, 0));
    if (temp_3 != NULL) {
        goto block_3;
    }
    goto block_8;
block_3:
    if (M2C_FIELD(temp_3, s32 *, 0xD0) == arg1) {
        goto block_6;
    }
    goto block_8;
block_6:
    M2C_FIELD(temp_3, u16 *, 0x60) = (u16) (M2C_FIELD(temp_3, u16 *, 0x60) | 1);
    func_003E5724__003E66D8(arg0);
    return;
block_8:
    var_6 += 1;
    if (var_6 < M2C_FIELD(arg0, s32 *, 0xC)) {
        goto loop_1;
    }
block_9:
    return;
}

/* m2c --context */
extern "C" void func_003E5724__003E6744(void *) __asm__("func_003E5724");
extern "C" void func_003E6744(void *arg0, s32 arg1, s32 arg2) {
    s32 var_6;
    void *temp_3;

    var_6 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) <= 0) {
        goto block_9;
    }
loop_1:
    temp_3 = *(s32 *)((var_6 * 4) + M2C_FIELD(arg0, s32 *, 0));
    if (temp_3 != NULL) {
        goto block_3;
    }
    goto block_8;
block_3:
    if (M2C_FIELD(temp_3, s32 *, 0xD0) == arg1) {
        goto block_6;
    }
    goto block_8;
block_6:
    M2C_FIELD(temp_3, u16 *, 0x60) = (u16) (M2C_FIELD(temp_3, u16 *, 0x60) & 0xFFFE);
    func_003E5724__003E6744(arg0);
    return;
block_8:
    var_6 += 1;
    if (var_6 < M2C_FIELD(arg0, s32 *, 0xC)) {
        goto loop_1;
    }
block_9:
    return;
}

extern "C" void func_003E5724__003E67B0(void *, s32) __asm__("func_003E5724");

extern "C" void func_003E67B0(void *arg0) {
    s32 var_5;
    void *temp_3;

    var_5 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) > 0) {
        do {
            temp_3 = *(s32 *)((var_5 * 4) + M2C_FIELD(arg0, s32 *, 0));
            if (temp_3 != NULL) {
                M2C_FIELD(temp_3, u16 *, 0x60) = (u16) (M2C_FIELD(temp_3, u16 *, 0x60) | 1);
            }
            var_5 += 1;
        } while (var_5 < M2C_FIELD(arg0, s32 *, 0xC));
    }
    func_003E5724__003E67B0(arg0, var_5);
}

/* m2c --context */
extern "C" void func_003E5724__003E6810(void *) __asm__("func_003E5724");
extern "C" void func_003E6810(void *arg0, s32 arg1) {
    s32 var_6;
    u16 temp_5;
    void *temp_3;

    var_6 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) <= 0) {
        goto block_5;
    }
loop_1:
    temp_3 = *(s32 *)((var_6 * 4) + M2C_FIELD(arg0, s32 *, 0));
    if (temp_3 == NULL) {
        goto block_4;
    }
    temp_5 = M2C_FIELD(temp_3, u16 *, 0x60);
    if ((temp_5 >> 7) & 1) {
        goto block_4;
    }
    M2C_FIELD(temp_3, u16 *, 0x60) = (u16) (temp_5 & 0xFFFE);
block_4:
    var_6 += 1;
    if (var_6 < M2C_FIELD(arg0, s32 *, 0xC)) {
        goto loop_1;
    }
block_5:
    func_003E5724__003E6810(arg0);
    return;
}

extern "C" M2C_UNK func_003E33AC(s32);

extern "C" void func_003E6880(s32, s32 arg1) {
    func_003E33AC(arg1);
}

extern "C" s32 func_003E689C(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 0x10) + (arg1 * 0x28);
}

extern "C" s32 func_003B366C__003E68B0(M2C_UNK) __asm__("func_003B366C");
extern "C" s32 func_003B51E8__003E68B0(s32) __asm__("func_003B51E8");
extern "C" s32 func_003E68B0(void)
{
  s32 var_2;
  if (!((func_003B51E8__003E68B0(func_003B366C__003E68B0(8) + 0x18) == 0) || ((var_2 = 1, func_003B51E8__003E68B0(func_003B366C__003E68B0(7) + 0x18) == 0))))
  {
    return var_2;
  }
  var_2 = 0;
  return var_2;
}

#ifdef NON_MATCHING
/* equivalent: eq 19/19 seeds, cover 0.98 */
/* m2c --context */
extern "C" f32 D_006614B0__003E68FC __asm__("D_006614B0");

extern "C" s32 *func_003E68FC(void *arg0, void *arg1, void *arg2) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 var_f6;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_7;
    void **var_5;
    void *temp_2_3;
    void *temp_3;

    spv0.x = 0.0f;
    spv0.z = 0.0f;
    spv0.y = D_006614B0__003E68FC;
    var_f6 = 3.4028235e38f;
    temp_2 = M2C_FIELD(arg1, s32 *, 0xC);
    if (temp_2 <= 0) {
        goto block_9;
    }
    var_5 = M2C_FIELD(arg1, void ***, 0);
    var_7 = temp_2;
loop_2:
    temp_3 = *var_5;
    temp_2_2 = M2C_FIELD(temp_3, s32 *, 0xD0);
    if (temp_2_2 <= 0) {
        goto block_7;
    }
    if (temp_2_2 >= 0x5F) {
        goto block_7;
    }
    if (((u16) M2C_FIELD(temp_3, u16 *, 0x60) >> 7) & 1) {
        goto block_7;
    }
    temp_f5 = M2C_FIELD(temp_3, f32 *, 0xB4);
    temp_2_3 = temp_3 + 0xB4;
    spv10.x = temp_f5;
    temp_f0 = M2C_FIELD(arg2, f32 *, 0) - temp_f5;
    temp_f4 = M2C_FIELD(temp_2_3, f32 *, 4);
    temp_f2 = M2C_FIELD(arg2, f32 *, 4) - temp_f4;
    spv10.y = temp_f4;
    temp_f3 = M2C_FIELD(temp_2_3, f32 *, 8);
    temp_f1 = M2C_FIELD(arg2, f32 *, 8) - temp_f3;
    spv20.x = temp_f0;
    spv10.z = temp_f3;
    spv20.y = temp_f2;
    temp_f0_2 = (temp_f0 * temp_f0) + (temp_f2 * temp_f2) + (temp_f1 * temp_f1);
    spv20.z = temp_f1;
    if (!(temp_f0_2 < var_f6)) {
        goto block_7;
    }
    var_f6 = temp_f0_2;
    spv0.x = temp_f5;
    spv0.y = temp_f4;
    spv0.z = temp_f3;
block_7:
    var_7 -= 1;
    var_5 += 1;
    if (var_7 != 0) {
        goto loop_2;
    }
block_9:
    M2C_FIELD(arg0, f32 *, 0) = spv0.x;
    M2C_FIELD(arg0, f32 *, 4) = spv0.y;
    M2C_FIELD(arg0, f32 *, 8) = spv0.z;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E68FC);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003E4DE4", D_006614B0);

INCLUDE_RODATA("asm/nonmatchings/cod/003E4DE4", D_00661600);

INCLUDE_RODATA("asm/nonmatchings/cod/003E4DE4", D_00661610);

INCLUDE_RODATA("asm/nonmatchings/cod/003E4DE4", D_00661620);

INCLUDE_RODATA("asm/nonmatchings/cod/003E4DE4", D_00661630);

INCLUDE_RODATA("asm/nonmatchings/cod/003E4DE4", D_00661648);
