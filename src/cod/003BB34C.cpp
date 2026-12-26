#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003B2514__003BB34C(void *, M2C_UNK *) __asm__("func_003B2514");
extern "C" M2C_UNK func_00571478__003BB34C(s32) __asm__("func_00571478");
extern "C" M2C_UNK func_00575B7C__003BB34C(s32) __asm__("func_00575B7C");
extern "C" s32 D_005E38E4__003BB34C __asm__("D_005E38E4");
extern "C" M2C_UNK D_00659BD8__003BB34C __asm__("D_00659BD8");

extern "C" void func_003BB34C(void *arg0) {
    s32 temp_4_2;
    s32 temp_4;
    s32 temp_4_3;
    s32 temp_4_4;

    temp_4 = M2C_SFIELD(arg0, s32 *, 0x28);
    if (temp_4 != -1) {
        func_00571478__003BB34C(temp_4);
    }
    M2C_SFIELD(arg0, s32 *, 0x28) = -1;
    temp_4_2 = M2C_SFIELD(arg0, s32 *, 0x2C);
    if (temp_4_2 != -1) {
        func_00571478__003BB34C(temp_4_2);
    }
    M2C_SFIELD(arg0, s32 *, 0x2C) = -1;
    func_003B2514__003BB34C(arg0, &D_00659BD8__003BB34C);
    M2C_SFIELD(arg0, s32 *, 0x20) = 0;
    if (D_005E38E4__003BB34C == 0) {
        temp_4_3 = M2C_SFIELD(arg0, s32 *, 0x30);
        if (temp_4_3 != -1) {
            func_00575B7C__003BB34C(temp_4_3);
        }
        M2C_SFIELD(arg0, s32 *, 0x30) = -1;
        temp_4_4 = M2C_SFIELD(arg0, s32 *, 0x34);
        if (temp_4_4 != -1) {
            func_00575B7C__003BB34C(temp_4_4);
        }
        M2C_SFIELD(arg0, s32 *, 0x34) = -1;
    }
}

struct Unk003BB3FC_0;
struct Unk003BB3FC_0 {
    char pad0[0x20];
    int f20;
};

extern "C" int func_003BB3FC(Unk003BB3FC_0* a4) {
    return a4->f20;
}

#ifdef NON_MATCHING
/* equivalent: eq 174/174 seeds, cover 0.98 */
/* m2c --context */
extern "C" s32 func_0057142C__003BB404(s32) __asm__("func_0057142C");
extern "C" void func_003BB404(void *arg0, f32 fparg0) {
    s32 temp_17;
    s32 temp_4;
    s32 temp_4_2;
    s32 var_18;
    s32 var_2;

    temp_17 = M2C_FIELD(arg0, s32 *, 0x20);
    if (!(temp_17 == 1)) {
        return;
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0x28);
    if (temp_4 == -1) {
        var_18 = 1;
    } else if (func_0057142C__003BB404(temp_4) == 0) {
        var_18 = 1;
    } else {
        var_18 = (func_0057142C__003BB404(M2C_FIELD(arg0, s32 *, 0x28)) > -1) ? 0 : temp_17;
    }
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x2C);
    var_2 = 1;
    if (temp_4_2 != -1) {
        var_2 = 1;
        if (func_0057142C__003BB404(temp_4_2) != 0) {
            var_2 = func_0057142C__003BB404(M2C_FIELD(arg0, s32 *, 0x2C)) <= -1;
        }
    }
    if ((var_18 != 0) && (var_2 != 0)) {
        M2C_FIELD(arg0, s32 *, 0x20) = 2;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BB34C", func_003BB404);
#endif

extern "C" M2C_UNK *func_00570F5C__003BB4C4(s32) __asm__("func_00570F5C");

extern "C" M2C_UNK *func_003BB4C4(s32 *arg0) {
    s32 temp_4;

    temp_4 = *arg0;
    if (temp_4 == -1) {
        return (void *)"INVALID_SOURCE";
    }
    return func_00570F5C__003BB4C4(temp_4);
}

extern "C" f32 func_003BB4F8(void) {
    return 1.0f;
}

extern "C" f32 func_003BB508(void) {
    return 1.0f;
}

extern "C" void func_00570FB4(s32, s32, f32);
extern "C" void func_003BB518(s32 *arg0) { func_00570FB4(*arg0, 0x19, 0.0f); }

extern "C" void func_003BB53C(s32 *arg0) { func_00570FB4(*arg0, 0x1A, 0.0f); }

/* m2c --context */

extern "C" f32 func_003BB560(s32 arg0) {
    return 1.0f;
}

extern "C" void func_003BB570(s32 *arg0) { func_00570FB4(*arg0, 0xC, 0.0f); }

/* ghidra */
typedef void code(...);
extern "C" u32 D_005E3920__003BB594 __asm__("D_005E3920");

extern "C" int func_003BB594(int param_1) {
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &D_005E3920__003BB594;
  do {
    iVar2 = iVar2 + 1;
    if (*piVar1 == param_1) {
      return piVar1[1];
    }
    piVar1 = piVar1 + 2;
  } while (iVar2 < 8);
  return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
extern "C" s32 func_0058F890__003BB5C8(s32, s32) __asm__("func_0058F890");
extern "C" M2C_UNK D_005E3920__003BB5C8 __asm__("D_005E3920");

extern "C" s32 func_003BB5C8(s32 arg0) {
    s32 *var_17;
    s32 temp_18;
    s32 var_16;

    if (arg0 != 0) {
        goto block_3;
    }
    goto block_6;
block_2:
    return *(s32 *)(temp_18 + (u8 *)&D_005E3920__003BB5C8);
block_3:
    var_16 = 0;
    var_17 = (s32 *)((u8 *)&D_005E3920__003BB5C8 + 4);
loop_4:
    temp_18 = var_16 * 8;
    var_16 += 1;
    if (func_0058F890__003BB5C8(*var_17, arg0) == 0) {
        goto block_2;
    }
    var_17 += 2;
    if (var_16 < 8) {
        goto loop_4;
    }
block_6:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BB34C", func_003BB5C8);
#endif

extern "C" M2C_UNK func_003BB5C8(s32);
extern "C" s32 func_00570F88(s32);

extern "C" void func_003BB658(s32 *arg0) {
    func_003BB5C8(func_00570F88(*arg0));
}

extern "C" s32 func_00571124__003BB67C(s32) __asm__("func_00571124");

extern "C" s32 func_003BB67C(s32 *arg0) {
    s32 temp_4;

    temp_4 = *arg0;
    if (!(temp_4 == -1)) {
        return func_00571124__003BB67C(temp_4) != 0;
    }
    return 0;
    return func_00571124__003BB67C(temp_4) != 0;
}

extern "C" s32 func_00571154__003BB6AC(s32) __asm__("func_00571154");

extern "C" s32 func_003BB6AC(s32 *arg0) {
    s32 temp_4;

    temp_4 = *arg0;
    if (!(temp_4 == -1)) {
        return func_00571154__003BB6AC(temp_4) != 0;
    }
    return 0;
    return func_00571154__003BB6AC(temp_4) != 0;
}

extern "C" void *func_00570EE8(s32);

extern "C" s32 func_003BB6DC(s32 *arg0) {
    s32 var_3;
    void *temp_2;

    temp_2 = func_00570EE8(*arg0);
    var_3 = 0;
    if ((temp_2 == NULL) || (M2C_FIELD(temp_2, u8 *, 5) & 1)) {
        var_3 = 1;
    }
    return var_3;
}

extern "C" M2C_UNK func_00571184(s32);

extern "C" void func_003BB718(s32 *arg0) {
    func_00571184(*arg0);
}

extern "C" s32 func_003BB734(s32 *arg0) { void *p = func_00570EE8(*arg0); if (p == 0) return 0; return M2C_FIELD(p, u16 *, 0x20); }

extern "C" s32 func_00570F5C(s32);

extern "C" s32 func_003BB75C(s32 *arg0) {
    return func_00570F5C(*arg0) != 0;
}

__asm__(".section .rodata\n"
        "    .float 0.001000000047\n"
        ".section .text");

INCLUDE_RODATA("asm/nonmatchings/cod/003BB34C", D_0065C100);

INCLUDE_RODATA("asm/nonmatchings/cod/003BB34C", D_0065C108);

INCLUDE_RODATA("asm/nonmatchings/cod/003BB34C", D_0065C110);

INCLUDE_RODATA("asm/nonmatchings/cod/003BB34C", D_0065C118);

INCLUDE_RODATA("asm/nonmatchings/cod/003BB34C", D_0065C120);

INCLUDE_RODATA("asm/nonmatchings/cod/003BB34C", D_0065C128);

INCLUDE_RODATA("asm/nonmatchings/cod/003BB34C", D_0065C138);

/* m2c --context */
extern "C" s32 func_00571E8C__003BB77C(void *) __asm__("func_00571E8C");
extern "C" void func_00572844__003BB77C(s32, void *) __asm__("func_00572844");
extern "C" void func_003BB77C(void *arg0, void *arg1, void *arg2, s32 arg3) {
    void *temp_2;
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 4) = func_00571E8C__003BB77C(arg1);
    temp_3 = arg0 + 0x14;
    temp_2 = arg0 + 8;
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    func_00572844__003BB77C(M2C_FIELD(arg0, s32 *, 4), temp_2);
    M2C_FIELD(arg0, s32 *, 0) = arg3;
    M2C_FIELD(arg0, f32 *, 0x28) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x2C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x30) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x34) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x38) = 1.0f;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_001395AC__003BB834(void *, s32) __asm__("func_001395AC");
extern "C" s32 func_003BABC0__003BB834(void *) __asm__("func_003BABC0");
extern "C" void func_003BC34C__003BB834(void *) __asm__("func_003BC34C");
extern "C" void func_00572164__003BB834(s32) __asm__("func_00572164");
extern "C" void func_003BB834(void *arg0) {
    s32 temp_2;
    s32 temp_4_4;
    void **temp_2_2;
    void **temp_3;
    void **temp_3_2;
    void *temp_16;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;

    temp_4 = arg0 + 0x20;
    temp_3 = M2C_FIELD(temp_4, void ***, 4);
    if (*temp_3 == temp_3) {
        goto block_9;
    }
loop_1:
    temp_4_2 = *M2C_FIELD(temp_4, void ***, 4);
    temp_2 = func_003BABC0__003BB834(temp_4_2 + 8);
    if (temp_2 != 0) {
        goto block_3;
    }
    goto block_5;
block_3:
    func_003BC34C__003BB834((void *) temp_2);
    goto block_8;
block_5:
    temp_4_3 = *M2C_FIELD(temp_4, void ***, 4);
    temp_16 = M2C_FIELD(temp_4_3, void **, 0);
    temp_2_2 = M2C_FIELD(temp_4_3, void ***, 4);
    *temp_2_2 = temp_16;
    M2C_FIELD(temp_16, void ***, 4) = temp_2_2;
    if (temp_4_3 == NULL) {
        goto block_7;
    }
    func_001395AC__003BB834(temp_4_3, 0xC);
block_7:
block_8:
    temp_3_2 = M2C_FIELD(temp_4, void ***, 4);
    if (*temp_3_2 != temp_3_2) {
        goto loop_1;
    }
block_9:
    temp_4_4 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_4_4 == -1) {
        goto block_11;
    }
    func_00572164__003BB834(temp_4_4);
    M2C_FIELD(arg0, s32 *, 4) = -1;
block_11:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BB34C", func_003BB834);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* m2c --context */
extern "C" void * func_003BB4C4__003BB8FC(void *) __asm__("func_003BB4C4");
extern "C" s32 func_003BB67C__003BB8FC(void *) __asm__("func_003BB67C");
extern "C" s32 func_003BC05C__003BB8FC(void *) __asm__("func_003BC05C");
extern "C" s32 func_003BC774__003BB8FC(void *) __asm__("func_003BC774");
extern "C" void func_0058BC8C__003BB8FC(s32, void *) __asm__("func_0058BC8C");
extern "C" void func_0058C908__003BB8FC(void *, M2C_UNK *, void *) __asm__("func_0058C908");
extern "C" s32 D_005E38F0__003BB8FC __asm__("D_005E38F0");

extern "C" void func_003BB8FC(s32 arg0) {
    struct { s64 text[16]; s32 a, b; } sp;
    s32 off = 0;

    for (s32 i = 0x7F; i >= 0; i--) {
        void *e = (void *) (off + D_005E38F0__003BB8FC);
        s32 show = 0;
        off += 0x50;
        if (M2C_FIELD(e, s32 *, 0x4C) != 0) {
            sp.a = func_003BC05C__003BB8FC(e);
            if (func_003BB67C__003BB8FC(&sp.a) != 0) {
                show = func_003BC774__003BB8FC(e) == 3;
            }
            if (show) {
                sp.b = func_003BC05C__003BB8FC(e);
                func_0058C908__003BB8FC(sp.text, (M2C_UNK *)"\n%s", func_003BB4C4__003BB8FC(&sp.b));
                func_0058BC8C__003BB8FC(arg0, sp.text);
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BB34C", func_003BB8FC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_001395AC__003BB9F8(void *, s32) __asm__("func_001395AC");
extern "C" void *func_00139810__003BB9F8(s32) __asm__("func_00139810");
extern "C" void *func_003BAB84__003BB9F8(void *) __asm__("func_003BAB84");
extern "C" void *func_003BABC0__003BB9F8(void *) __asm__("func_003BABC0");
extern "C" void func_003BC34C__003BB9F8(void *) __asm__("func_003BC34C");
extern "C" void func_005728CC__003BB9F8(s32, s32) __asm__("func_005728CC");

extern "C" void func_003BB9F8(void *self, s32 arg)
{
    u8 *obj = (u8 *)self;
    s32 key = arg;
    u8 *entry = (u8 *)func_003BABC0__003BB9F8(&key);

    if (entry == 0) {
        return;
    }
    if (*(s32 *)(entry + 0xC) == *(s32 *)obj) {
        return;
    }

    u8 *old = (u8 *)func_003BAB84__003BB9F8(entry + 0xC);
    u8 *list = obj + 0x20;

    if (old != 0) {
        u8 *oldList = old + 0x20;
        u8 *it = (u8 *)*(u32 *)*(u32 *)(oldList + 4);
        u8 *end = (u8 *)*(u32 *)(oldList + 4);
        while (it != end) {
            u8 *next = (u8 *)*(u32 *)it;
            if (key == *(s32 *)(it + 8)) {
                u8 *after = (u8 *)*(u32 *)it;
                u8 *before = (u8 *)*(u32 *)(it + 4);
                *(u32 *)before = (u32)after;
                *(u32 *)(after + 4) = (u32)before;
                if (it != 0) {
                    func_001395AC__003BB9F8(it, 0xC);
                }
            }
            it = next;
        }
    }

    s32 count = 0;
    u8 *head = (u8 *)*(u32 *)(list + 4);
    u8 *p = (u8 *)*(u32 *)head;
    while (p != head) {
        p = (u8 *)*(u32 *)p;
        count++;
    }

    if ((u32)count >= 0x10) {
        u8 *end2 = (u8 *)*(u32 *)(list + 4);
        u8 *cur = (u8 *)*(u32 *)end2;
        while (cur != end2) {
            if (func_003BABC0__003BB9F8(cur + 8) != 0) {
                cur = (u8 *)*(u32 *)cur;
            } else {
                u8 *after = (u8 *)*(u32 *)cur;
                u8 *before = (u8 *)*(u32 *)(cur + 4);
                *(u32 *)before = (u32)after;
                *(u32 *)(after + 4) = (u32)before;
                if (cur != 0) {
                    func_001395AC__003BB9F8(cur, 0xC);
                }
                cur = after;
            }
        }
    }

    s32 count2 = 0;
    u8 *head2 = (u8 *)*(u32 *)(list + 4);
    u8 *q = (u8 *)*(u32 *)head2;
    while (q != head2) {
        q = (u8 *)*(u32 *)q;
        count2++;
    }

    if ((u32)count2 < 0x10) {
        u8 *pos = (u8 *)*(u32 *)(list + 4);
        u8 *node = (u8 *)func_00139810__003BB9F8(0xC);
        if (node + 8 != 0) {
            *(s32 *)(node + 8) = key;
        }
        u8 *prev = (u8 *)*(u32 *)(pos + 4);
        *(u32 *)node = (u32)pos;
        *(u32 *)(node + 4) = (u32)prev;
        *(u32 *)prev = (u32)node;
        *(u32 *)(pos + 4) = (u32)node;

        s32 value = *(s32 *)obj;
        s32 handle = *(s32 *)(entry + 4);
        *(s32 *)(entry + 0xC) = value;
        if (handle != -1) {
            func_005728CC__003BB9F8(handle, *(s32 *)(obj + 4));
        }
    } else {
        func_003BC34C__003BB9F8(entry);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BB34C", func_003BB9F8);
#endif

extern "C" M2C_UNK func_005727BC(s32, void *);

extern "C" void func_003BBC58(void *arg0, void *arg1) {
    void *temp_2;

    temp_2 = arg0 + 0x14;
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    func_005727BC(M2C_FIELD(arg0, s32 *, 4), temp_2);
}

extern "C" M2C_UNK func_00572844(s32, void *);

extern "C" void func_003BBC98(void *arg0, void *arg1) {
    void *temp_2;

    temp_2 = arg0 + 8;
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    func_00572844(M2C_FIELD(arg0, s32 *, 4), temp_2);
}

extern "C" int func_003BBCD8(int a4) {
    return (a4 + 32);
}

#ifdef NON_MATCHING
/* equivalent: eq 93/93 seeds, cover 1.00 */
/* ghidra */
struct code__003BBCE0 {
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
extern "C" s32 func_003BABC0__003BBCE0(void *) __asm__("func_003BABC0");
extern "C" void func_003BCAE4__003BBCE0(void *) __asm__("func_003BCAE4");

extern "C" void func_003BBCE0(int param_1,u32 param_2) {
  int *piVar1;
  int iVar2;
  s32 lVar3;
  s32 uVar4;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  int* &piStack_40 = *(int* *)(_frame + 0x0);
  int (&aiStack_30)[4] = *(int (*)[4])(_frame + 0x10);
  
  piStack_40 = (int *)**(int **)(param_1 + 0x24);
  piVar1 = *(int **)(param_1 + 0x24);
  if (piStack_40 != piVar1) {
    do {
      aiStack_30[0] = piStack_40[2];
      lVar3 = func_003BABC0__003BBCE0(aiStack_30);
      if (lVar3 != 0) {
        iVar2 = func_003BABC0__003BBCE0(aiStack_30);
        *(u32 *)(iVar2 + 0x2c) = *(u32 *)(iVar2 + 0x2c) | param_2;
        uVar4 = func_003BABC0__003BBCE0(aiStack_30);
        func_003BCAE4__003BBCE0(uVar4);
      }
      piStack_40 = (int *)*piStack_40;
    } while (piStack_40 != piVar1);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BB34C", func_003BBCE0);
#endif

extern "C" M2C_UNK func_003BBCE0__003BBD80(void *, M2C_UNK) __asm__("func_003BBCE0");

extern "C" void func_003BBD80(void *arg0, f32 fparg0) {
    M2C_FIELD(arg0, f32 *, 0x2C) = fparg0;
    func_003BBCE0__003BBD80(arg0, 4);
}

struct Unk003BBDA0_0;
struct Unk003BBDA0_0 {
    char pad0[0x28];
    float f28;
};

extern "C" float func_003BBDA0(Unk003BBDA0_0* a4) {
    return a4->f28;
}

struct Unk003BBDA8_0;
struct Unk003BBDA8_0 {
    char pad0[0x2C];
    float f2C;
};

extern "C" float func_003BBDA8(Unk003BBDA8_0* a4) {
    return a4->f2C;
}

struct Unk003BBDB0_0;
struct Unk003BBDB0_0 {
    char pad0[0x30];
    float f30;
};

extern "C" float func_003BBDB0(Unk003BBDB0_0* a4) {
    return a4->f30;
}

struct Unk003BBDB8_0;
struct Unk003BBDB8_0 {
    char pad0[0x34];
    float f34;
};

extern "C" float func_003BBDB8(Unk003BBDB8_0* a4) {
    return a4->f34;
}

struct Unk003BBDC0_0;
struct Unk003BBDC0_0 {
    char pad0[0x38];
    float f38;
};

extern "C" float func_003BBDC0(Unk003BBDC0_0* a4) {
    return a4->f38;
}

#ifdef NON_MATCHING
/* equivalent: eq 144/144 seeds, cover 1.00; arm 24/24 states, cover 1.00 (2026-12-20) */
extern "C" void func_003BBF94__003BBDC8(void *) __asm__("func_003BBF94");
extern "C" s32 func_003BB75C__003BBDC8(void *) __asm__("func_003BB75C");
extern "C" float func_003BB518__003BBDC8(void *) __asm__("func_003BB518");
extern "C" float func_003BB53C__003BBDC8(void *) __asm__("func_003BB53C");

extern "C" void func_003BBDC8(u8 *arg0, u32 arg1, u32 arg2, u32 arg3) {
    u32 local = arg1;
    M2C_FIELD(arg0, s32 *, 0x4) = -1;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    func_003BBF94__003BBDC8(arg0);
    M2C_FIELD(arg0, u32 *, 0x0) = arg2;
    M2C_FIELD(arg0, u32 *, 0x48) = arg3;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, float *, 0x24) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, float *, 0x44) = 1.0f;
    M2C_FIELD(arg0, float *, 0x14) = 1.0f;
    M2C_FIELD(arg0, float *, 0x18) = 1.0f;
    if (func_003BB75C__003BBDC8(&local) != 0) {
        M2C_FIELD(arg0, float *, 0x1C) = func_003BB518__003BBDC8(&local);
        M2C_FIELD(arg0, float *, 0x20) = func_003BB53C__003BBDC8(&local);
    } else {
        M2C_FIELD(arg0, float *, 0x1C) = 10.0f;
        M2C_FIELD(arg0, float *, 0x20) = 40.0f;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BB34C", func_003BBDC8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 233/233 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001395AC__003BBE94(void *, s32) __asm__("func_001395AC");
extern "C" s32 func_003BAB84__003BBE94(void *) __asm__("func_003BAB84");
extern "C" void func_00572434__003BBE94(s32) __asm__("func_00572434");
extern "C" s32 func_0057258C__003BBE94(s32) __asm__("func_0057258C");
extern "C" void func_003BBE94(void *arg0) {
    void *sp0;
    void **sp10;
    void *sp20;
    void *sp30;
    void *sp40;
    s32 temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_16;
    void *temp_3;
    void *temp_4;

    if (func_0057258C__003BBE94(M2C_FIELD(arg0, s32 *, 4)) == 0) {
        goto block_2;
    }
    func_00572434__003BBE94(M2C_FIELD(arg0, s32 *, 4));
block_2:
    M2C_FIELD(arg0, s32 *, 4) = -1;
    temp_2 = func_003BAB84__003BBE94(arg0 + 0xC);
    temp_3 = temp_2 + 0x20;
    if (temp_2 == 0) {
        goto block_9;
    }
    temp_4 = *M2C_FIELD(temp_3, void ***, 4);
    sp0 = temp_4;
    temp_2_2 = M2C_FIELD(temp_3, void ***, 4);
    sp10 = temp_2_2;
    if (temp_4 == temp_2_2) {
        goto block_9;
    }
loop_4:
    sp20 = sp0;
    sp20 = M2C_FIELD(sp0, void **, 0);
    if (M2C_FIELD(arg0, s32 *, 0) != M2C_FIELD(sp0, s32 *, 8)) {
        goto block_8;
    }
    sp40 = sp0;
    temp_16 = M2C_FIELD(sp0, void **, 0);
    temp_2_3 = M2C_FIELD(sp0, void ***, 4);
    *temp_2_3 = temp_16;
    M2C_FIELD(temp_16, void ***, 4) = temp_2_3;
    if (sp0 == NULL) {
        goto block_7;
    }
    func_001395AC__003BBE94(sp0, 0xC);
block_7:
    sp30 = temp_16;
block_8:
    sp0 = sp20;
    if (sp20 != sp10) {
        goto loop_4;
    }
block_9:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BB34C", func_003BBE94);
#endif

extern "C" M2C_UNK func_003BBF94(s32, s32);
extern "C" s32 func_003BDA7C(s32);

extern "C" void func_003BBF60(s32 arg0, s32 arg1) {
    func_003BBF94(arg0, func_003BDA7C(arg1));
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" f32 func_003BB518__003BBF94(s32) __asm__("func_003BB518");
extern "C" f32 func_003BB53C__003BBF94(s32) __asm__("func_003BB53C");
extern "C" u32 func_003BB718__003BBF94(s32) __asm__("func_003BB718");
extern "C" s32 func_003BB75C__003BBF94(s32, s32) __asm__("func_003BB75C");
extern "C" M2C_UNK func_004326D8__003BBF94(s32, M2C_UNK) __asm__("func_004326D8");
extern "C" s32 D_005E3918__003BBF94 __asm__("D_005E3918");
extern "C" s32 D_00608940__003BBF94 __asm__("D_00608940");

extern "C" void func_003BBF94__def(void *arg0, s32 arg1) __asm__("func_003BBF94");
extern "C" void func_003BBF94__def(void *arg0, s32 arg1) {
    s32 temp_17;

    temp_17 = arg0 + 8;
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    if (func_003BB75C__003BBF94(temp_17, arg1) != 0) {
        M2C_FIELD(arg0, f32 *, 0x24) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x14) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x18) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x1C) = func_003BB518__003BBF94(temp_17);
        M2C_FIELD(arg0, f32 *, 0x20) = func_003BB53C__003BBF94(temp_17);
        if (func_003BB718__003BBF94(temp_17) >= 2U) {
            if (D_005E3918__003BBF94 == 0) {
                func_004326D8__003BBF94(D_00608940__003BBF94, 0x71);
            }
        }
    } else {
        M2C_FIELD(arg0, f32 *, 0x14) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x18) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x1C) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x20) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x24) = 1.0f;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BB34C", func_003BBF94);
#endif

struct Unk003BC05C_0;
struct Unk003BC05C_0 {
    char pad0[0x8];
    int f8;
};

extern "C" int func_003BC05C(Unk003BC05C_0* a4) {
    return a4->f8;
}

/* m2c --context */
extern "C" void func_003BC080__003BC064(void *, f32) __asm__("func_003BC080");
extern "C" void func_003BC064(void *arg0) {
    func_003BC080__003BC064(arg0, 0.0f);
}

/* m2c --context */
extern "C" void func_003BAB5C__003BC080(s32, ...) __asm__("func_003BAB5C");
extern "C" s32 func_003BAB84__003BC080(void *) __asm__("func_003BAB84");
extern "C" void func_003BC34C__003BC080(void *) __asm__("func_003BC34C");
extern "C" s32 func_004326F8__003BC080(s32, s32) __asm__("func_004326F8");
extern "C" void func_00572290__003BC080(s32) __asm__("func_00572290");
extern "C" void func_00572634__003BC080(s32, s32) __asm__("func_00572634");
extern "C" void func_005728CC__003BC080(s32, s32) __asm__("func_005728CC");
extern "C" M2C_UNK func_003BCBC4__003BC080(void *) __asm__("func_003BCBC4");
extern "C" s32 func_00571F54__003BC080(s32) __asm__("func_00571F54");
extern "C" s32 func_0059FD28__003BC080(f32) __asm__("func_0059FD28");
extern "C" s32 D_00608940__003BC080 __asm__("D_00608940");

extern "C" void func_003BC080(void *arg0, f32 fparg0) {
    s32 temp_2;
    s32 temp_4;
    void *temp_17;

    temp_4 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_4 == -1) {
        if (func_004326F8__003BC080(D_00608940__003BC080, 9) == 0) {
            func_003BAB5C__003BC080((s32) ((void *)"Cannot queue a sound instance whose source has not been set!"));
        }
        func_003BC34C__003BC080(arg0);
        return;
    }
    temp_2 = func_00571F54__003BC080(temp_4);
    M2C_FIELD(arg0, s32 *, 4) = temp_2;
    if (temp_2 == -1) {
        M2C_FIELD(arg0, f32 *, 0x30) = fparg0;
        M2C_FIELD(arg0, s32 *, 0x40) = 0;
        M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) | 0x40);
    } else {
        temp_17 = arg0 + 0xC;
        func_00572634__003BC080(M2C_FIELD(arg0, s32 *, 4), func_0059FD28__003BC080(fparg0));
        if (func_003BAB84__003BC080(temp_17) != 0) {
            func_005728CC__003BC080(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(func_003BAB84__003BC080(temp_17), s32 *, 4));
        }
        func_00572290__003BC080(M2C_FIELD(arg0, s32 *, 4));
    }
    func_003BCBC4__003BC080(arg0);
}

/* m2c --context */
extern "C" void func_003BC180__003BC164(void *, f32) __asm__("func_003BC180");
extern "C" void func_003BC164(void *arg0) {
    func_003BC180__003BC164(arg0, 0.0f);
}

extern "C" void func_003BC080__003BC180(void *, f32) __asm__("func_003BC080");
extern "C" void func_003BCAE4__003BC180(void *) __asm__("func_003BCAE4");
extern "C" void func_005722EC__003BC180(s32) __asm__("func_005722EC");
extern "C" void func_003BC180(void *arg0, f32 fparg0) {
    if (M2C_FIELD(arg0, s32 *, 0x10) == 0) func_003BC080__003BC180(arg0, fparg0);
    if (M2C_FIELD(arg0, s32 *, 4) == -1) { s32 f = M2C_FIELD(arg0, s32 *, 0x2C); if (f & 0x40) { M2C_FIELD(arg0, s32 *, 0x2C) = f | 0x80; return; } } func_003BCAE4__003BC180(arg0); func_005722EC__003BC180(M2C_FIELD(arg0, s32 *, 4)); M2C_FIELD(arg0, s32 *, 0x2C) |= 1;
}

/* m2c --context */
extern "C" void func_003BC20C__003BC1F0(void *, void *, f32) __asm__("func_003BC20C");
extern "C" void func_003BC1F0(void *arg0, s32 arg1) {
    func_003BC20C__003BC1F0(arg0, (void *) arg1, 0.0f);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.93 */
/* m2c --context */
extern "C" void func_003BC080__003BC20C(void *, f32) __asm__("func_003BC080");
extern "C" void func_003BCAE4__003BC20C(void *) __asm__("func_003BCAE4");
extern "C" void func_005722EC__003BC20C(s32) __asm__("func_005722EC");
extern "C" void func_00572634__003BC20C(s32, s32) __asm__("func_00572634");
extern "C" void func_00572734__003BC20C(s32, void *) __asm__("func_00572734");
extern "C" s32 func_0059FD28__003BC20C(f32) __asm__("func_0059FD28");

extern "C" void func_003BC20C(void *arg0, void *arg1, f32 fparg0) {
    s32 temp_3_2;
    s32 var_2;
    void *temp_3;

    if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
        func_003BC080__003BC20C(arg0, M2C_FIELD(arg0, f32 *, 0x30));
    }
    temp_3 = arg0 + 0x34;
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) | 0x400);
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    if ((M2C_FIELD(arg0, s32 *, 4) != -1) || (temp_3_2 = M2C_FIELD(arg0, s32 *, 0x2C), var_2 = temp_3_2 | 0x100, ((temp_3_2 & 0x40) == 0))) {
        func_003BCAE4__003BC20C(arg0);
        func_00572734__003BC20C(M2C_FIELD(arg0, s32 *, 4), temp_3);
        func_00572634__003BC20C(M2C_FIELD(arg0, s32 *, 4), func_0059FD28__003BC20C(fparg0 * 1000.0f));
        func_005722EC__003BC20C(M2C_FIELD(arg0, s32 *, 4));
        var_2 = M2C_FIELD(arg0, s32 *, 0x2C) | 1;
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BB34C", func_003BC20C);
#endif

extern "C" void func_00572450__003BC2EC(s32) __asm__("func_00572450");

extern "C" void func_003BC2EC(void *arg0) {
    func_00572450__003BC2EC(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 0x10) = 4;
}

extern "C" M2C_UNK func_003BCBC4(void *);
extern "C" M2C_UNK func_005724E0(s32);

extern "C" void func_003BC31C(void *arg0) {
    func_005724E0(M2C_FIELD(arg0, s32 *, 4));
    func_003BCBC4(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" void func_003BD8F4__003BC34C(s32) __asm__("func_003BD8F4");

extern "C" void func_003BC34C(u32 *param_1) {
  param_1[4] = 5;
  func_003BD8F4__003BC34C(*param_1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BB34C", func_003BC34C);
#endif

struct Unk003BC374_0;
struct Unk003BC374_0 {
    char pad0[0x18];
    float f18;
};

extern "C" float func_003BC374(Unk003BC374_0* a4) {
    return a4->f18;
}

#ifdef NON_MATCHING
/* 2026-12-15: soft-double helpers take f32 / 64-bit doubles (32-bit ints lost half of each on ARM) */
/* equivalent: eq 64/64 seeds, cover 0.97 */
extern "C" s32 func_003BAB84__003BC37C(void *) __asm__("func_003BAB84");
extern "C" f32 func_003BB570__003BC37C(void *) __asm__("func_003BB570");
extern "C" f32 func_003BBDA8__003BC37C(s32) __asm__("func_003BBDA8");
extern "C" s32 func_0057258C__003BC37C(s32, f32) __asm__("func_0057258C");
extern "C" M2C_UNK func_005726A4__003BC37C(s32, M2C_UNK, f32) __asm__("func_005726A4");
extern "C" s64 func_0059F300__003BC37C(s64, s64) __asm__("func_0059F300");
extern "C" s64 func_0059F368__003BC37C(s64, s64) __asm__("func_0059F368");
extern "C" s32 func_0059F890__003BC37C(s64, s64) __asm__("func_0059F890");
extern "C" f32 func_0059FB00__003BC37C(s64) __asm__("func_0059FB00");
extern "C" s64 func_0059FDF0__003BC37C(f32) __asm__("func_0059FDF0");

extern "C" void func_003BC37C(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f22;
    f32 temp_f23;
    f32 var_f0;
    f32 var_f12;
    f32 var_f20;
    s64 temp_16;
    s32 temp_2;
    s64 var_16;

    var_f12 = fparg0;
    if (var_f12 < 0.0f) {
        var_f12 = 1.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x18) = var_f12;
    if (!(M2C_FIELD(arg0, s32 *, 0x2C) & 0x40)) {
        if (func_0057258C__003BC37C(M2C_FIELD(arg0, s32 *, 4), var_f12) != 0) {
            var_f20 = M2C_FIELD(arg0, f32 *, 0x18);
            temp_2 = func_003BAB84__003BC37C(arg0 + 0xC);
            if (temp_2 != 0) {
                temp_f23 = func_003BBDA8__003BC37C(temp_2);
                temp_f22 = func_003BB570__003BC37C(arg0 + 8);
                var_16 = func_0059FDF0__003BC37C(1.0f - temp_f23);
                if (func_0059F890__003BC37C(var_16, 0) < 0) {
                    var_16 = func_0059F300__003BC37C(0, var_16);
                }
                temp_16 = func_0059F368__003BC37C(var_16, func_0059FDF0__003BC37C(M2C_FIELD(arg0, f32 *, 0x44)));
                temp_f0 = func_0059FB00__003BC37C(func_0059F368__003BC37C(temp_16, func_0059FDF0__003BC37C(temp_f22)));
                if (!(temp_f23 > 1.0f)) {
                    var_f0 = 1.0f - temp_f0;
                } else {
                    var_f0 = temp_f0 + 1.0f;
                }
                var_f20 *= var_f0;
            }
            if (var_f20 < 0.0f) {
                var_f20 = 0.0f;
            }
            func_005726A4__003BC37C(M2C_FIELD(arg0, s32 *, 4), 1, var_f20);
            return;
        }
        goto block_6;
    }
block_6:
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) | 4);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BB34C", func_003BC37C);
#endif

struct Unk003BC4E4_0;
struct Unk003BC4E4_0 {
    char pad0[0x14];
    float f14;
};

extern "C" float func_003BC4E4(Unk003BC4E4_0* a4) {
    return a4->f14;
}

/* m2c --context */
extern "C" s32 func_0057258C__003BC4EC(s32) __asm__("func_0057258C");
extern "C" void func_003BC4EC(void *arg0, f32 fparg0) {
    f32 var_f12;

    var_f12 = fparg0;
    if (var_f12 < 0.0f) {
        var_f12 = 1.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x14) = var_f12;
    if ((M2C_FIELD(arg0, s32 *, 0x2C) & 0x40) || (func_0057258C__003BC4EC(M2C_FIELD(arg0, s32 *, 4)) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) | 2);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
extern "C" s32 func_003BAB84__003BC550(void *) __asm__("func_003BAB84");
extern "C" f32 func_003BB518__003BC550(s32) __asm__("func_003BB518");
extern "C" s32 func_003BB75C__003BC550(s32) __asm__("func_003BB75C");
extern "C" f32 func_003BBDB8__003BC550(s32, f32) __asm__("func_003BBDB8");
extern "C" s32 func_0057258C__003BC550(s32, f32) __asm__("func_0057258C");
extern "C" M2C_UNK func_005726A4__003BC550(s32, M2C_UNK, f32) __asm__("func_005726A4");

extern "C" void func_003BC550(void *arg0, f32 fparg0) {
    f32 temp_f20;
    f32 var_f12;
    f32 var_f12_2;
    s32 temp_17;
    s32 temp_2;

    var_f12 = fparg0;
    if (var_f12 < 0.0f) {
        temp_17 = arg0 + 8;
        if (func_003BB75C__003BC550(temp_17) != 0) {
            var_f12 = func_003BB518__003BC550(temp_17);
        } else {
            var_f12 = 10.0f;
        }
    }
    M2C_FIELD(arg0, f32 *, 0x1C) = var_f12;
    if (!(M2C_FIELD(arg0, s32 *, 0x2C) & 0x40)) {
        if (func_0057258C__003BC550(M2C_FIELD(arg0, s32 *, 4), var_f12) != 0) {
            temp_f20 = M2C_FIELD(arg0, f32 *, 0x1C);
            temp_2 = func_003BAB84__003BC550(arg0 + 0xC);
            var_f12_2 = temp_f20;
            if (temp_2 != 0) {
                var_f12_2 = temp_f20 * func_003BBDB8__003BC550(temp_2, var_f12_2);
            }
            func_005726A4__003BC550(M2C_FIELD(arg0, s32 *, 4), 0x19, var_f12_2);
            return;
        }
        goto block_8;
    }
block_8:
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) | 8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BB34C", func_003BC550);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
extern "C" s32 func_003BAB84__003BC614(void *) __asm__("func_003BAB84");
extern "C" f32 func_003BB53C__003BC614(s32) __asm__("func_003BB53C");
extern "C" s32 func_003BB75C__003BC614(s32) __asm__("func_003BB75C");
extern "C" f32 func_003BBDC0__003BC614(s32, f32) __asm__("func_003BBDC0");
extern "C" s32 func_0057258C__003BC614(s32, f32) __asm__("func_0057258C");
extern "C" M2C_UNK func_005726A4__003BC614(s32, M2C_UNK, f32) __asm__("func_005726A4");

extern "C" void func_003BC614(void *arg0, f32 fparg0) {
    f32 temp_f20;
    f32 var_f12;
    f32 var_f12_2;
    s32 temp_17;
    s32 temp_2;

    var_f12 = fparg0;
    if (var_f12 < 0.0f) {
        temp_17 = arg0 + 8;
        if (func_003BB75C__003BC614(temp_17) != 0) {
            var_f12 = func_003BB53C__003BC614(temp_17);
        } else {
            var_f12 = 40.0f;
        }
    }
    M2C_FIELD(arg0, f32 *, 0x20) = var_f12;
    if (!(M2C_FIELD(arg0, s32 *, 0x2C) & 0x40)) {
        if (func_0057258C__003BC614(M2C_FIELD(arg0, s32 *, 4), var_f12) != 0) {
            temp_f20 = M2C_FIELD(arg0, f32 *, 0x20);
            temp_2 = func_003BAB84__003BC614(arg0 + 0xC);
            var_f12_2 = temp_f20;
            if (temp_2 != 0) {
                var_f12_2 = temp_f20 * func_003BBDC0__003BC614(temp_2, var_f12_2);
            }
            func_005726A4__003BC614(M2C_FIELD(arg0, s32 *, 4), 0x1A, var_f12_2);
            return;
        }
        goto block_8;
    }
block_8:
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) | 0x10);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BB34C", func_003BC614);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_003BAB84__003BC6D8(void *) __asm__("func_003BAB84");
extern "C" f32 func_003BBDB0__003BC6D8(void *, f32) __asm__("func_003BBDB0");
extern "C" s32 func_0057258C__003BC6D8(s32) __asm__("func_0057258C");
extern "C" void func_005726A4__003BC6D8(s32, s32, f32) __asm__("func_005726A4");
extern "C" void func_003BC6D8(void *arg0, f32 fparg0) {
    f32 temp_f20;
    f32 var_f12;
    f32 var_f12_2;
    s32 temp_2;

    var_f12 = fparg0;
    if (var_f12 < 0.0f) {
        var_f12 = 1.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x24) = var_f12;
    if (!(M2C_FIELD(arg0, s32 *, 0x2C) & 0x40)) {
        if (func_0057258C__003BC6D8(M2C_FIELD(arg0, s32 *, 4)) != 0) {
            temp_f20 = M2C_FIELD(arg0, f32 *, 0x24);
            temp_2 = func_003BAB84__003BC6D8(arg0 + 0xC);
            var_f12_2 = temp_f20;
            if (temp_2 != 0) {
                var_f12_2 = temp_f20 * func_003BBDB0__003BC6D8((void *) temp_2, var_f12_2);
            }
            func_005726A4__003BC6D8(M2C_FIELD(arg0, s32 *, 4), 0x1B, var_f12_2);
            return;
        }
        goto block_6;
    }
block_6:
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) | 0x20);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BB34C", func_003BC6D8);
#endif

struct Unk003BC774_0;
struct Unk003BC774_0 {
    char pad0[0x10];
    int f10;
};

extern "C" int func_003BC774(Unk003BC774_0* a4) {
    return a4->f10;
}

extern "C" M2C_UNK func_00573248(s32);
extern "C" M2C_UNK func_0057329C(s32);

extern "C" void func_003BC77C(void *arg0) {
    func_00573248(M2C_FIELD(arg0, s32 *, 4));
    func_0057329C(M2C_FIELD(arg0, s32 *, 4));
}

/* m2c --context */
extern "C" void func_003BC7AC(void *arg0, s32 arg1) {

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x2C) = (s32) ((M2C_FIELD(arg0, s32 *, 0x2C)) | 0x200);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) ((M2C_FIELD(arg0, s32 *, 0x2C)) & ~0x200);
}

/* m2c --context */
extern "C" s32 func_003BC7D0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x2C) & 0x200) {
        return 1;
    }
    return 0;
}

struct Unk003BC7E0_0;
struct Unk003BC7E0_0 {
    int f0;
};

extern "C" int func_003BC7E0(Unk003BC7E0_0* a4) {
    return a4->f0;
}

struct Unk003BC7E8_0;
struct Unk003BC7E8_0 {
    char pad0[0x44];
    float f44;
};

extern "C" void func_003BC7E8(Unk003BC7E8_0* a4, float f12) {
    a4->f44 = f12;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_003BC7F0(...);
extern "C" float D_0065C1B8;
extern "C" s32 func_003BAB84__003BC7F0(void *) __asm__("func_003BAB84");
extern "C" f32 func_003BBDA0__003BC7F0(void *, f32) __asm__("func_003BBDA0");
extern "C" s32 func_0057258C__003BC7F0(s32) __asm__("func_0057258C");
extern "C" void func_005726A4__003BC7F0(s32, s32, f32) __asm__("func_005726A4");

extern "C" void func_003BC7F0(void *param_1,float param_2) {
  s32 lVar1;
  float fVar2;
  float fVar3;
  
  if (((*(u32 *)((int)param_1 + 0x2c) & 0x40) == 0) &&
     (lVar1 = func_0057258C__003BC7F0((s32)*(int *)((int)param_1 + 4)), lVar1 != 0)) {
    fVar3 = *(float *)((int)param_1 + 0x14) * (D_0065C1B8 - param_2) * (D_0065C1B8 - param_2);
    lVar1 = func_003BAB84__003BC7F0((void *)((int)param_1 + 0xc));
    if (lVar1 != 0) {
      fVar2 = func_003BBDA0__003BC7F0((void *)lVar1,fVar3);
      fVar3 = fVar3 * fVar2;
    }
    func_005726A4__003BC7F0((s32)*(int *)((int)param_1 + 4),0,fVar3);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BB34C", func_003BC7F0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* ghidra */
typedef void code_003BC87C(...);
extern "C" u8 D_0065C1C0__003BC87C[] __asm__("D_0065C1C0");
extern "C" u8 D_0065C1F8__003BC87C[] __asm__("D_0065C1F8");
extern "C" float D_0065C240__003BC87C __asm__("D_0065C240");
extern "C" void func_003BAB5C__003BC87C(s32, ...) __asm__("func_003BAB5C");
extern "C" s32 func_003BAB84__003BC87C(void *) __asm__("func_003BAB84");
extern "C" void * func_003BB4C4__003BC87C(void *) __asm__("func_003BB4C4");
extern "C" s32 func_003BB6DC__003BC87C(void *) __asm__("func_003BB6DC");
extern "C" s32 func_003BB75C__003BC87C(void *) __asm__("func_003BB75C");
extern "C" void func_003BB8FC__003BC87C(s32) __asm__("func_003BB8FC");
extern "C" void func_003BC34C__003BC87C(void *) __asm__("func_003BC34C");
extern "C" void func_003BC7F0__003BC87C(void *, f32) __asm__("func_003BC7F0");
extern "C" void func_003BCAE4__003BC87C(void *) __asm__("func_003BCAE4");
extern "C" void func_003BCBC4__003BC87C(int) __asm__("func_003BCBC4");
extern "C" void * func_003BDF80__003BC87C() __asm__("func_003BDF80");
extern "C" s32 func_00571F54__003BC87C(s32) __asm__("func_00571F54");
extern "C" void func_00572290__003BC87C(s32) __asm__("func_00572290");
extern "C" void func_005722EC__003BC87C(s32) __asm__("func_005722EC");
extern "C" void func_005726A4__003BC87C(s32, s32, f32) __asm__("func_005726A4");
extern "C" void func_00572734__003BC87C(s32, void *) __asm__("func_00572734");
extern "C" void func_005728CC__003BC87C(s32, s32) __asm__("func_005728CC");
extern "C" s32 func_0058C908__003BC87C(s32, s32, ...) __asm__("func_0058C908");

extern "C" void func_003BC87C(void *param_1,float param_2) {
  float *pfVar1;
  void *pvVar2;
  s32 lVar3;
  u32 uVar4;
  u32 uVar5;
  s32 lVar6;
  float fVar7;
  float fVar8;
  u8 _frame[0x1030] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_1030)[4096] = *(u8 (*)[4096])(_frame + 0x0);
  
  if (*(int *)((int)param_1 + 0x10) == 5) {
    return;
  }
  if ((*(u32 *)((int)param_1 + 0x2c) & 0x40) == 0) {
    if (*(int *)((int)param_1 + 4) != -1) {
      fVar7 = *(float *)((int)param_1 + 0x40);
      goto LAB_003bc8cc;
    }
    uVar4 = *(u32 *)((int)param_1 + 0x2c);
  }
  else {
    fVar7 = *(float *)((int)param_1 + 0x40);
LAB_003bc8cc:
    *(float *)((int)param_1 + 0x40) = fVar7 + param_2;
    if (*(int *)((int)param_1 + 4) == -1) {
LAB_003bc958:
      uVar4 = *(u32 *)((int)param_1 + 0x2c);
    }
    else if ((*(u32 *)((int)param_1 + 0x2c) & 0x400) == 0) {
      lVar3 = func_003BB6DC__003BC87C((void *)((int)param_1 + 8));
      if (lVar3 == 0) {
        uVar4 = *(u32 *)((int)param_1 + 0x2c);
      }
      else {
        lVar3 = func_003BAB84__003BC87C((void *)((int)param_1 + 0xc));
        if (lVar3 == 0) {
          pfVar1 = func_003BDF80__003BC87C();
          fVar8 = pfVar1[1];
          fVar7 = pfVar1[2];
          func_005726A4__003BC87C((s32)*(int *)((int)param_1 + 4),0x13,*pfVar1);
          func_005726A4__003BC87C((s32)*(int *)((int)param_1 + 4),0x14,fVar8);
          func_005726A4__003BC87C((s32)*(int *)((int)param_1 + 4),0x15,fVar7);
          goto LAB_003bc958;
        }
        uVar4 = *(u32 *)((int)param_1 + 0x2c);
      }
    }
    else {
      uVar4 = *(u32 *)((int)param_1 + 0x2c);
    }
  }
  if ((uVar4 & 0x40) == 0) {
    if ((uVar4 & 0x80) == 0) {
      if ((uVar4 & 0x100) == 0) goto LAB_003bcab4;
      func_003BCAE4__003BC87C(param_1);
      func_00572734__003BC87C((s32)*(int *)((int)param_1 + 4),(void *)((int)param_1 + 0x34));
      func_005722EC__003BC87C((s32)*(int *)((int)param_1 + 4));
      uVar4 = *(u32 *)((int)param_1 + 0x2c);
      uVar5 = 0xfffffeff;
    }
    else {
      func_003BCAE4__003BC87C(param_1);
      func_005722EC__003BC87C((s32)*(int *)((int)param_1 + 4));
      uVar4 = *(u32 *)((int)param_1 + 0x2c);
      uVar5 = 0xffffff7f;
    }
    *(u32 *)((int)param_1 + 0x2c) = uVar4 & uVar5 | 1;
  }
  else {
    lVar3 = func_00571F54__003BC87C(*(u32 *)((int)param_1 + 8));
    *(int *)((int)param_1 + 4) = (int)lVar3;
    if (lVar3 != -1) {
      func_00572290__003BC87C(lVar3);
      lVar3 = func_003BAB84__003BC87C((void *)((int)param_1 + 0xc));
      lVar6 = -1;
      if (lVar3 != 0) {
        lVar3 = func_003BAB84__003BC87C((void *)((int)param_1 + 0xc));
        lVar6 = (s32)*(int *)((int)lVar3 + 4);
      }
      func_005728CC__003BC87C((s32)*(int *)((int)param_1 + 4),lVar6);
      *(u32 *)((int)param_1 + 0x30) = 0;
      *(u32 *)((int)param_1 + 0x2c) = *(u32 *)((int)param_1 + 0x2c) & 0xffffffbf;
      func_003BCBC4__003BC87C(param_1);
    }
    if (D_0065C240__003BC87C < *(float *)((int)param_1 + 0x40)) {
      lVar3 = func_003BB75C__003BC87C((void *)((int)param_1 + 8));
      if (lVar3 == 0) {
        lVar3 = (s32)(int)auStack_1030;
        func_0058C908__003BC87C(lVar3,(int)D_0065C1F8__003BC87C);
      }
      else {
        lVar3 = (s32)(int)auStack_1030;
        pvVar2 = func_003BB4C4__003BC87C((void *)((int)param_1 + 8));
        func_0058C908__003BC87C(lVar3,(int)D_0065C1C0__003BC87C,pvVar2);
      }
      func_003BB8FC__003BC87C(lVar3);
      func_003BAB5C__003BC87C(lVar3);
      func_003BC34C__003BC87C(param_1);
    }
  }
LAB_003bcab4:
  func_003BCBC4__003BC87C(param_1);
  func_003BC7F0__003BC87C(param_1,0.0);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BB34C", func_003BC87C);
#endif

/* m2c --context */
extern "C" void func_003BC37C__003BCAE4(void *, f32) __asm__("func_003BC37C");
extern "C" void func_003BC4EC__003BCAE4(void *, f32) __asm__("func_003BC4EC");
extern "C" void func_003BC550__003BCAE4(void *, f32) __asm__("func_003BC550");
extern "C" void func_003BC614__003BCAE4(void *, f32) __asm__("func_003BC614");
extern "C" void func_003BC6D8__003BCAE4(void *, f32) __asm__("func_003BC6D8");
extern "C" void func_003BCAE4(void *arg0) {
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_3_3;

    if (M2C_FIELD(arg0, s32 *, 4) != -1) {
        temp_3 = M2C_FIELD(arg0, s32 *, 0x2C);
        if (temp_3 & 2) {
            M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (temp_3 & ~2);
            func_003BC4EC__003BCAE4(arg0, M2C_FIELD(arg0, f32 *, 0x14));
        }
        if (M2C_FIELD(arg0, s32 *, 0x2C) & 4) {
            M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) & ~4);
            func_003BC37C__003BCAE4(arg0, M2C_FIELD(arg0, f32 *, 0x18));
        }
        temp_3_2 = M2C_FIELD(arg0, s32 *, 0x2C);
        if (temp_3_2 & 8) {
            M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (temp_3_2 & ~8);
            func_003BC550__003BCAE4(arg0, M2C_FIELD(arg0, f32 *, 0x1C));
        }
        if (M2C_FIELD(arg0, s32 *, 0x2C) & 0x10) {
            M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) & ~0x10);
            func_003BC614__003BCAE4(arg0, M2C_FIELD(arg0, f32 *, 0x20));
        }
        temp_3_3 = M2C_FIELD(arg0, s32 *, 0x2C);
        if (temp_3_3 & 0x20) {
            M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (temp_3_3 & ~0x20);
            func_003BC6D8__003BCAE4(arg0, M2C_FIELD(arg0, f32 *, 0x24));
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.76 */
/* ghidra */
typedef void code_003BCBC4(...);
extern "C" s32 func_0057258C__003BCBC4(s32) __asm__("func_0057258C");

extern "C" void func_003BCBC4__def(int param_1) __asm__("func_003BCBC4");
extern "C" void func_003BCBC4__def(int param_1) {
  u32 uVar1;
  u32 uVar2;
  s32 lVar3;
  
  if (*(int *)(param_1 + 0x10) != 5) {
    lVar3 = func_0057258C__003BCBC4((s32)*(int *)(param_1 + 4));
    *(u32 *)(param_1 + 0x2c) = *(u32 *)(param_1 + 0x2c) & 0xfffff7ff;
    switch(lVar3) {
    case 0:
      uVar1 = *(u32 *)(param_1 + 0x2c);
      *(u32 *)(param_1 + 0x2c) = uVar1 | 0x800;
      if ((uVar1 & 1) == 0) {
        uVar2 = 1;
        if ((((uVar1 & 0x80) == 0) && (uVar2 = 1, (uVar1 & 0x100) == 0)) &&
           (uVar2 = 1, (uVar1 & 0x40) == 0)) {
          if (*(int *)(param_1 + 4) == -1) {
            *(u32 *)(param_1 + 0x10) = 0;
            return;
          }
          return;
        }
      }
      else {
        uVar2 = 5;
      }
      break;
    case 1:
    case 2:
      uVar2 = 1;
      break;
    case 3:
      uVar2 = 2;
      break;
    case 4:
      uVar2 = 3;
      break;
    case 5:
      uVar2 = 4;
      break;
    default:
      goto switchD_003bcc1c_default;
    }
    *(u32 *)(param_1 + 0x10) = uVar2;
  }
switchD_003bcc1c_default:
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BB34C", func_003BCBC4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_003BCCB0(...);
extern "C" u8 D_00686190__003BCCB0[] __asm__("D_00686190");
extern "C" s32 func_003BAE3C__003BCCB0() __asm__("func_003BAE3C");
extern "C" void func_003BAEC4__003BCCB0(s32, s32, s32, int) __asm__("func_003BAEC4");

extern "C" u8 D_00685FD0__003BCCB0 __asm__("D_00685FD0");
extern "C" u8 D_0065C268__003BCCB0 __asm__("D_0065C268");
extern "C" u8 D_0065C270__003BCCB0 __asm__("D_0065C270");
extern "C" u8 D_0065C280__003BCCB0 __asm__("D_0065C280");
extern "C" u8 D_0065C298__003BCCB0 __asm__("D_0065C298");
extern "C" u8 D_0065C2B0__003BCCB0 __asm__("D_0065C2B0");
extern "C" u8 D_0065C2C0__003BCCB0 __asm__("D_0065C2C0");
extern "C" u8 D_0065C2D8__003BCCB0 __asm__("D_0065C2D8");
extern "C" u8 D_0065C2E8__003BCCB0 __asm__("D_0065C2E8");
extern "C" u8 D_0065C2F8__003BCCB0 __asm__("D_0065C2F8");
extern "C" void func_003BCCB0(s32 param_1) {
  s32 lVar1;
  s32 lVar2;
  
  func_003BAEC4__003BCCB0(((s32)&D_00685FD0__003BCCB0),((s32)&D_0065C268__003BCCB0),((s32)&D_0065C270__003BCCB0),param_1);
  func_003BAEC4__003BCCB0(((int)&D_00685FD0__003BCCB0 + 0x38),((s32)&D_0065C268__003BCCB0),((s32)&D_0065C280__003BCCB0),param_1);
  func_003BAEC4__003BCCB0(((int)&D_00685FD0__003BCCB0 + 0x70),((s32)&D_0065C268__003BCCB0),((s32)&D_0065C298__003BCCB0),param_1);
  func_003BAEC4__003BCCB0(((int)&D_00685FD0__003BCCB0 + 0xA8),((s32)&D_0065C268__003BCCB0),((s32)&D_0065C2B0__003BCCB0),param_1);
  func_003BAEC4__003BCCB0(((int)&D_00685FD0__003BCCB0 + 0xE0),((s32)&D_0065C268__003BCCB0),((s32)&D_0065C2C0__003BCCB0),param_1);
  func_003BAEC4__003BCCB0(((int)&D_00685FD0__003BCCB0 + 0x118),((s32)&D_0065C268__003BCCB0),((s32)&D_0065C2D8__003BCCB0),param_1);
  func_003BAEC4__003BCCB0(((int)&D_00685FD0__003BCCB0 + 0x150),((s32)&D_0065C268__003BCCB0),((s32)&D_0065C2E8__003BCCB0),param_1);
  func_003BAEC4__003BCCB0(((int)&D_00685FD0__003BCCB0 + 0x188),((s32)&D_0065C268__003BCCB0),((s32)&D_0065C2F8__003BCCB0),param_1);
  lVar1 = func_003BAE3C__003BCCB0();
  lVar2 = func_003BAE3C__003BCCB0();
  func_003BAEC4__003BCCB0((int)D_00686190__003BCCB0,lVar1,lVar2,param_1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BB34C", func_003BCCB0);
#endif

/* m2c --context */
extern "C" void func_003BB34C__003BCDE0(void *) __asm__("func_003BB34C");
extern "C" M2C_UNK D_00686190__003BCDE0 __asm__("D_00686190");

extern "C" void func_003BCDE0() {
    func_003BB34C__003BCDE0(&D_00686190__003BCDE0);
    func_003BB34C__003BCDE0((char *)&D_00686190__003BCDE0 - 0x38);
    func_003BB34C__003BCDE0((char *)&D_00686190__003BCDE0 - 0x70);
    func_003BB34C__003BCDE0((char *)&D_00686190__003BCDE0 - 0xA8);
    func_003BB34C__003BCDE0((char *)&D_00686190__003BCDE0 - 0xE0);
    func_003BB34C__003BCDE0((char *)&D_00686190__003BCDE0 - 0x118);
    func_003BB34C__003BCDE0((char *)&D_00686190__003BCDE0 - 0x188);
    func_003BB34C__003BCDE0((char *)&D_00686190__003BCDE0 - 0x150);
    func_003BB34C__003BCDE0((char *)&D_00686190__003BCDE0 - 0x1C0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_003BAE3C__003BCE4C(void *) __asm__("func_003BAE3C");
extern "C" M2C_UNK func_003BAEC4__003BCE4C(M2C_UNK *, s32, M2C_UNK *, s32) __asm__("func_003BAEC4");
extern "C" M2C_UNK D_0065C308__003BCE4C __asm__("D_0065C308");
extern "C" M2C_UNK D_006861C8__003BCE4C __asm__("D_006861C8");

extern "C" void func_003BCE4C(s32 arg0) {
    func_003BAEC4__003BCE4C(&D_006861C8__003BCE4C, func_003BAE3C__003BCE4C(arg0), &D_0065C308__003BCE4C, arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BB34C", func_003BCE4C);
#endif

extern "C" M2C_UNK func_003BB34C__ext(M2C_UNK *) __asm__("func_003BB34C");
extern "C" M2C_UNK D_006861C8;

extern "C" void func_003BCE98(void) {
    func_003BB34C__ext(&D_006861C8);
}

/* m2c --context */
extern "C" s32 func_003BB3FC__003BCEB8(void *) __asm__("func_003BB3FC");
extern "C" M2C_UNK D_006861C8__003BCEB8 __asm__("D_006861C8");

extern "C" s32 func_003BCEB8() {
    return func_003BB3FC__003BCEB8(&D_006861C8__003BCEB8) != 1;
}

extern "C" s32 func_003BAE3C__003BCEE0(void *) __asm__("func_003BAE3C");
extern "C" M2C_UNK func_003BAEC4__003BCEE0(M2C_UNK *, s32, s32, s32) __asm__("func_003BAEC4");
extern "C" M2C_UNK D_00686200__003BCEE0 __asm__("D_00686200");

extern "C" void func_003BCEE0(s32 arg0, s32 arg1) {
    func_003BAEC4__003BCEE0(&D_00686200__003BCEE0, func_003BAE3C__003BCEE0(arg0), arg0, arg1);
}

extern "C" M2C_UNK func_003BB34C__ext(M2C_UNK *) __asm__("func_003BB34C");
extern "C" M2C_UNK D_00686200;

extern "C" void func_003BCF34(void) {
    func_003BB34C__ext(&D_00686200);
}

/* m2c --context */
extern "C" s32 func_003BB3FC__003BCF54(void *) __asm__("func_003BB3FC");
extern "C" M2C_UNK D_00686200__003BCF54 __asm__("D_00686200");

extern "C" s32 func_003BCF54() {
    return func_003BB3FC__003BCF54(&D_00686200__003BCF54) != 1;
}
