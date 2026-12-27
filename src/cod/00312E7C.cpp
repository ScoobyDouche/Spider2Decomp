#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 832/832 seeds, cover 0.98; arm 24/24 states, cover 0.31 (drafted by LLM) */
extern "C" u8 *D_005E2710__00312E7C __asm__("D_005E2710");
extern "C" u8 D_00647668__00312E7C[] __asm__("D_00647668");
extern "C" u8 D_00648F40__00312E7C[] __asm__("D_00648F40");
extern "C" u8 D_006853B0__00312E7C[] __asm__("D_006853B0");
extern "C" u8 D_006855F8__00312E7C[] __asm__("D_006855F8");
extern "C" void *func_0030A308__00312E7C(void) __asm__("func_0030A308");
extern "C" void func_0033A7FC__00312E7C(void *, s32) __asm__("func_0033A7FC");
extern "C" void func_0033A820__00312E7C(void *, void *, void *, void *) __asm__("func_0033A820");
extern "C" void func_003B239C__00312E7C(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00312E7C(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__00312E7C(void *, void *, s32) __asm__("func_003B2608");
extern "C" void func_003B2A8C__00312E7C(void *, s32, s32 *) __asm__("func_003B2A8C");
extern "C" s32 func_003B2CC4__00312E7C(s32) __asm__("func_003B2CC4");
extern "C" s32 func_00420698__00312E7C(void *, void *, s32) __asm__("func_00420698");
extern "C" void func_00420D00__00312E7C(void *, s32, s32, s32) __asm__("func_00420D00");
extern "C" void func_00421620__00312E7C(void) __asm__("func_00421620");
extern "C" u8 *func_0042FB9C__00312E7C(void *, void *, void *, void *, void *, s32, void *) __asm__("func_0042FB9C");
extern "C" void func_00457AB0__00312E7C(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00312E7C(void *, s32) __asm__("func_00457DD0");
extern "C" void func_004583F4__00312E7C(void *, void *, void *) __asm__("func_004583F4");
extern "C" void func_00466D4C__00312E7C(void *) __asm__("func_00466D4C");
extern "C" void func_00466ED0__00312E7C(s32) __asm__("func_00466ED0");
extern "C" s32 func_00467240__00312E7C(void *, s32) __asm__("func_00467240");

struct UnalignedWord_00312E7C {
    s32 value;
} __attribute__((packed));

extern "C" void func_00312E7C(u8 *out, u8 *context, u8 *owner, s32 unused, u8 *stream)
{
    u8 frame[0xC0] __attribute__((aligned(16)));
    u8 *p;
    s32 i;
    s32 index;

    *(s32 *)(out + 0x08) = 0;
    *(s32 *)(out + 0x0C) = 0;
    *(s32 *)(out + 0x04) = 0;
    *(s32 *)(out + 0x00) = 0;
    *(s32 *)(out + 0x10) = 0;

    func_003B239C__00312E7C(frame);

    p = *(u8 **)(stream + 0x04);
    for (i = 0; i < 0x20; i += 4) {
        *(s32 *)(frame + i) = ((UnalignedWord_00312E7C *)(p + i))->value;
    }
    *(u8 **)(stream + 0x04) = p + 0x20;

    if (*(s8 *)(frame + 0x00) != 0) {
        s32 buffer;
        s32 resource;

        *(s32 *)(frame + 0xB0) = 0;
        func_003B2A8C__00312E7C(frame, 0, (s32 *)(frame + 0xB0));
        buffer = func_003B2CC4__00312E7C(*(s32 *)(frame + 0xB0));
        func_00420D00__00312E7C(frame, 0, *(s32 *)(frame + 0xB0), buffer);
        func_00421620__00312E7C();
        resource = func_00420698__00312E7C(frame, D_006855F8__00312E7C, buffer);
        func_00457AB0__00312E7C(frame + 0x30, owner + 0x10, -1);
        func_004583F4__00312E7C(frame + 0x20, frame + 0x30, D_00648F40__00312E7C);
        func_00457DD0__00312E7C(frame + 0x30, 2);
        *(s32 *)(out + 0x10) = func_00467240__00312E7C(frame + 0x20, resource);
        func_00466D4C__00312E7C(owner);
        func_00466ED0__00312E7C(1);
        func_00457DD0__00312E7C(frame + 0x20, 2);
    }

    if ((*(s32 *)(context + 0x04) & 0x2000) == 0) {
        return;
    }

    p = *(u8 **)(stream + 0x04);
    *(s8 *)(frame + 0x40) = *(s8 *)(p + 0x00);
    *(s8 *)(frame + 0x41) = *(s8 *)(p + 0x01);
    *(u8 **)(stream + 0x04) = p + 0x02;

    index = 0;
    if (*(u16 *)(frame + 0x40) == 0) {
        return;
    }

    do {
        u8 flags;
        void *source;
        u8 *manager;
        u8 *obj;
        u8 *vt;

        func_003B239C__00312E7C(frame);
        func_003B2608__00312E7C(frame + 0x50, D_00647668__00312E7C, 0x2F);

        p = *(u8 **)(stream + 0x04);
        for (i = 0; i < 0x20; i += 4) {
            *(s32 *)(frame + i) = ((UnalignedWord_00312E7C *)(p + i))->value;
        }
        *(u8 **)(stream + 0x04) = p + 0x20;

        for (i = 0; i < 0x20; i += 4) {
            *(s32 *)(frame + 0x50 + i) =
                ((UnalignedWord_00312E7C *)(p + 0x20 + i))->value;
        }
        *(u8 **)(stream + 0x04) = p + 0x40;

        *(s32 *)(frame + 0xB4) =
            ((UnalignedWord_00312E7C *)(p + 0x40))->value;
        *(u8 **)(stream + 0x04) = p + 0x44;

        flags = *(u8 *)(p + 0x44);
        *(u8 **)(stream + 0x04) = p + 0x45;
        *(u8 *)(frame + 0x70) = flags;

        if (*(s8 *)(frame + 0x00) != 0 && (flags & 0x20) == 0) {
            source = func_0030A308__00312E7C();
            func_003B239C__00312E7C(frame + 0x80);
            if (source != (void *)(frame + 0x80)) {
                func_003B23C4__00312E7C(frame + 0x80, source);
            }

            manager = D_005E2710__00312E7C + 0xA8;
            func_00457AB0__00312E7C(frame + 0x20, frame, -1);
            func_00457AB0__00312E7C(frame + 0xA0, D_00647668__00312E7C, -1);
            obj = func_0042FB9C__00312E7C(manager, frame + 0x20, frame + 0x80,
                                D_006853B0__00312E7C, frame + 0xA0, 0x81, 0);
            func_00457DD0__00312E7C(frame + 0xA0, 2);
            func_00457DD0__00312E7C(frame + 0x20, 2);

            vt = *(u8 **)(obj + 0x00);
            ((void (*)(void *, s32))*(u32 *)(vt + 0x564))(
                obj + *(s16 *)(vt + 0x560), *(s32 *)(frame + 0xB4));

            if (*(u8 *)(frame + 0x70) != 0) {
                u8 *dest;
                u8 *data;
                u8 *old;
                u32 pad;

                func_003B239C__00312E7C(frame + 0x80);
                func_003B2608__00312E7C(frame + 0x80, frame + 0x50, 0x2F);

                dest = *(u8 **)(obj + 0x110) + 0x60;
                if (frame + 0x80 != dest) {
                    func_003B23C4__00312E7C(dest, frame + 0x80);
                }

                if (*(u8 *)(frame + 0x70) & 0x02) {
                    *(s32 *)(obj + 0x11C) |= 0x02;
                } else {
                    *(s32 *)(obj + 0x11C) &= -3;
                }

                if (*(u8 *)(frame + 0x70) & 0x04) {
                    *(s32 *)(obj + 0x11C) |= 0x04;
                } else {
                    *(s32 *)(obj + 0x11C) &= -5;
                }

                if (*(u8 *)(frame + 0x70) & 0x08) {
                    *(s32 *)(obj + 0x11C) |= 0x10;
                } else {
                    *(s32 *)(obj + 0x11C) &= -17;
                }

                if (*(u8 *)(frame + 0x70) & 0x20) {
                    *(s32 *)(obj + 0x11C) |= 0x20;
                } else {
                    *(s32 *)(obj + 0x11C) &= -33;
                }

                p = *(u8 **)(stream + 0x04);
                pad = 0x10 - ((u32)p & 0x0F);
                if (pad < 0x10) {
                    *(u8 **)(stream + 0x04) = p + pad;
                    p = *(u8 **)(stream + 0x04);
                }

                pad = 4 - ((u32)p & 3);
                if (pad < 4) {
                    *(u8 **)(stream + 0x04) = p + pad;
                }

                data = *(u8 **)(stream + 0x04);
                *(u8 **)(stream + 0x04) = data + 0xC8;
                func_0033A820__00312E7C(data, context, data, stream);

                old = *(u8 **)(obj + 0x110);
                if ((*(u16 *)(old + 0xC6) >> 15) != 0 && old != 0) {
                    func_0033A7FC__00312E7C(old, 3);
                }

                vt = *(u8 **)(obj + 0x00);
                *(u8 **)(obj + 0x110) = data;
                ((void (*)(void *, void *))*(u32 *)(vt + 0x5FC))(
                    obj + *(s16 *)(vt + 0x5F8), owner);

                if (*(u8 *)(frame + 0x70) & 0x10) {
                    vt = *(u8 **)(obj + 0x00);
                    ((void (*)(void *, s32))*(u32 *)(vt + 0x5BC))(
                        obj + *(s16 *)(vt + 0x5B8), 1);
                } else {
                    vt = *(u8 **)(obj + 0x00);
                    ((void (*)(void *, s32))*(u32 *)(vt + 0x5B4))(
                        obj + *(s16 *)(vt + 0x5B0), 1);
                }

                if ((*(s32 *)(obj + 0x11C) & 1) == 0) {
                    vt = *(u8 **)(obj + 0x00);
                    ((void (*)(void *, s32))*(u32 *)(vt + 0x5BC))(
                        obj + *(s16 *)(vt + 0x5B8), 1);
                    vt = *(u8 **)(obj + 0x00);
                    ((void (*)(void *, s32))*(u32 *)(vt + 0x5B4))(
                        obj + *(s16 *)(vt + 0x5B0), 1);
                } else {
                    vt = *(u8 **)(obj + 0x00);
                    ((void (*)(void *, s32))*(u32 *)(vt + 0x5B4))(
                        obj + *(s16 *)(vt + 0x5B0), 1);
                    vt = *(u8 **)(obj + 0x00);
                    ((void (*)(void *, s32))*(u32 *)(vt + 0x5BC))(
                        obj + *(s16 *)(vt + 0x5B8), 1);
                }
            }

            vt = *(u8 **)(owner + 0x00);
            ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x52C))(
                owner + *(s16 *)(vt + 0x528), *(s32 *)(obj + 0x38), 1);
        }

        index++;
    } while (index < (s32)*(u16 *)(frame + 0x40));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00312E7C", func_00312E7C);
#endif

extern "C" M2C_UNK func_003C7EF0__0031344C(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_0031344C(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__0031344C(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_0031368C__00313470(void *) __asm__("func_0031368C");

extern "C" void func_00313470(s32 *arg0, s32 arg1) {
    func_0031368C__00313470(arg0);
    *arg0 = arg1;
}

#ifdef NON_MATCHING
/* equivalent: eq 60/60 seeds, cover 1.00 */
/* ghidra */
struct code__003134A4 {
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
extern "C" int D_005E1BD4__003134A4 __asm__("D_005E1BD4");
extern "C" int func_00139810__003134A4(int) __asm__("func_00139810");
extern "C" void func_0031368C__003134A4(void *, s32, s32, s32, s32, s32) __asm__("func_0031368C");
extern "C" s32 func_003C7EC8__003134A4(s32) __asm__("func_003C7EC8");
extern "C" s32 func_0050DE48__003134A4(s32) __asm__("func_0050DE48");
extern "C" void func_0050E058__003134A4(void *, s32) __asm__("func_0050E058");

extern "C" void func_003134A4(int *param_1,u32 param_2, s32 parg2, s32 parg3, s32 parg4, s32 parg5) {
  u8 bVar1;
  u32 *puVar2;
  int iVar3;
  u32 uVar4;
  int *piVar5;
  int iVar6;
  u32 uVar7;
  u32 uVar8;
  u32 uVar9;
  
  if ((param_2 != *(u8 *)((int)param_1 + 5)) && (1 < param_2)) {
    func_0031368C__003134A4((void *)param_1, (s32)param_2, (s32)parg2, (s32)parg3, (s32)parg4, (s32)parg5);
    *(char *)((int)param_1 + 5) = (char)param_2;
    puVar2 = (u32 *)*param_1;
    iVar3 = func_003C7EC8__003134A4((((u32)param_2 & 0xff) + 1) * 4);
    bVar1 = *(u8 *)((int)param_1 + 5);
    *param_1 = iVar3;
    *(u32 **)((u32)bVar1 * 4 + iVar3) = puVar2;
    if (bVar1 != 0) {
      uVar8 = 0;
      do {
        uVar9 = uVar8 + 1;
        uVar4 = func_0050DE48__003134A4(puVar2);
        iVar3 = uVar8 * 4;
        *(u32 *)(iVar3 + *param_1) = uVar4;
        **(u32 **)(iVar3 + *param_1) = *puVar2;
        uVar7 = 0;
        if (puVar2[2] != 0) {
          iVar6 = puVar2[3];
          while( true ) {
            if (*(int *)(*(int *)((int)uVar7 * 8 + iVar6 + 4) + 0x3c) != 0) {
              func_0050E058__003134A4(*(void **)(iVar3 + *param_1),uVar7);
            }
            uVar7 = (u32)((int)uVar7 + 1);
            if ((u32)(s32)(int)puVar2[2] <= uVar7) break;
            iVar6 = puVar2[3];
          }
        }
        uVar8 = uVar9;
      } while (uVar9 < *(u8 *)((int)param_1 + 5));
    }
    iVar3 = D_005E1BD4__003134A4;
    piVar5 = (int *)func_00139810__003134A4(0xc);
    if (piVar5 != (int *)0xfffffff8) {
      piVar5[2] = (int)param_1;
    }
    puVar2 = *(u32 **)(iVar3 + 4);
    *piVar5 = iVar3;
    piVar5[1] = (int)puVar2;
    *puVar2 = piVar5;
    *(int **)(iVar3 + 4) = piVar5;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00312E7C", func_003134A4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* m2c --context */
extern "C" void func_0050DFD8__00313610(void *, s32) __asm__("func_0050DFD8");
extern "C" void func_00313610(void *arg0) {
    s32 temp_6;
    u32 temp_hi;
    u8 temp_3;
    u8 temp_4;

    if ((u8) M2C_FIELD(arg0, u8 *, 5) >= 2U) {
        temp_4 = M2C_FIELD(arg0, u8 *, 5);
        temp_3 = M2C_FIELD(arg0, u8 *, 4) + 1;
        M2C_FIELD(arg0, u8 *, 4) = temp_3;
        temp_hi = (u32) (temp_3 & 0xFF) % temp_4;
        temp_6 = M2C_FIELD(arg0, s32 *, 0);
        M2C_FIELD(arg0, u8 *, 4) = (u8) temp_hi;
        func_0050DFD8__00313610(*(s32 *)(((temp_hi & 0xFF) * 4) + temp_6), *(s32 *)((temp_4 * 4) + temp_6));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00312E7C", func_00313610);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 161/161 seeds, cover 1.00 */
/* ghidra */
struct code_0031368C {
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
extern "C" int * D_005E1BD4__0031368C __asm__("D_005E1BD4");
extern "C" void func_001395AC__0031368C(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7F0C__0031368C(s32) __asm__("func_003C7F0C");
extern "C" void func_0050DDAC__0031368C(void *, s32, s32, s32, s32, s32) __asm__("func_0050DDAC");

extern "C" void func_0031368C(void *param_1) {
  u8 bVar1;
  u32 uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  u32 uVar9;
  
  uVar9 = 0;
  if (1 < *(u8 *)((int)param_1 + 5)) {
    bVar1 = 0;
    if (*(char *)((int)param_1 + 5) != '\0') {
      iVar8 = *(int *)param_1;
      while( true ) {
        iVar7 = uVar9 * 4;
        uVar9 = uVar9 + 1;
        func_0050DDAC__0031368C(*(void **)(iVar7 + iVar8), (s32)0, (s32)0, (s32)0, (s32)0, (s32)0);
        if (*(u8 *)((int)param_1 + 5) <= uVar9) break;
        iVar8 = *(int *)param_1;
      }
      bVar1 = *(u8 *)((int)param_1 + 5);
    }
    iVar8 = *(int *)param_1;
    uVar2 = *(u32 *)((u32)bVar1 * 4 + iVar8);
    if ((s32)iVar8 != 0) {
      func_003C7F0C__0031368C((s32)iVar8);
    }
    *(u32 *)param_1 = uVar2;
    *(u8 *)((int)param_1 + 5) = 1;
    *(u8 *)((int)param_1 + 4) = 1;
    piVar6 = D_005E1BD4__0031368C;
    piVar3 = (int *)*D_005E1BD4__0031368C;
    while (piVar5 = piVar3, piVar5 != piVar6) {
      piVar3 = (int *)*piVar5;
      if (param_1 == (void *)piVar5[2]) {
        iVar8 = *piVar5;
        piVar4 = (int *)piVar5[1];
        *piVar4 = iVar8;
        *(int **)(iVar8 + 4) = piVar4;
        if (piVar5 != (int *)0x0) {
          func_001395AC__0031368C(piVar5,0xc);
        }
      }
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00312E7C", func_0031368C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 39/39 seeds, cover 1.00 */
struct Node_003137A8 { Node_003137A8 *next; Node_003137A8 *prev; void *data; };
struct List_003137A8 { s32 pad; Node_003137A8 *head; };
extern "C" List_003137A8 D_005E1BD0__003137A8 __asm__("D_005E1BD0");
extern "C" void func_00313610__003137A8(void *) __asm__("func_00313610");

extern "C" void func_003137A8(void) {
    for (Node_003137A8 *it = D_005E1BD0__003137A8.head->next; it != D_005E1BD0__003137A8.head; it = it->next)
        func_00313610__003137A8(it->data);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00312E7C", func_003137A8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_0030FFD8__00313808(void *, s32, s32) __asm__("func_0030FFD8");
extern "C" void func_003138F8__00313808(void *) __asm__("func_003138F8");
extern "C" M2C_UNK D_00650678__00313808 __asm__("D_00650678");

extern "C" s32 *func_00313808(void *arg0, s32 arg1, s32 arg2) {
    void *temp_3;

    func_0030FFD8__00313808(arg0, arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & ~2);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00650678__00313808;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    func_003138F8__00313808(arg0);
    temp_3 = arg0 + 0xA8;
    M2C_FIELD(temp_3, s8 *, 4) = 1;
    M2C_FIELD(temp_3, s16 *, 6) = -1;
    M2C_FIELD(temp_3, s8 *, 5) = 1;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00312E7C", func_00313808);
#endif

extern "C" M2C_UNK func_00310028(M2C_UNK **, s32);
extern "C" M2C_UNK func_00313920__ext() __asm__("func_00313920");
extern "C" M2C_UNK D_00650678;

extern "C" M2C_UNK func_00313920__00313884(M2C_UNK **) __asm__("func_00313920");
extern "C" void func_00313884(M2C_UNK **arg0, s32 arg1) {
    *arg0 = &D_00650678;
    func_00313920__00313884(arg0);
    func_00310028(arg0, arg1);
}

extern "C" M2C_UNK func_00310098(s32);
extern "C" M2C_UNK func_00313920__ext() __asm__("func_00313920");

extern "C" M2C_UNK func_00313920__003138CC(s32) __asm__("func_00313920");
extern "C" void func_003138CC(s32 arg0) {
    func_00313920__003138CC(arg0);
    func_00310098(arg0);
}

/* m2c --context */
extern "C" void func_003138F8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
}

/* m2c --context */
extern "C" void func_00312930__00313920(void *) __asm__("func_00312930");
extern "C" void func_003129D0__00313920(void *) __asm__("func_003129D0");
extern "C" void func_00312A70__00313920(void *) __asm__("func_00312A70");
extern "C" void func_00312B10__00313920(void *) __asm__("func_00312B10");
extern "C" void func_00312BB0__00313920(void *) __asm__("func_00312BB0");
extern "C" void func_00312C18__00313920(void *, s32) __asm__("func_00312C18");
extern "C" void func_00313470__00313920(void *, s32) __asm__("func_00313470");
extern "C" void func_00314878__00313920(void *) __asm__("func_00314878");
extern "C" void func_003C7EF0__00313920(s32) __asm__("func_003C7EF0");
struct func_00313920_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual s32 f(); };
struct func_00313920_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual s32 f(); };
struct func_00313920_V3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
struct func_00313920_V4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual s32 f(); };
struct func_00313920_V5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual s32 f(); };
struct func_00313920_V6B { char pad[8]; };
struct func_00313920_V6 : func_00313920_V6B { virtual ~func_00313920_V6(); };
extern "C" void func_00313920(void *arg0) {
    s32 temp_4;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_4_2;
    void *temp_6;

    temp_3 = M2C_FIELD(arg0, void **, 0);
    if (((func_00313920_V1 *)arg0)->f() != 0) {
        func_00312930__00313920(arg0);
    }
    temp_3_2 = M2C_FIELD(arg0, void **, 0);
    if (((func_00313920_V2 *)arg0)->f() != 0) {
        func_003129D0__00313920(arg0);
    }
    temp_3_3 = M2C_FIELD(arg0, void **, 0);
    if (((func_00313920_V3 *)arg0)->f() != 0) {
        func_00312A70__00313920(arg0);
    }
    temp_3_4 = M2C_FIELD(arg0, void **, 0);
    if (((func_00313920_V4 *)arg0)->f() != 0) {
        func_00312B10__00313920(arg0);
    }
    temp_3_5 = M2C_FIELD(arg0, void **, 0);
    if (((func_00313920_V5 *)arg0)->f() != 0) {
        func_00312BB0__00313920(arg0);
    }
    func_00314878__00313920(arg0);
    temp_6 = M2C_FIELD(arg0, void **, 0xA0);
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 8);
        delete (func_00313920_V6 *)temp_6;
        M2C_FIELD(arg0, void **, 0xA0) = NULL;
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0xB0);
    if (temp_4 != 0) {
        func_003C7EF0__00313920(temp_4);
        M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    }
    temp_4_2 = M2C_FIELD(arg0, void **, 0xA4);
    if (temp_4_2 != NULL) {
        if (M2C_FIELD(arg0, s32 *, 8) & 0x02000000) {
            func_00312C18__00313920(temp_4_2, 3);
        } else {
            func_00312C18__00313920(temp_4_2, 2);
        }
        M2C_FIELD(arg0, void **, 0xA4) = NULL;
    }
    func_00313470__00313920(arg0 + 0xA8, 0);
}

extern "C" int func_00313A7C(void) {
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 124/124 seeds, cover 0.99; arm 24/24 states, cover 0.99 (structured inputs) */
typedef void (*FlagSetter)(void *, s32, s32);
typedef u8 *(*ObjectGetter)(void *);
typedef s32 (*TypeGetter)(void *);

extern "C" void func_00313A84(void *arg0, s32 flags)
{
    u8 *obj = (u8 *)arg0;
    u8 *vt;
    u8 *other;
    u32 fn;
    s32 value;
    s32 indirect = ((flags >> 29) ^ 1) & 1;

    if (flags & 0x200) {
        value = *(s32 *)(obj + 0x4);
        if (indirect) {
            vt = *(u8 **)(obj + 0x0);
            ((FlagSetter)*(u32 *)(vt + 0x64))
                (obj + *(s16 *)(vt + 0x60), 0x80000, 1);
        } else if (!(value & 0x80000)) {
            *(s32 *)(obj + 0x4) = value | 0x80000;
        }
    } else if (flags & 0x400) {
        value = *(s32 *)(obj + 0x4);
        if (indirect) {
            vt = *(u8 **)(obj + 0x0);
            ((FlagSetter)*(u32 *)(vt + 0x64))
                (obj + *(s16 *)(vt + 0x60), 0x80000, 0);
        } else if (value & 0x80000) {
            *(s32 *)(obj + 0x4) = value & ~0x80000;
        }
    }

    vt = *(u8 **)(obj + 0x0);
    if (!indirect) {
        if (!((ObjectGetter)*(u32 *)(vt + 0x3DC))
                (obj + *(s16 *)(vt + 0x3D8))) {
            return;
        }

        vt = *(u8 **)(obj + 0x0);
        other = ((ObjectGetter)*(u32 *)(vt + 0x3DC))
            (obj + *(s16 *)(vt + 0x3D8));

        vt = *(u8 **)(other + 0xC);
        fn = *(u32 *)(vt + 0x64);
        if (((TypeGetter)fn)(other + *(s16 *)(vt + 0x60)) != 2) {
            return;
        }

        vt = *(u8 **)(obj + 0x0);
    }

    other = ((ObjectGetter)*(u32 *)(vt + 0x3DC))
        (obj + *(s16 *)(vt + 0x3D8));

    if (flags & 0x10) {
        if (indirect) {
            vt = *(u8 **)(obj + 0x0);
            ((FlagSetter)*(u32 *)(vt + 0x4A4))
                (obj + *(s16 *)(vt + 0x4A0), 0x10, 1);
        } else if (other) {
            *(s32 *)(other + 0x8) |= 0x10;
        }
    } else if (flags & 0x4000) {
        if (indirect) {
            vt = *(u8 **)(obj + 0x0);
            ((FlagSetter)*(u32 *)(vt + 0x4A4))
                (obj + *(s16 *)(vt + 0x4A0), 0x10, 0);
        } else {
            value = *(s32 *)(other + 0x8);
            if (((value >> 4) & 1) && other) {
                *(s32 *)(other + 0x8) = value & ~0x10;
            }
        }
    }

    if (flags & 0x8000) {
        if (indirect) {
            vt = *(u8 **)(obj + 0x0);
            ((FlagSetter)*(u32 *)(vt + 0x4A4))
                (obj + *(s16 *)(vt + 0x4A0), 2, 1);
        } else if (other) {
            *(s32 *)(other + 0x8) |= 2;
        }
    } else if (flags & 0x10000) {
        if (indirect) {
            vt = *(u8 **)(obj + 0x0);
            ((FlagSetter)*(u32 *)(vt + 0x4A4))
                (obj + *(s16 *)(vt + 0x4A0), 2, 0);
        } else if (other) {
            *(s32 *)(other + 0x8) &= ~2;
        }
    }

    if (flags & 0x2000000) {
        if (indirect) {
            vt = *(u8 **)(obj + 0x0);
            ((FlagSetter)*(u32 *)(vt + 0x6C))
                (obj + *(s16 *)(vt + 0x68), 0x80000, 1);
        } else if (other) {
            *(s32 *)(obj + 0x8) |= 0x80000;
        }
    } else if (flags & 0x4000000) {
        if (indirect) {
            vt = *(u8 **)(obj + 0x0);
            ((FlagSetter)*(u32 *)(vt + 0x6C))
                (obj + *(s16 *)(vt + 0x68), 0x80000, 0);
        } else if (other) {
            *(s32 *)(obj + 0x8) &= ~0x80000;
        }
    }

    if (flags & 0x8000000) {
        if (indirect) {
            vt = *(u8 **)(obj + 0x0);
            ((FlagSetter)*(u32 *)(vt + 0x6C))
                (obj + *(s16 *)(vt + 0x68), 0x8000, 1);
        } else if (other) {
            *(s32 *)(obj + 0x8) |= 0x8000;
        }
    } else if (flags & 0x10000000) {
        if (indirect) {
            vt = *(u8 **)(obj + 0x0);
            ((FlagSetter)*(u32 *)(vt + 0x6C))
                (obj + *(s16 *)(vt + 0x68), 0x8000, 0);
        } else if (other) {
            *(s32 *)(obj + 0x8) &= ~0x8000;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00312E7C", func_00313A84);
#endif

extern "C" int func_00313DF0(void) {
    return 0;
}

extern "C" s32 func_0033E188(s32, void *, s32);
extern "C" s32 func_003C7EA0(M2C_UNK);

extern "C" void func_00313DF8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xA0) = func_0033E188(func_003C7EA0(0x1AC), arg0, M2C_FIELD(arg0, s32 *, 0x9C));
}
