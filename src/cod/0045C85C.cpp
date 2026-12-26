#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0045C85C", func_0045C85C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0045D4A8(...);
extern "C" u8 D_00651C90__0045D4A8 __asm__("D_00651C90");
extern "C" void func_003C7EF0__0045D4A8(s32) __asm__("func_003C7EF0");
extern "C" void func_00457DD0__0045D4A8(s32, s32) __asm__("func_00457DD0");

extern "C" void func_0045D4A8(s32 param_1,u32 param_2) {
  bool bVar1;
  u32 *puVar2;
  u32 *puVar3;
  
  puVar3 = (u32 *)param_1;
  func_00457DD0__0045D4A8(puVar3 + 0xdc,2);
  if ((puVar3 != (u32 *)0xfffffdb8) && (puVar3 + 0x92 != puVar3 + 0xb6)) {
    puVar2 = puVar3 + 0xb3;
    do {
      func_00457DD0__0045D4A8(puVar2,0);
      bVar1 = puVar3 + 0x92 != puVar2;
      puVar2 = puVar2 + -3;
    } while (bVar1);
  }
  *puVar3 = &D_00651C90__0045D4A8;
  if ((param_2 & 1) != 0) {
    func_003C7EF0__0045D4A8(param_1);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0045C85C", func_0045D4A8);
#endif

extern "C" M2C_UNK func_003C7EF0__0045D540(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0066AAE0__0045D540 __asm__("D_0066AAE0");

extern "C" void func_0045D540(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0066AAE0__0045D540;
    if (temp_5 != 0) {
        func_003C7EF0__0045D540(arg0, temp_5);
    }
}

extern "C" s32 func_0045D570(s8 *arg0) {
    return *arg0 != 0;
}

extern "C" void func_002177F8__0045D57C(void *, s32, M2C_UNK, s32, s32) __asm__("func_002177F8");

extern "C" void func_0045D57C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_002177F8__0045D57C(arg0, arg1, arg2, arg0 + 0x28, 0);
    M2C_FIELD(arg0, s32 *, 0x38) = arg3;
}

extern "C" s32 func_0045D5B8(s32, s32 arg1) {
    return arg1 & 0xFF;
}

extern "C" int func_0045D5C0(void) {
    return 1;
}

extern "C" void func_0045D5C8(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 85/85 seeds, cover 1.00 */
/* equivalent: eq 51/51 seeds, cover 1.00 */
/* ghidra */
struct code_0045D5D0 {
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
extern "C" s32 * func_00139810__0045D5D0(s32) __asm__("func_00139810");

extern "C" s64 func_0045D5D0(void *param_1,void *param_2) {
  int iVar1;
  int iVar2;
  u32 *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  *(u32 *)param_1 = *(u32 *)param_2;
  *(u32 *)((int)param_1 + 4) = *(u32 *)((int)param_2 + 4);
  *(u32 *)((int)param_1 + 0xc) = 0;
  piVar4 = func_00139810__0045D5D0(0x14);
  *piVar4 = (int)piVar4;
  piVar4[1] = (int)piVar4;
  *(int **)((int)param_1 + 0xc) = piVar4;
  iVar1 = *piVar4;
  piVar4 = *(int **)((int)param_2 + 0xc);
  piVar6 = (int *)*piVar4;
  if (piVar6 != piVar4) {
    do {
      piVar5 = func_00139810__0045D5D0(0x14);
      if (piVar5 != (int *)0xfffffff8) {
        iVar2 = piVar6[4];
        *(s64 *)(piVar5 + 2) = *(s64 *)(piVar6 + 2);
        piVar5[4] = iVar2;
      }
      puVar3 = *(u32 **)(iVar1 + 4);
      *piVar5 = iVar1;
      piVar5[1] = (int)puVar3;
      *puVar3 = piVar5;
      *(int **)(iVar1 + 4) = piVar5;
      piVar6 = (int *)*piVar6;
    } while (piVar6 != piVar4);
  }
  return (s64)(int)param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0045C85C", func_0045D5D0);
#endif

extern "C" M2C_UNK func_003C7EF0__0045D6B4(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00651C90__0045D6B4 __asm__("D_00651C90");

extern "C" void func_0045D6B4(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_00651C90__0045D6B4;
    if (temp_5 != 0) {
        func_003C7EF0__0045D6B4(arg0, temp_5);
    }
}

extern "C" int func_0045D6E4(void) {
    return 1;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_00457DD0__0045D6EC(void *, s32) __asm__("func_00457DD0");
extern "C" void func_003C7EF0__0045D6EC(void *) __asm__("func_003C7EF0");
extern "C" void func_001395AC__0045D6EC(void *, s32) __asm__("func_001395AC");

extern "C" void func_0045D6EC(void *obj, s32 flags)
{
    u8 *p = (u8 *)obj;
    u8 *v;
    u32 cur;
    u32 end;
    u32 base;
    u32 diff;
    u32 size;
    u32 stride;
    u32 factor;
    s32 shift;
    s32 offset;

    func_00457DD0__0045D6EC(p + 0x94, 2);

    for (offset = 0x84; offset >= 0x24; offset -= 0x10) {
        v = p + offset;
        factor = 0xAAAAAAABU;
        shift = 2;
        stride = 0xC;

        switch (offset) {
        case 0x84:
            stride = 0x30;
            shift = 4;
            break;
        case 0x74:
            stride = 0x24;
            factor = 0x38E38E39U;
            break;
        case 0x64:
            stride = 0x18;
            shift = 3;
            break;
        case 0x44:
            stride = 4;
            factor = 1;
            break;
        }

        if (offset != 0x44) {
            cur = (u32)*(s32 *)(v + 0x0);
            end = (u32)*(s32 *)(v + 0x4);

            if (offset == 0x34) {
                while (cur != end) {
                    func_00457DD0__0045D6EC((void *)cur, 2);
                    cur += 0xC;
                }
            } else {
                while (cur != end) {
                    cur += stride;
                }
            }
        }

        base = (u32)*(s32 *)(v + 0x0);
        if (base != 0) {
            diff = (u32)*(s32 *)(v + 0xC) - base;
            size = (u32)((s32)(diff * factor) >> shift) * stride;

            if (size < 0x81U) {
                func_001395AC__0045D6EC((void *)base, (s32)size);
            } else {
                func_003C7EF0__0045D6EC((void *)base);
            }
        }
    }

    if (flags & 1) {
        func_003C7EF0__0045D6EC(p);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0045C85C", func_0045D6EC);
#endif

/* m2c --context */
extern "C" void func_003B239C__0045DA98(void *) __asm__("func_003B239C");
extern "C" s32 func_00457A7C__0045DA98(s32) __asm__("func_00457A7C");
extern "C" s32 *func_0045DA98(void *arg0) {
    char sm2_pad[104];
    func_003B239C__0045DA98(arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    func_00457A7C__0045DA98((s32) (arg0 + 0x94));
    return (s32 *) arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" void func_003B23C4__0045DB1C(void *, void *) __asm__("func_003B23C4");
extern "C" void *func_003C7EA0__0045DB1C(s32) __asm__("func_003C7EA0");
extern "C" void *func_00139810__0045DB1C(s32) __asm__("func_00139810");
extern "C" void func_00457CF8__0045DB1C(void *, void *) __asm__("func_00457CF8");
extern "C" u8 *func_0058BAD8__0045DB1C(void *, void *, s32) __asm__("func_0058BAD8");

struct Vec_0045DB1C {
    u8 *begin;
    u8 *finish;
    s32 pad;
    u8 *end;
};
static inline u8 *room_0045DB1C(Vec_0045DB1C *to, Vec_0045DB1C *from, s32 size) {
    s32 n = (from->finish - from->begin) / size;
    s32 bytes = n * size;
    u8 *mem = 0;
    to->begin = 0;
    to->finish = 0;
    to->end = 0;
    if (n != 0) mem = (u8 *)((u32)bytes > 0x80 ? func_003C7EA0__0045DB1C(bytes) : func_00139810__0045DB1C(bytes));
    to->begin = mem;
    to->finish = mem;
    to->end = mem + bytes;
    return mem;
}
static inline void copy_0045DB1C(u8 *self, u8 *other, s32 size) {
    Vec_0045DB1C *to = (Vec_0045DB1C *)self;
    Vec_0045DB1C *from = (Vec_0045DB1C *)other;
    u8 *dst = room_0045DB1C(to, from, size);
    u8 *last = from->finish;
    u8 *src;
    for (src = from->begin; src != last; src += size, dst += size) {
        if (dst != 0) {
            s32 i;
            for (i = 0; i < size; i += 4) *(f32 *)(dst + i) = *(f32 *)(src + i);
        }
    }
    to->finish = dst;
}
extern "C" void *func_0045DB1C(u8 *self, u8 *other) {
    Vec_0045DB1C *to;
    Vec_0045DB1C *from;
    u8 *dst;
    u8 *src;
    u8 *last;

    func_003B23C4__0045DB1C(self, other);
    *(s32 *)(self + 0x20) = *(s32 *)(other + 0x20);
    copy_0045DB1C(self + 0x24, other + 0x24, 0xC);
    to = (Vec_0045DB1C *)(self + 0x34);
    from = (Vec_0045DB1C *)(other + 0x34);
    dst = room_0045DB1C(to, from, 0xC);
    last = from->finish;
    for (src = from->begin; src != last; src += 0xC, dst += 0xC) {
        if (dst != 0) func_00457CF8__0045DB1C(dst, src);
    }
    to->finish = dst;
    to = (Vec_0045DB1C *)(self + 0x44);
    from = (Vec_0045DB1C *)(other + 0x44);
    dst = room_0045DB1C(to, from, 4);
    last = from->finish;
    src = from->begin;
    if (last != src) {
        dst = func_0058BAD8__0045DB1C(dst, src, last - src) + (last - src);
    }
    to->finish = dst;
    copy_0045DB1C(self + 0x54, other + 0x54, 0xC);
    copy_0045DB1C(self + 0x64, other + 0x64, 0x18);
    copy_0045DB1C(self + 0x74, other + 0x74, 0x24);
    copy_0045DB1C(self + 0x84, other + 0x84, 0x30);
    func_00457CF8__0045DB1C(self + 0x94, other + 0x94);
    *(f32 *)(self + 0xA0) = *(f32 *)(other + 0xA0);
    *(f32 *)(self + 0xA4) = *(f32 *)(other + 0xA4);
    *(f32 *)(self + 0xA8) = *(f32 *)(other + 0xA8);
    *(s32 *)(self + 0xAC) = *(s32 *)(other + 0xAC);
    *(f32 *)(self + 0xB0) = *(f32 *)(other + 0xB0);
    return self;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0045C85C", func_0045DB1C);
#endif

extern "C" M2C_UNK func_003D8F14();

extern "C" void func_0045E288(void) {
    func_003D8F14();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
extern "C" s32 func_003108AC__0045E2A4(s32) __asm__("func_003108AC");
extern "C" s32 func_0043A21C__0045E2A4(void *, void *, M2C_UNK) __asm__("func_0043A21C");
extern "C" s32 D_005E1ACC__0045E2A4 __asm__("D_005E1ACC");

extern "C" s32 func_0045E2A4(void *arg0, void *arg1) {
    s64 sp[2];
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 (*temp_5_2)(void *);
    f32 temp_f0;
    f32 temp_f2;
    f32 var_f0;
    s32 *temp_3_7;
    s32 *temp_3_8;
    s32 temp_5;
    s32 var_2;
    s32 var_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;

    temp_5 = M2C_FIELD(arg1, s32 *, 0x88);
    if (temp_5 == D_005E1ACC__0045E2A4) {
        goto block_27;
    }
    if (M2C_FIELD(arg0, s32 *, 0x68) != 0) {
        goto block_3;
    }
    var_2 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        goto block_6;
    }
block_3:
    temp_3 = M2C_FIELD(arg1, void **, 0);
    if (M2C_FIELD(arg0, s32 *, 8) & 0x10) {
        goto block_5;
    }
    var_2 = M2C_FIELD(temp_3, s32 (**)(void *, s32), 0x314)(arg1 + M2C_FIELD(temp_3, s16 *, 0x310), temp_5) != 0;
    goto block_6;
block_5:
    var_2 = M2C_FIELD(temp_3, s32 (**)(void *, s32), 0x31C)(arg1 + M2C_FIELD(temp_3, s16 *, 0x318), temp_5);
block_6:
    if (var_2 == 0) {
        goto block_27;
    }
    temp_3_2 = M2C_FIELD(arg1, void **, 0);
    M2C_FIELD(arg1, s32 *, 0x88) = (s32) D_005E1ACC__0045E2A4;
    if (M2C_FIELD(temp_3_2, void *(**)(void *), 0x3DC)(arg1 + M2C_FIELD(temp_3_2, s16 *, 0x3D8)) != NULL) {
        goto block_9;
    }
    temp_2 = M2C_FIELD(arg1, void **, 0);
    goto block_11;
block_9:
    temp_3_3 = M2C_FIELD(arg1, void **, 0);
    temp_2_2 = M2C_FIELD(temp_3_3, void *(**)(void *), 0x3DC)(arg1 + M2C_FIELD(temp_3_3, s16 *, 0x3D8));
    temp_3_4 = M2C_FIELD(temp_2_2, void **, 0xC);
    temp_5_2 = M2C_FIELD(temp_3_4, f32 (**)(void *), 0x34);
    var_f0 = temp_5_2(temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x30));
    goto block_12;
block_11:
    var_f0 = M2C_FIELD(temp_2, f32 (**)(void *), 0x4CC)(arg1 + M2C_FIELD(temp_2, s16 *, 0x4C8));
block_12:
    if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
        goto block_16;
    }
    temp_2_3 = M2C_FIELD(arg1, void **, 0);
    M2C_FIELD(temp_2_3, void (**)(void *, void *), 0x4D4)(sp, arg1 + M2C_FIELD(temp_2_3, s16 *, 0x4D0));
    temp_2_4 = M2C_FIELD(arg0, void **, 0x10);
    var_3 = 1;
    temp_f2 = (*(f32 *)((u8 *)sp + 0x0)) - M2C_FIELD(temp_2_4, f32 *, 0);
    temp_f0 = (*(f32 *)((u8 *)sp + 0x8)) - M2C_FIELD(temp_2_4, f32 *, 8);
    sp10 = temp_f2;
    sp18 = temp_f0;
    sp14 = (*(f32 *)((u8 *)sp + 0x4)) - M2C_FIELD(temp_2_4, f32 *, 4);
    if ((var_f0 * var_f0) < ((temp_f2 * temp_f2) + (temp_f0 * temp_f0))) {
        goto block_15;
    }
    var_3 = 0;
block_15:
    if (var_3 != 0) {
        goto block_28;
    }
block_16:
    if (func_0043A21C__0045E2A4(arg1, arg0 + 0x30, 0) == 0) {
        goto block_27;
    }
    temp_3_5 = M2C_FIELD(arg0, void **, 0x20);
    M2C_FIELD(arg0, s32 *, 0xC) = 1;
    if (temp_3_5 == NULL) {
        goto block_19;
    }
    temp_2_5 = arg0 + 0x48;
    M2C_FIELD(temp_3_5, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x48);
    M2C_FIELD(temp_3_5, f32 *, 4) = (f32) M2C_FIELD(temp_2_5, f32 *, 4);
    M2C_FIELD(temp_3_5, f32 *, 8) = (f32) M2C_FIELD(temp_2_5, f32 *, 8);
block_19:
    temp_3_6 = M2C_FIELD(arg0, void **, 0x24);
    temp_2_6 = arg0 + 0x54;
    if (temp_3_6 == NULL) {
        goto block_21;
    }
    M2C_FIELD(temp_3_6, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x54);
    M2C_FIELD(temp_3_6, f32 *, 4) = (f32) M2C_FIELD(temp_2_6, f32 *, 4);
    M2C_FIELD(temp_3_6, f32 *, 8) = (f32) M2C_FIELD(temp_2_6, f32 *, 8);
block_21:
    if (M2C_FIELD(arg0, s32 **, 0x28) == NULL) {
        goto block_24;
    }
    *M2C_FIELD(arg0, s32 **, 0x28) = func_003108AC__0045E2A4(M2C_FIELD(arg0, s32 *, 0x64));
    temp_3_7 = M2C_FIELD(arg0, s32 **, 0x28);
    if (*temp_3_7 != 0) {
        goto block_24;
    }
    *temp_3_7 = M2C_FIELD(arg0, s32 *, 0x18);
block_24:
    temp_3_8 = M2C_FIELD(arg0, s32 **, 0x2C);
    if (temp_3_8 == NULL) {
        goto block_26;
    }
    *temp_3_8 = M2C_FIELD(arg0, s32 *, 0x64);
block_26:
    return (M2C_FIELD(arg0, s32 *, 8) & 0x20000) ? 3 : 2;
block_27:
block_28:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0045C85C", func_0045E2A4);
#endif

extern "C" M2C_UNK func_003D8F14();

extern "C" void func_0045E4F8(void) {
    func_003D8F14();
}

#ifdef NON_MATCHING
/* equivalent: eq 124/124 seeds, cover 0.79 */
extern "C" s32 func_00314654__0045E514(void *) __asm__("func_00314654");
extern "C" s32 func_00314684__0045E514(void *) __asm__("func_00314684");
extern "C" s32 func_00438288__0045E514(void *, void *, void *, void *, M2C_UNK, f32, f32) __asm__("func_00438288");
extern "C" s32 D_005E1AD0__0045E514 __asm__("D_005E1AD0");

extern "C" struct V3_0045E514 { f32 x, y, z;
  V3_0045E514() {}
  V3_0045E514(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
  V3_0045E514 operator-(const V3_0045E514 &o) const { return V3_0045E514(x - o.x, y - o.y, z - o.z); }
  f32 lenSq() const { return x*x + y*y + z*z; } };
extern "C" s32 func_0045E514(void *arg0, void *arg1) {
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_2)(void *, M2C_UNK);
    s32 temp_3_10;
    s32 temp_3_6;
    s32 temp_4;
    void *temp_17;
    void *temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;

    if ((arg1 != NULL) && (M2C_FIELD(arg1, s32 *, 0x8C) != D_005E1AD0__0045E514) && (M2C_FIELD(arg1, s32 *, 4) & 0x4000) && (((M2C_FIELD(arg1, s32 *, 0x8C) = (s32) D_005E1AD0__0045E514, ((M2C_FIELD(arg0, s32 *, 0x18) & 0x10) != 0)) && (func_00314684__0045E514(arg1) != 0)) || ((M2C_FIELD(arg0, s32 *, 0x18) & 2) && (func_00314654__0045E514(arg1) != 0)) || ((temp_4 = M2C_FIELD(arg0, s32 *, 0x18), ((temp_4 & 4) != 0)) && (M2C_FIELD(arg1, s32 *, 4) & 0x80000)) || ((temp_4 & 0x20) && !(M2C_FIELD(arg1, s32 *, 8) & 0x100000) && (temp_3 = M2C_FIELD(arg1, void **, 0), (M2C_FIELD(temp_3, void *(**)(void *), 0x3DC)((void *)arg1 + M2C_FIELD(temp_3, s16 *, 0x3D8)) != NULL)) && (temp_3_2 = M2C_FIELD(arg1, void **, 0), (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x20C)((void *)arg1 + M2C_FIELD(temp_3_2, s16 *, 0x208)) == 0))) || ((M2C_FIELD(arg0, s32 *, 0x18) & 0x40) && (temp_3_3 = M2C_FIELD(arg1, void **, 0), (M2C_FIELD(temp_3_3, void *(**)(void *), 0x3DC)((void *)arg1 + M2C_FIELD(temp_3_3, s16 *, 0x3D8)) != NULL)) && (temp_3_4 = M2C_FIELD(arg1, void **, 0), temp_2 = M2C_FIELD(temp_3_4, void *(**)(void *), 0x3DC)((void *)arg1 + M2C_FIELD(temp_3_4, s16 *, 0x3D8)), temp_3_5 = M2C_FIELD(temp_2, void **, 0xC), temp_5 = M2C_FIELD(temp_3_5, s32 (**)(void *, M2C_UNK), 0x64), (temp_5((void *)temp_2 + M2C_FIELD(temp_3_5, s16 *, 0x60), temp_5) == 1)))) && ((temp_3_6 = M2C_FIELD(arg0, s32 *, 0x18), ((temp_3_6 & 0x1C000) == 0)) || ((!(temp_3_6 & 0x4000) || (temp_3_7 = M2C_FIELD(arg1, void **, 0), (M2C_FIELD(temp_3_7, void *(**)(void *), 0x3DC)((void *)arg1 + M2C_FIELD(temp_3_7, s16 *, 0x3D8)) == NULL)) || (temp_3_8 = M2C_FIELD(arg1, void **, 0), temp_2_2 = M2C_FIELD(temp_3_8, void *(**)(void *), 0x3DC)((void *)arg1 + M2C_FIELD(temp_3_8, s16 *, 0x3D8)), temp_3_9 = M2C_FIELD(temp_2_2, void **, 0xC), temp_5_2 = M2C_FIELD(temp_3_9, s32 (**)(void *, M2C_UNK), 0x64), (temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_9, s16 *, 0x60), temp_5_2) != 1))) && ((temp_3_10 = M2C_FIELD(arg0, s32 *, 0x18), ((temp_3_10 & 0x8000) == 0)) || (M2C_FIELD(arg1, s32 *, 4) & 0x200)) && (!(temp_3_10 & 0x10000) || !(M2C_FIELD(arg1, s32 *, 4) & 0x20000))))) {
        temp_17 = arg0 + 8;
        temp_18 = arg0 + 0x24;
        if (func_00438288__0045E514(temp_17, arg1, temp_18, arg0 + 0x30, 0, M2C_FIELD(arg0, f32 *, 0x14), (f32)0) != 0) {
            M2C_FIELD(arg0, void **, 0x1C) = arg1;
            M2C_FIELD(arg0, s32 *, 0x20) = 1;
            V3_0045E514 v3d = *(V3_0045E514 *)((char *)arg0 + 8) - *(V3_0045E514 *)((char *)arg0 + 36);
            M2C_FIELD(arg0, f32 *, 0x14) = sqrtf(v3d.lenSq());
        }
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0045C85C", func_0045E514);
#endif

extern "C" M2C_UNK func_003D8F14();

extern "C" void func_0045E7C0(void) {
    func_003D8F14();
}

INCLUDE_RODATA("asm/nonmatchings/cod/0045C85C", D_0066AD50);

INCLUDE_RODATA("asm/nonmatchings/cod/0045C85C", D_0066AD58);

INCLUDE_RODATA("asm/nonmatchings/cod/0045C85C", D_0066AD60);

INCLUDE_RODATA("asm/nonmatchings/cod/0045C85C", D_0066AD70);

INCLUDE_RODATA("asm/nonmatchings/cod/0045C85C", D_0066AD78);

INCLUDE_RODATA("asm/nonmatchings/cod/0045C85C", D_0066AD88);

INCLUDE_RODATA("asm/nonmatchings/cod/0045C85C", D_0066AD90);

INCLUDE_RODATA("asm/nonmatchings/cod/0045C85C", D_0066AD98);

INCLUDE_RODATA("asm/nonmatchings/cod/0045C85C", D_0066ADA0);

INCLUDE_RODATA("asm/nonmatchings/cod/0045C85C", D_0066ADA8);

INCLUDE_RODATA("asm/nonmatchings/cod/0045C85C", D_0066ADB0);

INCLUDE_RODATA("asm/nonmatchings/cod/0045C85C", D_0066ADB4);

INCLUDE_RODATA("asm/nonmatchings/cod/0045C85C", D_0066ADB8);

INCLUDE_RODATA("asm/nonmatchings/cod/0045C85C", D_0066ADBC);

INCLUDE_RODATA("asm/nonmatchings/cod/0045C85C", D_0066ADC0);

INCLUDE_RODATA("asm/nonmatchings/cod/0045C85C", D_0066ADC4);

INCLUDE_RODATA("asm/nonmatchings/cod/0045C85C", D_0066ADC8);

INCLUDE_ASM("asm/nonmatchings/cod/0045C85C", func_0045E7DC);

extern "C" u32 func_0045F038(void *arg0, void *arg1)
{
  f32 temp_f1;
  s16 var_2;
  temp_f1 = (*((f32 *) (((s8 *) arg0) + 4))) - (*((f32 *) (((u8 *) arg1) + 4)));
  var_2 = 1;
  if (!(temp_f1 > 0.0f))
  {
    var_2 = -1;
    if (!(0.0f > temp_f1))
    {
      return 0;
    }
    return var_2;
  }
  return var_2;
}

extern "C" M2C_UNK func_0045C85C(M2C_UNK, M2C_UNK);

extern "C" void func_0045F078(void) {
    func_0045C85C(1, 0xFFFF);
}

extern "C" M2C_UNK func_0045C85C(M2C_UNK, M2C_UNK);

extern "C" void func_0045F098(void) {
    func_0045C85C(0, 0xFFFF);
}

struct LNodeB0045F0B8 { LNodeB0045F0B8 *next; LNodeB0045F0B8 *prev; };
struct LNode0045F0B8 : LNodeB0045F0B8 { void *data; };
struct LIterB0045F0B8 {
    LNodeB0045F0B8 *node;
    LIterB0045F0B8(LNodeB0045F0B8 *x) : node(x) {}
    LIterB0045F0B8() {}
    void incr() { node = node->next; }
    bool operator==(const LIterB0045F0B8 &x) const { return node == x.node; }
    bool operator!=(const LIterB0045F0B8 &x) const { return node != x.node; }
};
struct LIter0045F0B8 : LIterB0045F0B8 {
    LIter0045F0B8(LNode0045F0B8 *x) : LIterB0045F0B8(x) {}
    LIter0045F0B8() {}
    LIter0045F0B8(const LIter0045F0B8 &x) : LIterB0045F0B8(x.node) {}
    void *&operator*() const { return ((LNode0045F0B8 *)node)->data; }
    LIter0045F0B8 &operator++() { incr(); return *this; }
};
struct List0045F0B8 { LNode0045F0B8 *node; LIter0045F0B8 begin() { return (LNode0045F0B8 *)node->next; } LIter0045F0B8 end() { return node; } };
struct Own0045F0B8 { s32 a; List0045F0B8 l; };
extern "C" void func_00136FEC__0045F0B8(void *, s32) __asm__("func_00136FEC");
extern "C" void func_0045F0B8(s32 arg0, Own0045F0B8 *o) {
    LIter0045F0B8 it = o->l.begin();
    LIter0045F0B8 e = o->l.end();
    for (; it != e; ++it) {
        if (*it != 0) func_00136FEC__0045F0B8(*it, 3);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0045F10C(...);
extern "C" float D_0066B0B8__0045F10C __asm__("D_0066B0B8");
extern "C" s32 func_0058BF5C__0045F10C(s32, s32) __asm__("func_0058BF5C");

extern "C" void func_0045F10C(int param_1,s32 param_2,float *param_3) {
  int iVar1;
  float fVar2;
  s32 lVar3;
  
  fVar2 = D_0066B0B8__0045F10C;
  iVar1 = *(int *)(param_1 + 0x10);
  while (iVar1 != 0) {
    lVar3 = func_0058BF5C__0045F10C(*(u32 *)(*(int *)(iVar1 + 4) + 4),param_2);
    if (lVar3 == 0) {
      *param_3 = *param_3 + fVar2;
    }
    if (iVar1 != 0) {
      iVar1 = *(int *)(iVar1 + 0x140);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0045C85C", func_0045F10C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 74/74 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0041F660__0045F1A8(void *, s32) __asm__("func_0041F660");
extern "C" void func_0045F10C__0045F1A8(s32, s32, void *) __asm__("func_0045F10C");
extern "C" void func_0045F1A8(void *arg0, s32 arg1, s32 arg2) {
    void *sp0;
    s32 sp10;
    s32 temp_18;
    s32 var_16;
    s32 var_5;
    void *temp_2;

    var_16 = 0;
    temp_18 = M2C_FIELD(arg0, s32 *, 0x30);
    if (temp_18 <= 0) {
        goto block_8;
    }
    var_5 = 0;
loop_2:
    var_16 += 1;
    temp_2 = *M2C_FIELD(func_0041F660__0045F1A8(arg0, var_5), void ***, 0x58);
    sp10 = 0;
    sp0 = temp_2;
    if (temp_2 == NULL) {
        goto block_7;
    }
loop_4:
    func_0045F10C__0045F1A8((s32) sp0, arg1, (void *) arg2);
    if (sp0 == NULL) {
        goto block_6;
    }
    sp0 = M2C_FIELD(sp0, void **, 0x40);
block_6:
    if ((s32) (sp0) != (s32) (sp10)) {
        goto loop_4;
    }
block_7:
    var_5 = var_16;
    if (var_16 < temp_18) {
        goto loop_2;
    }
block_8:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0045C85C", func_0045F1A8);
#endif

extern "C" s32 func_0042047C(M2C_UNK *);
extern "C" s32 D_00608ECC;
extern "C" M2C_UNK func_0045F0B8__ext __asm__("func_0045F0B8");

extern "C" void func_0045F260(void) {
    D_00608ECC = func_0042047C(&func_0045F0B8__ext);
}

extern "C" void func_0045F288(void) {
}

extern "C" void func_0045F290(void) {
}

extern "C" int func_0045F298(void) {
    return 0;
}

extern "C" void func_0045F2A0(void) {
}

extern "C" void func_0045F2A8(void) {
}

extern "C" void func_0045F2B0(void) {
}

extern "C" void func_0045F2B8(void) {
}

extern "C" void func_0045F2C0(void) {
}

extern "C" void func_0045F2C8(void) {
}

extern "C" void func_0045F2D0(void) {
}

extern "C" char *func_00328DC0__0045F2D8(void *, s32, s32) __asm__("func_00328DC0");
extern "C" M2C_UNK func_003B239C__0045F2D8(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2608__0045F2D8(void *, s32, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 func_0058C4C0__0045F2D8(s32, M2C_UNK *, M2C_UNK) __asm__("func_0058C4C0");
extern "C" M2C_UNK D_0066AF68__0045F2D8 __asm__("D_0066AF68");

extern "C" s32 func_0045F2D8(s32, s32 *arg1) {
    s64 sp[4];
    if (func_0058C4C0__0045F2D8(*arg1, &D_0066AF68__0045F2D8, 0x400) != 0) {
        s32 temp_16 = *arg1;
        func_003B239C__0045F2D8(sp);
        func_003B2608__0045F2D8(sp, temp_16, 0x2C);
        return *(s32 *)(func_00328DC0__0045F2D8(sp, 0x1F, 1) + 0x38);
    }
    return 0;
}

extern "C" void func_0045F344(void) {
}

extern "C" void func_0045F34C(void) {
}

extern "C" void func_0045F354(void) {
}

extern "C" char *func_00328DC0__0045F35C(void *, s32, s32) __asm__("func_00328DC0");
extern "C" M2C_UNK func_003B239C__0045F35C(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2608__0045F35C(void *, s32, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 func_0058C4C0__0045F35C(s32, M2C_UNK *, M2C_UNK) __asm__("func_0058C4C0");
extern "C" M2C_UNK D_0066AF68__0045F35C __asm__("D_0066AF68");

extern "C" s32 func_0045F35C(s32, s32 *arg1) {
    s64 sp[4];
    if (func_0058C4C0__0045F35C(*arg1, &D_0066AF68__0045F35C, 0x400) != 0) {
        s32 temp_16 = *arg1;
        func_003B239C__0045F35C(sp);
        func_003B2608__0045F35C(sp, temp_16, 0x2C);
        return *(s32 *)(func_00328DC0__0045F35C(sp, 0x1F, 1) + 0x38);
    }
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 48/48 seeds, cover 1.00 */
struct Node_0045F3C8 { Node_0045F3C8 *next; Node_0045F3C8 *prev; s32 data; };
struct List_0045F3C8 { s32 pad; Node_0045F3C8 *head; };
extern "C" u8 *D_005E2710__0045F3C8 __asm__("D_005E2710");
extern "C" void *func_0040FCB8__0045F3C8(s32 *) __asm__("func_0040FCB8");
extern "C" void func_00431CF0__0045F3C8(void *, void *) __asm__("func_00431CF0");

extern "C" void func_0045F3C8__def(void *self, List_0045F3C8 *l) __asm__("func_0045F3C8");
extern "C" void func_0045F3C8__def(void *self, List_0045F3C8 *l) {
    Node_0045F3C8 *end = l->head;
    for (Node_0045F3C8 *it = end->next; it != end; it = it->next) {
        s32 key = it->data;
        void *r = func_0040FCB8__0045F3C8(&key);
        if (r)
            func_00431CF0__0045F3C8(D_005E2710__0045F3C8 + 0xA8, r);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0045C85C", func_0045F3C8);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0045C85C", D_0066ADD0);

INCLUDE_RODATA("asm/nonmatchings/cod/0045C85C", D_0066ADE0);

INCLUDE_RODATA("asm/nonmatchings/cod/0045C85C", D_0066ADF0);

INCLUDE_RODATA("asm/nonmatchings/cod/0045C85C", D_0066AE50);

INCLUDE_RODATA("asm/nonmatchings/cod/0045C85C", D_0066AE98);

INCLUDE_RODATA("asm/nonmatchings/cod/0045C85C", D_0066AF68);

INCLUDE_RODATA("asm/nonmatchings/cod/0045C85C", D_0066B020);

INCLUDE_RODATA("asm/nonmatchings/cod/0045C85C", D_0066B038);

INCLUDE_RODATA("asm/nonmatchings/cod/0045C85C", D_0066B050);

INCLUDE_RODATA("asm/nonmatchings/cod/0045C85C", D_0066B070);

INCLUDE_RODATA("asm/nonmatchings/cod/0045C85C", D_0066B090);

INCLUDE_RODATA("asm/nonmatchings/cod/0045C85C", D_0066B0B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0045C85C", D_0066B388);

#ifdef NON_MATCHING
/* equivalent: eq 96/96 seeds, cover 1.00 */
extern "C" void **func_0040FCB8__0045F438(s32 *) __asm__("func_0040FCB8");
extern "C" void *func_00419D04__0045F438(s32 *) __asm__("func_00419D04");
extern "C" s32 func_00419D28__0045F438(s32 *) __asm__("func_00419D28");
extern "C" M2C_UNK func_00457AB0__0045F438(void *, s32, M2C_UNK) __asm__("func_00457AB0");
extern "C" M2C_UNK func_00457DD0__0045F438(void *, M2C_UNK) __asm__("func_00457DD0");
extern "C" f32 D_0066B398__0045F438 __asm__("D_0066B398");

extern "C" s32 func_0045F438(s32 arg0, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2) {
    s64 sp[2];
    s32 sp10;
    s32 sp14;
    M2C_UNK (*temp_5)(void *, f32);
    s32 var_20;
    s32 var_21;
    s32 var_2;
    void **temp_2;
    void *temp_16;
    void *temp_16_2;
    void *temp_17;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;

    sp10 = arg0;
    sp14 = 0;
    temp_2 = func_0040FCB8__0045F438(&sp10);
    if (temp_2 != NULL) {
        var_20 = ((s32) fparg1 & 0xFFFF) | 0x80;
        if (!(var_20 & 4)) {
            var_20 |= 8;
        }
        temp_3 = *temp_2;
        var_21 = 0;
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0xAC)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0xA8)) != 0) {
            temp_16 = *temp_2;
            var_21 = 1;
            temp_16_2 = temp_16 + 0x440;
            temp_17 = (void *)temp_2 + M2C_FIELD(temp_16, s16 *, 0x440);
            func_00457AB0__0045F438(sp, arg1, -1);
            var_2 = M2C_FIELD(temp_16_2, s32 (**)(void *, s32, void *, s32, M2C_UNK, f32, f32), 4)(temp_17, (s32) fparg2, sp, var_20, -1, fparg0, -1.0f);
        } else {
            var_2 = 0;
        }
        sp14 = var_2;
        if (var_21 != 0) {
            func_00457DD0__0045F438(sp, 2);
        }
        if (func_00419D28__0045F438(&sp14) != 0) {
            temp_2_2 = func_00419D04__0045F438(&sp14);
            temp_3_2 = M2C_FIELD(temp_2_2, void **, 0x70);
            temp_5 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, f32), 0x44);
            temp_5((void *)temp_2_2 + M2C_FIELD(temp_3_2, s16 *, 0x40), D_0066B398__0045F438);
        }
    }
    return sp14;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0045C85C", func_0045F438);
#endif

extern "C" s32 func_0042047C(M2C_UNK *);
extern "C" s32 D_00608ED0;
extern "C" M2C_UNK func_0045F3C8;

extern "C" void func_0045F5B0(void) {
    D_00608ED0 = func_0042047C(&func_0045F3C8);
}

extern "C" void func_0045F5D8(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/0045C85C", D_0066B398);

#ifdef NON_MATCHING
/* equivalent: eq 107/107 seeds, cover 0.92 */
/* ghidra */
struct code_0045F5E0 {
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
extern "C" float D_0066B3B0__0045F5E0 __asm__("D_0066B3B0");
extern "C" float D_0066B3B4__0045F5E0 __asm__("D_0066B3B4");
extern "C" float D_0066B3B8__0045F5E0 __asm__("D_0066B3B8");
extern "C" float D_0066B3BC__0045F5E0 __asm__("D_0066B3BC");
extern "C" float D_0066B3C0__0045F5E0 __asm__("D_0066B3C0");
extern "C" float D_0066B3C4__0045F5E0 __asm__("D_0066B3C4");
extern "C" u8 * D_00605CB0__0045F5E0 __asm__("D_00605CB0");
extern "C" float D_0066B3C8__0045F5E0 __asm__("D_0066B3C8");
extern "C" void func_0030AD58__0045F5E0(void *) __asm__("func_0030AD58");

extern "C" float func_0045F5E0(void *param_1,void *param_2) {
  float fVar1;
  float fVar2;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_50 = *(float *)(_frame + 0x0);
  float &fStack_4c = *(float *)(_frame + 0x4);
  float &fStack_48 = *(float *)(_frame + 0x8);
  float &fStack_40 = *(float *)(_frame + 0x10);
  float &fStack_38 = *(float *)(_frame + 0x18);
  
  fVar2 = 0.0f;
  if ((*(u32 *)((int)param_1 + 8) & 0x10000000) != 0) {
    func_0030AD58__0045F5E0(param_1);
  }
  fStack_50 = *(float *)(*(int *)((int)param_1 + 0x30) + 0x20);
  fStack_48 = *(float *)(*(int *)((int)param_1 + 0x30) + 0x28);
  if ((*(u32 *)((int)param_1 + 8) & 0x10000000) != 0) {
    func_0030AD58__0045F5E0(param_1);
  }
  fStack_40 = *(float *)param_2 - *(float *)(*(int *)((int)param_1 + 0x30) + 0x30);
  fStack_38 = *(float *)((int)param_2 + 8) - *(float *)(*(int *)((int)param_1 + 0x30) + 0x38);
  fStack_4c = 0.0f;
  fVar1 = fStack_38 * fStack_38 + fStack_40 * fStack_40;
  if (D_0066B3B0__0045F5E0 < fVar1) {
    fVar1 = D_0066B3B4__0045F5E0 / sqrtf(fVar1);
    fStack_38 = fStack_38 * fVar1;
    fStack_40 = fStack_40 * fVar1;
  }
  fVar1 = fStack_48 * fStack_48 + fStack_50 * fStack_50 + 0.0f;
  if (D_0066B3B0__0045F5E0 < fVar1) {
    fStack_4c = D_0066B3B4__0045F5E0 / sqrtf(fVar1);
    fStack_48 = fStack_48 * fStack_4c;
    fStack_50 = fStack_50 * fStack_4c;
    fStack_4c = fStack_4c * 0.0f;
  }
  if ((((D_0066B3B8__0045F5E0 <= fStack_48 * fStack_48 + fStack_4c * fStack_4c + fStack_50 * fStack_50) &&
       (D_0066B3B8__0045F5E0 <= fStack_38 * fStack_38 + fStack_40 * fStack_40 + 0.0f)) &&
      (fVar1 = fStack_48 * fStack_38 + fStack_4c * 0.0f + fStack_50 * fStack_40,
      fVar1 <= D_0066B3B4__0045F5E0)) && (D_0066B3BC__0045F5E0 <= fVar1)) {
    if ((fVar1 <= D_0066B3B4__0045F5E0) && (fVar2 = D_0066B3C0__0045F5E0, D_0066B3BC__0045F5E0 <= fVar1)) {
      if (fVar1 < 0.0f) {
        fVar2 = -*(float *)(D_00605CB0__0045F5E0 + (int)(fVar1 * D_0066B3C4__0045F5E0) * -4);
      }
      else {
        fVar2 = *(float *)(D_00605CB0__0045F5E0 + (int)(fVar1 * D_0066B3C4__0045F5E0) * 4);
      }
      fVar2 = M2C_ABS(fVar2 - D_0066B3C8__0045F5E0);
    }
    fVar1 = fStack_38 * fStack_50 - fStack_40 * fStack_48;
    if ((0.0f <= fVar1) || (fVar2 <= 0.0f)) {
      if (0.0f < fVar1) {
        if (0.0f <= fVar2) {
          return fVar2;
        }
        fVar2 = -fVar2;
      }
    }
    else {
      fVar2 = -fVar2;
    }
  }
  return fVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0045C85C", func_0045F5E0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.90 */
/* ghidra */
typedef void code_0045F8B4(...);
extern "C" float D_0066B3CC__0045F8B4 __asm__("D_0066B3CC");
extern "C" float D_0066B3D0__0045F8B4 __asm__("D_0066B3D0");
extern "C" float D_0066B3D4__0045F8B4 __asm__("D_0066B3D4");
extern "C" u8 * D_00605CB0__0045F8B4 __asm__("D_00605CB0");
extern "C" void func_0030AD58__0045F8B4(...) __asm__("func_0030AD58");

extern "C" float func_0045F8B4(s32 param_1,float *param_2) {
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_4c = *(float *)(_frame + 0x4);
  float &fStack_3c = *(float *)(_frame + 0x14);
  
  iVar4 = (int)param_1;
  if ((*(u32 *)(iVar4 + 8) & 0x10000000) != 0) {
    func_0030AD58__0045F8B4();
  }
  iVar1 = *(int *)(iVar4 + 0x30);
  fVar2 = *(float *)(iVar1 + 0x20);
  fStack_4c = *(float *)(iVar1 + 0x24);
  fVar3 = *(float *)(iVar1 + 0x28);
  if ((*(u32 *)(iVar4 + 8) & 0x10000000) != 0) {
    func_0030AD58__0045F8B4(param_1);
  }
  iVar4 = *(int *)(iVar4 + 0x30);
  fVar6 = *param_2 - *(float *)(iVar4 + 0x30);
  fVar5 = param_2[2] - *(float *)(iVar4 + 0x38);
  fStack_3c = param_2[1] - *(float *)(iVar4 + 0x34);
  fVar5 = fVar5 * fVar5 + fStack_3c * fStack_3c + fVar6 * fVar6;
  if (D_0066B3CC__0045F8B4 < fVar5) {
    fStack_3c = fStack_3c * (D_0066B3D0__0045F8B4 / sqrtf(fVar5));
  }
  fVar2 = fVar3 * fVar3 + fStack_4c * fStack_4c + fVar2 * fVar2;
  if (D_0066B3CC__0045F8B4 < fVar2) {
    fStack_4c = fStack_4c * (D_0066B3D0__0045F8B4 / sqrtf(fVar2));
  }
  if (((0.0f <= fStack_4c) && (0.0f <= fStack_3c)) || ((fStack_4c <= 0.0f && (fStack_3c <= 0.0f)))) {
    if (fStack_3c < 0.0f) {
      fVar2 = -*(float *)(D_00605CB0__0045F8B4 + (int)(fStack_3c * D_0066B3D4__0045F8B4) * -4);
    }
    else {
      fVar2 = *(float *)(D_00605CB0__0045F8B4 + (int)(fStack_3c * D_0066B3D4__0045F8B4) * 4);
    }
    if (fStack_4c < 0.0f) {
      fVar3 = -*(float *)(D_00605CB0__0045F8B4 + (int)(fStack_4c * D_0066B3D4__0045F8B4) * -4);
    }
    else {
      fVar3 = *(float *)(D_00605CB0__0045F8B4 + (int)(fStack_4c * D_0066B3D4__0045F8B4) * 4);
    }
    fVar2 = fVar2 - fVar3;
  }
  else {
    iVar4 = (int)(M2C_ABS(fStack_4c) * D_0066B3D4__0045F8B4);
    if (M2C_ABS(fStack_4c) < 0.0f) {
      fVar2 = -*(float *)(D_00605CB0__0045F8B4 + iVar4 * -4);
    }
    else {
      fVar2 = *(float *)(D_00605CB0__0045F8B4 + iVar4 * 4);
    }
    iVar4 = (int)(M2C_ABS(fStack_3c) * D_0066B3D4__0045F8B4);
    if (M2C_ABS(fStack_3c) < 0.0f) {
      fVar3 = -*(float *)(D_00605CB0__0045F8B4 + iVar4 * -4);
    }
    else {
      fVar3 = *(float *)(D_00605CB0__0045F8B4 + iVar4 * 4);
    }
    fVar2 = fVar2 + fVar3;
    if (fStack_3c < fStack_4c) {
      fVar2 = -fVar2;
    }
  }
  return fVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0045C85C", func_0045F8B4);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0045C85C", func_0045FBD4);

extern "C" void func_004610CC(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/0045C85C", D_0066B3E0);

INCLUDE_RODATA("asm/nonmatchings/cod/0045C85C", D_0066B3F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0045C85C", D_0066B3F8);

INCLUDE_RODATA("asm/nonmatchings/cod/0045C85C", D_0066B410);

INCLUDE_RODATA("asm/nonmatchings/cod/0045C85C", D_0066B420);

INCLUDE_RODATA("asm/nonmatchings/cod/0045C85C", D_0066B430);

INCLUDE_RODATA("asm/nonmatchings/cod/0045C85C", D_0066B440);
