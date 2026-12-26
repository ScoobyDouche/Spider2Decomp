#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK D_0065A158;
extern "C" M2C_UNK D_0065AAE0;
extern "C" M2C_UNK D_0065AAE8;
extern "C" M2C_UNK D_0065AAF8;

extern "C" M2C_UNK *func_003BADD8(s32 arg0) {
    if (arg0 == 1) {
        goto block_10;
    }
    if (arg0 < 2) {
        goto block_3;
    }
    goto block_6;
block_3:
    if (arg0 == 0) {
        goto block_9;
    }
    return NULL;
block_6:
    if (arg0 == 2) {
        goto block_11;
    }
    if (arg0 == 3) {
        goto block_12;
    }
    return NULL;
block_9:
    return &D_0065A158;
block_10:
    return &D_0065AAE0;
block_11:
    return &D_0065AAE8;
block_12:
    return &D_0065AAF8;
}

#ifdef NON_MATCHING
/* equivalent: eq 26/26 seeds, cover 1.00 */
/* ghidra */
struct code_003BAE3C {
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
extern "C" u8 D_005F242F__003BAE3C __asm__("D_005F242F");
extern "C" u8 D_005F2430__003BAE3C __asm__("D_005F2430");
extern "C" s32 func_0058C1C0__003BAE3C(s32) __asm__("func_0058C1C0");

extern "C" u8 * func_003BAE3C() {
  int iVar1;
  int iVar2;
  
  iVar1 = func_0058C1C0__003BAE3C(((s32)&D_005F2430__003BAE3C));
  iVar2 = iVar1 + -1;
  if ((0 < iVar2) && ((&D_005F242F__003BAE3C)[iVar1] != '\\')) {
    for (iVar2 = iVar1 + -2; (0 < iVar2 && ((&D_005F2430__003BAE3C)[iVar2] != '\\')); iVar2 = iVar2 + -1) {
    }
  }
  if ((&D_005F2430__003BAE3C)[iVar2] == '\\') {
    iVar2 = iVar2 + 1;
  }
  return &D_005F2430__003BAE3C + iVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BADD8", func_003BAE3C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 265/265 seeds, cover 1.00; arm 24/24 states, cover 0.66 (drafted by LLM) */
extern "C" s32 D_005E244C__003BAEC4 __asm__("D_005E244C");
extern "C" s32 D_005E38E4__003BAEC4 __asm__("D_005E38E4");
extern "C" s32 D_005E3B5C__003BAEC4 __asm__("D_005E3B5C");
extern "C" u8 D_0065ABF8__003BAEC4[] __asm__("D_0065ABF8");
extern "C" u8 D_0065AC18__003BAEC4[] __asm__("D_0065AC18");
extern "C" u8 D_0065C0B8__003BAEC4[] __asm__("D_0065C0B8");
extern "C" u8 D_0065C0D0__003BAEC4[] __asm__("D_0065C0D0");
extern "C" u8 D_0065C0D8__003BAEC4[] __asm__("D_0065C0D8");
extern "C" u8 D_00660D10__003BAEC4[] __asm__("D_00660D10");
extern "C" u8 D_00685F70__003BAEC4[] __asm__("D_00685F70");
extern "C" u8 D_006B2578__003BAEC4[] __asm__("D_006B2578");

extern "C" void func_003B239C__003BAEC4(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__003BAEC4(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2514__003BAEC4(void *, void *) __asm__("func_003B2514");
extern "C" void func_003B2608__003BAEC4(void *, void *, s32) __asm__("func_003B2608");
extern "C" s32 func_003B6254__003BAEC4(void *) __asm__("func_003B6254");
extern "C" s32 func_003B643C__003BAEC4(void *, void *, void *) __asm__("func_003B643C");
extern "C" s32 func_003B6930__003BAEC4(void *) __asm__("func_003B6930");
extern "C" void func_003B6960__003BAEC4(void *, s32) __asm__("func_003B6960");
extern "C" void *func_003BACF0__003BAEC4(s32) __asm__("func_003BACF0");
extern "C" void *func_003BAD64__003BAEC4(s32) __asm__("func_003BAD64");
extern "C" void *func_003BADD8__003BAEC4(s32) __asm__("func_003BADD8");
extern "C" void func_003BB34C__003BAEC4(void *) __asm__("func_003BB34C");
extern "C" void func_003BB404__003BAEC4(void *, f32) __asm__("func_003BB404");
extern "C" s32 func_00457AB0__003BAEC4(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__003BAEC4(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_00458338__003BAEC4(void *, void *, void *) __asm__("func_00458338");
extern "C" void func_00570BAC__003BAEC4(void) __asm__("func_00570BAC");
extern "C" s32 func_00571374__003BAEC4(s32, s32, s32) __asm__("func_00571374");
extern "C" void func_00575B10__003BAEC4(void) __asm__("func_00575B10");
extern "C" s32 func_00575B30__003BAEC4(void *, void *) __asm__("func_00575B30");
extern "C" void *func_0058BC8C__003BAEC4(void *, void *) __asm__("func_0058BC8C");
extern "C" void *func_0058C0A8__003BAEC4(void *, void *) __asm__("func_0058C0A8");
extern "C" s32 func_0058F890__003BAEC4(void *, void *) __asm__("func_0058F890");
extern "C" void *func_0058FB40__003BAEC4(void *) __asm__("func_0058FB40");

extern "C" void func_003BAEC4(u8 *obj, u8 *dir, u8 *name, s32 wait)
{
    u8 frame[0x4C0] __attribute__((aligned(16)));
    s32 flag;
    s32 handle;

    *(s32 *)(frame + 0x4B0) = wait;

    if (*(s32 *)(obj + 0x20) != 0) {
        if (func_0058F890__003BAEC4(name, obj) == 0)
            return;
        func_003BB34C__003BAEC4(obj);
    }

    frame[0] = 0;
    frame[0x100] = 0;
    func_0058BC8C__003BAEC4(frame, D_006B2578__003BAEC4);
    func_0058BC8C__003BAEC4(frame, D_0065C0B8__003BAEC4);
    func_0058BC8C__003BAEC4(frame, func_003BADD8__003BAEC4(D_005E3B5C__003BAEC4));
    func_0058BC8C__003BAEC4(frame, D_0065C0D0__003BAEC4);
    func_0058BC8C__003BAEC4(frame, func_003BAD64__003BAEC4(D_005E244C__003BAEC4));
    func_0058BC8C__003BAEC4(frame, D_0065C0D0__003BAEC4);
    func_0058BC8C__003BAEC4(frame, dir);
    func_0058BC8C__003BAEC4(frame, D_0065C0D0__003BAEC4);
    func_0058C0A8__003BAEC4(frame + 0x100, frame);
    func_0058BC8C__003BAEC4(frame, name);
    func_0058BC8C__003BAEC4(frame, D_0065AC18__003BAEC4);
    func_0058FB40__003BAEC4(frame);
    func_0058BC8C__003BAEC4(frame + 0x100, name);
    func_0058BC8C__003BAEC4(frame + 0x100, D_0065C0D8__003BAEC4);
    func_0058BC8C__003BAEC4(frame + 0x100, func_003BACF0__003BAEC4(D_005E244C__003BAEC4));
    func_0058BC8C__003BAEC4(frame + 0x100, D_0065AC18__003BAEC4);
    func_0058FB40__003BAEC4(frame + 0x100);

    if (D_005E38E4__003BAEC4 != 0) {
        func_003B239C__003BAEC4(frame + 0x200);
        func_003B239C__003BAEC4(frame + 0x220);
        func_003B2608__003BAEC4(frame + 0x240, name, 0x19);
        func_003B23C4__003BAEC4(frame + 0x200, frame + 0x240);

        func_00457AB0__003BAEC4(frame + 0x280, name, -1);
        func_00457AB0__003BAEC4(frame + 0x290, D_0065C0D8__003BAEC4, -1);
        func_00458338__003BAEC4(frame + 0x270, frame + 0x280, frame + 0x290);
        func_00457AB0__003BAEC4(frame + 0x2A0, func_003BACF0__003BAEC4(D_005E244C__003BAEC4), -1);
        func_00458338__003BAEC4(frame + 0x260, frame + 0x270, frame + 0x2A0);
        func_003B2608__003BAEC4(frame + 0x240, *(void **)(frame + 0x260), 0x19);
        func_003B23C4__003BAEC4(frame + 0x220, frame + 0x240);

        func_00457DD0__003BAEC4(frame + 0x260, 2);
        func_00457DD0__003BAEC4(frame + 0x2A0, 2);
        func_00457DD0__003BAEC4(frame + 0x270, 2);
        func_00457DD0__003BAEC4(frame + 0x290, 2);
        func_00457DD0__003BAEC4(frame + 0x280, 2);

        func_003B6930__003BAEC4(frame + 0x240);

        if (func_003B643C__003BAEC4(D_00685F70__003BAEC4, frame + 0x200, frame + 0x240) != 0) {
            flag = (*(s32 *)(obj + 0x24) != 1);
            handle = func_003B6254__003BAEC4(D_00685F70__003BAEC4);
            *(s32 *)(obj + 0x2C) =
                func_00571374__003BAEC4(flag, handle, *(s32 *)(frame + 0x260));
        }

        if (func_003B643C__003BAEC4(D_00685F70__003BAEC4, frame + 0x220, frame + 0x240) != 0) {
            flag = (*(s32 *)(obj + 0x24) != 1);
            handle = func_003B6254__003BAEC4(D_00685F70__003BAEC4);
            *(s32 *)(obj + 0x28) =
                func_00571374__003BAEC4(flag, handle, *(s32 *)(frame + 0x260));
        }

        func_003B6960__003BAEC4(frame + 0x240, 2);
    } else {
        frame[0x2B0] = 0;
        frame[0x3B0] = 0;
        func_0058BC8C__003BAEC4(frame + 0x2B0, D_00660D10__003BAEC4);
        func_0058BC8C__003BAEC4(frame + 0x2B0, dir);
        func_0058BC8C__003BAEC4(frame + 0x2B0, D_0065C0D0__003BAEC4);
        func_0058BC8C__003BAEC4(frame + 0x2B0, name);
        func_0058BC8C__003BAEC4(frame + 0x3B0, frame + 0x2B0);
        func_0058BC8C__003BAEC4(frame + 0x2B0, D_0065ABF8__003BAEC4);
        func_0058FB40__003BAEC4(frame + 0x2B0);
        func_0058BC8C__003BAEC4(frame + 0x3B0, D_0065C0D8__003BAEC4);
        func_0058BC8C__003BAEC4(frame + 0x3B0, func_003BACF0__003BAEC4(D_005E244C__003BAEC4));
        func_0058BC8C__003BAEC4(frame + 0x3B0, D_0065ABF8__003BAEC4);
        func_0058FB40__003BAEC4(frame + 0x3B0);

        handle = func_00575B30__003BAEC4(0, frame + 0x2B0);
        *(s32 *)(obj + 0x34) = handle;
        if (handle != -1) {
            flag = (*(s32 *)(obj + 0x24) != 1);
            *(s32 *)(obj + 0x2C) = func_00571374__003BAEC4(flag, handle, 0);
        }

        handle = func_00575B30__003BAEC4(0, frame + 0x3B0);
        *(s32 *)(obj + 0x30) = handle;
        if (handle != -1) {
            flag = (*(s32 *)(obj + 0x24) != 1);
            *(s32 *)(obj + 0x28) = func_00571374__003BAEC4(flag, handle, 0);
        }
    }

    func_003B2514__003BAEC4(obj, name);
    *(s32 *)(obj + 0x20) = 1;

    if (*(s32 *)(frame + 0x4B0) != 0) {
        do {
            func_00570BAC__003BAEC4();
            func_00575B10__003BAEC4();
            func_003BB404__003BAEC4(obj, 0.0f);
        } while (*(s32 *)(obj + 0x20) != 2);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BADD8", func_003BAEC4);
#endif
