#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 147/147 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" s32 func_0057072C__003BCF7C(void *) __asm__("func_0057072C");
extern "C" s32 func_003C7F28__003BCF7C(s32) __asm__("func_003C7F28");
extern "C" void func_00570A18__003BCF7C(s32) __asm__("func_00570A18");
extern "C" void func_003BDDA4__003BCF7C(s32) __asm__("func_003BDDA4");
extern "C" s32 func_003BDEB4__003BCF7C(s32, f32, f32) __asm__("func_003BDEB4");
extern "C" u8 *func_003C7EC8__003BCF7C(s32) __asm__("func_003C7EC8");
extern "C" void *func_003CE36C__003BCF7C(void *) __asm__("func_003CE36C");
extern "C" s32 func_00457AB0__003BCF7C(void *, void *, s32) __asm__("func_00457AB0");
extern "C" s32 func_00440194__003BCF7C(void *, void *, s32) __asm__("func_00440194");
extern "C" void func_0058BC8C__003BCF7C(void *, void *) __asm__("func_0058BC8C");
extern "C" void func_00457DD0__003BCF7C(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_003B62AC__003BCF7C(void *, void *) __asm__("func_003B62AC");
extern "C" void func_003BAC80__003BCF7C(void *, s32) __asm__("func_003BAC80");

extern "C" s32 D_005E38E4__003BCF7C __asm__("D_005E38E4");
extern "C" s32 D_005E38E8__003BCF7C __asm__("D_005E38E8");
extern "C" s32 D_005E38EC__003BCF7C __asm__("D_005E38EC");
extern "C" u8 *D_005E38F0__003BCF7C __asm__("D_005E38F0");
extern "C" s32 D_005E38F4__003BCF7C __asm__("D_005E38F4");
extern "C" u8 *D_005E38F8__003BCF7C __asm__("D_005E38F8");
extern "C" s32 D_005E38FC__003BCF7C __asm__("D_005E38FC");
extern "C" s32 D_005E3900__003BCF7C __asm__("D_005E3900");
extern "C" s32 D_005E3904__003BCF7C __asm__("D_005E3904");
extern "C" s32 D_005E3908__003BCF7C __asm__("D_005E3908");
extern "C" s32 D_005E3B5C__003BCF7C __asm__("D_005E3B5C");
extern "C" s32 D_00608318__003BCF7C __asm__("D_00608318");
extern "C" u8 D_0065B690__003BCF7C[] __asm__("D_0065B690");
extern "C" f32 D_0065C310__003BCF7C[] __asm__("D_0065C310");
extern "C" u8 D_00685F70__003BCF7C[] __asm__("D_00685F70");
extern "C" u8 D_00685FD0__003BCF7C[] __asm__("D_00685FD0");
extern "C" s32 D_00686378__003BCF7C __asm__("D_00686378");
extern "C" s32 D_0068637C__003BCF7C __asm__("D_0068637C");
extern "C" s32 D_00686380__003BCF7C __asm__("D_00686380");

extern "C" void func_003BCF7C(void)
{
    u8 frame[0x130];
    u8 *base;
    u8 *p;
    s32 i;
    s32 result;
    f32 value;

    *(s32 *)(frame + 0x04) = 0xC0;
    *(s32 *)(frame + 0x00) = 0x80;

    result = func_0057072C__003BCF7C(frame);
    result = func_003C7F28__003BCF7C(result);
    D_005E38EC__003BCF7C = result;
    func_00570A18__003BCF7C(result);

    if (D_00608318__003BCF7C != 0)
        return;

    value = D_0065C310__003BCF7C[0];
    D_005E38E8__003BCF7C = 1;
    func_003BDDA4__003BCF7C(1);

    func_003BDEB4__003BCF7C(0, value, 0.0f);
    func_003BDEB4__003BCF7C(1, value, 0.0f);
    func_003BDEB4__003BCF7C(2, value, 0.0f);
    func_003BDEB4__003BCF7C(3, value, 0.0f);
    func_003BDEB4__003BCF7C(4, value, 0.0f);
    func_003BDEB4__003BCF7C(5, value, 0.0f);
    func_003BDEB4__003BCF7C(6, value, 0.0f);

    base = func_003C7EC8__003BCF7C(0x2810);
    *(s32 *)(base + 0x00) = 0x80;
    base += 0x10;
    p = base;

    for (i = 0x7F; i >= 0; --i) {
        *(s32 *)(p + 0x00) = 0;
        *(s32 *)(p + 0x08) = -1;
        *(s32 *)(p + 0x0C) = 0;
        *(s32 *)(p + 0x48) = 0;
        p += 0x50;
    }

    D_005E38F0__003BCF7C = base;
    p = D_005E38F0__003BCF7C + 0x27FC;

    for (i = 0x7F; i >= 0; --i) {
        *(s32 *)p = 0;
        p -= 0x50;
    }

    D_005E38F4__003BCF7C = 0;

    base = func_003C7EC8__003BCF7C(0x3010);
    *(s32 *)(base + 0x00) = 0xC0;
    base += 0x10;
    p = base;

    for (i = 0xBF; i >= 0; --i) {
        func_003CE36C__003BCF7C(p);
        p += 0x40;
    }

    D_005E38F8__003BCF7C = base;
    p = D_005E38F8__003BCF7C + 0x2FFC;

    for (i = 0xBF; i >= 0; --i) {
        *(s32 *)p = 0;
        p -= 0x40;
    }

    frame[0x10] = 0;
    D_005E38FC__003BCF7C = 0;
    D_0068637C__003BCF7C = 0;
    D_005E3900__003BCF7C = 0;
    D_005E3904__003BCF7C = 0;
    D_005E3908__003BCF7C = 0;
    D_00686380__003BCF7C = 0;
    D_00686378__003BCF7C = 0;

    func_00457AB0__003BCF7C(frame + 0x120, D_0065B690__003BCF7C, -1);
    func_00440194__003BCF7C(frame + 0x110, frame + 0x120, D_005E3B5C__003BCF7C);
    func_0058BC8C__003BCF7C(frame + 0x10, *(u8 **)(frame + 0x110));
    func_00457DD0__003BCF7C(frame + 0x110, 2);
    func_00457DD0__003BCF7C(frame + 0x120, 2);

    func_00457AB0__003BCF7C(frame + 0x110, frame + 0x10, -1);
    D_005E38E4__003BCF7C = func_003B62AC__003BCF7C(D_00685F70__003BCF7C, frame + 0x110);
    func_00457DD0__003BCF7C(frame + 0x110, 2);

    func_003BAC80__003BCF7C(D_00685FD0__003BCF7C + 0x000, 1);
    func_003BAC80__003BCF7C(D_00685FD0__003BCF7C + 0x038, 1);
    func_003BAC80__003BCF7C(D_00685FD0__003BCF7C + 0x070, 1);
    func_003BAC80__003BCF7C(D_00685FD0__003BCF7C + 0x0A8, 1);
    func_003BAC80__003BCF7C(D_00685FD0__003BCF7C + 0x0E0, 1);
    func_003BAC80__003BCF7C(D_00685FD0__003BCF7C + 0x118, 1);
    func_003BAC80__003BCF7C(D_00685FD0__003BCF7C + 0x150, 1);
    func_003BAC80__003BCF7C(D_00685FD0__003BCF7C + 0x188, 1);
    func_003BAC80__003BCF7C(D_00685FD0__003BCF7C + 0x1C0, 1);
    func_003BAC80__003BCF7C(D_00685FD0__003BCF7C + 0x1F8, 1);
    func_003BAC80__003BCF7C(D_00685FD0__003BCF7C + 0x230, 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BCF7C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 280/280 seeds, cover 1.00; arm 24/24 states, cover 0.67 (drafted by LLM) */
extern "C" s32 D_00608318__003BD2F0 __asm__("D_00608318");
extern "C" u8 D_00686200__003BD2F0[] __asm__("D_00686200");
extern "C" u8 D_00685F70__003BD2F0[] __asm__("D_00685F70");
extern "C" u8 *D_005E38F0__003BD2F0 __asm__("D_005E38F0");
extern "C" u8 *D_005E38F8__003BD2F0 __asm__("D_005E38F8");
extern "C" s32 D_00686380__003BD2F0 __asm__("D_00686380");
extern "C" s32 D_00686378__003BD2F0 __asm__("D_00686378");
extern "C" s32 D_0068637C__003BD2F0 __asm__("D_0068637C");
extern "C" s32 D_005E38E8__003BD2F0 __asm__("D_005E38E8");
extern "C" s32 D_005E38EC__003BD2F0 __asm__("D_005E38EC");

extern "C" void func_001395AC__003BD2F0(void *, s32) __asm__("func_001395AC");
extern "C" void func_00139960__003BD2F0(void *) __asm__("func_00139960");
extern "C" void func_003B625C__003BD2F0(void *) __asm__("func_003B625C");
extern "C" void func_003BACD4__003BD2F0(void *) __asm__("func_003BACD4");
extern "C" void func_003BCDE0__003BD2F0(void) __asm__("func_003BCDE0");
extern "C" void func_003BCE98__003BD2F0(void) __asm__("func_003BCE98");
extern "C" void func_003BCF34__003BD2F0(void) __asm__("func_003BCF34");
extern "C" void func_003C7F0C__003BD2F0(void *) __asm__("func_003C7F0C");
extern "C" void func_003C7F94__003BD2F0(s32) __asm__("func_003C7F94");
extern "C" void func_00570B78__003BD2F0(void *) __asm__("func_00570B78");

extern "C" void func_003BD2F0(void *arg0)
{
    u8 *p;
    u8 *item;
    void *obj;
    void *volatile last = arg0;
    volatile u32 remaining;

    if (D_00608318__003BD2F0 == 0) {
        func_003BCF34__003BD2F0();
        p = D_00686200__003BD2F0;
        func_003BACD4__003BD2F0(p);
        func_003BCE98__003BD2F0();
        func_003BACD4__003BD2F0(p - 0x38);
        func_003BCDE0__003BD2F0();
        func_003BACD4__003BD2F0(p - 0x70);
        func_003BACD4__003BD2F0(p - 0xA8);
        func_003BACD4__003BD2F0(p - 0xE0);
        func_003BACD4__003BD2F0(p - 0x118);
        func_003BACD4__003BD2F0(p - 0x150);
        func_003BACD4__003BD2F0(p - 0x188);
        func_003BACD4__003BD2F0(p - 0x1F8);
        func_003BACD4__003BD2F0(p - 0x1C0);
        func_003BACD4__003BD2F0(p - 0x230);
        func_003B625C__003BD2F0(D_00685F70__003BD2F0);

        p = D_005E38F0__003BD2F0;
        last = p;
        if (p != 0) {
            remaining = (u32)*(s32 *)(p - 0x10) * 0x50;
            while (remaining != 0) {
                remaining -= 0x50;
            }
            p = D_005E38F0__003BD2F0 - 0x10;
            last = p;
            func_003C7F0C__003BD2F0(p);
        }
        D_005E38F0__003BD2F0 = 0;

        p = D_005E38F8__003BD2F0;
        if (p != 0) {
            item = p + ((u32)*(s32 *)(p - 0x10) << 6);
            if (item != p) {
                do {
                    item -= 0x40;
                    func_00139960__003BD2F0(item + 0x20);
                    obj = *(void **)(item + 0x24);
                    if (obj != 0) {
                        func_001395AC__003BD2F0(obj, 0xC);
                    }
                } while (item != D_005E38F8__003BD2F0);
            }
            p = D_005E38F8__003BD2F0 - 0x10;
            last = p;
            func_003C7F0C__003BD2F0(p);
        }
        D_005E38F8__003BD2F0 = 0;
        D_00686380__003BD2F0 = 0;
        D_00686378__003BD2F0 = 0;
        D_0068637C__003BD2F0 = 0;
        D_005E38E8__003BD2F0 = 0;
    }

    func_00570B78__003BD2F0(last);
    func_003C7F94__003BD2F0(D_005E38EC__003BD2F0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BD2F0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* ghidra */
typedef void code_003BD4BC(...);
extern "C" u32 D_00608940__003BD4BC __asm__("D_00608940");
extern "C" u32 D_005E3918__003BD4BC __asm__("D_005E3918");
extern "C" u32 D_00686380__003BD4BC __asm__("D_00686380");
extern "C" int func_003BABC0__003BD4BC(u32 *) __asm__("func_003BABC0");
extern "C" s32 func_003BB718__003BD4BC(void *) __asm__("func_003BB718");
extern "C" s32 func_003BB734__003BD4BC(void *) __asm__("func_003BB734");
extern "C" s32 func_003BB75C__003BD4BC(void *) __asm__("func_003BB75C");
extern "C" void func_003BC34C__003BD4BC(u32 *) __asm__("func_003BC34C");
extern "C" void func_003BC7AC__003BD4BC(void *, s32) __asm__("func_003BC7AC");
extern "C" s32 func_003BC7D0__003BD4BC(void *) __asm__("func_003BC7D0");
extern "C" s32 func_003BD7D4__003BD4BC(s32, s32) __asm__("func_003BD7D4");
extern "C" s32 func_003BDA7C__003BD4BC(s32) __asm__("func_003BDA7C");
extern "C" s32 func_004326D8__003BD4BC(s32, s32) __asm__("func_004326D8");

extern "C" u32 func_003BD4BC(s32 param_1,s32 param_2,s32 param_3) {
  u32 uVar1;
  s32 lVar2;
  u32 uVar3;
  s32 uVar4;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_50)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  lVar2 = func_004326D8__003BD4BC(D_00608940__003BD4BC,0x6c);
  uVar1 = 0;
  if (lVar2 == 0) {
    auStack_50[0] = func_003BDA7C__003BD4BC(param_2);
    lVar2 = func_003BB75C__003BD4BC(auStack_50);
    uVar1 = 0;
    if (lVar2 != 0) {
      uVar3 = func_003BB718__003BD4BC(auStack_50);
      if ((uVar3 < 2) && (lVar2 = func_004326D8__003BD4BC(D_00608940__003BD4BC,0x71), lVar2 == 0)) {
        return 0;
      }
      uVar3 = func_003BB734__003BD4BC(auStack_50);
      if ((uVar3 < 0x5dc1) && (lVar2 = func_004326D8__003BD4BC(D_00608940__003BD4BC,0x71), lVar2 == 0)) {
        uVar1 = 0;
      }
      else {
        lVar2 = func_003BABC0__003BD4BC(((s32)&D_00686380__003BD4BC));
        if (lVar2 != 0) {
          uVar4 = func_003BABC0__003BD4BC(((s32)&D_00686380__003BD4BC));
          func_003BC7D0__003BD4BC(uVar4);
          uVar4 = func_003BABC0__003BD4BC(((s32)&D_00686380__003BD4BC));
          func_003BC34C__003BD4BC(uVar4);
        }
        D_005E3918__003BD4BC = 1;
        D_00686380__003BD4BC = func_003BD7D4__003BD4BC(param_1,param_2);
        func_003BABC0__003BD4BC(((s32)&D_00686380__003BD4BC));
        uVar4 = func_003BABC0__003BD4BC(((s32)&D_00686380__003BD4BC));
        func_003BC7AC__003BD4BC(uVar4,param_3);
        D_005E3918__003BD4BC = 0;
        uVar1 = D_00686380__003BD4BC;
      }
    }
  }
  return uVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BD4BC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.80 */
/* ghidra */
typedef void code_003BD60C(...);
extern "C" u8 D_0068637C__003BD60C[] __asm__("D_0068637C");
extern "C" u32 D_00608940__003BD60C __asm__("D_00608940");
extern "C" u32 D_005E3918__003BD60C __asm__("D_005E3918");
extern "C" u32 D_00686378__003BD60C __asm__("D_00686378");
extern "C" int func_003BABC0__003BD60C(u32 *) __asm__("func_003BABC0");
extern "C" s32 func_003BB718__003BD60C(void *) __asm__("func_003BB718");
extern "C" s32 func_003BB734__003BD60C(void *) __asm__("func_003BB734");
extern "C" s32 func_003BB75C__003BD60C(void *) __asm__("func_003BB75C");
extern "C" s32 func_003BD7D4__003BD60C(s32, s32) __asm__("func_003BD7D4");
extern "C" s32 func_003BDA7C__003BD60C(s32) __asm__("func_003BDA7C");
extern "C" s32 func_004326D8__003BD60C(s32, s32) __asm__("func_004326D8");

extern "C" u32 func_003BD60C(s32 param_1,s32 param_2) {
  u32 uVar1;
  s32 lVar2;
  u32 uVar3;
  int iVar4;
  u32 *puVar5;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_40)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  lVar2 = func_004326D8__003BD60C(D_00608940__003BD60C,0x6c);
  if (lVar2 == 0) {
    auStack_40[0] = func_003BDA7C__003BD60C(param_2);
    lVar2 = func_003BB75C__003BD60C(auStack_40);
    if (lVar2 != 0) {
      uVar3 = func_003BB718__003BD60C(auStack_40);
      if ((uVar3 < 2) && (lVar2 = func_004326D8__003BD60C(D_00608940__003BD60C,0x71), lVar2 == 0)) {
        return 0;
      }
      uVar3 = func_003BB734__003BD60C(auStack_40);
      if ((uVar3 < 0x5dc1) || (lVar2 = func_004326D8__003BD60C(D_00608940__003BD60C,0x71), lVar2 != 0)) {
        iVar4 = -1;
        lVar2 = func_003BABC0__003BD60C(((s32)&D_00686378__003BD60C));
        if (lVar2 == 0) {
          iVar4 = 0;
        }
        else {
          lVar2 = func_003BABC0__003BD60C((int)D_0068637C__003BD60C);
          if (lVar2 == 0) {
            iVar4 = 1;
          }
        }
        if (iVar4 != -1) {
          D_005E3918__003BD60C = 1;
          puVar5 = &D_00686378__003BD60C + iVar4;
          uVar1 = func_003BD7D4__003BD60C(param_1,param_2);
          *puVar5 = uVar1;
          func_003BABC0__003BD60C(puVar5);
          D_005E3918__003BD60C = 0;
          return *puVar5;
        }
      }
    }
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BD60C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__003BD750 {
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
extern "C" u32 D_00608940__003BD750 __asm__("D_00608940");
extern "C" s32 func_003BABC0__003BD750(void *) __asm__("func_003BABC0");
extern "C" s32 func_003BB75C__003BD750(void *) __asm__("func_003BB75C");
extern "C" void func_003BBF94__003BD750(void *, s32) __asm__("func_003BBF94");
extern "C" s32 func_003BD80C__003BD750(s32) __asm__("func_003BD80C");
extern "C" s32 func_004326D8__003BD750(s32, s32) __asm__("func_004326D8");

extern "C" u32 func_003BD750(s32 param_1,u32 param_2) {
  s32 lVar1;
  s32 uVar2;
  u32 uStack_20;
  u32 auStack_1c [3];
  
  uStack_20 = param_2;
  lVar1 = func_004326D8__003BD750(D_00608940__003BD750,0x6c);
  auStack_1c[0] = 0;
  if (lVar1 == 0) {
    lVar1 = func_003BB75C__003BD750(&uStack_20);
    auStack_1c[0] = 0;
    if (lVar1 != 0) {
      auStack_1c[0] = func_003BD80C__003BD750(param_1);
      lVar1 = func_003BABC0__003BD750(auStack_1c);
      if (lVar1 != 0) {
        uVar2 = func_003BABC0__003BD750(auStack_1c);
        func_003BBF94__003BD750(uVar2,uStack_20);
      }
    }
  }
  return auStack_1c[0];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BD750);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_003BD750__003BD7D4(s32, s32) __asm__("func_003BD750");
extern "C" s32 func_003BDA7C__003BD7D4(s32) __asm__("func_003BDA7C");
extern "C" void func_003BD7D4(s32 arg0, s32 arg1) {
    s32 temp_2;

    temp_2 = func_003BDA7C__003BD7D4(arg1);
    func_003BD750__003BD7D4(arg0, temp_2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BD7D4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.90 */
/* m2c --context */
extern "C" void func_003BBDC8__003BD80C(void *, s32, s32, s32) __asm__("func_003BBDC8");
extern "C" s32 func_004326D8__003BD80C(s32, s32) __asm__("func_004326D8");
extern "C" s32 D_005E38E0__003BD80C __asm__("D_005E38E0");
extern "C" s32 D_005E38F0__003BD80C __asm__("D_005E38F0");
extern "C" s32 D_005E38F4__003BD80C __asm__("D_005E38F4");
extern "C" s32 D_00608940__003BD80C __asm__("D_00608940");

extern "C" s32 func_003BD80C(s32 arg0) {
    s32 temp_16;
    s32 temp_2;
    s32 var_16;
    s32 var_4;
    void *temp_17;

    if (func_004326D8__003BD80C(D_00608940__003BD80C, 0x6C) == 0) {
        var_16 = 0;
        var_4 = 0;
loop_2:
        temp_17 = var_4 + D_005E38F0__003BD80C;
        if (M2C_FIELD(temp_17, s32 *, 0x4C) != 0) {
            var_16 += 1;
            var_4 += 0x50;
            if (var_16 >= 0x80) {
                
                return 0;
            }
            goto loop_2;
        }
        temp_2 = D_005E38F4__003BD80C + 1;
        D_005E38F4__003BD80C = temp_2;
        if (temp_2 > 0xFFFF) {
            D_005E38F4__003BD80C = 1;
        }
        temp_16 = (var_16 & 0xFFFF) | ((D_005E38F4__003BD80C << 0x10) & (0xFFFF << 0x10));
        func_003BBDC8__003BD80C(temp_17, D_005E38E0__003BD80C, temp_16, arg0);
        M2C_FIELD(temp_17, s32 *, 0x4C) = (s32) D_005E38F4__003BD80C;
        return temp_16;
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BD80C);
#endif

/* ghidra */
typedef void code_003BD8F4(...);
extern "C" int D_005E38F0;
extern "C" s32 func_003BABC0__003BD8F4(void *) __asm__("func_003BABC0");
extern "C" void func_003BBE94__003BD8F4(void *) __asm__("func_003BBE94");

extern "C" void func_003BD8F4(s32 param_1) {
  s32 lVar1;
  void *pvVar2;
  u32 auStack_20 [4];
  
  auStack_20[0] = (u32)param_1;
  lVar1 = func_003BABC0__003BD8F4(auStack_20);
  if (lVar1 != 0) {
    pvVar2 = (void *)((auStack_20[0] & 0xffff) * 0x50 + D_005E38F0);
    *(u32 *)((int)pvVar2 + 0x4c) = 0;
    func_003BBE94__003BD8F4(pvVar2);
  }
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq 65/65 seeds, cover 0.98 */
/* ghidra */
struct code__003BD938 {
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
extern "C" int D_005E38F8__003BD938 __asm__("D_005E38F8");
extern "C" int D_005E38FC__003BD938 __asm__("D_005E38FC");
extern "C" void func_003BB77C__003BD938(void *, void *, void *, s32) __asm__("func_003BB77C");

extern "C" u32 func_003BD938(u32 *param_1,u32 *param_2) {
  u32 uVar1;
  int iVar2;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_40 = *(u32 *)(_frame + 0x0);
  u32 &uStack_3c = *(u32 *)(_frame + 0x4);
  u32 &uStack_38 = *(u32 *)(_frame + 0x8);
  u32 &uStack_30 = *(u32 *)(_frame + 0x10);
  u32 &uStack_2c = *(u32 *)(_frame + 0x14);
  u32 &uStack_28 = *(u32 *)(_frame + 0x18);
  
  uVar1 = 0;
  do {
    iVar2 = uVar1 * 0x40 + D_005E38F8__003BD938;
    if (*(int *)(iVar2 + 0x3c) == 0) {
      D_005E38FC__003BD938 = D_005E38FC__003BD938 + 1;
      if (0xffff < D_005E38FC__003BD938) {
        D_005E38FC__003BD938 = 1;
      }
      uStack_38 = param_1[2];
      uStack_28 = param_2[2];
      uStack_40 = *param_1;
      uStack_3c = param_1[1];
      uStack_30 = *param_2;
      uStack_2c = param_2[1];
      uVar1 = uVar1 & 0xffff | D_005E38FC__003BD938 << 0x10;
      func_003BB77C__003BD938(iVar2,&uStack_40,&uStack_30,uVar1);
      *(int *)(iVar2 + 0x3c) = D_005E38FC__003BD938;
      return uVar1;
    }
    uVar1 = uVar1 + 1;
  } while ((int)uVar1 < 0xc0);
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BD938);
#endif

/* ghidra */
typedef void code(...);
extern "C" int D_005E38F8;
extern "C" s32 func_003BAB84__003BDA30(void *) __asm__("func_003BAB84");
extern "C" void func_003BB834__003BDA30(void *) __asm__("func_003BB834");

extern "C" void func_003BDA30(u32 param_1) {
  s32 lVar1;
  int iVar2;
  u32 auStack_20 [4];
  
  auStack_20[0] = param_1;
  lVar1 = func_003BAB84__003BDA30(auStack_20);
  if (lVar1 != 0) {
    iVar2 = D_005E38F8 + (auStack_20[0] & 0xffff) * 0x40;
    func_003BB834__003BDA30(iVar2);
    *(u32 *)(iVar2 + 0x3c) = 0;
  }
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.79 */
/* m2c --context */
extern "C" void func_003B2514__003BDA7C(void *, s32) __asm__("func_003B2514");
extern "C" void func_003BAB5C__003BDA7C(s32, ...) __asm__("func_003BAB5C");
extern "C" s32 func_004326D8__003BDA7C(s32, s32) __asm__("func_004326D8");
extern "C" s32 func_004326F8__003BDA7C(s32, s32) __asm__("func_004326F8");
extern "C" s32 func_00570E1C__003BDA7C(s32) __asm__("func_00570E1C");
extern "C" s32 D_005E38E0__003BDA7C __asm__("D_005E38E0");
extern "C" s32 D_00608318__003BDA7C __asm__("D_00608318");
extern "C" s32 D_00608940__003BDA7C __asm__("D_00608940");
extern "C" M2C_UNK D_0065C318__003BDA7C __asm__("D_0065C318");

extern "C" s32 func_003BDA7C(s32 arg0) {
    s64 sp[4];
    s32 sp20;
    s32 temp_2;

    if (D_00608318__003BDA7C != 0) {
        goto block_4;
    }
    if (func_004326D8__003BDA7C(D_00608940__003BDA7C, 0x6C) != 0) {
        goto block_3;
    }
    goto block_5;
block_3:
block_4:
    return D_005E38E0__003BDA7C;
block_5:
    func_003B2514__003BDA7C(sp, arg0);
    sp20 = -1;
    temp_2 = func_00570E1C__003BDA7C((s32) sp);
    sp20 = temp_2;
    if (temp_2 != -1) {
        goto block_8;
    }
    if (func_004326F8__003BDA7C(D_00608940__003BDA7C, 9) != 0) {
        goto block_9;
    }
    func_003BAB5C__003BDA7C((s32) &D_0065C318__003BDA7C, arg0);
block_8:
block_9:
    return sp20;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BDA7C);
#endif

extern "C" s32 func_003BDB24(s32 arg0) {
    return 1 << arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 65/65 seeds, cover 1.00 */
/* ghidra */
typedef void code__003BDB30(...);
extern "C" int D_005E38F0__003BDB30 __asm__("D_005E38F0");
extern "C" int D_005E38E0__003BDB30 __asm__("D_005E38E0");
extern "C" s32 func_003BB658__003BDB30(void *) __asm__("func_003BB658");
extern "C" s32 func_003BC05C__003BDB30(void *) __asm__("func_003BC05C");
extern "C" void func_003BC2EC__003BDB30(void *) __asm__("func_003BC2EC");
extern "C" s32 func_003BDB24__003BDB30(s32) __asm__("func_003BDB24");

extern "C" void func_003BDB30(u32 param_1) {
  int iVar1;
  s32 uVar2;
  u32 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_50)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  iVar5 = 0x7f;
  iVar6 = 0;
  do {
    iVar5 = iVar5 + -1;
    iVar4 = iVar6 + D_005E38F0__003BDB30;
    iVar6 = iVar6 + 0x50;
    if ((*(int *)(iVar4 + 0x4c) != 0) && (iVar1 = func_003BC05C__003BDB30(iVar4), iVar1 != D_005E38E0__003BDB30)) {
      auStack_50[0] = func_003BC05C__003BDB30(iVar4);
      uVar2 = func_003BB658__003BDB30(auStack_50);
      uVar3 = func_003BDB24__003BDB30(uVar2);
      if ((uVar3 & param_1) != 0) {
        func_003BC2EC__003BDB30(iVar4);
      }
    }
  } while (-1 < iVar5);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BDB30);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 119/119 seeds, cover 1.00; arm 24/24 states, cover 1.00 */
extern "C" char *table__003BDBF0 __asm__("D_005E38F0");
extern "C" void func_003BC2EC__003BDBF0(void *) __asm__("func_003BC2EC");

extern "C" void func_003BDBF0() {
    for (int i = 0; i < 128; i++) {
        char *entry = i * 0x50 + table__003BDBF0;
        if (*(u32 *)(entry + 0x4C)) {
            func_003BC2EC__003BDBF0(entry);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BDBF0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 119/119 seeds, cover 1.00; arm 24/24 states, cover 1.00 */
extern "C" char *table__003BDC50 __asm__("D_005E38F0");
extern "C" void func_003BC31C__003BDC50(void *) __asm__("func_003BC31C");

extern "C" void func_003BDC50() {
    for (int i = 0; i < 128; i++) {
        char *entry = i * 0x50 + table__003BDC50;
        if (*(u32 *)(entry + 0x4C)) {
            func_003BC31C__003BDC50(entry);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BDC50);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK func_0043F7AC__003BDCB0(M2C_UNK *, M2C_UNK, f32, f32, f32) __asm__("func_0043F7AC");
extern "C" s32 D_005E3908__003BDCB0 __asm__("D_005E3908");
extern "C" s32 D_005E390C__003BDCB0 __asm__("D_005E390C");
extern "C" M2C_UNK D_00686278__003BDCB0 __asm__("D_00686278");

extern "C" void func_003BDCB0(s32 arg0, s32 arg1, f32 fparg0, f32 fparg1) {
    s32 temp_2;
    s32 temp_3;
    s32 var_2;

    D_005E390C__003BDCB0 = arg0;
    func_0043F7AC__003BDCB0(&D_00686278__003BDCB0, 0, M2C_FIELD(&D_00686278__003BDCB0, f32 *, 8), fparg0, fparg1);
    temp_2 = D_005E3908__003BDCB0;
    temp_3 = temp_2 | 1;
    D_005E3908__003BDCB0 = temp_3;
    if (arg1 != 0) {
        var_2 = temp_2 | 3;
    } else {
        var_2 = temp_3 & 0xFFFFFFFD;
    }
    D_005E3908__003BDCB0 = var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BDCB0);
#endif

extern "C" M2C_UNK func_005731C4();
extern "C" s32 D_00608318;

extern "C" void func_003BDD20(void) {
    if (D_00608318 == 0) {
        func_005731C4();
    }
}

/* m2c --context */
extern "C" void func_005731C4__003BDD4C(void) __asm__("func_005731C4");
extern "C" s32 D_005E38F0__003BDD4C __asm__("D_005E38F0");
extern "C" s32 D_00608318__003BDD4C __asm__("D_00608318");

extern "C" void func_003BDD4C(void *arg0) {
    s32 *var_2;
    s32 var_4;

    if (D_00608318__003BDD4C == 0) {
        func_005731C4__003BDD4C();
        var_4 = 0x7F;
        var_2 = D_005E38F0__003BDD4C + 0x4C;
        do {
            *var_2 = 0;
            var_4 -= 1;
            var_2 += 20;
        } while (var_4 >= 0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.92 */
/* m2c --context */
extern "C" void func_00570714__003BDDA4(s32) __asm__("func_00570714");
extern "C" void func_003BDDA4(s32 arg0) {
    s32 var_4;

    if (arg0 == 1) {
        goto block_6;
    }
    if (arg0 == 0) {
        goto block_5;
    }
    if (arg0 == 2) {
        goto block_7;
    }
    if (arg0 == 3) {
        goto block_8;
    }
    var_4 = -1;
    goto block_9;
block_5:
    var_4 = 1;
    goto block_9;
block_6:
    var_4 = 2;
    goto block_9;
block_7:
    var_4 = 3;
    goto block_9;
block_8:
    var_4 = 4;
block_9:
    func_00570714__003BDDA4(var_4);
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BDDA4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.90 */
/* m2c --context */
extern "C" s32 func_005706FC__003BDE04(void) __asm__("func_005706FC");
extern "C" s32 func_003BDE04(void *arg0) {
    u32 temp_2;

    temp_2 = func_005706FC__003BDE04();
    if (temp_2 == 2) {
        goto block_8;
    }
    if (temp_2 >= 3U) {
        goto block_4;
    }
    if (temp_2 == 1) {
        goto block_7;
    }
    return -1;
block_4:
    if (temp_2 == 3) {
        goto block_9;
    }
    if (temp_2 == 4) {
        goto block_10;
    }
    return -1;
block_7:
    return 0;
block_8:
    return 1;
block_9:
    return 2;
block_10:
    return 3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BDE04);
#endif

/* m2c --context */
extern "C" s32 func_003BB594__003BDE80(s32) __asm__("func_003BB594");
extern "C" void func_00571C54__003BDE80(void *, f32) __asm__("func_00571C54");
extern "C" void func_003BDE80(s32 arg0, f32 fparg0) {
    s32 temp_2;

    temp_2 = func_003BB594__003BDE80(arg0);
    if (temp_2 != 0) {
        func_00571C54__003BDE80((void *) temp_2, fparg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" u8 D_00686298__003BDEB4[] __asm__("D_00686298");

struct S32_003BDEB4 { f32 a, b, c; s32 d; f32 e; s32 f, g, h; };

extern "C" s32 func_003BDEB4(s32 arg0, s32 arg1, s32 arg2, f32 fparg0) {
    S32_003BDEB4 s;
    s.c = fparg0;
    s.e = 0.0f;
    s.a = fparg0;
    s.b = fparg0;
    s.h = 0;
    *(S32_003BDEB4 *)(D_00686298__003BDEB4 + (arg0 << 5)) = s;
    return *(s32 *)&s.a;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BDEB4);
#endif

/* m2c --context */
extern "C" M2C_UNK D_00686298__003BDF28 __asm__("D_00686298");

extern "C" f32 func_003BDF28(s32 arg0) {
    return M2C_FIELD(((M2C_UNK *)({ u8 *sm2_s = (u8 *)&D_00686298__003BDF28; sm2_s + (arg0 << 5); })), f32 *, 8);
}

/* m2c --context */
extern "C" void func_00571C70__003BDF40(void *) __asm__("func_00571C70");
extern "C" M2C_UNK D_00686238__003BDF40 __asm__("D_00686238");

extern "C" void func_003BDF40(void *arg0) {
    M2C_FIELD(&D_00686238__003BDF40, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0);
    M2C_FIELD(&D_00686238__003BDF40, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 4);
    M2C_FIELD(&D_00686238__003BDF40, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 8);
    func_00571C70__003BDF40(&D_00686238__003BDF40);
}

extern "C" char D_00686238;

extern "C" void* func_003BDF80(void) {
    return &D_00686238;
}

/* m2c --context */
extern "C" void func_00571CBC__003BDF8C(void *) __asm__("func_00571CBC");
extern "C" M2C_UNK D_00686268__003BDF8C __asm__("D_00686268");

extern "C" void func_003BDF8C(void *arg0) {
    M2C_FIELD(&D_00686268__003BDF8C, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0);
    M2C_FIELD(&D_00686268__003BDF8C, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 4);
    M2C_FIELD(&D_00686268__003BDF8C, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 8);
    func_00571CBC__003BDF8C(&D_00686268__003BDF8C);
}

/* m2c --context */
extern "C" void func_00571D08__003BDFCC(void *, void *) __asm__("func_00571D08");
extern "C" M2C_UNK D_00686248__003BDFCC __asm__("D_00686248");
extern "C" M2C_UNK D_00686258__003BDFCC __asm__("D_00686258");

extern "C" void func_003BDFCC(void *arg0, void *arg1) {
    M2C_FIELD(&D_00686248__003BDFCC, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0);
    M2C_FIELD(&D_00686248__003BDFCC, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 4);
    M2C_FIELD(&D_00686248__003BDFCC, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 8);
    M2C_FIELD(&D_00686258__003BDFCC, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(&D_00686258__003BDFCC, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(&D_00686258__003BDFCC, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    func_00571D08__003BDFCC(arg0, arg1);
}

extern "C" M2C_UNK func_00573300();

extern "C" void func_003BE030(void) {
    func_00573300();
}

extern "C" M2C_UNK func_00573328();

extern "C" void func_003BE04C(void) {
    func_00573328();
}

struct Unk003BE068_0;
struct Unk003BE068_0 {
    int f0;
};
extern "C" Unk003BE068_0 D_00686380;

extern "C" int func_003BE068(void) {
    return (&D_00686380)->f0;
}

#ifdef NON_MATCHING
/* equivalent: eq 117/117 seeds, cover 1.00; arm 24/24 states, cover 1.00 */
/* ghidra */
extern "C" int D_005E38F0__003BE074 __asm__("D_005E38F0");
extern "C" s32 func_003BB658__003BE074(void *) __asm__("func_003BB658");
extern "C" s32 func_003BB75C__003BE074(void *) __asm__("func_003BB75C");
extern "C" s32 func_003BC05C__003BE074(void *) __asm__("func_003BC05C");
extern "C" void func_003BC34C__003BE074(void *) __asm__("func_003BC34C");

extern "C" void func_003BE074() {
  bool bVar1;
  s64 lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  u8 _sm2f[0x50] __attribute__((aligned(16)));
  u32 &uStack_50 = *(u32 *)(_sm2f + 0x0);
  u32 (&auStack_4c)[3] = *(u32 (*)[3])(_sm2f + 0x4);

  iVar4 = 0x7f;
  iVar5 = 0;
  do {
    iVar4 = iVar4 + -1;
    bVar1 = false;
    iVar3 = iVar5 + D_005E38F0__003BE074;
    iVar5 = iVar5 + 0x50;
    if (*(int *)(iVar3 + 0x4c) != 0) {
      uStack_50 = func_003BC05C__003BE074(iVar3);
      lVar2 = func_003BB75C__003BE074(&uStack_50);
      if (lVar2 != 0) {
        bVar1 = true;
        auStack_4c[0] = func_003BC05C__003BE074(iVar3);
        lVar2 = func_003BB658__003BE074(auStack_4c);
        if (lVar2 != 5) {
          bVar1 = false;
        }
      }
      if (bVar1) {
        func_003BC34C__003BE074(iVar3);
      }
    }
  } while (-1 < iVar4);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BE074);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 397/397 seeds, cover 0.97; arm 24/24 states, cover 0.65 (drafted by LLM) */
extern "C" void *func_003BABC0__003BE138(void *) __asm__("func_003BABC0");
extern "C" void func_003BB404__003BE138(void *, f32) __asm__("func_003BB404");
extern "C" s32 func_003BB658__003BE138(void *) __asm__("func_003BB658");
extern "C" s32 func_003BC05C__003BE138(void *) __asm__("func_003BC05C");
extern "C" s32 func_003BC774__003BE138(void *) __asm__("func_003BC774");
extern "C" void func_003BC77C__003BE138(void *) __asm__("func_003BC77C");
extern "C" s32 func_003BC7E0__003BE138(void *) __asm__("func_003BC7E0");
extern "C" void func_003BC87C__003BE138(void *, f32) __asm__("func_003BC87C");
extern "C" void func_003BD8F4__003BE138(s32) __asm__("func_003BD8F4");
extern "C" s32 func_003BDB24__003BE138(s32) __asm__("func_003BDB24");
extern "C" void func_003BDB30__003BE138(s32) __asm__("func_003BDB30");
extern "C" void func_003BDE80__003BE138(s32, f32) __asm__("func_003BDE80");
extern "C" void func_003BE030__003BE138(f32) __asm__("func_003BE030");
extern "C" void func_003BE04C__003BE138(void) __asm__("func_003BE04C");
extern "C" void func_0043F88C__003BE138(void *, f32) __asm__("func_0043F88C");
extern "C" void func_00570BAC__003BE138(void) __asm__("func_00570BAC");
extern "C" s32 D_00608318__003BE138 __asm__("D_00608318");
extern "C" u8 D_00686190__003BE138[] __asm__("D_00686190");
extern "C" s32 D_005E3908__003BE138 __asm__("D_005E3908");
extern "C" s32 D_005E390C__003BE138 __asm__("D_005E390C");
extern "C" f32 D_0065C3B0__003BE138 __asm__("D_0065C3B0");
extern "C" f32 D_0065C3B4__003BE138 __asm__("D_0065C3B4");
extern "C" u8 D_00686278__003BE138[] __asm__("D_00686278");
extern "C" u8 D_00686298__003BE138[] __asm__("D_00686298");
extern "C" u8 *D_005E38F0__003BE138 __asm__("D_005E38F0");
extern "C" s32 D_005E38E0__003BE138 __asm__("D_005E38E0");
extern "C" u8 D_00686378__003BE138[] __asm__("D_00686378");
extern "C" u8 D_0068637C__003BE138[] __asm__("D_0068637C");
extern "C" u8 D_00686380__003BE138[] __asm__("D_00686380");
extern "C" s32 D_005E3910__003BE138 __asm__("D_005E3910");
extern "C" s32 D_005E3914__003BE138 __asm__("D_005E3914");
extern "C" s32 D_005E3900__003BE138 __asm__("D_005E3900");
extern "C" s32 D_005E3904__003BE138 __asm__("D_005E3904");

extern "C" void func_003BE138(f32 dt)
{
    struct {
        s32 first;
        s32 second;
        s32 flag4;
    } stack;
    s32 i;
    s32 mask;
    s32 flags;
    s32 count;
    s32 count3;
    s32 flag5;
    s32 eligible;
    s32 id;
    u8 *p;
    u8 *obj;
    f32 value;
    f32 current;
    f32 limit;

    if (D_00608318__003BE138 != 0)
        return;

    func_003BB404__003BE138(D_00686190__003BE138, dt);
    func_003BB404__003BE138(D_00686190__003BE138 + 0x38, dt);
    func_003BB404__003BE138(D_00686190__003BE138 + 0x70, dt);

    if (D_005E3908__003BE138 & 1) {
        limit = D_0065C3B0__003BE138;
        func_0043F88C__003BE138(D_00686278__003BE138, dt);

        p = D_00686298__003BE138 + 8;
        for (i = 0; i < 7; i++, p += 0x20) {
            mask = func_003BDB24__003BE138(i);
            if (D_005E390C__003BE138 & mask) {
                value = *(f32 *)p;
                current = *(f32 *)(D_00686278__003BE138 + 8);

                if ((current <= value &&
                     value <= *(f32 *)(D_00686278__003BE138 + 4)) ||
                    (value <= current &&
                     *(f32 *)(D_00686278__003BE138 + 4) <= value)) {
                    func_003BDE80__003BE138(i, value);
                } else {
                    value = value * *(f32 *)(D_00686278__003BE138 + 8);
                    if (limit < value)
                        value = D_0065C3B0__003BE138;
                    else if (value < 0.0f)
                        value = 0.0f;

                    func_003BDE80__003BE138(i, value);
                }
            }
        }

        if (*(f32 *)(D_00686278__003BE138 + 8) == *(f32 *)(D_00686278__003BE138 + 4)) {
            flags = D_005E3908__003BE138;
            D_005E3908__003BE138 = flags & ~1;
            if (flags & 2) {
                func_003BDB30__003BE138(D_005E390C__003BE138);
                D_005E3908__003BE138 &= ~2;
            }
        }
    } else {
        p = D_00686298__003BE138 + 8;
        for (i = 0; i < 7; i++, p += 0x20)
            func_003BDE80__003BE138(i, *(f32 *)p);
    }

    stack.flag4 = 0;
    count = 0;
    count3 = 0;
    flag5 = 0;

    for (i = 0; i < 0x80; i++) {
        obj = D_005E38F0__003BE138 + i * 0x50;
        if (*(s32 *)(obj + 0x4C) != 0) {
            func_003BC87C__003BE138(obj, dt);

            if (func_003BC774__003BE138(obj) == 5)
                func_003BD8F4__003BE138(func_003BC7E0__003BE138(obj));

            eligible = 0;
            if (obj != 0) {
                id = func_003BC05C__003BE138(obj);
                if (id != D_005E38E0__003BE138) {
                    eligible = 1;
                    if (func_003BC774__003BE138(obj) != 3)
                        eligible = 0;
                }
            }

            if (eligible) {
                stack.first = func_003BC05C__003BE138(obj);
                if (func_003BB658__003BE138(&stack.first) == 4) {
                    stack.flag4 = 1;
                    func_003BC77C__003BE138(obj);
                } else {
                    stack.second = func_003BC05C__003BE138(obj);
                    if (func_003BB658__003BE138(&stack.second) == 5) {
                        flag5 = 1;
                        func_003BC77C__003BE138(obj);
                    }
                }
            }

            count++;
            if (func_003BC774__003BE138(D_005E38F0__003BE138 + i * 0x50) == 3)
                count3++;
        }
    }

    if (flag5) {
        p = D_00686378__003BE138;
        if (func_003BABC0__003BE138(p) != 0)
            func_003BC77C__003BE138(func_003BABC0__003BE138(p));

        p += 4;
        if (func_003BABC0__003BE138(p) != 0)
            func_003BC77C__003BE138(func_003BABC0__003BE138(p));
    }

    if (stack.flag4) {
        func_003BE030__003BE138(0.0f);
    } else if (flag5) {
        func_003BE030__003BE138(D_0065C3B4__003BE138);
    } else if (D_005E3910__003BE138 != 0 || D_005E3914__003BE138 != 0) {
        func_003BE04C__003BE138();
    }

    D_005E3910__003BE138 = stack.flag4;
    D_005E3914__003BE138 = flag5;

    if (func_003BABC0__003BE138(D_00686378__003BE138) == 0)
        *(s32 *)D_00686378__003BE138 = 0;

    if (func_003BABC0__003BE138(D_00686378__003BE138 + 4) == 0)
        *(s32 *)D_0068637C__003BE138 = 0;

    if (func_003BABC0__003BE138(D_00686380__003BE138) == 0)
        *(s32 *)D_00686380__003BE138 = 0;

    D_005E3900__003BE138 = count;
    D_005E3904__003BE138 = count3;
    func_00570BAC__003BE138();
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BE138);
#endif

extern "C" void func_003BE638__003BE5CC(s32) __asm__("func_003BE638");

extern "C" s32 func_003BE5CC(s32 arg0) {
    func_003BE638__003BE5CC(arg0);
    return arg0;
}

extern "C" M2C_UNK func_003C7EF0(s32);

extern "C" void func_003BE65C(void);

extern "C" void func_003BE5F4(s32 arg0, s32 arg1) {
    func_003BE65C();
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

struct Unk003BE638_0;
struct Unk003BE638_0 {
    int f0;
    int f4;
    int f8;
    int fC;
    int f10;
    int f14;
    int f18;
    int f1C;
};

extern "C" void func_003BE638(Unk003BE638_0* a4) {
    a4->f0 = 0;
    a4->f4 = 0;
    a4->f8 = 0;
    a4->fC = 0;
    a4->f10 = 0;
    a4->f14 = 0;
    a4->f18 = 0;
    a4->f1C = 0;
}

extern "C" void func_003BE65C(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_003BE638__003BE664(void *) __asm__("func_003BE638");
extern "C" u8 *func_003D8D30__003BE664(u8 *) __asm__("func_003D8D30");
extern "C" void func_003D8D44__003BE664(u8 *, u8 *, u8 *, s32) __asm__("func_003D8D44");

struct UnalignedWord_003BE664 {
    s32 value;
} __attribute__((packed));

extern "C" void func_003BE664(u8 *obj, u8 *base, u8 *offset, s32 arg)
{
    u8 *p;
    u8 *entry;
    u8 *item;
    s32 count;
    s32 size;
    s32 i;
    u32 j;
    s32 pos;

    func_003BE638__003BE664(obj);
    *(s32 *)(obj + 0x00) = arg;
    *(u8 **)(obj + 0x04) = base;
    func_003D8D44__003BE664(base, base, offset, arg);

    p = *(u8 **)(obj + 0x04);
    if (((UnalignedWord_003BE664 *)p)->value == 0)
        *(u8 **)(obj + 0x04) = 0;

    p = base + *(s32 *)offset;
    count = *(s32 *)p;
    p += 4;
    *(s32 *)(obj + 0x08) = count;
    *(u8 **)(obj + 0x0C) = p;
    size = (u32)count << 5;
    p += size;
    *(s32 *)offset += 4 + size;

    count = *(s32 *)p;
    p += 4;
    *(u8 **)(obj + 0x14) = p;
    size = (u32)count * 0x44;
    *(s32 *)(obj + 0x10) = count;
    p += size;
    *(s32 *)offset += 4 + size;

    count = *(s32 *)p;
    p += 4;
    *(u8 **)(obj + 0x1C) = p;
    size = (u32)count << 6;
    *(s32 *)(obj + 0x18) = count;
    *(s32 *)offset += 4 + size;

    for (i = 0; i < *(s32 *)(obj + 0x18); i++) {
        pos = (u32)i << 6;
        entry = *(u8 **)(obj + 0x1C) + pos;
        *(u8 **)(entry + 0x30) = *(u8 **)(obj + 0x14)
            + (u32)*(s32 *)(entry + 0x30) * 0x44;

        entry = *(u8 **)(obj + 0x1C) + pos;
        for (j = 0; j < (u32)*(s32 *)(entry + 0x24); j++) {
            item = *(u8 **)(entry + 0x30) + j * 0x44;
            *(u8 **)(item + 0x10) = *(u8 **)(obj + 0x0C)
                + ((u32)*(s32 *)(item + 0x10) << 5);
            entry = *(u8 **)(obj + 0x1C) + pos;
        }
    }

    pos = 0;
    for (i = 0; i < *(s32 *)(obj + 0x18); i++) {
        p = func_003D8D30__003BE664(*(u8 **)(obj + 0x04)) + pos;
        entry = *(u8 **)(obj + 0x1C) + ((u32)i << 6);
        ((UnalignedWord_003BE664 *)(p + 0x48))->value = (s32)entry;
        entry = *(u8 **)(obj + 0x1C) + ((u32)i << 6);
        *(u8 **)(entry + 0x28) = p;
        pos += 0x4C;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BE664);
#endif

struct Unk003BE84C_0;
struct Unk003BE84C_0 {
    char pad0[0x4];
    int f4;
};

extern "C" int func_003BE84C(Unk003BE84C_0* a4) {
    return a4->f4;
}

#ifdef NON_MATCHING
/* equivalent: eq 19/19 seeds, cover 1.00 */
/* ghidra */
struct code_003BE854 {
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
extern "C" s32 func_00443914__003BE854() __asm__("func_00443914");

extern "C" s32 func_003BE854(void *param_1) {
  bool bVar1;
  s32 lVar2;
  u32 uVar3;
  int iVar4;
  int iVar5;
  u32 uVar6;
  u32 uVar7;
  int iVar8;
  int iVar9;
  s32 lVar10;
  u32 uVar11;
  
  lVar2 = 0;
  if (*(int *)((int)param_1 + 0x24) != 0) {
    uVar3 = func_00443914__003BE854();
    uVar11 = 0;
    lVar2 = 0;
    if (*(u32 *)((int)param_1 + 0x24) != 0) {
      iVar4 = *(int *)((int)param_1 + 0x30);
      lVar10 = lVar2;
      iVar8 = 0x7fffffff;
      do {
        iVar9 = *(int *)(iVar4 + 4);
        uVar6 = (u32)iVar9;
        iVar5 = *(int *)(iVar4 + 8);
        uVar7 = (u32)iVar5;
        bVar1 = false;
        if (uVar6 < uVar7) {
          iVar5 = iVar5 - iVar9;
          if (uVar6 <= uVar3) {
            bVar1 = uVar3 <= uVar7;
          }
        }
        else {
          iVar5 = 0x15180 - (iVar9 - iVar5);
          if ((uVar6 <= uVar3) || (uVar3 <= uVar7)) {
            bVar1 = true;
          }
        }
        lVar2 = lVar10;
        iVar9 = iVar8;
        if (bVar1) {
          lVar2 = (s32)iVar4;
          iVar9 = iVar5;
          if (iVar8 <= iVar5) {
            lVar2 = lVar10;
            iVar9 = iVar8;
          }
        }
        uVar11 = uVar11 + 1;
        iVar4 = iVar4 + 0x44;
        lVar10 = lVar2;
        iVar8 = iVar9;
      } while (uVar11 < *(u32 *)((int)param_1 + 0x24));
    }
  }
  return lVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BE854);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 144/144 seeds, cover 1.00; arm 24/24 states, cover 1.00 */
extern "C" u32 func_0058C1C0__003BE934(void *) __asm__("func_0058C1C0");
extern "C" void func_0058BA2C__003BE934(void *, void *, u32) __asm__("func_0058BA2C");
extern "C" void func_003DB5F8__003BE934(void *, s32, s32, void *, void *, void *, void *) __asm__("func_003DB5F8");
extern "C" void func_0058BBD4__003BE934(void *, s32, u32) __asm__("func_0058BBD4");
extern "C" void *func_003BFF40__003BE934(s32) __asm__("func_003BFF40");
extern "C" u32 D_005E3960__003BE934 __asm__("D_005E3960");
extern "C" u8 D_0065C3B8__003BE934[] __asm__("D_0065C3B8");
extern "C" u8 D_005E3968__003BE934[] __asm__("D_005E3968");
extern "C" u8 D_005E39A8__003BE934[] __asm__("D_005E39A8");
extern "C" u8 D_005E39F8__003BE934[] __asm__("D_005E39F8");
extern "C" u8 D_005E3C00__003BE934[] __asm__("D_005E3C00");
extern "C" u8 D_00685C30__003BE934[] __asm__("D_00685C30");
extern "C" u8 D_00685C00__003BE934[] __asm__("D_00685C00");
extern "C" u8 D_00685C10__003BE934[] __asm__("D_00685C10");
extern "C" u8 D_00685C20__003BE934[] __asm__("D_00685C20");
extern "C" u8 D_0065C3D0__003BE934[] __asm__("D_0065C3D0");

extern "C" void func_003BE934(void) {
    u8 buf[0x20];
    D_005E3960__003BE934 = 0;
    u32 len1 = func_0058C1C0__003BE934(D_0065C3B8__003BE934);
    for (s32 k = 0; k < 0x20; k++) {
        buf[k] = 0;
    }
    func_0058BA2C__003BE934(buf, D_0065C3B8__003BE934, len1);
    __builtin_memcpy(D_005E3968__003BE934, buf, 0x20);
    *(void **)(D_005E3968__003BE934 + 0x30) = D_005E3C00__003BE934;
    *(u32 *)(D_005E3968__003BE934 + 0x20) = 4;
    *(u32 *)(D_005E3968__003BE934 + 0x24) = 1;
    *(void **)(D_005E3968__003BE934 + 0x28) = D_005E39A8__003BE934;
    func_003DB5F8__003BE934(
        D_005E39A8__003BE934, 0, 0,
        D_00685C30__003BE934, D_00685C00__003BE934, D_00685C10__003BE934, D_00685C20__003BE934);
    func_0058BBD4__003BE934(D_005E3C00__003BE934, 0, 0x44);
    *(void **)(D_005E3C00__003BE934 + 4) = func_003BFF40__003BE934(0x4B0);
    void *p2 = func_003BFF40__003BE934(0x4B0);
    *(u32 *)(D_005E3C00__003BE934 + 0) = 0;
    *(void **)(D_005E3C00__003BE934 + 0x10) = D_005E39F8__003BE934;
    *(void **)(D_005E3C00__003BE934 + 8) = p2;
    *(u32 *)(D_005E3C00__003BE934 + 0xC) = 0;
    u32 len2 = func_0058C1C0__003BE934(D_0065C3D0__003BE934);
    for (s32 k = 0; k < 0x20; k++) {
        buf[k] = 0;
    }
    func_0058BA2C__003BE934(buf, D_0065C3D0__003BE934, len2);
    __builtin_memcpy(D_005E39F8__003BE934, buf, 0x20);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BE934);
#endif

extern "C" s32 D_005E3960;

extern "C" void func_003BEAF0(void) {
    D_005E3960 = 0;
}

extern "C" s32 D_005E3960;

extern "C" void func_003BEAFC(void) {
    D_005E3960 += 1;
}

extern "C" s32 D_005E3960;

extern "C" void func_003BEB10(void) {
    s32 temp_2;

    temp_2 = D_005E3960 - 1;
    D_005E3960 = temp_2;
    if (temp_2 < 0) {
        D_005E3960 = 0;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003DE03C__003BEB30(s32, s32, s32) __asm__("func_003DE03C");
extern "C" s32 func_003BEB30(s32 arg0, s32 arg1) {
    s64 sp[2];
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    s32 var_2;

    func_003DE03C__003BEB30(arg0, (s32) sp, (s32) &spv10.x);
    temp_f20 = spv10.x - (*(f32 *)((u8 *)sp + 0x0));
    temp_f2 = spv10.y - (*(f32 *)((u8 *)sp + 0x4));
    spv30.x = temp_f20;
    spv20.x = temp_f20;
    temp_f1 = spv10.z - (*(f32 *)((u8 *)sp + 0x8));
    spv30.y = temp_f2;
    spv20.y = temp_f2;
    spv30.z = temp_f1;
    spv20.z = temp_f1;
    func_003DE03C__003BEB30(arg1, (s32) sp, (s32) &spv10.x);
    var_2 = 1;
    temp_f1_2 = spv10.x - (*(f32 *)((u8 *)sp + 0x0));
    temp_f2_2 = spv10.y - (*(f32 *)((u8 *)sp + 0x4));
    spv30.x = temp_f1_2;
    spv20.x = temp_f1_2;
    temp_f3 = spv10.z - (*(f32 *)((u8 *)sp + 0x8));
    spv30.y = temp_f2_2;
    spv20.y = temp_f2_2;
    spv30.z = temp_f3;
    spv20.z = temp_f3;
    if (!((temp_f20 * temp_f2 * temp_f1) < (temp_f1_2 * temp_f2_2 * temp_f3))) {
        var_2 = 0;
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BEB30);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 94/94 seeds, cover 0.98 */
/* ghidra */
struct code_003BEC1C {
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
extern "C" float D_0065C3DC__003BEC1C __asm__("D_0065C3DC");
extern "C" u32 D_00685C30__003BEC1C __asm__("D_00685C30");
extern "C" u32 D_00685C38__003BEC1C __asm__("D_00685C38");
extern "C" u32 D_00685C34__003BEC1C __asm__("D_00685C34");
extern "C" int D_005E2710__003BEC1C __asm__("D_005E2710");
extern "C" float D_00685C20__003BEC1C __asm__("D_00685C20");
extern "C" float D_00685C00__003BEC1C __asm__("D_00685C00");
extern "C" float D_00685C08__003BEC1C __asm__("D_00685C08");
extern "C" float D_00685C04__003BEC1C __asm__("D_00685C04");
extern "C" float D_00685C28__003BEC1C __asm__("D_00685C28");
extern "C" float D_00685C24__003BEC1C __asm__("D_00685C24");
extern "C" float D_0065C3E0__003BEC1C __asm__("D_0065C3E0");
extern "C" u32 D_0065C3E4__003BEC1C __asm__("D_0065C3E4");
extern "C" u32 D_0065C3E8__003BEC1C __asm__("D_0065C3E8");
extern "C" int D_005E39A0__003BEC1C __asm__("D_005E39A0");
extern "C" int D_005E399C__003BEC1C __asm__("D_005E399C");
extern "C" int * D_005E39A4__003BEC1C __asm__("D_005E39A4");
extern "C" s32 D_005E3968__003BEC1C __asm__("D_005E3968");
extern "C" u8 D_005E39A8__003BEC1C __asm__("D_005E39A8");
extern "C" void * func_003BDF80__003BEC1C() __asm__("func_003BDF80");
extern "C" s32 func_003DB5F8__003BEC1C(void *, s32, s32, s32, s32, s32, s32) __asm__("func_003DB5F8");
extern "C" s32 func_003DCB2C__003BEC1C(s32, s32) __asm__("func_003DCB2C");
extern "C" void func_003DE03C__003BEC1C(s32, s32, s32) __asm__("func_003DE03C");
extern "C" s32 func_003E650C__003BEC1C(void *, s32) __asm__("func_003E650C");

extern "C" void func_003BEC1C(s32 param_1) {
  int iVar1;
  int iVar2;
  float fVar3;
  void *pvVar4;
  s32 lVar5;
  int *piVar6;
  u8 _frame[0x120] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_120 = *(u32 *)(_frame + 0x0);
  u32 &uStack_11c = *(u32 *)(_frame + 0x4);
  u32 &uStack_118 = *(u32 *)(_frame + 0x8);
  float &fStack_110 = *(float *)(_frame + 0x10);
  float &fStack_10c = *(float *)(_frame + 0x14);
  float &fStack_108 = *(float *)(_frame + 0x18);
  u32 &uStack_100 = *(u32 *)(_frame + 0x20);
  u32 &uStack_fc = *(u32 *)(_frame + 0x24);
  u32 &uStack_f8 = *(u32 *)(_frame + 0x28);
  float &fStack_f0 = *(float *)(_frame + 0x30);
  float &fStack_ec = *(float *)(_frame + 0x34);
  float &fStack_e8 = *(float *)(_frame + 0x38);
  
  fVar3 = D_0065C3DC__003BEC1C;
  piVar6 = (int *)param_1;
  iVar1 = *piVar6;
  while (iVar2 = iVar1, iVar2 != 0) {
    uStack_120 = 0;
    func_003DE03C__003BEC1C((s32)*(int *)(iVar2 + 0x28),(s32)(int)&fStack_110,(s32)(int)&uStack_100);
    if (fVar3 < fStack_10c) {
      iVar1 = 0;
      if (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x34);
        if (*(int *)(iVar2 + 0x38) == 0) {
          **(int **)(iVar2 + 0x3c) = iVar1;
        }
        else {
          *(int *)(*(int *)(iVar2 + 0x38) + 0x34) = iVar1;
        }
        if (*(int *)(iVar2 + 0x34) == 0) {
          *(u32 *)(*(int *)(iVar2 + 0x3c) + 4) = *(u32 *)(iVar2 + 0x38);
        }
        else {
          *(u32 *)(*(int *)(iVar2 + 0x34) + 0x38) = *(u32 *)(iVar2 + 0x38);
        }
        *(int *)(*(int *)(iVar2 + 0x3c) + 8) = *(int *)(*(int *)(iVar2 + 0x3c) + 8) + -1;
        *(u32 *)(iVar2 + 0x3c) = 0;
        *(u32 *)(iVar2 + 0x34) = 0;
        *(u32 *)(iVar2 + 0x38) = 0;
      }
    }
    else {
      iVar1 = iVar2;
      if (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x34);
      }
    }
  }
  uStack_120 = D_00685C30__003BEC1C;
  uStack_11c = D_00685C34__003BEC1C;
  uStack_118 = D_00685C38__003BEC1C;
  pvVar4 = func_003BDF80__003BEC1C();
  lVar5 = func_003E650C__003BEC1C(*(void **)(D_005E2710__003BEC1C + 0x1c4),(s32)(int)pvVar4);
  if (lVar5 != 0) {
    uStack_120 = *(u32 *)((int)lVar5 + 0xc0);
    uStack_118 = *(u32 *)((int)lVar5 + 200);
  }
  fStack_110 = D_00685C00__003BEC1C * D_0065C3E0__003BEC1C;
  fStack_10c = D_00685C04__003BEC1C * D_0065C3E0__003BEC1C;
  fStack_108 = D_00685C08__003BEC1C * D_0065C3E0__003BEC1C;
  fStack_e8 = D_00685C28__003BEC1C * D_0065C3E0__003BEC1C;
  fStack_f0 = D_00685C20__003BEC1C * D_0065C3E0__003BEC1C;
  fStack_ec = D_00685C24__003BEC1C * D_0065C3E0__003BEC1C;
  uStack_11c = D_0065C3E4__003BEC1C;
  uStack_100 = 0;
  uStack_fc = D_0065C3E8__003BEC1C;
  uStack_f8 = 0;
  func_003DB5F8__003BEC1C(&D_005E39A8__003BEC1C,0,0,(s32)(int)&uStack_120,(s32)(int)&fStack_110,
                (s32)(int)&uStack_100,(s32)(int)&fStack_f0);
  lVar5 = func_003DCB2C__003BEC1C(((s32)&D_005E39A8__003BEC1C),(s32)(int)pvVar4);
  if (lVar5 != 0) {
    if (piVar6[1] == 0) {
      D_005E399C__003BEC1C = *piVar6;
      D_005E39A0__003BEC1C = 0;
      if (*piVar6 != 0) {
        *(s32 **)(*piVar6 + 0x38) = &D_005E3968__003BEC1C;
      }
      *piVar6 = (int)&D_005E3968__003BEC1C;
      if (D_005E399C__003BEC1C == 0) {
        piVar6[1] = (int)&D_005E3968__003BEC1C;
      }
    }
    else {
      *(s32 **)(piVar6[1] + 0x34) = &D_005E3968__003BEC1C;
      D_005E39A0__003BEC1C = piVar6[1];
      D_005E399C__003BEC1C = 0;
      piVar6[1] = (int)&D_005E3968__003BEC1C;
    }
    D_005E39A4__003BEC1C = piVar6;
    piVar6[2] = piVar6[2] + 1;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BEC1C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.98 (structured inputs) */
extern "C" u8 D_005E2710__003BEF04[] __asm__("D_005E2710");
extern "C" u8 D_005E4FF0__003BEF04[] __asm__("D_005E4FF0");
extern "C" u8 D_0065C528__003BEF04[] __asm__("D_0065C528");
extern "C" void func_001395AC__003BEF04(void *, s32) __asm__("func_001395AC");
extern "C" void *func_00139810__003BEF04(s32) __asm__("func_00139810");
extern "C" void *func_003BDF80__003BEF04(void) __asm__("func_003BDF80");
extern "C" void *func_003BE84C__003BEF04(void *) __asm__("func_003BE84C");
extern "C" s32 func_003BEB30__003BEF04(s32, s32) __asm__("func_003BEB30");
extern "C" void func_003BEC1C__003BEF04(void *) __asm__("func_003BEC1C");
extern "C" void func_003C7EF0__003BEF04(void *) __asm__("func_003C7EF0");
extern "C" void func_003CA23C__003BEF04(void *) __asm__("func_003CA23C");
extern "C" void func_003CA3B4__003BEF04(void *, void *) __asm__("func_003CA3B4");
extern "C" void func_003D8D0C__003BEF04(void *, void *, void *) __asm__("func_003D8D0C");
extern "C" void func_003D8F14__003BEF04(void *, s32) __asm__("func_003D8F14");
extern "C" void func_003E60EC__003BEF04(void *, void *, void *) __asm__("func_003E60EC");
extern "C" void func_003FA510__003BEF04(void *, void *, void *) __asm__("func_003FA510");

extern "C" void func_003BEF04(u8 *arg0, u8 *arg1) {
    f32 pos[3];
    u32 vec_buf[4];
    u32 best_list_buf[2];
    f32 bbox_min[3];
    f32 bbox_max[3];
    u32 query_buf[7];
    u8 *vec = (u8 *)vec_buf;
    u8 *best_list = (u8 *)best_list_buf;
    u8 *query = (u8 *)query_buf;

    u8 *src_pos = (u8 *)func_003BDF80__003BEF04();
    pos[0] = *(f32 *)(src_pos + 0x0);
    pos[1] = *(f32 *)(src_pos + 0x4);
    pos[2] = *(f32 *)(src_pos + 0x8);

    *(u32 *)(vec + 0x0) = 0;
    *(u32 *)(vec + 0x4) = 0;
    *(u32 *)(vec + 0xC) = 0;

    u8 *mgr = *(u8 **)(*(u8 **)D_005E2710__003BEF04 + 0x1C4);
    if (mgr != 0) {
        func_003E60EC__003BEF04(mgr, pos, vec);
    }

    *(u32 *)(best_list + 0x4) = 0;
    f32 best_vol = 3.402823466e+38f;
    u8 *best_obj = 0;

    u8 *head_node = (u8 *)func_00139810__003BEF04(0xC);
    *(u8 **)(head_node + 0x0) = head_node;
    *(u8 **)(head_node + 0x4) = head_node;
    *(u8 **)(best_list + 0x4) = head_node;

    u8 **it = *(u8 ***)(vec + 0x0);
    if (it != *(u8 ***)(vec + 0x4)) {
        do {
            u8 *obj = *it;
            func_003FA510__003BEF04(obj, bbox_min, bbox_max);
            f32 dx = bbox_max[0] - bbox_min[0];
            f32 dy = bbox_max[1] - bbox_min[1];
            f32 dz = bbox_max[2] - bbox_min[2];
            f32 vol = (dx * dy) * dz;

            if (((*(u16 *)(obj + 0x60) >> 3) & 1) != 0) {
                if (func_003BE84C__003BEF04(obj + 0xE8) != 0 && vol < best_vol) {
                    *(u8 **)(query + 0x04) = D_0065C528__003BEF04;
                    *(f32 *)(query + 0x08) = pos[0];
                    *(f32 *)(query + 0x0C) = pos[1];
                    *(f32 *)(query + 0x10) = pos[2];
                    *(u32 *)(query + 0x00) = 0;
                    *(u32 *)(query + 0x18) = 0;
                    *(s32 *)D_005E4FF0__003BEF04 = *(s32 *)D_005E4FF0__003BEF04 + 1;

                    u8 *qnode = (u8 *)func_00139810__003BEF04(0xC);
                    *(u8 **)(qnode + 0x0) = qnode;
                    *(u8 **)(qnode + 0x4) = qnode;
                    *(u8 **)(query + 0x18) = qnode;

                    void *sub = func_003BE84C__003BEF04(obj + 0xE8);
                    func_003D8D0C__003BEF04(sub, pos, query);

                    u8 *qhead = *(u8 **)(query + 0x18);
                    if (*(u8 **)(qhead + 0x0) != qhead) {
                        best_vol = vol;
                        best_obj = obj;
                        u8 *old_best = *(u8 **)(best_list + 0x4);
                        *(s32 *)(best_list + 0x0) = *(s32 *)(query + 0x14);
                        *(u8 **)(best_list + 0x4) = *(u8 **)(query + 0x18);
                        *(u8 **)(query + 0x18) = old_best;
                    }

                    func_003CA23C__003BEF04(query + 0x14);
                    u8 *free_node = *(u8 **)(query + 0x18);
                    if (free_node != 0) {
                        func_001395AC__003BEF04(free_node, 0xC);
                    }
                    func_003D8F14__003BEF04(query, 2);
                }
            }

            it++;
        } while (it != *(u8 ***)(vec + 0x4));
    }

    if (best_obj != 0) {
        func_003CA3B4__003BEF04(best_list, (void *)func_003BEB30__003BEF04);

        u8 *list_head = *(u8 **)(best_list + 0x4);
        u8 *cur = *(u8 **)(list_head + 0x0);
        while (cur != list_head) {
            u8 *val = *(u8 **)(cur + 0x8);
            u32 item_addr = (u32)val[0x48]
                          | ((u32)val[0x49] << 8)
                          | ((u32)val[0x4A] << 16)
                          | ((u32)val[0x4B] << 24);
            u8 *item = (u8 *)item_addr;

            if (item != 0 && *(u32 *)(item + 0x24) != 0) {
                u8 *dst = (*(u32 *)(item + 0x20) & 1) != 0 ? arg1 : arg0;
                u8 *tail = *(u8 **)(dst + 0x4);
                if (tail != 0) {
                    *(u8 **)(tail + 0x34) = item;
                    *(u8 **)(item + 0x34) = 0;
                    *(u8 **)(item + 0x38) = *(u8 **)(dst + 0x4);
                    *(u8 **)(dst + 0x4) = item;
                } else {
                    u8 *head = *(u8 **)(dst + 0x0);
                    *(u8 **)(item + 0x38) = 0;
                    *(u8 **)(item + 0x34) = head;
                    if (*(u8 **)(dst + 0x0) != 0) {
                        *(u8 **)(*(u8 **)(dst + 0x0) + 0x38) = item;
                    }
                    *(u8 **)(dst + 0x0) = item;
                    if (*(u8 **)(item + 0x34) == 0) {
                        *(u8 **)(dst + 0x4) = item;
                    }
                }
                *(u8 **)(item + 0x3C) = dst;
                *(s32 *)(dst + 0x8) = *(s32 *)(dst + 0x8) + 1;
            }

            cur = *(u8 **)(cur + 0x0);
            list_head = *(u8 **)(best_list + 0x4);
        }

        if (*(s32 *)(arg1 + 0x8) != 0) {
            func_003BEC1C__003BEF04(arg1);
        } else {
            func_003BEC1C__003BEF04(arg0);
        }
    }

    func_003CA23C__003BEF04(best_list);
    u8 *bl_head = *(u8 **)(best_list + 0x4);
    if (bl_head != 0) {
        func_001395AC__003BEF04(bl_head, 0xC);
    }

    u8 *vec_begin = *(u8 **)(vec + 0x0);
    if (vec_begin != 0) {
        s32 n = (s32)(*(u32 *)(vec + 0xC) - (u32)vec_begin) >> 2;
        u32 bytes = (u32)(n << 2);
        if (bytes < 0x81U) {
            func_001395AC__003BEF04(vec_begin, (s32)bytes);
        } else {
            func_003C7EF0__003BEF04(vec_begin);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BEF04);
#endif
