#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" s32 func_00457AB0__001392F0(s32, s32, s32) __asm__("func_00457AB0");
extern "C" M2C_UNK D_006259C8__001392F0 __asm__("D_006259C8");

extern "C" s32 func_001392F0(s32 arg0) {
    func_00457AB0__001392F0(arg0, (s32) &D_006259C8__001392F0, -1);
    return arg0;
}

/* m2c --context */
extern "C" s32 func_00457AB0__00139324(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void * func_00457CF8__00139324(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__00139324(s32, s32) __asm__("func_00457DD0");
extern "C" M2C_UNK D_006259C8__00139324 __asm__("D_006259C8");

extern "C" s32 func_00139324(s32 arg0) {
    s64 sp[2];
    func_00457AB0__00139324((s32) sp, (s32) &D_006259C8__00139324, -1);
    func_00457CF8__00139324((void *) arg0, sp);
    func_00457DD0__00139324((s32) sp, 2);
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00139374(...);
extern "C" s32 func_00139414__00139374(void *, void *, s32) __asm__("func_00139414");

extern "C" u32 func_00139374(int param_1,s32 param_2) {
  s32 lVar1;
  int iVar2;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_40 = *(int *)(_frame + 0x0);
  
  if (param_2 != 0) {
    iStack_40 = *(int *)(param_1 + 0xc);
    if (iStack_40 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = iStack_40 + (u32)*(u16 *)(param_1 + 0x10) * 0xc;
    }
    if (iStack_40 == iVar2) {
      return 0;
    }
    do {
      lVar1 = func_00139414__00139374(iStack_40,*(u32 *)(param_1 + 8),param_2);
      if (lVar1 != 0) {
        return *(u32 *)(iStack_40 + 8);
      }
      iStack_40 = iStack_40 + 0xc;
    } while (iStack_40 != iVar2);
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_00139374);
#endif

/* m2c --context */
extern "C" s32 func_0044B994__00139414(void *, s32) __asm__("func_0044B994");
extern "C" s32 func_00139414(void *arg0, void *arg1, s32 arg2) {
    if (arg2 != 0) {
        if (M2C_FIELD(arg0, s32 *, 4) == 0) {
            M2C_FIELD(arg0, s32 *, 4) = func_0044B994__00139414(M2C_FIELD(arg1, void **, 0x10), M2C_FIELD(arg0, s32 *, 0));
        }
        return M2C_FIELD(arg0, s32 *, 4) == arg2;
    }
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" u8 D_006B2050__00139474[] __asm__("D_006B2050");

struct PackedWord_00139474 {
    s32 value;
} __attribute__((packed));

extern "C" void func_00139474(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4)
{
    u8 *self = (u8 *)arg0;
    u8 *stream = (u8 *)arg4;
    u8 *src;
    u8 *obj;
    u8 *vt;
    volatile s32 type;
    u32 pos;
    u32 skip;
    s32 size;
    s16 delta;
    u32 fn;

    src = (u8 *)*(volatile u32 *)(stream + 0x04);
    type = 11;
    type = ((volatile PackedWord_00139474 *)src)->value;
    *(volatile u32 *)(stream + 0x04) = (u32)src + 4;

    if (type != 11) {
        pos = *(volatile u32 *)(stream + 0x00);
        skip = 8 - (pos & 7);
        if (skip < 8) {
            *(volatile u32 *)(stream + 0x00) = pos + skip;
            pos = *(volatile u32 *)(stream + 0x00);
        }

        skip = 4 - (pos & 3);
        if (skip < 4)
            *(volatile u32 *)(stream + 0x00) = pos + skip;

        obj = (u8 *)*(volatile u32 *)(stream + 0x00);
        pos = (u32)type;
        *(volatile u32 *)(self + 0x08) = (u32)obj;
        ((volatile PackedWord_00139474 *)(obj + 0x04))->value =
            ((volatile PackedWord_00139474 *)(D_006B2050__00139474 + (pos << 2)))->value;

        obj = (u8 *)*(volatile u32 *)(self + 0x08);
        vt = (u8 *)*(volatile u32 *)(obj + 0x04);
        delta = *(volatile s16 *)(vt + 0x30);
        fn = *(volatile u32 *)(vt + 0x34);
        size = ((s32 (*)(void *, void *, s32, s32, void *))fn)(
            obj + delta, obj, arg2, 11, stream);

        pos = *(volatile u32 *)(stream + 0x00);
        *(volatile u32 *)(stream + 0x00) = pos + (u32)size;

        obj = (u8 *)*(volatile u32 *)(self + 0x08);
        vt = (u8 *)*(volatile u32 *)(obj + 0x04);
        delta = *(volatile s16 *)(vt + 0x40);
        fn = *(volatile u32 *)(vt + 0x44);
        ((void (*)(void *, s32, s32, void *, void *))fn)(
            obj + delta, arg1, arg2, obj, stream);
    } else {
        *(volatile s32 *)(self + 0x08) = 0;
    }

    *(volatile s32 *)(self + 0x04) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_00139474);
#endif

extern "C" M2C_UNK D_005DF738__001395AC __asm__("D_005DF738");

extern "C" void func_001395AC(M2C_UNK *arg0, s32 arg1) {
    char sm2_pad[4];
    M2C_UNK **temp_5;

    temp_5 = (M2C_UNK **) ((M2C_UNK *)((u8 *)&D_005DF738__001395AC + (((u32) (arg1 - 1) >> 3) * 4)));
    *arg0 = *temp_5;
    *temp_5 = arg0;
}

#ifdef NON_MATCHING
extern "C" u32 func_003C7EA0__001395DC(u32) __asm__("func_003C7EA0");
extern "C" u32 D_005DF778__001395DC __asm__("D_005DF778");
extern "C" u32 D_005DF77C__001395DC __asm__("D_005DF77C");
extern "C" u32 D_005DF780__001395DC __asm__("D_005DF780");
extern "C" u32 D_005DF738__001395DC[16] __asm__("D_005DF738");

extern "C" u32 func_001395DC(u32 size, s32* nobjs) {
    for (;;) {
        u32 total = size * (u32)*nobjs;
        u32 start = D_005DF778__001395DC;
        u32 end = D_005DF77C__001395DC;
        u32 left = end - start;
        if (left >= total) {
            D_005DF778__001395DC = start + total;
            return start;
        }
        if (left >= size) {
            u32 n = left / size;
            *nobjs = (s32)n;
            u32 s = D_005DF778__001395DC;
            D_005DF778__001395DC = s + size * n;
            return s;
        }
        u32 to_get = (total << 1) + (((D_005DF780__001395DC >> 4) + 7U) & ~7U);
        if (left != 0) {
            u32* slot = &D_005DF738__001395DC[(left - 1U) >> 3];
            *(u32*)start = *slot;
            *slot = start;
        }
        u32 mem = func_003C7EA0__001395DC(to_get);
        D_005DF778__001395DC = mem;
        if (mem == 0) {
            s32 found = 0;
            for (u32 i = size; i <= 0x80U; i += 8U) {
                u32* slot = &D_005DF738__001395DC[(i - 1U) >> 3];
                u32 p = *slot;
                if (p != 0) {
                    *slot = *(u32*)p;
                    D_005DF778__001395DC = p;
                    D_005DF77C__001395DC = p + i;
                    found = 1;
                    break;
                }
            }
            if (found) {
                continue;
            }
            D_005DF77C__001395DC = 0;
            D_005DF778__001395DC = func_003C7EA0__001395DC(to_get);
        }
        D_005DF780__001395DC += to_get;
        D_005DF77C__001395DC = D_005DF778__001395DC + to_get;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_001395DC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0013976C(...);
extern "C" u8 D_005DF738__0013976C __asm__("D_005DF738");
extern "C" u32 * func_001395DC__0013976C(u32, int *) __asm__("func_001395DC");

extern "C" s32 func_0013976C(s32 param_1) {
  s32 lVar1;
  int iVar2;
  u32 *puVar3;
  u32 *puVar4;
  u32 uVar5;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_20)[4] = *(int (*)[4])(_frame + 0x0);
  
  aiStack_20[0] = 0x14;
  uVar5 = (int)param_1 + 7U & 0xfffffff8;
  lVar1 = func_001395DC__0013976C(uVar5,aiStack_20);
  if (aiStack_20[0] != 1) {
    puVar4 = (u32 *)((int)lVar1 + uVar5);
    *(u32 **)(&D_005DF738__0013976C + (uVar5 - 8 >> 1)) = puVar4;
    iVar2 = 1;
    puVar3 = puVar4;
    if (aiStack_20[0] != 2) {
      do {
        puVar4 = (u32 *)((int)puVar3 + uVar5);
        *puVar3 = puVar4;
        iVar2 = iVar2 + 1;
        puVar3 = puVar4;
      } while (aiStack_20[0] + -1 != iVar2);
    }
    *puVar4 = 0;
  }
  return lVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013976C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.86 */
/* m2c --context */
extern "C" s32 func_0013976C__00139810(s32) __asm__("func_0013976C");
extern "C" M2C_UNK D_005DF738__00139810 __asm__("D_005DF738");

extern "C" s32 *func_00139810(s32 arg0) {
    s32 **temp_5;
    s32 *var_3;

    temp_5 = (s32 **) ((M2C_UNK *)((u8 *)&D_005DF738__00139810 + (((u32) (arg0 - 1) >> 3) * 4)));
    var_3 = *temp_5;
    if (var_3 != NULL) {
        *temp_5 = *var_3;
    } else {
        var_3 = func_0013976C__00139810(arg0);
    }
    return var_3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_00139810);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 81/81 seeds, cover 1.00 */
/* ghidra */
struct code__00139864 {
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
extern "C" void func_001395AC__00139864(void *, s32) __asm__("func_001395AC");
extern "C" void func_00457DD0__00139864(s32, s32) __asm__("func_00457DD0");

extern "C" void func_00139864(int param_1) {
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  piVar2 = (int *)*piVar1;
  if (piVar2 != piVar1) {
    do {
      piVar1 = (int *)*piVar2;
      func_00457DD0__00139864(piVar2 + 5,2);
      func_00457DD0__00139864(piVar2 + 2,2);
      if (piVar2 != (int *)0x0) {
        func_001395AC__00139864(piVar2,0x20);
      }
      piVar2 = piVar1;
    } while (piVar1 != (int *)*(int *)(param_1 + 4));
    piVar1 = *(int **)(param_1 + 4);
  }
  *piVar1 = (int)piVar1;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_00139864);
#endif

extern "C" M2C_UNK func_001395AC__ext(void *, M2C_UNK) __asm__("func_001395AC");

extern "C" void func_001398FC(s32 arg0, void *arg1) {
    void *temp_17;
    void *var_16;

    var_16 = arg1;
    if (var_16 != NULL) {
        do {
            func_001398FC(arg0, M2C_FIELD(var_16, void **, 0xC));
            temp_17 = M2C_FIELD(var_16, void **, 8);
            if (var_16 != NULL) {
                func_001395AC__ext(var_16, 0x18);
            }
            var_16 = temp_17;
        } while (var_16 != NULL);
    }
}

/* m2c --context */
extern "C" void func_001395AC__00139960(void *, s32) __asm__("func_001395AC");
extern "C" void func_00139960(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__00139960(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.98; arm 24/24 states, cover 0.98 (structured inputs) */
struct Elem_001399C8 {
    f32 x;
    f32 y;
    f32 z;
};

struct Vec_001399C8 {
    Elem_001399C8 *start;
    Elem_001399C8 *finish;
    s32 unk8;
    Elem_001399C8 *end_of_storage;
};

extern "C" void func_001395AC__001399C8(void *, s32) __asm__("func_001395AC");
extern "C" void *func_00139810__001399C8(s32) __asm__("func_00139810");
extern "C" void *func_003C7EA0__001399C8(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__001399C8(void *) __asm__("func_003C7EF0");

extern "C" s32 *func_001399C8(void *self, void *other) {
    Vec_001399C8 *dst = (Vec_001399C8 *)self;
    Vec_001399C8 *src = (Vec_001399C8 *)other;

    if (src != dst) {
        Elem_001399C8 *first = src->start;
        Elem_001399C8 *old = dst->start;
        Elem_001399C8 *last = src->finish;
        u32 n = last - first;

        if ((u32)(dst->end_of_storage - old) < n) {
            Elem_001399C8 *mem;
            Elem_001399C8 *s;
            Elem_001399C8 *d;
            Elem_001399C8 *p;
            Elem_001399C8 *q;
            Elem_001399C8 *buf;
            s32 cap;

            if (n != 0) {
                u32 bytes = n * 12;
                if (bytes > 0x80) {
                    mem = (Elem_001399C8 *)func_003C7EA0__001399C8(bytes);
                } else {
                    mem = (Elem_001399C8 *)func_00139810__001399C8(bytes);
                }
            } else {
                mem = 0;
            }

            d = mem;
            for (s = first; s != last; s++, d++) {
                if (d != 0) {
                    d->x = s->x;
                    d->y = s->y;
                    d->z = s->z;
                }
            }

            q = dst->finish;
            for (p = dst->start; p != q; p++) {
            }

            buf = dst->start;
            cap = dst->end_of_storage - buf;
            if (buf != 0) {
                u32 bytes = cap * 12;
                if (bytes > 0x80) {
                    func_003C7EF0__001399C8(buf);
                } else {
                    func_001395AC__001399C8(buf, bytes);
                }
            }

            dst->start = mem;
            dst->end_of_storage = mem + n;
        } else {
            u32 size = dst->finish - old;

            if (size >= n) {
                Elem_001399C8 *s = first;
                Elem_001399C8 *d = old;
                Elem_001399C8 *q;
                s32 i;

                for (i = n; i > 0; i--) {
                    d->x = s->x;
                    d->y = s->y;
                    d->z = s->z;
                    s++;
                    d++;
                }

                q = dst->finish;
                for (; d != q; d++) {
                }
            } else {
                Elem_001399C8 *s = first;
                Elem_001399C8 *d = old;
                Elem_001399C8 *e;
                s32 i;

                for (i = (old + size) - old; i > 0; i--) {
                    d->x = s->x;
                    d->y = s->y;
                    d->z = s->z;
                    s++;
                    d++;
                }

                d = dst->finish;
                e = src->finish;
                s = src->start + (d - dst->start);
                for (; s != e; s++, d++) {
                    if (d != 0) {
                        d->x = s->x;
                        d->y = s->y;
                        d->z = s->z;
                    }
                }
            }
        }

        dst->finish = dst->start + n;
    }

    return (s32 *)dst;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_001399C8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* ghidra */
typedef void code_00139C98(...);
extern "C" void func_001395AC__00139C98(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__00139C98(s32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__00139C98(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__00139C98(s32) __asm__("func_003C7EF0");
extern "C" s32 func_0058BAD8__00139C98(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void * func_00139C98(void *param_1,void *param_2) {
  void *pvVar1;
  void *pvVar2;
  u32 uVar3;
  int iVar4;
  u32 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  u32 uVar9;
  
  if (param_2 == param_1) {
    return param_1;
  }
  iVar4 = *(int *)((int)param_2 + 4);
  iVar6 = *(int *)param_2;
  iVar8 = *(int *)param_1;
  iVar7 = iVar4 - iVar6;
  uVar9 = iVar7 >> 2;
  if ((u32)(*(int *)((int)param_1 + 0xc) - iVar8 >> 2) < uVar9) {
    iVar8 = uVar9 << 2;
    uVar5 = (u32)iVar8;
    if (uVar9 == 0) {
      pvVar2 = (void *)0x0;
      iVar8 = 0;
    }
    else if (uVar5 < 0x81) {
      pvVar2 = func_00139810__00139C98(uVar5);
    }
    else {
      pvVar2 = (void *)func_003C7EA0__00139C98(uVar5);
    }
    if (iVar4 != iVar6) {
      func_0058BAD8__00139C98(pvVar2,iVar6,iVar4 - iVar6);
    }
    pvVar1 = *(void **)param_1;
    if ((s32)(int)pvVar1 != 0) {
      uVar5 = (u32)((*(int *)((int)param_1 + 0xc) - (int)pvVar1 >> 2) << 2);
      if (uVar5 < 0x81) {
        func_001395AC__00139C98(pvVar1,uVar5);
      }
      else {
        func_003C7EF0__00139C98((s32)(int)pvVar1);
      }
    }
    *(void **)param_1 = pvVar2;
    *(int *)((int)param_1 + 0xc) = (int)pvVar2 + iVar8;
    goto LAB_00139df8;
  }
  uVar3 = *(int *)((int)param_1 + 4) - iVar8 >> 2;
  if (uVar3 < uVar9) {
    iVar4 = uVar3 * 4 + iVar6;
    if (iVar4 != iVar6) {
      func_0058BAD8__00139C98(iVar8,iVar6,iVar4 - iVar6);
    }
    iVar8 = *(int *)((int)param_1 + 4);
    iVar6 = (iVar8 - *(int *)param_1 >> 2) * 4 + *(int *)param_2;
    iVar7 = *(int *)((int)param_2 + 4) - iVar6;
    if (*(int *)((int)param_2 + 4) != iVar6) goto LAB_00139dec;
  }
  else if (iVar4 != iVar6) {
LAB_00139dec:
    func_0058BAD8__00139C98(iVar8,iVar6,iVar7);
  }
  iVar8 = uVar9 << 2;
LAB_00139df8:
  *(int *)((int)param_1 + 4) = *(int *)param_1 + iVar8;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_00139C98);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 215/215 seeds, cover 0.92; arm 24/24 states, cover 0.42 (drafted by LLM) */
extern "C" void func_001395AC__00139E28(void *, s32) __asm__("func_001395AC");
extern "C" void *func_00139810__00139E28(s32) __asm__("func_00139810");
extern "C" void *func_003C7EA0__00139E28(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__00139E28(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_00139E28(u8 *p, u32 count)
{
    u8 *begin = *(u8 **)(p + 0x0);
    u8 *capacity = *(u8 **)(p + 0xC);
    s32 oldCapacity = (s32)(((u32)capacity - (u32)begin) * 0xAAAAAAABU) >> 2;

    if ((u32)oldCapacity < count) {
        u8 *end = *(u8 **)(p + 0x4);
        s32 size = (s32)(((u32)end - (u32)begin) * 0xAAAAAAABU) >> 2;
        u8 *buffer;
        u32 bytes = count * 12;

        if (count == 0) {
            buffer = 0;
        } else if (bytes < 0x81) {
            buffer = (u8 *)func_00139810__00139E28((s32)bytes);
        } else {
            buffer = (u8 *)func_003C7EA0__00139E28((s32)bytes);
        }

        if (begin != 0) {
            u8 *src = begin;
            u8 *dst = buffer;

            while (src != end) {
                if (dst != 0) {
                    *(f32 *)(dst + 0x0) = *(f32 *)(src + 0x0);
                    *(f32 *)(dst + 0x4) = *(f32 *)(src + 0x4);
                    *(f32 *)(dst + 0x8) = *(f32 *)(src + 0x8);
                }
                src += 0xC;
                dst += 0xC;
            }

            begin = *(u8 **)(p + 0x0);
            end = *(u8 **)(p + 0x4);
            capacity = *(u8 **)(p + 0xC);

            for (src = begin; src != end; src += 0xC) {
            }

            oldCapacity = (s32)(((u32)capacity - (u32)begin) * 0xAAAAAAABU) >> 2;

            if (begin != 0) {
                u32 oldBytes = (u32)oldCapacity * 12;
                if (oldBytes < 0x81) {
                    func_001395AC__00139E28(begin, (s32)oldBytes);
                } else {
                    func_003C7EF0__00139E28(begin, (s32)oldBytes);
                }
            }
        }

        *(u8 **)(p + 0x0) = buffer;
        *(u8 **)(p + 0xC) = (u8 *)((u32)buffer + count * 12);
        *(u8 **)(p + 0x4) = (u8 *)((u32)buffer + (u32)size * 12);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_00139E28);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 276/276 seeds, cover 0.98; arm 24/24 states, cover 0.40 (drafted by LLM) */
extern "C" void func_001395AC__0013A000(void *, s32) __asm__("func_001395AC");
extern "C" void *func_00139810__0013A000(s32) __asm__("func_00139810");
extern "C" void *func_003C7EA0__0013A000(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__0013A000(void *, s32) __asm__("func_003C7EF0");

extern "C" u32 func_0013A000(u8 *p, u32 count)
{
    u8 *begin = *(u8 **)(p + 0x0);
    u32 limit = *(u32 *)(p + 0xC);
    s32 capacity = (s32)((limit - (u32)begin) * 0xCCCCCCCDU) >> 2;

    if ((u32)capacity >= count)
        return 0;

    u8 *end = *(u8 **)(p + 0x4);
    s32 size = (s32)(((u32)end - (u32)begin) * 0xCCCCCCCDU) >> 2;
    u32 bytes = count * 0x14U;
    u8 *buffer;

    if (begin != 0) {
        if (count == 0)
            buffer = 0;
        else if (bytes < 0x81U)
            buffer = (u8 *)func_00139810__0013A000((s32)bytes);
        else
            buffer = (u8 *)func_003C7EA0__0013A000((s32)bytes);

        u8 *src = begin;
        u8 *dst = buffer;

        while (src != end) {
            if (dst != 0) {
                *(s32 *)(dst + 0x0) = *(s32 *)(src + 0x0);
                *(f32 *)(dst + 0x4) = *(f32 *)(src + 0x4);
                *(f32 *)(dst + 0x8) = *(f32 *)(src + 0x8);
                *(f32 *)(dst + 0xC) = *(f32 *)(src + 0xC);
                *(f32 *)(dst + 0x10) = *(f32 *)(src + 0x10);
            }
            src = (u8 *)((u32)src + 0x14U);
            dst = (u8 *)((u32)dst + 0x14U);
        }

        begin = *(u8 **)(p + 0x0);
        end = *(u8 **)(p + 0x4);
        limit = *(u32 *)(p + 0xC);

        u8 *it = begin;
        while (it != end)
            it = (u8 *)((u32)it + 0x14U);

        capacity = (s32)((limit - (u32)begin) * 0xCCCCCCCDU) >> 2;

        if (begin != 0) {
            u32 oldBytes = (u32)capacity * 0x14U;
            if (oldBytes < 0x81U)
                func_001395AC__0013A000(begin, (s32)oldBytes);
            else
                func_003C7EF0__0013A000(begin, (s32)oldBytes);
        }
    } else {
        if (count == 0)
            buffer = 0;
        else if (bytes < 0x81U)
            buffer = (u8 *)func_00139810__0013A000((s32)bytes);
        else
            buffer = (u8 *)func_003C7EA0__0013A000((s32)bytes);
    }

    *(u8 **)(p + 0x0) = buffer;
    *(u32 *)(p + 0xC) = (u32)buffer + count * 0x14U;
    u32 newEnd = (u32)buffer + (u32)size * 0x14U;
    *(u32 *)(p + 0x4) = newEnd;
    return newEnd;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013A000);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 226/226 seeds, cover 0.92; arm 24/24 states, cover 0.42 (drafted by LLM) */
extern "C" void func_001395AC__0013A1F8(void *, s32) __asm__("func_001395AC");
extern "C" void *func_00139810__0013A1F8(s32) __asm__("func_00139810");
extern "C" void *func_003C7EA0__0013A1F8(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__0013A1F8(void *, s32) __asm__("func_003C7EF0");

extern "C" u8 *func_0013A1F8(u8 *p, u32 count)
{
    u8 *limit = *(u8 **)(p + 0x0C);
    u8 *begin = *(u8 **)(p + 0x00);
    s32 capacity = (s32)(((u32)limit - (u32)begin) * 0xAAAAAAABU) >> 2;

    if ((u32)capacity >= count)
        return 0;

    u8 *end = *(u8 **)(p + 0x04);
    s32 size = (s32)(((u32)end - (u32)begin) * 0xAAAAAAABU) >> 2;
    u32 bytes = count * 12U;
    u8 *data;

    if (count == 0)
        data = 0;
    else if (bytes < 0x81U)
        data = (u8 *)func_00139810__0013A1F8((s32)bytes);
    else
        data = (u8 *)func_003C7EA0__0013A1F8((s32)bytes);

    if (begin != 0) {
        u8 *src = begin;
        u8 *dst = data;

        while (src != end) {
            if (dst != 0) {
                s32 a = *(s32 *)(src + 0x00);
                s32 b = *(s32 *)(src + 0x04);
                s32 c = *(s32 *)(src + 0x08);
                *(s32 *)(dst + 0x00) = a;
                *(s32 *)(dst + 0x04) = b;
                *(s32 *)(dst + 0x08) = c;
            }
            src = (u8 *)((u32)src + 12U);
            dst = (u8 *)((u32)dst + 12U);
        }

        begin = *(u8 **)(p + 0x00);
        end = *(u8 **)(p + 0x04);
        limit = *(u8 **)(p + 0x0C);

        for (src = begin; src != end; src = (u8 *)((u32)src + 12U)) {
        }

        capacity = (s32)(((u32)limit - (u32)begin) * 0xAAAAAAABU) >> 2;

        if (begin != 0) {
            u32 oldBytes = (u32)capacity * 12U;
            if (oldBytes < 0x81U)
                func_001395AC__0013A1F8(begin, (s32)oldBytes);
            else
                func_003C7EF0__0013A1F8(begin, (s32)oldBytes);
        }
    }

    *(u8 **)(p + 0x00) = data;
    *(u8 **)(p + 0x0C) = (u8 *)((u32)data + bytes);
    u8 *newEnd = (u8 *)((u32)data + (u32)size * 12U);
    *(u8 **)(p + 0x04) = newEnd;
    return newEnd;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013A1F8);
#endif

/* m2c --context */
extern "C" void func_001395AC__0013A3D0(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013A3D0(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0013A3D0(var_4, 0x14);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

extern "C" void func_0013A438(void *arg0, void **arg1)
{
  void *temp_2;
  void *temp_3;
  void *temp_6;
  temp_6 = *((void **) (0xC + ((u8 *) arg0)));
  *((void **) (0xC + ((s8 *) arg0))) = (void *) (*((void **) (((u8 *) temp_6) + 8)));
  temp_2 = *((void **) (((u8 *) temp_6) + 8));
  if (NULL != temp_2)
  {
    *((void **) (((u8 *) temp_2) + 4)) = arg0;
  }
  *((void **) (4 + ((s8 *) temp_6))) = (void *) (*((void **) (4 + ((s8 *) arg0))));
  if (!(arg0 != (*arg1)))
  {
    *arg1 = temp_6;
  }
  else
  {
    temp_3 = *((void **) (((s8 *) arg0) + 4));
    if (!(arg0 != (*((void **) (((s8 *) temp_3) + 8)))))
    {
      *((void **) (((s8 *) temp_3) + 8)) = temp_6;
    }
    else
    {
      *((void **) (0xC + ((u8 *) temp_3))) = temp_6;
    }
  }
  *((void **) (((u8 *) temp_6) + 8)) = arg0;
  *((void **) (((u8 *) arg0) + 4)) = temp_6;
}

extern "C" void func_0013A488(void *arg0, void **arg1)
{
  void *temp_2;
  void *temp_3;
  void *temp_6;
  temp_6 = *((void **) (8 + ((u8 *) arg0)));
  *((void **) (((s8 *) arg0) + 8)) = (void *) (*((void **) (((u8 *) temp_6) + 0xC)));
  temp_2 = *((void **) (((s8 *) temp_6) + 0xC));
  if (temp_2 != NULL)
  {
    *((void **) (4 + ((u8 *) temp_2))) = arg0;
  }
  *((void **) (4 + ((u8 *) temp_6))) = (void *) (*((void **) (((s8 *) arg0) + 4)));
  if (!(arg0 != (*arg1)))
  {
    *arg1 = temp_6;
  }
  else
  {
    temp_3 = *((void **) (((u8 *) arg0) + 4));
    if (!(arg0 != (*((void **) (((u8 *) temp_3) + 0xC)))))
    {
      *((void **) (0xC + ((s8 *) temp_3))) = temp_6;
    }
    else
    {
      *((void **) (((s8 *) temp_3) + 8)) = temp_6;
    }
  }
  *((void **) (((s8 *) temp_6) + 0xC)) = arg0;
  *((void **) (((s8 *) arg0) + 4)) = temp_6;
}

#ifdef NON_MATCHING
/* equivalent: eq 147/147 seeds, cover 0.86 */
extern "C" void func_0013A438__0013A4D8(s32 *, s32 **) __asm__("func_0013A438");
extern "C" void func_0013A488__0013A4D8(s32 *, s32 **) __asm__("func_0013A488");

extern "C" void func_0013A4D8(s32 *arg0, s32 **arg1) {
    s32 *temp_3;
    s32 *var_16;
    s32 *var_3;
    s32 *var_4;
    void *temp_2;

    var_16 = arg0;
    M2C_FIELD(var_16, s32 *, 0) = 0;
    if (var_16 == *arg1) {
        goto block_21;
    }
    var_4 = M2C_FIELD(var_16, s32 **, 4);
    if (*var_4 != 0) {
        goto block_21;
    }
loop_3:
    temp_2 = M2C_FIELD(var_4, void **, 4);
    var_3 = M2C_FIELD(temp_2, s32 **, 8);
    if (var_4 != var_3) {
        goto block_9;
    }
    var_3 = M2C_FIELD(temp_2, s32 **, 0xC);
    if (var_3 == NULL) {
        goto block_6;
    }
    if (*var_3 == 0) {
        goto block_15;
    }
block_6:
    temp_3 = M2C_FIELD(var_16, s32 **, 4);
    if ((s32) (var_16) != (s32) (M2C_FIELD(temp_3, s32 *, 0xC))) {
        goto block_8;
    }
    var_16 = temp_3;
    func_0013A438__0013A4D8(var_16, arg1);
block_8:
    M2C_FIELD(M2C_FIELD(var_16, void **, 4), s32 *, 0) = 1;
    *M2C_FIELD(M2C_FIELD(var_16, void **, 4), s32 **, 4) = 0;
    func_0013A488__0013A4D8(M2C_FIELD(M2C_FIELD(var_16, void **, 4), s32 **, 4), arg1);
    goto block_19;
block_9:
    if (var_3 != NULL) {
        goto block_11;
    }
    goto block_16;
block_11:
    if (*var_3 == 0) {
        goto block_14;
    }
    goto block_16;
block_14:
block_15:
    M2C_FIELD(var_4, s32 *, 0) = 1;
    *var_3 = 1;
    *M2C_FIELD(M2C_FIELD(var_16, s32 **, 4), s32 **, 4) = 0;
    var_16 = M2C_FIELD(M2C_FIELD(var_16, s32 **, 4), s32 **, 4);
    goto block_19;
block_16:
    if ((s32) (var_16) != (s32) (M2C_FIELD(M2C_FIELD(var_16, s32 **, 4), s32 *, 8))) {
        goto block_18;
    }
    var_16 = M2C_FIELD(var_16, s32 **, 4);
    func_0013A488__0013A4D8(var_16, arg1);
block_18:
    M2C_FIELD(M2C_FIELD(var_16, void **, 4), s32 *, 0) = 1;
    *M2C_FIELD(M2C_FIELD(var_16, void **, 4), s32 **, 4) = 0;
    func_0013A438__0013A4D8(M2C_FIELD(M2C_FIELD(var_16, void **, 4), s32 **, 4), arg1);
block_19:
    if (var_16 == *arg1) {
        goto block_21;
    }
    var_4 = M2C_FIELD(var_16, s32 **, 4);
    if (*var_4 == 0) {
        goto loop_3;
    }
block_21:
    **arg1 = 1;
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013A4D8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.91 */
/* m2c --context */
extern "C" s32 *func_0013A640(void *arg0) {
    void *temp_3;
    void *var_2;
    void *var_4;
    void *var_4_2;

    var_4_2 = arg0;
    if (M2C_FIELD(var_4_2, s32 *, 0) == 0) {
        goto block_2;
    }
    goto block_7;
block_2:
    if ((s32) (M2C_FIELD(M2C_FIELD(var_4_2, void **, 4), s32 *, 4)) == (s32) (var_4_2)) {
        goto block_5;
    }
    goto block_7;
block_5:
    var_4_2 = M2C_FIELD(var_4_2, void **, 0xC);
    goto block_12;
block_7:
    if (M2C_FIELD(var_4_2, void **, 8) == NULL) {
        goto loop_11;
    }
    var_4 = M2C_FIELD(var_4_2, void **, 8);
    var_2 = var_4;
    if (M2C_FIELD(var_4, s32 *, 0xC) == 0) {
        goto block_13;
    }
loop_9:
    var_4 = M2C_FIELD(var_4, void **, 0xC);
    if (M2C_FIELD(var_4, s32 *, 0xC) != 0) {
        goto loop_9;
    }
    return (s32 *) var_4;
loop_11:
    temp_3 = M2C_FIELD(var_4_2, void **, 4);
    if ((s32) (var_4_2) == (s32) (M2C_FIELD(temp_3, s32 *, 8))) {
        var_4_2 = temp_3;
        goto loop_11;
    }
    var_4_2 = temp_3;
block_12:
    var_2 = var_4_2;
block_13:
    return (s32 *) var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013A640);
#endif

/* m2c --context */
extern "C" void func_001395AC__0013A6CC(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013A6CC(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0013A6CC(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

/* m2c --context */
extern "C" void func_001395AC__0013A734(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013A734(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0013A734(var_4, 0x1C);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

/* m2c --context */
extern "C" void func_001395AC__0013A79C(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013A79C(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0013A79C(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

/* m2c --context */
extern "C" void func_001395AC__0013A804(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013A804(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0013A804(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

/* m2c --context */
extern "C" void func_001395AC__0013A86C(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013A86C(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0013A86C(var_4, 0x14);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

/* m2c --context */
extern "C" void func_001395AC__0013A8D4(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013A8D4(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0013A8D4(var_4, 0x10);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

#ifdef NON_MATCHING
/* equivalent: eq 141/141 seeds, cover 0.90 */
extern "C" M2C_UNK func_001395AC__0013A93C(s32, u32) __asm__("func_001395AC");
extern "C" s32 func_00139810__0013A93C(u32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__0013A93C(u32) __asm__("func_003C7EA0");
extern "C" M2C_UNK func_003C7EF0__0013A93C(s32, u32) __asm__("func_003C7EF0");
extern "C" M2C_UNK func_0058BAD8__0013A93C(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_0013A93C(void *arg0, u32 arg1) {
    s32 temp_18;
    s32 temp_20;
    s32 temp_4;
    s32 var_16;
    s32 var_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_5;
    u32 var_17;

    temp_18 = M2C_FIELD(arg0, s32 *, 0);
    if ((u32) ((s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_18) >> 2) < arg1) {
        temp_20 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_18 != 0) {
            temp_2 = arg1 * 4;
            if (arg1 != 0) {
                var_17 = temp_2;
                if (temp_2 >= 0x81U) {
                    var_16 = func_003C7EA0__0013A93C(var_17);
                } else {
                    var_16 = func_00139810__0013A93C(var_17);
                }
            } else {
                var_16 = 0;
                var_17 = 0;
            }
            if (temp_20 != temp_18) {
                func_0058BAD8__0013A93C(var_16, temp_18, temp_20 - temp_18);
            }
            temp_4 = M2C_FIELD(arg0, s32 *, 0);
            if (temp_4 != 0) {
                temp_5 = ((s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_4) >> 2) * 4;
                if (temp_5 >= 0x81U) {
                    func_003C7EF0__0013A93C(temp_4, temp_5);
                } else {
                    func_001395AC__0013A93C(temp_4, temp_5);
                }
            }
        } else {
            temp_2_2 = arg1 * 4;
            if (arg1 != 0) {
                var_17 = temp_2_2;
                if (temp_2_2 >= 0x81U) {
                    var_2 = func_003C7EA0__0013A93C(var_17);
                } else {
                    var_2 = func_00139810__0013A93C(var_17);
                }
            } else {
                var_2 = 0;
                var_17 = 0;
            }
            var_16 = var_2;
        }
        M2C_FIELD(arg0, s32 *, 0) = var_16;
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (var_17 + var_16);
        M2C_FIELD(arg0, s32 *, 4) = (s32) ((((s32) (temp_20 - temp_18) >> 2) * 4) + var_16);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013A93C);
#endif

/* m2c --context */
extern "C" void func_001395AC__0013AAA4(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013AAA4(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0013AAA4(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

/* m2c --context */
extern "C" void func_001395AC__0013AB0C(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013AB0C(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0013AB0C(var_4, 0x14);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

/* m2c --context */
extern "C" void func_001395AC__0013AB74(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013AB74(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0013AB74(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

/* m2c --context */
extern "C" void func_001395AC__0013ABDC(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013ABDC(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0013ABDC(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

/* m2c --context */
extern "C" void func_001395AC__0013AC44(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013AC44(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0013AC44(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

#ifdef NON_MATCHING
/* equivalent: eq 141/141 seeds, cover 0.90 */
extern "C" M2C_UNK func_001395AC__0013ACAC(s32, u32) __asm__("func_001395AC");
extern "C" s32 func_00139810__0013ACAC(u32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__0013ACAC(u32) __asm__("func_003C7EA0");
extern "C" M2C_UNK func_003C7EF0__0013ACAC(s32, u32) __asm__("func_003C7EF0");
extern "C" M2C_UNK func_0058BAD8__0013ACAC(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_0013ACAC(void *arg0, u32 arg1) {
    s32 temp_18;
    s32 temp_20;
    s32 temp_4;
    s32 var_16;
    s32 var_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_5;
    u32 var_17;

    temp_18 = M2C_FIELD(arg0, s32 *, 0);
    if ((u32) ((s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_18) >> 2) < arg1) {
        temp_20 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_18 != 0) {
            temp_2 = arg1 * 4;
            if (arg1 != 0) {
                var_17 = temp_2;
                if (temp_2 >= 0x81U) {
                    var_16 = func_003C7EA0__0013ACAC(var_17);
                } else {
                    var_16 = func_00139810__0013ACAC(var_17);
                }
            } else {
                var_16 = 0;
                var_17 = 0;
            }
            if (temp_20 != temp_18) {
                func_0058BAD8__0013ACAC(var_16, temp_18, temp_20 - temp_18);
            }
            temp_4 = M2C_FIELD(arg0, s32 *, 0);
            if (temp_4 != 0) {
                temp_5 = ((s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_4) >> 2) * 4;
                if (temp_5 >= 0x81U) {
                    func_003C7EF0__0013ACAC(temp_4, temp_5);
                } else {
                    func_001395AC__0013ACAC(temp_4, temp_5);
                }
            }
        } else {
            temp_2_2 = arg1 * 4;
            if (arg1 != 0) {
                var_17 = temp_2_2;
                if (temp_2_2 >= 0x81U) {
                    var_2 = func_003C7EA0__0013ACAC(var_17);
                } else {
                    var_2 = func_00139810__0013ACAC(var_17);
                }
            } else {
                var_2 = 0;
                var_17 = 0;
            }
            var_16 = var_2;
        }
        M2C_FIELD(arg0, s32 *, 0) = var_16;
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (var_17 + var_16);
        M2C_FIELD(arg0, s32 *, 4) = (s32) ((((s32) (temp_20 - temp_18) >> 2) * 4) + var_16);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013ACAC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 276/276 seeds, cover 0.98; arm 24/24 states, cover 0.41 (drafted by LLM) */
extern "C" void func_001395AC__0013AE14(void *, s32) __asm__("func_001395AC");
extern "C" void *func_00139810__0013AE14(s32) __asm__("func_00139810");
extern "C" void *func_003C7EA0__0013AE14(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__0013AE14(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_0013AE14(u8 *p, u32 count)
{
    u8 *begin = *(u8 **)(p + 0x0);
    u8 *limit = *(u8 **)(p + 0xC);
    u32 capacity = (s32)(((u32)limit - (u32)begin) * 0xCCCCCCCDU) >> 2;

    if (capacity < count) {
        u8 *end = *(u8 **)(p + 0x4);
        s32 size = (s32)(((u32)end - (u32)begin) * 0xCCCCCCCDU) >> 2;
        u32 bytes = count * 0x14;
        u8 *data;

        if (count != 0) {
            if (bytes < 0x81)
                data = (u8 *)func_00139810__0013AE14((s32)bytes);
            else
                data = (u8 *)func_003C7EA0__0013AE14((s32)bytes);
        } else {
            data = 0;
        }

        if (begin != 0) {
            u8 *src = begin;
            u8 *dst = data;

            while (src != end) {
                if (dst != 0) {
                    *(s32 *)(dst + 0x0) = *(s32 *)(src + 0x0);
                    *(s32 *)(dst + 0x4) = *(s32 *)(src + 0x4);
                    *(f32 *)(dst + 0x8) = *(f32 *)(src + 0x8);
                    *(f32 *)(dst + 0xC) = *(f32 *)(src + 0xC);
                    *(s32 *)(dst + 0x10) = *(s32 *)(src + 0x10);
                }
                src += 0x14;
                dst += 0x14;
            }

            begin = *(u8 **)(p + 0x0);
            end = *(u8 **)(p + 0x4);
            limit = *(u8 **)(p + 0xC);

            for (src = begin; src != end; src += 0x14) {
            }

            capacity = (s32)(((u32)limit - (u32)begin) * 0xCCCCCCCDU) >> 2;
            if (begin != 0) {
                u32 oldBytes = capacity * 0x14;
                if (oldBytes < 0x81)
                    func_001395AC__0013AE14(begin, (s32)oldBytes);
                else
                    func_003C7EF0__0013AE14(begin, (s32)oldBytes);
            }
        }

        *(u8 **)(p + 0x0) = data;
        *(u8 **)(p + 0xC) = data + count * 0x14;
        *(u8 **)(p + 0x4) = data + (u32)size * 0x14;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013AE14);
#endif

#ifdef NON_MATCHING
static inline s32 key_lt_0013AFFC(const u64* a, const u64* b) {
    for (u32 i = 0; i < 4; i++) {
        if (a[i] != b[i]) {
            return a[i] < b[i];
        }
    }
    return 0;
}

extern "C" s32 func_0013AFFC(const u64* key, const u8* arr, s32 count, s32* out_idx) {
    s32 lo = 0;
    s32 hi = count;
    s32 found = 0;
    while (lo < hi) {
        s32 mid = (lo + hi) / 2;
        const u64* elem = (const u64*)(arr + mid * 0x98);
        if (key_lt_0013AFFC(key, elem)) {
            hi = mid;
        } else if (key_lt_0013AFFC(elem, key)) {
            lo = mid + 1;
        } else {
            found = 1;
            if (out_idx != 0) {
                *out_idx = mid;
            }
            break;
        }
    }
    if (!found && out_idx != 0) {
        if (hi == count - 1) {
            const u64* elem = (const u64*)(arr + hi * 0x98);
            if (key_lt_0013AFFC(elem, key)) {
                hi = count;
            }
        }
        *out_idx = hi;
    }
    return found;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013AFFC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 292/292 seeds, cover 0.82 */
extern "C" M2C_UNK func_001395AC__0013B144(s32, u32) __asm__("func_001395AC");
extern "C" s32 func_00139810__0013B144(u32) __asm__("func_00139810");
extern "C" M2C_UNK func_003B239C__0013B144(s32) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B23C4__0013B144(s32, s32) __asm__("func_003B23C4");
extern "C" s32 func_003C7EA0__0013B144(u32) __asm__("func_003C7EA0");
extern "C" M2C_UNK func_003C7EF0__0013B144(s32, u32) __asm__("func_003C7EF0");

extern "C" void func_0013B144(void *arg0, u32 arg1) {
    s32 temp_16;
    s32 temp_22;
    s32 temp_4_2;
    s32 temp_5;
    s32 var_16_2;
    s32 var_18;
    s32 var_19;
    s32 var_21;
    s32 var_2;
    s32 var_3;
    u32 temp_4;
    u32 temp_4_3;
    u32 temp_5_2;
    void *var_16;
    void *var_17;

    temp_16 = M2C_FIELD(arg0, s32 *, 0);
    if ((u32) ((s32) ((M2C_FIELD(arg0, s32 *, 0xC) - temp_16) * 0xCCCCCCCD) >> 4) < arg1) {
        temp_22 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_16 != 0) {
            if (arg1 != 0) {
                temp_4 = arg1 * 0x50;
                if (temp_4 >= 0x81U) {
                    var_19 = temp_16;
                    var_21 = func_003C7EA0__0013B144(temp_4);
                } else {
                    var_19 = temp_16;
                    var_21 = func_00139810__0013B144(temp_4);
                }
            } else {
                var_21 = 0;
                var_19 = temp_16;
            }
            var_18 = var_21;
            if (var_19 != temp_22) {
                var_16 = var_21 + 0x2C;
                var_17 = var_19 + 0x2C;
                do {
                    if (var_18 != 0) {
                        func_003B239C__0013B144(var_18);
                        M2C_FIELD(var_16, s32 *, -4) = 0;
                        M2C_FIELD(var_16, s32 *, -0xC) = (s32) M2C_FIELD(var_17, s32 *, -0xC);
                        M2C_FIELD(var_16, u8 *, -8) = (u8) M2C_FIELD(var_17, u8 *, -8);
                        M2C_FIELD(var_16, f32 *, 0) = (f32) M2C_FIELD(var_17, f32 *, 0);
                        M2C_FIELD(var_16, f32 *, 4) = (f32) M2C_FIELD(var_17, f32 *, 4);
                        M2C_FIELD(var_16, f32 *, 8) = (f32) M2C_FIELD(var_17, f32 *, 8);
                        M2C_FIELD(var_16, s32 *, -4) = (s32) M2C_FIELD(var_17, s32 *, -4);
                        M2C_FIELD(var_16, f32 *, 0x10) = (f32) M2C_FIELD(var_17, f32 *, 0x10);
                        M2C_FIELD(var_16, f32 *, 0xC) = (f32) M2C_FIELD(var_17, f32 *, 0xC);
                        M2C_FIELD(var_16, f32 *, 0x14) = (f32) M2C_FIELD(var_17, f32 *, 0x14);
                        M2C_FIELD(var_16, f32 *, 0x18) = (f32) M2C_FIELD(var_17, f32 *, 0x18);
                        M2C_FIELD(var_16, f32 *, 0x1C) = (f32) M2C_FIELD(var_17, f32 *, 0x1C);
                        if (var_19 != var_18) {
                            func_003B23C4__0013B144(var_18, var_19);
                        }
                    }
                    var_17 += 0x50;
                    var_19 += 0x50;
                    var_16 += 0x50;
                    var_18 += 0x50;
                } while (var_19 != temp_22);
            }
            var_3 = M2C_FIELD(arg0, s32 *, 0);
            var_16_2 = var_21;
            temp_5 = M2C_FIELD(arg0, s32 *, 4);
            temp_4_2 = var_3;
            if (temp_4_2 != temp_5) {
                do {
                    var_3 += 0x50;
                } while (var_3 != temp_5);
            }
            if (temp_4_2 != 0) {
                temp_5_2 = ((s32) ((M2C_FIELD(arg0, s32 *, 0xC) - temp_4_2) * 0xCCCCCCCD) >> 4) * 0x50;
                if (temp_5_2 >= 0x81U) {
                    func_003C7EF0__0013B144(temp_4_2, temp_5_2);
                } else {
                    func_001395AC__0013B144(temp_4_2, temp_5_2);
                }
            }
        } else {
            if (arg1 != 0) {
                temp_4_3 = arg1 * 0x50;
                if (temp_4_3 >= 0x81U) {
                    var_2 = func_003C7EA0__0013B144(temp_4_3);
                } else {
                    var_2 = func_00139810__0013B144(temp_4_3);
                }
            } else {
                var_2 = 0;
            }
            var_16_2 = var_2;
        }
        M2C_FIELD(arg0, s32 *, 0) = var_16_2;
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) ((arg1 * 0x50) + var_16_2);
        M2C_FIELD(arg0, s32 *, 4) = (s32) ((((s32) ((temp_22 - temp_16) * 0xCCCCCCCD) >> 4) * 0x50) + var_16_2);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013B144);
#endif

#ifdef NON_MATCHING
static inline s32 key_lt_0013B3A8(const u64* a, const u64* b) {
    for (u32 i = 0; i < 4; i++) {
        if (a[i] != b[i]) {
            return a[i] < b[i];
        }
    }
    return 0;
}

extern "C" s32 func_0013B3A8(const u64* const* key_ptr, const u8* arr, s32 count, s32* out_idx) {
    s32 lo = 0;
    s32 hi = count;
    s32 found = 0;
    while (lo < hi) {
        const u64* key = *key_ptr;
        s32 mid = (lo + hi) / 2;
        const u64* elem = *(const u64* const*)(arr + mid * 0x4C);
        if (key_lt_0013B3A8(key, elem)) {
            hi = mid;
        } else if (key_lt_0013B3A8(elem, key)) {
            lo = mid + 1;
        } else {
            found = 1;
            if (out_idx != 0) {
                *out_idx = mid;
            }
            break;
        }
    }
    if (!found && out_idx != 0) {
        if (hi == count - 1) {
            const u64* key = *key_ptr;
            const u64* elem = *(const u64* const*)(arr + hi * 0x4C);
            if (key_lt_0013B3A8(elem, key)) {
                hi = count;
            }
        }
        *out_idx = hi;
    }
    return found;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013B3A8);
#endif

#ifdef NON_MATCHING
static inline s32 key_lt_0013B504(const u64* a, const u64* b) {
    for (u32 i = 0; i < 4; i++) {
        if (a[i] != b[i]) {
            return a[i] < b[i];
        }
    }
    return 0;
}

extern "C" s32 func_0013B504(const u64* const* key_ptr, const u8* arr, s32 count, s32* out_idx) {
    s32 lo = 0;
    s32 hi = count;
    s32 found = 0;
    while (lo < hi) {
        const u64* key = *key_ptr;
        s32 mid = (lo + hi) / 2;
        const u64* elem = *(const u64* const*)(arr + mid * 0x48);
        if (key_lt_0013B504(key, elem)) {
            hi = mid;
        } else if (key_lt_0013B504(elem, key)) {
            lo = mid + 1;
        } else {
            found = 1;
            if (out_idx != 0) {
                *out_idx = mid;
            }
            break;
        }
    }
    if (!found && out_idx != 0) {
        if (hi == count - 1) {
            const u64* key = *key_ptr;
            const u64* elem = *(const u64* const*)(arr + hi * 0x48);
            if (key_lt_0013B504(elem, key)) {
                hi = count;
            }
        }
        *out_idx = hi;
    }
    return found;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013B504);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 148/148 seeds, cover 0.95 */
/* m2c --context */
extern "C" void func_001007C0__0013B660(void *, s32) __asm__("func_001007C0");
extern "C" void func_003B239C__0013B660(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__0013B660(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__0013B660(void *, s32, s32) __asm__("func_003B2608");
extern "C" void * func_003D8DA4__0013B660(void) __asm__("func_003D8DA4");
extern "C" M2C_UNK func_0058C0A8__0013B660(M2C_UNK *, M2C_UNK *) __asm__("func_0058C0A8");
extern "C" M2C_UNK D_005DEB80__0013B660 __asm__("D_005DEB80");
extern "C" M2C_UNK D_005DEBA0__0013B660 __asm__("D_005DEBA0");
extern "C" M2C_UNK D_005DEBC0__0013B660 __asm__("D_005DEBC0");
extern "C" M2C_UNK D_005DEBE0__0013B660 __asm__("D_005DEBE0");
extern "C" M2C_UNK D_005DEC00__0013B660 __asm__("D_005DEC00");
extern "C" M2C_UNK D_005DEC20__0013B660 __asm__("D_005DEC20");
extern "C" s8 D_005DECD0__0013B660 __asm__("D_005DECD0");
extern "C" M2C_UNK D_005DECD8__0013B660 __asm__("D_005DECD8");
extern "C" M2C_UNK D_005DECE8__0013B660 __asm__("D_005DECE8");
extern "C" M2C_UNK D_005DECF8__0013B660 __asm__("D_005DECF8");
extern "C" s32 D_005DED10__0013B660 __asm__("D_005DED10");
extern "C" M2C_UNK D_005DEE98__0013B660 __asm__("D_005DEE98");
extern "C" M2C_UNK D_005DF018__0013B660 __asm__("D_005DF018");
extern "C" M2C_UNK D_005DF140__0013B660 __asm__("D_005DF140");
extern "C" M2C_UNK D_005DF168__0013B660 __asm__("D_005DF168");
extern "C" M2C_UNK D_005DF630__0013B660 __asm__("D_005DF630");
extern "C" M2C_UNK D_005DF650__0013B660 __asm__("D_005DF650");
extern "C" M2C_UNK D_005DF678__0013B660 __asm__("D_005DF678");
extern "C" M2C_UNK D_005DF688__0013B660 __asm__("D_005DF688");
extern "C" M2C_UNK D_005DF698__0013B660 __asm__("D_005DF698");
extern "C" M2C_UNK D_005DF6A8__0013B660 __asm__("D_005DF6A8");
extern "C" M2C_UNK D_005DF6B8__0013B660 __asm__("D_005DF6B8");
extern "C" M2C_UNK D_005DF6C8__0013B660 __asm__("D_005DF6C8");
extern "C" u8 D_0060A530__0013B660 __asm__("D_0060A530");
extern "C" u8 D_006110C8__0013B660 __asm__("D_006110C8");
extern "C" u8 D_00619518__0013B660 __asm__("D_00619518");
extern "C" M2C_UNK D_006259C8__0013B660 __asm__("D_006259C8");
extern "C" M2C_UNK D_00625A18__0013B660 __asm__("D_00625A18");
extern "C" M2C_UNK D_00626B08__0013B660 __asm__("D_00626B08");
extern "C" M2C_UNK D_00626FC0__0013B660 __asm__("D_00626FC0");
extern "C" M2C_UNK D_00626FE8__0013B660 __asm__("D_00626FE8");
extern "C" M2C_UNK D_00680CF8__0013B660 __asm__("D_00680CF8");
extern "C" M2C_UNK D_00680D08__0013B660 __asm__("D_00680D08");
extern "C" M2C_UNK D_00680D18__0013B660 __asm__("D_00680D18");
extern "C" M2C_UNK D_00680D28__0013B660 __asm__("D_00680D28");
extern "C" M2C_UNK D_00680D40__0013B660 __asm__("D_00680D40");
extern "C" M2C_UNK D_00680D80__0013B660 __asm__("D_00680D80");
extern "C" M2C_UNK D_00680D90__0013B660 __asm__("D_00680D90");
extern "C" M2C_UNK D_00680DA0__0013B660 __asm__("D_00680DA0");
extern "C" M2C_UNK D_00680DB0__0013B660 __asm__("D_00680DB0");
extern "C" u8 D_00680DBC__0013B660 __asm__("D_00680DBC");
extern "C" u8 D_00680DBD__0013B660 __asm__("D_00680DBD");
extern "C" M2C_UNK D_00680DC0__0013B660 __asm__("D_00680DC0");
extern "C" M2C_UNK D_00680DD0__0013B660 __asm__("D_00680DD0");
extern "C" M2C_UNK D_00680E10__0013B660 __asm__("D_00680E10");
extern "C" M2C_UNK D_00680E20__0013B660 __asm__("D_00680E20");
extern "C" M2C_UNK D_00680E60__0013B660 __asm__("D_00680E60");
extern "C" M2C_UNK D_00680E80__0013B660 __asm__("D_00680E80");
extern "C" M2C_UNK D_00680E90__0013B660 __asm__("D_00680E90");
extern "C" M2C_UNK D_00680EA0__0013B660 __asm__("D_00680EA0");
extern "C" M2C_UNK D_00680EB0__0013B660 __asm__("D_00680EB0");
extern "C" M2C_UNK D_00680EC0__0013B660 __asm__("D_00680EC0");
extern "C" M2C_UNK D_00680ED0__0013B660 __asm__("D_00680ED0");
extern "C" M2C_UNK D_00680EE0__0013B660 __asm__("D_00680EE0");
extern "C" M2C_UNK D_00680EF0__0013B660 __asm__("D_00680EF0");
extern "C" M2C_UNK D_00680F00__0013B660 __asm__("D_00680F00");
extern "C" M2C_UNK D_00680F10__0013B660 __asm__("D_00680F10");
extern "C" M2C_UNK D_00680F20__0013B660 __asm__("D_00680F20");
extern "C" M2C_UNK D_00680F30__0013B660 __asm__("D_00680F30");
extern "C" M2C_UNK D_00680F40__0013B660 __asm__("D_00680F40");
extern "C" M2C_UNK D_00680F50__0013B660 __asm__("D_00680F50");
extern "C" M2C_UNK D_00680F60__0013B660 __asm__("D_00680F60");
extern "C" M2C_UNK D_00680F70__0013B660 __asm__("D_00680F70");
extern "C" M2C_UNK D_00680F80__0013B660 __asm__("D_00680F80");
extern "C" M2C_UNK D_00680F90__0013B660 __asm__("D_00680F90");
extern "C" M2C_UNK D_00680FA0__0013B660 __asm__("D_00680FA0");
extern "C" M2C_UNK D_00680FB0__0013B660 __asm__("D_00680FB0");
extern "C" M2C_UNK D_00680FC0__0013B660 __asm__("D_00680FC0");
extern "C" u8 D_00680FD0__0013B660 __asm__("D_00680FD0");
extern "C" M2C_UNK D_00680FD8__0013B660 __asm__("D_00680FD8");
extern "C" M2C_UNK D_00680FE8__0013B660 __asm__("D_00680FE8");
extern "C" M2C_UNK D_00680FF8__0013B660 __asm__("D_00680FF8");
extern "C" M2C_UNK D_00681008__0013B660 __asm__("D_00681008");
extern "C" M2C_UNK D_00681018__0013B660 __asm__("D_00681018");
extern "C" M2C_UNK D_00681028__0013B660 __asm__("D_00681028");
extern "C" M2C_UNK D_00681038__0013B660 __asm__("D_00681038");
extern "C" M2C_UNK D_00681048__0013B660 __asm__("D_00681048");

extern "C" void func_0013B660(s32 arg0, s32 arg1) {
    u8 _sm2f[0x60] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &spC = *(f32 *)(_sm2f + 0xC);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp1C = *(f32 *)(_sm2f + 0x1C);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp2C = *(f32 *)(_sm2f + 0x2C);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp3C = *(f32 *)(_sm2f + 0x3C);
    f32 * &sp40 = *(f32 * *)(_sm2f + 0x40);
    u32 temp_lo;
    void *temp_16;
    void *temp_16_10;
    void *temp_16_11;
    void *temp_16_12;
    void *temp_16_13;
    void *temp_16_14;
    void *temp_16_15;
    void *temp_16_16;
    void *temp_16_17;
    void *temp_16_18;
    void *temp_16_19;
    void *temp_16_20;
    void *temp_16_21;
    void *temp_16_22;
    void *temp_16_23;
    void *temp_16_24;
    void *temp_16_25;
    void *temp_16_26;
    void *temp_16_27;
    void *temp_16_28;
    void *temp_16_29;
    void *temp_16_2;
    void *temp_16_30;
    void *temp_16_31;
    void *temp_16_32;
    void *temp_16_33;
    void *temp_16_34;
    void *temp_16_35;
    void *temp_16_36;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_16_5;
    void *temp_16_6;
    void *temp_16_7;
    void *temp_16_8;
    void *temp_16_9;
    void *temp_17;
    void *temp_2;
    void *temp_3;
    void *temp_5;
    void *temp_6;
    void *temp_6_2;
    void *temp_7;
    void *temp_9;
    void *temp_9_2;

    if (arg1 == 0xFFFF) {
        if (arg0 != 0) {
            M2C_FIELD(&D_00680D08__0013B660, f32 *, 0) = 0.0f;
            M2C_FIELD(&D_00680CF8__0013B660, f32 *, 0) = 1.0f;
            M2C_FIELD(&D_00680CF8__0013B660, f32 *, 8) = 0.0f;
            M2C_FIELD(&D_00680D08__0013B660, f32 *, 8) = 0.0f;
            M2C_FIELD(&D_00680D18__0013B660, f32 *, 0) = 0.0f;
            M2C_FIELD(&D_00680D18__0013B660, f32 *, 8) = 1.0f;
            M2C_FIELD(&D_00680CF8__0013B660, f32 *, 4) = 0.0f;
            M2C_FIELD(&D_00680D40__0013B660, f32 *, 0) = 1.0f;
            M2C_FIELD(&D_00680D80__0013B660, f32 *, 0) = 1.0f;
            M2C_FIELD(&D_00680D40__0013B660, f32 *, 0x30) = 0.0f;
            temp_5 = (u8 *)&D_00680D40__0013B660 + 0x10;
            temp_6 = (u8 *)&D_00680D40__0013B660 + 0x20;
            M2C_FIELD(&D_00680D80__0013B660, f32 *, 8) = 0.0f;
            temp_9 = (u8 *)&D_00680D40__0013B660 + 0x30;
            M2C_FIELD(temp_5, f32 *, 0xC) = 0.0f;
            M2C_FIELD(temp_6, f32 *, 0xC) = 0.0f;
            M2C_FIELD(temp_9, f32 *, 0xC) = 1.0f;
            M2C_FIELD(&D_00680D90__0013B660, f32 *, 0) = 0.0f;
            M2C_FIELD(&D_00680D08__0013B660, f32 *, 4) = 1.0f;
            sp40 = &sp20;
            M2C_FIELD(&D_00680D18__0013B660, f32 *, 4) = 0.0f;
            M2C_FIELD(&D_00680D40__0013B660, f32 *, 4) = 0.0f;
            M2C_FIELD(&D_00680D40__0013B660, f32 *, 8) = 0.0f;
            M2C_FIELD(&D_00680D40__0013B660, f32 *, 0xC) = 0.0f;
            M2C_FIELD(&D_00680D40__0013B660, f32 *, 0x10) = 0.0f;
            M2C_FIELD(temp_5, f32 *, 4) = 1.0f;
            M2C_FIELD(temp_5, f32 *, 8) = 0.0f;
            M2C_FIELD(&D_00680D40__0013B660, f32 *, 0x20) = 0.0f;
            M2C_FIELD(temp_6, f32 *, 4) = 0.0f;
            M2C_FIELD(temp_6, f32 *, 8) = 1.0f;
            M2C_FIELD(temp_9, f32 *, 4) = 0.0f;
            temp_6_2 = (u8 *)&D_00680DD0__0013B660 + 0x10;
            M2C_FIELD(temp_9, f32 *, 8) = 0.0f;
            M2C_FIELD(&D_00680D80__0013B660, f32 *, 4) = 0.0f;
            temp_9_2 = (u8 *)&D_00680DD0__0013B660 + 0x30;
            M2C_FIELD(&D_00680D90__0013B660, f32 *, 4) = 1.0f;
            temp_7 = (u8 *)&D_00680DD0__0013B660 + 0x20;
            M2C_FIELD(&D_00680D28__0013B660, f32 *, 0) = 0.0f;
            M2C_FIELD(&D_00680D28__0013B660, f32 *, 4) = 0.0f;
            M2C_FIELD(&D_00680D28__0013B660, f32 *, 8) = 0.0f;
            M2C_FIELD(&D_00680D90__0013B660, f32 *, 8) = 0.0f;
            sp0 = 1.0f;
            sp4 = 0.0f;
            sp8 = 0.0f;
            spC = 0.0f;
            sp10 = 0.0f;
            sp14 = 1.0f;
            sp18 = 0.0f;
            sp1C = 0.0f;
            sp20 = 0.0f;
            sp24 = 0.0f;
            M2C_FIELD(sp40, f32 *, 8) = 1.0f;
            D_00680DBC__0013B660 = D_0060A530__0013B660;
            D_00680DBD__0013B660 = D_006110C8__0013B660;
            M2C_FIELD(&D_00680DA0__0013B660, f32 *, 0) = 0.0f;
            M2C_FIELD(&D_00680DD0__0013B660, f32 *, 0) = sp0;
            M2C_FIELD(&D_00680DA0__0013B660, f32 *, 8) = 1.0f;
            M2C_FIELD(&D_00680DB0__0013B660, f32 *, 0) = 0.0f;
            M2C_FIELD(&D_00680DB0__0013B660, f32 *, 8) = 0.0f;
            M2C_FIELD(&D_00680DC0__0013B660, f32 *, 0) = 1.0f;
            M2C_FIELD(&D_00680DC0__0013B660, f32 *, 0xC) = 1.0f;
            sp2C = 0.0f;
            sp30 = 0.0f;
            sp34 = 0.0f;
            sp38 = 0.0f;
            sp3C = 1.0f;
            M2C_FIELD(&D_00680DA0__0013B660, f32 *, 4) = 0.0f;
            M2C_FIELD(&D_00680DB0__0013B660, f32 *, 4) = 0.0f;
            M2C_FIELD(&D_00680DC0__0013B660, f32 *, 4) = 1.0f;
            M2C_FIELD(&D_00680DC0__0013B660, f32 *, 8) = 1.0f;
            M2C_FIELD(&D_00680DD0__0013B660, f32 *, 4) = sp4;
            M2C_FIELD(temp_6_2, f32 *, 0xC) = sp1C;
            M2C_FIELD(temp_7, f32 *, 0xC) = sp2C;
            M2C_FIELD(&D_00680DD0__0013B660, f32 *, 0x30) = sp30;
            M2C_FIELD(temp_9_2, f32 *, 0xC) = sp3C;
            M2C_FIELD(&D_00680DD0__0013B660, f32 *, 8) = sp8;
            M2C_FIELD(&D_00680DD0__0013B660, f32 *, 0xC) = spC;
            M2C_FIELD(&D_00680DD0__0013B660, f32 *, 0x10) = sp10;
            M2C_FIELD(temp_6_2, f32 *, 4) = sp14;
            M2C_FIELD(temp_6_2, f32 *, 8) = sp18;
            M2C_FIELD(&D_00680DD0__0013B660, f32 *, 0x20) = sp20;
            M2C_FIELD(temp_7, f32 *, 4) = sp24;
            M2C_FIELD(temp_7, f32 *, 8) = sp28;
            M2C_FIELD(temp_9_2, f32 *, 4) = sp34;
            M2C_FIELD(temp_9_2, f32 *, 8) = sp38;
            func_003B239C__0013B660(&D_005DEB80__0013B660);
            func_003B2608__0013B660(&D_005DEB80__0013B660, (s32) "R_ARM", 0x2F);
            func_003B239C__0013B660(&D_005DEBA0__0013B660);
            func_003B2608__0013B660(&D_005DEBA0__0013B660, (s32) "L_ARM", 0x2F);
            func_003B239C__0013B660(&D_005DEBC0__0013B660);
            func_003B2608__0013B660(&D_005DEBC0__0013B660, (s32) "HEAD", 0x2F);
            func_003B239C__0013B660(&D_005DEBE0__0013B660);
            func_003B2608__0013B660(&D_005DEBE0__0013B660, (s32) "CHEST", 0x2F);
            func_003B239C__0013B660(&D_005DEC00__0013B660);
            func_003B2608__0013B660(&D_005DEC00__0013B660, (s32) "TURRET", 0x2F);
            func_003B239C__0013B660(&D_005DEC20__0013B660);
            func_003B2608__0013B660(&D_005DEC20__0013B660, (s32) &D_006259C8__0013B660, 0x2F);
            func_0058C0A8__0013B660(&D_00680E10__0013B660, (void *)"color");
            M2C_FIELD(&D_00680E20__0013B660, f32 *, 0) = 1.0f;
            M2C_FIELD(&D_00680E20__0013B660, f32 *, 0x3C) = 1.0f;
            M2C_FIELD(&D_00680E20__0013B660, f32 *, 4) = 0.0f;
            M2C_FIELD(&D_00680E20__0013B660, f32 *, 8) = 0.0f;
            M2C_FIELD(&D_00680E20__0013B660, f32 *, 0xC) = 0.0f;
            M2C_FIELD(&D_00680E20__0013B660, f32 *, 0x10) = 0.0f;
            M2C_FIELD(&D_00680E20__0013B660, f32 *, 0x14) = 1.0f;
            M2C_FIELD(&D_00680E20__0013B660, f32 *, 0x18) = 0.0f;
            M2C_FIELD(&D_00680E20__0013B660, f32 *, 0x1C) = 0.0f;
            M2C_FIELD(&D_00680E20__0013B660, f32 *, 0x20) = 0.0f;
            M2C_FIELD(&D_00680E20__0013B660, f32 *, 0x24) = 0.0f;
            M2C_FIELD(&D_00680E20__0013B660, f32 *, 0x28) = 1.0f;
            M2C_FIELD(&D_00680E20__0013B660, f32 *, 0x2C) = 0.0f;
            M2C_FIELD(&D_00680E20__0013B660, f32 *, 0x30) = 0.0f;
            M2C_FIELD(&D_00680E20__0013B660, f32 *, 0x34) = 0.0f;
            M2C_FIELD(&D_00680E20__0013B660, f32 *, 0x38) = 0.0f;
            func_003B2608__0013B660(&D_00680E60__0013B660, (s32) &D_00625A18__0013B660, 0x2C);
            func_0058C0A8__0013B660(&D_00680E80__0013B660, (void *)"obbleaf");
            func_0058C0A8__0013B660(&D_00680E90__0013B660, (void *)"obb");
            func_0058C0A8__0013B660(&D_00680EA0__0013B660, (void *)"obbnode");
            func_0058C0A8__0013B660(&D_00680EB0__0013B660, (void *)"obbidx");
            func_0058C0A8__0013B660(&D_00680EC0__0013B660, (void *)"obbarry");
            func_0058C0A8__0013B660(&D_00680ED0__0013B660, (void *)"obbflags");
            func_0058C0A8__0013B660(&D_00680EE0__0013B660, (void *)"aabb");
            func_0058C0A8__0013B660(&D_00680EF0__0013B660, (void *)"obbcell");
            func_0058C0A8__0013B660(&D_00680F00__0013B660, (void *)"obbgrid");
            func_0058C0A8__0013B660(&D_00680F10__0013B660, (void *)"obbtree");
            func_0058C0A8__0013B660(&D_00680F20__0013B660, (void *)"obbbound");
            func_0058C0A8__0013B660(&D_00680F30__0013B660, (void *)"shadow");
            func_0058C0A8__0013B660(&D_00680F40__0013B660, (void *)"trninfo");
            func_0058C0A8__0013B660(&D_00680F50__0013B660, (void *)"gbnumber");
            func_0058C0A8__0013B660(&D_00680F60__0013B660, (void *)"nhbrlist");
            func_0058C0A8__0013B660(&D_00680F70__0013B660, (void *)"disbox");
            func_0058C0A8__0013B660(&D_00680F80__0013B660, (void *)"priority");
            func_0058C0A8__0013B660(&D_00680F90__0013B660, (void *)"disamb");
            func_0058C0A8__0013B660(&D_00680FA0__0013B660, (void *)"disint");
            func_0058C0A8__0013B660(&D_00680FB0__0013B660, (void *)"ground");
            func_0058C0A8__0013B660(&D_00680FC0__0013B660, (void *)"spawn_pt");
            D_00680FD0__0013B660 = D_00619518__0013B660;
            func_0058C0A8__0013B660(&D_00680FD8__0013B660, (void *)"dislist");
            func_0058C0A8__0013B660(&D_00680FE8__0013B660, (void *)"district");
            func_0058C0A8__0013B660(&D_00680FF8__0013B660, (void *)"gbgrid");
            M2C_FIELD(&D_00681008__0013B660, f32 *, 0) = 0.0f;
            M2C_FIELD(&D_00681018__0013B660, f32 *, 0) = 1.0f;
            M2C_FIELD(&D_00681008__0013B660, f32 *, 8) = 0.0f;
            M2C_FIELD(&D_00681018__0013B660, f32 *, 8) = 0.0f;
            M2C_FIELD(&D_00681028__0013B660, f32 *, 0) = 0.0f;
            M2C_FIELD(&D_00681038__0013B660, f32 *, 0) = 0.0f;
            M2C_FIELD(&D_00681028__0013B660, f32 *, 8) = 0.0f;
            M2C_FIELD(&D_00681038__0013B660, f32 *, 8) = 1.0f;
            M2C_FIELD(&D_00681048__0013B660, f32 *, 0) = 1e11f;
            M2C_FIELD(&D_005DECD8__0013B660, s32 *, 0) = 0;
            M2C_FIELD(&D_00681048__0013B660, f32 *, 8) = 1e11f;
            M2C_FIELD(&D_005DECD8__0013B660, s32 *, 8) = 0;
            M2C_FIELD(&D_005DECE8__0013B660, s32 *, 0) = 0;
            M2C_FIELD(&D_005DECF8__0013B660, s32 *, 0) = 0;
            M2C_FIELD(&D_005DECE8__0013B660, s32 *, 8) = 0;
            M2C_FIELD(&D_005DECF8__0013B660, s32 *, 8) = 0;
            D_005DED10__0013B660 = 0;
            D_005DECD0__0013B660 = 0;
            M2C_FIELD(&D_00681008__0013B660, f32 *, 4) = 0.0f;
            M2C_FIELD(&D_00681018__0013B660, f32 *, 4) = 0.0f;
            M2C_FIELD(&D_00681028__0013B660, f32 *, 4) = 1.0f;
            M2C_FIELD(&D_00681038__0013B660, f32 *, 4) = 0.0f;
            M2C_FIELD(&D_00681048__0013B660, f32 *, 4) = 1e11f;
            M2C_FIELD(&D_005DECD8__0013B660, s32 *, 4) = 0;
            M2C_FIELD(&D_005DECE8__0013B660, s32 *, 4) = 0;
            M2C_FIELD(&D_005DECF8__0013B660, s32 *, 4) = 0;
            func_003B239C__0013B660(sp);
            func_003B2608__0013B660(sp, (s32) &D_006259C8__0013B660, 0x2F);
            func_003B2608__0013B660(&D_005DEE98__0013B660, (s32) &D_006259C8__0013B660, 0x2F);
            func_003B2608__0013B660((u8 *)&D_005DEE98__0013B660 + 0x20, (s32) &D_00625A18__0013B660, 0x2C);
            func_003B239C__0013B660((u8 *)&D_005DEE98__0013B660 + 0x40);
            func_003B239C__0013B660((u8 *)&D_005DEE98__0013B660 + 0x60);
            func_003B239C__0013B660((u8 *)&D_005DEE98__0013B660 + 0x80);
            func_003B239C__0013B660((u8 *)&D_005DEE98__0013B660 + 0xA0);
            func_003B239C__0013B660((u8 *)&D_005DEE98__0013B660 + 0xC0);
            func_003B239C__0013B660((u8 *)&D_005DEE98__0013B660 + 0xE0);
            func_003B239C__0013B660((u8 *)&D_005DEE98__0013B660 + 0x100);
            func_003B239C__0013B660((u8 *)&D_005DEE98__0013B660 + 0x120);
            func_003B239C__0013B660((u8 *)&D_005DEE98__0013B660 + 0x140);
            func_001007C0__0013B660(&D_005DEE98__0013B660, (s32) sp);
            func_003B239C__0013B660(sp);
            func_003B2608__0013B660(sp, (s32) &D_006259C8__0013B660, 0x2F);
            temp_17 = (u8 *)&D_005DF018__0013B660 + 0x20;
            func_003B2608__0013B660(&D_005DF018__0013B660, (s32) &D_006259C8__0013B660, 0x2F);
            func_003B2608__0013B660(temp_17, (s32) &D_00625A18__0013B660, 0x2C);
            M2C_FIELD(&D_005DF018__0013B660, s8 *, 0x58) = 0;
            if (sp != &D_005DF018__0013B660) {
                func_003B23C4__0013B660(&D_005DF018__0013B660, sp);
            }
            sp20 = 0.0f;
            temp_3 = (u8 *)&D_005DF018__0013B660 + 0x40;
            temp_2 = (u8 *)&D_005DF018__0013B660 + 0x4C;
            M2C_FIELD(sp40, f32 *, 4) = 1.0f;
            M2C_FIELD(temp_3, f32 *, 8) = 0.0f;
            M2C_FIELD(&D_005DF018__0013B660, f32 *, 0x4C) = (f32) M2C_FIELD(&D_00680D28__0013B660, f32 *, 0);
            M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(&D_00680D28__0013B660, f32 *, 8);
            M2C_FIELD(&D_005DF018__0013B660, f32 *, 0x40) = sp20;
            M2C_FIELD(temp_3, f32 *, 4) = sp24;
            M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(&D_00680D28__0013B660, f32 *, 4);
            sp28 = 0.0f;
            M2C_FIELD(&D_005DF018__0013B660, s8 *, 0x58) = 0;
            func_003B239C__0013B660(temp_17);
            M2C_FIELD(&D_005DF140__0013B660, s32 *, 0) = 0;
            M2C_FIELD(&D_005DF140__0013B660, u32 *, 8) = 0x4CU;
            M2C_FIELD(&D_005DF140__0013B660, s32 *, 0x10) = 0x80;
            M2C_FIELD(&D_005DF140__0013B660, s32 *, 0x18) = 1;
            M2C_FIELD(&D_005DF140__0013B660, u32 *, 0xC) = 4U;
            M2C_FIELD(&D_005DF140__0013B660, void **, 0x1C) = func_003D8DA4__0013B660();
            temp_lo = (u32) M2C_FIELD(&D_005DF140__0013B660, u32 *, 8) / (u32) M2C_FIELD(&D_005DF140__0013B660, u32 *, 0xC);
            M2C_FIELD(&D_005DF140__0013B660, s32 *, 0x20) = 1;
            M2C_FIELD(&D_005DF140__0013B660, s32 *, 0x14) = 0;
            M2C_FIELD(&D_005DF140__0013B660, s32 *, 4) = 0;
            temp_16 = (u8 *)&D_005DF168__0013B660 + 0x20;
            M2C_FIELD(&D_005DF140__0013B660, u32 *, 8) = (u32) ((!(M2C_FIELD(&D_005DF140__0013B660, u32 *, 8) & (M2C_FIELD(&D_005DF140__0013B660, u32 *, 0xC) - 1)) ? temp_lo : (temp_lo + 1)) * M2C_FIELD(&D_005DF140__0013B660, u32 *, 0xC));
            func_003B2608__0013B660(&D_005DF168__0013B660, (s32) &D_00626FE8__0013B660, 0x18);
            temp_16_2 = temp_16 + 0x20;
            func_003B2608__0013B660(temp_16, (s32) "NEW_THREAT", 0x18);
            temp_16_3 = temp_16_2 + 0x20;
            func_003B2608__0013B660(temp_16_2, (s32) "NEW_THREAT_MED", 0x18);
            temp_16_4 = temp_16_3 + 0x20;
            func_003B2608__0013B660(temp_16_3, (s32) "NEW_THREAT_HIGH", 0x18);
            temp_16_5 = temp_16_4 + 0x20;
            func_003B2608__0013B660(temp_16_4, (s32) "LOST_THREAT", 0x18);
            temp_16_6 = temp_16_5 + 0x20;
            func_003B2608__0013B660(temp_16_5, (s32) "NEW_CUE_VIS", 0x18);
            temp_16_7 = temp_16_6 + 0x20;
            func_003B2608__0013B660(temp_16_6, (s32) "NEW_CUE_AUD", 0x18);
            temp_16_8 = temp_16_7 + 0x20;
            func_003B2608__0013B660(temp_16_7, (s32) "INVESTIGATE", 0x18);
            temp_16_9 = temp_16_8 + 0x20;
            func_003B2608__0013B660(temp_16_8, (s32) "THREATEN", 0x18);
            temp_16_10 = temp_16_9 + 0x20;
            func_003B2608__0013B660(temp_16_9, (s32) "COWER", 0x18);
            temp_16_11 = temp_16_10 + 0x20;
            func_003B2608__0013B660(temp_16_10, (s32) "RUN", 0x18);
            temp_16_12 = temp_16_11 + 0x20;
            func_003B2608__0013B660(temp_16_11, (s32) "CHEER", 0x18);
            temp_16_13 = temp_16_12 + 0x20;
            func_003B2608__0013B660(temp_16_12, (s32) "CRINGE", 0x18);
            temp_16_14 = temp_16_13 + 0x20;
            func_003B2608__0013B660(temp_16_13, (s32) "TAUNT", 0x18);
            temp_16_15 = temp_16_14 + 0x20;
            func_003B2608__0013B660(temp_16_14, (s32) &D_00626FC0__0013B660, 0x18);
            temp_16_16 = temp_16_15 + 0x20;
            func_003B2608__0013B660(temp_16_15, (s32) "PAIN", 0x18);
            temp_16_17 = temp_16_16 + 0x20;
            func_003B2608__0013B660(temp_16_16, (s32) "ATTACK_GRUNT", 0x18);
            temp_16_18 = temp_16_17 + 0x20;
            func_003B2608__0013B660(temp_16_17, (s32) "ON_HEAD", 0x18);
            temp_16_19 = temp_16_18 + 0x20;
            func_003B2608__0013B660(temp_16_18, (s32) &D_00626B08__0013B660, 0x18);
            temp_16_20 = temp_16_19 + 0x20;
            func_003B2608__0013B660(temp_16_19, (s32) "IDLE", 0x18);
            temp_16_21 = temp_16_20 + 0x20;
            func_003B2608__0013B660(temp_16_20, (s32) "IDLE_DEAD", 0x18);
            temp_16_22 = temp_16_21 + 0x20;
            func_003B2608__0013B660(temp_16_21, (s32) "SWING_BOOST", 0x18);
            temp_16_23 = temp_16_22 + 0x20;
            func_003B2608__0013B660(temp_16_22, (s32) "DISARM", 0x18);
            temp_16_24 = temp_16_23 + 0x20;
            func_003B2608__0013B660(temp_16_23, (s32) "BLINDED", 0x18);
            temp_16_25 = temp_16_24 + 0x20;
            func_003B2608__0013B660(temp_16_24, (s32) "WEB_TIED", 0x18);
            temp_16_26 = temp_16_25 + 0x20;
            func_003B2608__0013B660(temp_16_25, (s32) "HERO_CHEER", 0x18);
            temp_16_27 = temp_16_26 + 0x20;
            func_003B2608__0013B660(temp_16_26, (s32) "NEW_THREAT_RESP", 0x18);
            temp_16_28 = temp_16_27 + 0x20;
            func_003B2608__0013B660(temp_16_27, (s32) "LOST_THREAT_RESP", 0x18);
            temp_16_29 = temp_16_28 + 0x20;
            func_003B2608__0013B660(temp_16_28, (s32) "NEW_CUE_VIS_RESP", 0x18);
            temp_16_30 = temp_16_29 + 0x20;
            func_003B2608__0013B660(temp_16_29, (s32) "NEW_CUE_AUD_RESP", 0x18);
            temp_16_31 = temp_16_30 + 0x20;
            func_003B2608__0013B660(temp_16_30, (s32) "INVESTIGATE_RESP", 0x18);
            temp_16_32 = temp_16_31 + 0x20;
            func_003B2608__0013B660(temp_16_31, (s32) "THREATEN_RESP", 0x18);
            temp_16_33 = temp_16_32 + 0x20;
            func_003B2608__0013B660(temp_16_32, (s32) "COWER_RESP", 0x18);
            temp_16_34 = temp_16_33 + 0x20;
            func_003B2608__0013B660(temp_16_33, (s32) "RUN_RESP", 0x18);
            temp_16_35 = temp_16_34 + 0x20;
            func_003B2608__0013B660(temp_16_34, (s32) "SPECIAL_TAUNT_RESP", 0x18);
            temp_16_36 = temp_16_35 + 0x20;
            func_003B2608__0013B660(temp_16_35, (s32) "TAUNT_RESP", 0x18);
            func_003B2608__0013B660(temp_16_36, (s32) "ON_HEAD_RESP", 0x18);
            func_003B2608__0013B660(temp_16_36 + 0x20, (s32) "HERO_CHEER_RESP", 0x18);
            func_003B239C__0013B660(&D_005DF630__0013B660);
            func_003B2608__0013B660(&D_005DF630__0013B660, (s32) "__SELF_AIM_NODE__", 0x2C);
            func_003B239C__0013B660(&D_005DF650__0013B660);
            func_003B2608__0013B660(&D_005DF650__0013B660, (s32) "__NULL_AIM_NODE__", 0x2C);
            M2C_FIELD(&D_005DF678__0013B660, s32 *, 0) = 0;
            M2C_FIELD(&D_005DF688__0013B660, s32 *, 0) = 0;
            M2C_FIELD(&D_005DF678__0013B660, s32 *, 8) = 0;
            M2C_FIELD(&D_005DF688__0013B660, s32 *, 8) = 0;
            M2C_FIELD(&D_005DF698__0013B660, s32 *, 0) = 0;
            M2C_FIELD(&D_005DF6A8__0013B660, s32 *, 0) = 0;
            M2C_FIELD(&D_005DF698__0013B660, s32 *, 8) = 0;
            M2C_FIELD(&D_005DF6A8__0013B660, s32 *, 8) = 0;
            M2C_FIELD(&D_005DF6B8__0013B660, s32 *, 0) = 0;
            M2C_FIELD(&D_005DF6C8__0013B660, s32 *, 0) = 0;
            M2C_FIELD(&D_005DF6B8__0013B660, s32 *, 8) = 0;
            M2C_FIELD(&D_005DF6C8__0013B660, s32 *, 8) = 0;
            M2C_FIELD(&D_005DF678__0013B660, s32 *, 4) = 0;
            M2C_FIELD(&D_005DF688__0013B660, s32 *, 4) = 0;
            M2C_FIELD(&D_005DF698__0013B660, s32 *, 4) = 0;
            M2C_FIELD(&D_005DF6A8__0013B660, s32 *, 4) = 0;
            M2C_FIELD(&D_005DF6B8__0013B660, s32 *, 4) = 0;
            M2C_FIELD(&D_005DF6C8__0013B660, s32 *, 4) = 0;
            return;
        }
        M2C_FIELD(&D_005DF6C8__0013B660, s32 *, 0) = 0;
        M2C_FIELD(&D_005DF6B8__0013B660, s32 *, 0) = 0;
        M2C_FIELD(&D_005DF6C8__0013B660, s32 *, 8) = 0;
        M2C_FIELD(&D_005DF6B8__0013B660, s32 *, 8) = 0;
        M2C_FIELD(&D_005DF6A8__0013B660, s32 *, 0) = 0;
        M2C_FIELD(&D_005DF698__0013B660, s32 *, 0) = 0;
        M2C_FIELD(&D_005DF6A8__0013B660, s32 *, 8) = 0;
        M2C_FIELD(&D_005DF698__0013B660, s32 *, 8) = 0;
        M2C_FIELD(&D_005DF688__0013B660, s32 *, 0) = 0;
        M2C_FIELD(&D_005DF678__0013B660, s32 *, 0) = 0;
        M2C_FIELD(&D_005DF688__0013B660, s32 *, 8) = 0;
        M2C_FIELD(&D_005DF678__0013B660, s32 *, 8) = 0;
        M2C_FIELD(&D_005DECF8__0013B660, s32 *, 0) = 0;
        M2C_FIELD(&D_005DECE8__0013B660, s32 *, 0) = 0;
        M2C_FIELD(&D_005DECF8__0013B660, s32 *, 8) = 0;
        M2C_FIELD(&D_005DECE8__0013B660, s32 *, 8) = 0;
        M2C_FIELD(&D_005DECD8__0013B660, s32 *, 0) = 0;
        M2C_FIELD(&D_005DECD8__0013B660, s32 *, 8) = 0;
        M2C_FIELD(&D_005DF6C8__0013B660, s32 *, 4) = 0;
        M2C_FIELD(&D_005DF6B8__0013B660, s32 *, 4) = 0;
        M2C_FIELD(&D_005DF6A8__0013B660, s32 *, 4) = 0;
        M2C_FIELD(&D_005DF698__0013B660, s32 *, 4) = 0;
        M2C_FIELD(&D_005DF688__0013B660, s32 *, 4) = 0;
        M2C_FIELD(&D_005DF678__0013B660, s32 *, 4) = 0;
        M2C_FIELD(&D_005DECF8__0013B660, s32 *, 4) = 0;
        M2C_FIELD(&D_005DECE8__0013B660, s32 *, 4) = 0;
        M2C_FIELD(&D_005DECD8__0013B660, s32 *, 4) = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013B660);
#endif
