#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 877/877 seeds, cover 0.92; arm 24/24 states, cover 0.79 (drafted by LLM) */
extern "C" void func_00120A7C__001EC830(void *, void *, s32) __asm__("func_00120A7C");
extern "C" void *func_00121CD0__001EC830(void *, void *) __asm__("func_00121CD0");
extern "C" void func_00123504__001EC830(void *, s32) __asm__("func_00123504");
extern "C" s32 func_00123D8C__001EC830(void *, s32) __asm__("func_00123D8C");
extern "C" u8 *func_00123F10__001EC830(void *, s32) __asm__("func_00123F10");
extern "C" u8 *func_00123F88__001EC830(void *, s32) __asm__("func_00123F88");
extern "C" void func_00144D38__001EC830(void *, f32) __asm__("func_00144D38");
extern "C" void func_001E8B88__001EC830(void *, void *) __asm__("func_001E8B88");
extern "C" void func_003B239C__001EC830(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__001EC830(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__001EC830(void *, void *, s32) __asm__("func_003B2608");
extern "C" u8 *func_0040FFA8__001EC830(void *) __asm__("func_0040FFA8");
extern "C" s32 func_00457AB0__001EC830(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__001EC830(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__001EC830(void *, void *) __asm__("func_00457E14");
extern "C" s32 func_004583F4__001EC830(void *, void *, void *) __asm__("func_004583F4");
extern "C" s32 func_0058C4C0__001EC830(void *, void *, s32) __asm__("func_0058C4C0");
extern "C" s32 func_0058E6C8__001EC830() __asm__("func_0058E6C8");
extern "C" s32 D_005E05A0__001EC830 __asm__("D_005E05A0");
extern "C" u8 D_006307B8__001EC830[] __asm__("D_006307B8");
extern "C" u8 D_00630CD8__001EC830[] __asm__("D_00630CD8");
extern "C" u8 D_00631B18__001EC830[] __asm__("D_00631B18");
extern "C" u8 D_00632758__001EC830[] __asm__("D_00632758");
extern "C" u8 D_00632760__001EC830[] __asm__("D_00632760");
extern "C" u8 D_00632770__001EC830[] __asm__("D_00632770");
extern "C" f32 D_0063277C__001EC830 __asm__("D_0063277C");
extern "C" f32 D_00632780__001EC830 __asm__("D_00632780");
extern "C" f32 D_00632784__001EC830 __asm__("D_00632784");
extern "C" u8 D_00681EF0__001EC830[] __asm__("D_00681EF0");
extern "C" f32 D_00681F60__001EC830[] __asm__("D_00681F60");

extern "C" void func_001EC830(void *arg0, void *arg1)
{
    u64 frame[8];
    u8 *sp = (u8 *)frame;
    u8 *self = (u8 *)arg0;
    u8 *other = (u8 *)arg1;
    u8 *vt;
    u8 *obj;
    u8 *manager;
    u8 *item;
    u8 *handle;
    u8 *cursor;
    u8 *reference;
    u8 *name;
    void *found;
    s32 i;
    s32 type;
    s32 valid;
    s32 initialized;
    s32 randomValue;
    f32 value;
    f32 amplitude;

    func_001E8B88__001EC830(self, other);

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));

    if (*(s32 *)(obj + 0x44) != 0) {
        func_00457AB0__001EC830(sp, D_006307B8__001EC830, -1);

        for (i = 0; i < 2; ++i) {
            manager = *(u8 **)(self + 0x100);
            type = func_00123D8C__001EC830(*(void **)(manager + 0x32C), i);

            if ((u32)type - 1U >= 2U)
                continue;

            manager = *(u8 **)(self + 0x100);
            if (type == 1)
                item = func_00123F10__001EC830(*(void **)(manager + 0x32C), i);
            else
                item = func_00123F88__001EC830(*(void **)(manager + 0x32C), i);

            valid = 0;
            if (item != 0) {
                handle = item + 0x0C;
                if (*(s32 *)handle != 0)
                    valid = func_0040FFA8__001EC830(handle) != 0;
            }

            if (!valid || *(s32 *)(item + 0x18) != 1) {
                manager = *(u8 **)(self + 0x100);
                func_00123504__001EC830(*(void **)(manager + 0x32C), i);
                continue;
            }

            if (func_0058C4C0__001EC830(*(void **)sp, D_006307B8__001EC830, 0x400) != 0)
                continue;

            obj = func_0040FFA8__001EC830(handle);
            func_004583F4__001EC830(sp + 0x10, obj + 0xE4, D_00630CD8__001EC830);
            func_00457E14__001EC830(sp, sp + 0x10);
            func_00457DD0__001EC830(sp + 0x10, 2);
        }

        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
        func_00457E14__001EC830(*(u8 **)(obj + 0x44) + 0x14, sp);
        func_00457DD0__001EC830(sp, 2);
    }

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
    *(u32 *)(obj + 0x18) &= 0xFFFF7FFFU;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
    *(u32 *)(obj + 0x18) &= 0xFFFFBFFFU;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
    initialized = D_005E05A0__001EC830;
    *(u32 *)(obj + 0x18) &= 0xFFFEFFFFU;
    *(s32 *)(self + 0x114) = 0;
    *(s32 *)(self + 0x118) = 0;

    if (initialized == 0) {
        func_003B239C__001EC830(D_00681EF0__001EC830);
        func_003B2608__001EC830(D_00681EF0__001EC830, D_00631B18__001EC830, 0x2F);
        D_005E05A0__001EC830 = 1;
    }

    reference = (u8 *)&D_0063277C__001EC830;
    if (*(f32 *)reference < *(f32 *)(*(u8 **)(self + 0xE8) + 0x1C) && other != 0) {
        cursor = sp + 0x20;
        func_003B239C__001EC830(cursor);
        if (other + 0x20 != cursor)
            func_003B23C4__001EC830(cursor, other + 0x20);

        reference = D_00681EF0__001EC830;
        i = 0;
        do {
            if (*(s64 *)cursor != *(s64 *)reference)
                break;
            ++i;
            reference += 8;
            cursor += 8;
        } while ((u32)i < 4U);

        if (i == 4 && *(s32 *)(self + 0xB8) > 7)
            *(s32 *)(self + 0xD0) = 7;

        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *, s32, void *))*(u32 *)(vt + 0x64))(
            self + *(s16 *)(vt + 0x60), i, reference);
    } else {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *, s32, void *))*(u32 *)(vt + 0x64))(
            self + *(s16 *)(vt + 0x60),
            initialized ? initialized : (s32)D_00631B18__001EC830, reference);
    }

    if (*(s32 *)(obj + 0x44) != 0) {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
        item = *(u8 **)(obj + 0x44);
        randomValue = func_0058E6C8__001EC830();
        amplitude = *(f32 *)(self + 0x14C);
        value = (f32)randomValue * D_00632780__001EC830;
        value = value - D_00632784__001EC830;
        amplitude = amplitude * value;
        func_00144D38__001EC830(item, *(f32 *)(self + 0x148) + amplitude);
    }

    vt = *(u8 **)(self + 0x10);
    *(u8 *)(self + 0x164) = 0;
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
    vt = *(u8 **)obj;
    manager = ((u8 *(*)(void *))*(u32 *)(vt + 0x9C))(obj + *(s16 *)(vt + 0x98));

    if (manager != 0) {
        for (i = 0; i < 3; ++i) {
            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
            vt = *(u8 **)obj;
            manager = ((u8 *(*)(void *))*(u32 *)(vt + 0x9C))(obj + *(s16 *)(vt + 0x98));

            if (i == 0)
                name = D_00632758__001EC830;
            else if (i == 1)
                name = D_00632760__001EC830;
            else
                name = D_00632770__001EC830;

            func_003B239C__001EC830(sp);
            func_003B2608__001EC830(sp, name, 0x2F);
            found = func_00121CD0__001EC830(manager, sp);

            if (found != 0) {
                vt = *(u8 **)(self + 0x10);
                obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
                vt = *(u8 **)obj;
                manager = ((u8 *(*)(void *))*(u32 *)(vt + 0x9C))(obj + *(s16 *)(vt + 0x98));
                func_00120A7C__001EC830(manager, found, 1);
            }
        }
    }

    *(f32 *)(self + 0x154) = D_00681F60__001EC830[0];
    *(f32 *)(self + 0x158) = D_00681F60__001EC830[1];
    *(f32 *)(self + 0x15C) = D_00681F60__001EC830[2];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EC830", func_001EC830);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
typedef s32 code_001ECDF4(s32);
typedef s32 code2_001ECDF4(s32, s32);
extern "C" void func_00104D80__001ECDF4(void *, s32) __asm__("func_00104D80");
extern "C" void func_00144D38__001ECDF4(void *, f32) __asm__("func_00144D38");
extern "C" void func_001E8CC4__001ECDF4(void *, s32) __asm__("func_001E8CC4");
#define VT(p) (*(int *)((int)(p) + 0x10))
#define VC(p, o) (**(code_001ECDF4 **)(VT(p) + (o)))((int)(p) + (int)*(short *)(VT(p) + (o) - 4))
extern "C" void func_001ECDF4(void *param_1,s32 param_2) {
  int iVar1;
  int *piVar2;
  if ((*(u32 *)(VC(param_1, 0x6c) + 8) & 0x40000) == 0) {
    piVar2 = (int *)VC(param_1, 0x6c);
    (**(code2_001ECDF4 **)(*piVar2 + 0x474))((int)piVar2 + (int)*(short *)(*piVar2 + 0x470),0);
  }
  func_00104D80__001ECDF4((void *)VC(param_1, 100),0);
  if (*(int *)(VC(param_1, 100) + 0x44) != 0) {
    func_00144D38__001ECDF4(*(void **)(VC(param_1, 100) + 0x44),1.0f);
  }
  *(u8 *)((int)param_1 + 0x164) = 0;
  func_001E8CC4__001ECDF4(param_1,param_2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EC830", func_001ECDF4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" f32 func_003222CC__001ECEE8(s32, s32) __asm__("func_003222CC");
extern "C" s32 func_0040FD8C__001ECEE8(s32) __asm__("func_0040FD8C");
extern "C" s32 func_001ECEE8(char *p) {
    s32 r = 0; f32 f;
    if (func_0040FD8C__001ECEE8(*(s32 *)(p + 0x100) + 0x5C) != 0 && (f = fabsf(func_003222CC__001ECEE8(*(s32 *)(p + 0x100) + 0x54, 0)), f < 4.0f)) r = 1;
    return r;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EC830", func_001ECEE8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 665/665 seeds, cover 0.91; arm 24/24 states, cover 0.27 (drafted by LLM) */
extern "C" s32 func_00159BD0__001ECF58(void *) __asm__("func_00159BD0");
extern "C" s32 func_00159D2C__001ECF58(void *) __asm__("func_00159D2C");
extern "C" void func_0016D724__001ECF58(void *, s32, s32, f32, f32, f32) __asm__("func_0016D724");
extern "C" s32 func_001E6964__001ECF58(void *) __asm__("func_001E6964");
extern "C" f32 func_001E94F8__001ECF58(void *, f32) __asm__("func_001E94F8");
extern "C" void func_0030AD58__001ECF58(void *) __asm__("func_0030AD58");
extern "C" f32 func_0032205C__001ECF58(void *, s32) __asm__("func_0032205C");
extern "C" s32 func_0032235C__001ECF58(void *, s32) __asm__("func_0032235C");
extern "C" s32 func_003228C0__001ECF58(void *, s32) __asm__("func_003228C0");
extern "C" s32 func_0040FD8C__001ECF58(void *) __asm__("func_0040FD8C");
extern "C" f32 D_00632790__001ECF58 __asm__("D_00632790");
extern "C" f32 D_00632794__001ECF58 __asm__("D_00632794");
extern "C" f32 D_00632798__001ECF58 __asm__("D_00632798");
extern "C" f32 D_0063279C__001ECF58 __asm__("D_0063279C");
extern "C" f32 D_006327A0__001ECF58 __asm__("D_006327A0");

extern "C" f32 func_001ECF58(void *thisp, f32 arg) {
    u8 *self = (u8 *)thisp;
    u8 *vt;
    f32 result;

    if (*(s32 *)(*(u8 **)(self + 0x100) + 0x38) == 1) {
        vt = *(u8 **)(self + 0x10);
        if (((s32 (*)(void *))*(u32 *)(vt + 0x284))(self + *(s16 *)(vt + 0x280)) == 0) {
            *(s32 *)(*(u8 **)(self + 0x100) + 0x2C) = 0;
        }
    }

    result = func_001E94F8__001ECF58(self, arg);

    vt = *(u8 **)(self + 0x10);
    if (((s32 (*)(void *))*(u32 *)(vt + 0x264))(self + *(s16 *)(vt + 0x260)) != 0) {
        return result;
    }
    if (func_0040FD8C__001ECF58(*(u8 **)(self + 0x100) + 0x5C) == 0) {
        return result;
    }

    if (*(s32 *)(self + 0xC8) == 5) {
        vt = *(u8 **)(self + 0x10);
        if (((s32 (*)(void *))*(u32 *)(vt + 0x274))(self + *(s16 *)(vt + 0x270)) != 0) {
            if (func_0040FD8C__001ECF58(*(u8 **)(self + 0x100) + 0x5C) != 0) {
                u8 *e = (u8 *)func_001E6964__001ECF58(*(u8 **)(self + 0x100));
                u8 *evt = *(u8 **)(e + 0x10);
                if (((s32 (*)(void *))*(u32 *)(evt + 0xDC))(e + *(s16 *)(evt + 0xD8)) != 0) {
                    if (func_0032205C__001ECF58(*(u8 **)(self + 0x100) + 0x54, 0) <= D_00632790__001ECF58) {
                        f32 *a = (f32 *)func_0032235C__001ECF58(*(u8 **)(self + 0x100) + 0x54, 0);
                        f32 *b = (f32 *)func_00159D2C__001ECF58(self);
                        if (0.0f < a[0] * b[0] + a[1] * b[1] + a[2] * b[2]) {
                            void *target = (void *)func_001E6964__001ECF58(*(u8 **)(self + 0x100));
                            u8 *r = (u8 *)func_0040FD8C__001ECF58(*(u8 **)(self + 0x100) + 0x5C);
                            func_0016D724__001ECF58(target, *(s32 *)(r + 0x38), 3, *(f32 *)(self + 0x13C), D_00632794__001ECF58, D_00632798__001ECF58);
                        }
                    }
                }
            }
        }
    }

    if (*(f32 *)(self + 0x110) <= 0.0f) {
        s32 flags = *(s32 *)(*(u8 **)(self + 0x100) + 0x50);
        if (flags < 0 || (flags & 0x40000000) != 0) {
            u8 *p;
            s32 over;

            vt = *(u8 **)(self + 0x10);
            p = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
            if (*(s32 *)(p + 8) & 0x10000000) {
                func_0030AD58__001ECF58(p);
            }
            over = D_0063279C__001ECF58 < *(f32 *)(*(u8 **)(p + 0x30) + 0x14);
            if (!over) {
                u8 *s = (u8 *)func_00159BD0__001ECF58(self);
                u8 *t = (u8 *)func_003228C0__001ECF58(*(u8 **)(self + 0x100) + 0x54, 0);
                if (!(__builtin_fabsf(*(f32 *)(s + 4) - *(f32 *)(t + 4)) < D_006327A0__001ECF58)) {
                    return result;
                }
            }
            vt = *(u8 **)(self + 0x10);
            ((void (*)(void *))*(u32 *)(vt + 0x2CC))(self + *(s16 *)(vt + 0x2C8));
        }
    }

    return result;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EC830", func_001ECF58);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/001EC830", func_001ED224);

extern "C" void func_001EF1F0(void *arg0, f32 fparg0) {
    if (M2C_FIELD(arg0, f32 *, 0x118) < fparg0) {
        M2C_FIELD(arg0, f32 *, 0x118) = fparg0;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 69/69 seeds, cover 0.95 */
extern "C" f32 D_006327E4__001EF20C __asm__("D_006327E4");
extern "C" s32 func_0058E6C8__001EF20C() __asm__("func_0058E6C8");

extern "C" s32 func_001EF20C(u8 *self) {
    f32 *w = (f32 *)(self + 0x124);
    s32 r;
    if (w == 0) {
        r = -1;
    } else {
        f32 sum = 0.0f;
        f32 *p = w;
        s32 i;
        for (i = 4; i >= 0; i--, p++) {
            if (0.0f < *p) sum += *p;
        }
        r = -1;
        if (0.0f < sum) {
            f32 t = sum * ((f32)func_0058E6C8__001EF20C() * D_006327E4__001EF20C);
            f32 acc = 0.0f;
            for (i = 0; i < 5; i++, w++) {
                if (0.0f < *w) {
                    acc += *w;
                    if (t <= acc) { r = i; goto done; }
                }
            }
            r = -1;
        }
    }
done:
    return r > -1 ? r : 5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EC830", func_001EF20C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/001EC830", D_006327E8);
