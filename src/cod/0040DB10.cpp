#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003ED044__0040DB10(void *, s32) __asm__("func_003ED044");
extern "C" M2C_UNK D_00664378__0040DB10 __asm__("D_00664378");

extern "C" void func_0040DB10(M2C_UNK **arg0, s32 arg1) {
    *arg0 = &D_00664378__0040DB10;
    func_003ED044__0040DB10(arg0, arg1);
}

extern "C" int func_0040DB38(void) {
    return 216;
}

extern "C" int func_0040DB40(void) {
    return 1;
}

extern "C" M2C_UNK func_003ED044__0040DB48(void *, s32) __asm__("func_003ED044");
extern "C" M2C_UNK D_00664E90__0040DB48 __asm__("D_00664E90");

extern "C" void func_0040DB48(M2C_UNK **arg0, s32 arg1) {
    *arg0 = &D_00664E90__0040DB48;
    func_003ED044__0040DB48(arg0, arg1);
}

extern "C" int func_0040DB70(void) {
    return 24;
}

extern "C" int func_0040DB78(void) {
    return 1;
}

struct Unk0040DB80_0;
struct Unk0040DB80_0 {
    char pad0[0x208];
    float f208;
};

extern "C" float func_0040DB80(Unk0040DB80_0* a4) {
    return a4->f208;
}

extern "C" M2C_UNK func_003ED044__0040DB88(void *, s32) __asm__("func_003ED044");
extern "C" M2C_UNK D_00664E90__0040DB88 __asm__("D_00664E90");

extern "C" void func_0040DB88(M2C_UNK **arg0, s32 arg1) {
    *arg0 = &D_00664E90__0040DB88;
    func_003ED044__0040DB88(arg0, arg1);
}

extern "C" int func_0040DBB0(void) {
    return 25;
}

extern "C" int func_0040DBB8(void) {
    return 1;
}

extern "C" s32 func_0040DBC0(s32 arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_3;
    s32 temp_6;
    void *temp_4;

    temp_4 = arg0 + 8;
    temp_3 = M2C_FIELD(temp_4, s32 *, 4);
    temp_2 = ((arg1 + temp_3) - 1) & -temp_3;
    temp_6 = M2C_FIELD(temp_4, s32 *, 0xC) + temp_2;
    M2C_FIELD(temp_4, s32 *, 0xC) = temp_6;
    return temp_6 - temp_2;
}

extern "C" void func_0040DBEC(void) {
}

extern "C" int func_0040DBF4(void) {
    return 3;
}

extern "C" int func_0040DBFC(void) {
    return 3;
}

extern "C" int func_0040DC04(void) {
    return 3;
}

extern "C" int func_0040DC0C(void) {
    return 3;
}

extern "C" void func_0040DC14(void) {
}

extern "C" void func_001395AC__0040DC1C(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__0040DC1C(void *) __asm__("func_003C7EF0");
extern "C" void func_00217768__0040DC1C(void *, s32) __asm__("func_00217768");
struct Alloc_0040DC1C {
    static void deallocate(void *p, u32 n) {
        if (n > 128) func_003C7EF0__0040DC1C(p);
        else func_001395AC__0040DC1C(p, n);
    }
};
struct Vec_0040DC1C {
    s32 *start, *finish, *x, *end_of_storage;
    ~Vec_0040DC1C() { if (start) Alloc_0040DC1C::deallocate(start, (((s32)end_of_storage - (s32)start) >> 2) * 4); }
};
extern "C" void func_0040DC1C(char *arg0, s32 arg1) {
    ((Vec_0040DC1C *)(arg0 + 0x28))->~Vec_0040DC1C();
    func_00217768__0040DC1C(arg0, arg1);
}

extern "C" M2C_UNK func_003D8F14();

extern "C" void func_0040DC94(void) {
    func_003D8F14();
}

#ifdef NON_MATCHING
/* equivalent: eq 378/378 seeds, cover 0.98; arm 24/24 states, cover 0.48 (drafted by LLM) */
extern "C" s32 D_005E4FF0__0040DCB0 __asm__("D_005E4FF0");
extern "C" u8 D_005E3CA8__0040DCB0[] __asm__("D_005E3CA8");
extern "C" s32 func_003DC470__0040DCB0(u8 *, u8 *, u8 *) __asm__("func_003DC470");
extern "C" s32 func_003DD78C__0040DCB0(u8 *, u8 *, f32) __asm__("func_003DD78C");

struct Unaligned_0040DCB0 {
    s32 value;
} __attribute__((packed));

extern "C" s32 func_0040DCB0(u8 *self, u8 *obj)
{
    s32 stamp = D_005E4FF0__0040DCB0;
    if (((Unaligned_0040DCB0 *)(obj + 0x10))->value == stamp)
        return 0;

    ((Unaligned_0040DCB0 *)(obj + 0x10))->value = stamp;

    u8 *filter = *(u8 **)(self + 0x10);
    if (filter) {
        u8 *test = *(u8 **)(filter + 0x20);
        if (test) {
            u8 *vt = *(u8 **)test;
            if (!((s32 (*)(u8 *, u8 *))*(u32 *)(vt + 0x0C))(
                    test + *(s16 *)(vt + 0x08), obj))
                return 0;
        }

        filter = *(u8 **)(self + 0x10);
        u16 flags = (u16)(obj[0x14] | (obj[0x15] << 8));
        if (flags & *(s32 *)(filter + 0x08))
            return 0;
    }

    if (!filter || *(s32 *)(filter + 0x1C)) {
        s32 result;
        if (*(s32 *)(self + 0x14) == 1)
            result = func_003DD78C__0040DCB0(obj, self + 0x18, *(f32 *)(self + 0x24));
        else
            result = func_003DC470__0040DCB0(obj, self + 0x18, self + 0x24);

        if (!result)
            return 0;
    }

    u8 *pool = D_005E3CA8__0040DCB0;
    u8 *node;

    if (!*(u8 **)(pool + 0x04)) {
        if (!*(s32 *)(pool + 0x18) && *(s32 *)(pool + 0x14) > 0) {
            node = (u8 *)0;
            goto initialize;
        }

        s32 size = *(s32 *)(pool + 0x08) * *(s32 *)(pool + 0x10);
        u8 *allocator = *(u8 **)(pool + 0x1C);
        u8 *vt = *(u8 **)(allocator + 0x04);
        u8 *block = ((u8 *(*)(u8 *, s32))*(u32 *)(vt + 0x0C))(
            allocator + *(s16 *)(vt + 0x08),
            size + *(s32 *)(pool + 0x0C) + 4);

        *(u8 **)block = *(u8 **)(pool + 0x00);
        *(u8 **)(pool + 0x00) = block;

        u32 alignment = *(u32 *)(pool + 0x0C);
        s32 count = *(s32 *)(pool + 0x10) - 1;
        s32 stride = *(s32 *)(pool + 0x08);
        u8 *oldHead = *(u8 **)(pool + 0x04);
        u8 *first = (u8 *)((((u32)block + 4) & (0U - alignment)) + alignment);
        u8 *current = first;

        while (count > 0) {
            u8 *next = current + stride;
            --count;
            *(u8 **)current = next;
            current = next;
        }

        *(u8 **)current = oldHead;
        s32 blocks = *(s32 *)(pool + 0x14);
        *(u8 **)(pool + 0x04) = first;
        *(s32 *)(pool + 0x14) = blocks + 1;
    }

    node = *(u8 **)(pool + 0x04);
    *(u8 **)(pool + 0x04) = *(u8 **)node;

initialize:
    s32 value = *(s32 *)(self + 0x0C);
    *(s32 *)(node + 0x00) = 0;
    *(u8 **)(node + 0x04) = obj;
    *(s32 *)(node + 0x0C) = value;
    *(s32 *)(node + 0x14) = 0;
    *(s32 *)(node + 0x08) = 0;
    *(s32 *)(node + 0x10) = 0;

    u8 *list = *(u8 **)(self + 0x08);
    *(u8 **)(node + 0x00) = *(u8 **)list;
    list = *(u8 **)(self + 0x08);
    *(u8 **)list = node;

    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040DB10", func_0040DCB0);
#endif

extern "C" M2C_UNK func_003D8F14();

extern "C" void func_0040DEBC(void) {
    func_003D8F14();
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.96; arm 24/24 states, cover 0.96 (structured inputs) */
extern "C" s32 D_005E1AD0__0040DED8 __asm__("D_005E1AD0");
extern "C" u8 D_005E3CA8__0040DED8[] __asm__("D_005E3CA8");
extern "C" u8 *func_0031B8A0__0040DED8(void *) __asm__("func_0031B8A0");
extern "C" s32 func_003CFCA8__0040DED8(void *, void *, s32, s32, void *) __asm__("func_003CFCA8");
extern "C" u8 *func_0040FE40__0040DED8(void *) __asm__("func_0040FE40");

extern "C" s32 func_0040DED8(void *arg0, void *arg1)
{
    u8 *ctx = (u8 *)arg0;
    u8 *obj = (u8 *)arg1;
    u8 *pool = D_005E3CA8__0040DED8;
    u8 *owner = 0;
    u8 *target;
    u8 *head;
    u8 *iter;
    u8 *entry;
    u8 *vt;
    s32 stack[2];
    s32 a1 = 0;
    s32 a2;
    s32 a3;

    if (*(s32 *)(obj + 0x8C) == D_005E1AD0__0040DED8)
        return 0;

    *(s32 *)(obj + 0x8C) = D_005E1AD0__0040DED8;
    a2 = *(s32 *)(ctx + 0xC);
    a3 = *(s32 *)(ctx + 0x10);

    if (func_003CFCA8__0040DED8(obj, 0, a2, a3, ctx + 0x14)) {
        entry = *(u8 **)(pool + 0x4);

        if (!entry && (*(s32 *)(pool + 0x18) != 0 ||
                       *(s32 *)(pool + 0x14) <= 0)) {
            u8 *allocator = *(u8 **)(pool + 0x1C);
            u8 *avt = *(u8 **)(allocator + 0x4);
            u32 size = (u32)*(s32 *)(pool + 0x8) *
                       (u32)*(s32 *)(pool + 0x10) +
                       (u32)*(s32 *)(pool + 0xC) + 4;
            u8 *block = ((u8 *(*)(void *, u32, s32))*(u32 *)(avt + 0xC))(
                allocator + *(s16 *)(avt + 0x8), size,
                *(s32 *)(pool + 0xC));

            *(u8 **)block = *(u8 **)pool;
            *(u8 **)pool = block;

            u32 align = (u32)*(s32 *)(pool + 0xC);
            a1 = *(s32 *)(pool + 0x10);
            a2 = *(s32 *)(pool + 0x8);
            a3 = *(s32 *)(pool + 0x4);
            u8 *first = (u8 *)((((u32)block + 4) & (0U - align)) + align);
            u8 *cur = first;
            s32 remaining = (s32)((u32)a1 - 1);

            if (remaining > 0) {
                a1 = remaining;
                do {
                    u8 *next = cur + a2;
                    --a1;
                    *(u8 **)cur = next;
                    cur = next;
                } while (a1 != 0);
            }

            *(s32 *)cur = a3;
            s32 blocks = *(s32 *)(pool + 0x14);
            *(u8 **)(pool + 0x4) = first;
            *(s32 *)(pool + 0x14) = (s32)((u32)blocks + 1);
            entry = *(u8 **)(pool + 0x4);
        }

        if (entry)
            *(u8 **)(pool + 0x4) = *(u8 **)entry;

        s32 value = *(s32 *)(ctx + 0xC);
        *(s32 *)(entry + 0x0) = 0;
        *(s32 *)(entry + 0xC) = value;
        *(s32 *)(entry + 0x10) = 1;
        *(s32 *)(entry + 0x14) = 0;
        *(u8 **)(entry + 0x4) = obj;
        *(s32 *)(entry + 0x8) = 0;
        *(u8 **)entry = **(u8 ***)(ctx + 0x8);
        **(u8 ***)(ctx + 0x8) = entry;
    }

    u8 *current = *(u8 **)(ctx + 0x10);
    if (current && *(u8 **)(current + 0x4) == obj)
        return 0;

    vt = *(u8 **)obj;
    if (((s32 (*)(void *))*(u32 *)(vt + 0xBC))(
            obj + *(s16 *)(vt + 0xB8)))
        owner = obj;

    if (owner) {
        u8 *data = *(u8 **)(owner + 0xD0);
        stack[0] = *(s32 *)(data + 0x24);
        target = func_0040FE40__0040DED8(stack);
    } else {
        target = (*(s32 *)(obj + 0x4) & 4) ? obj : 0;
    }

    if (!target)
        return 0;

    u8 *list = *(u8 **)(target + 0x10C);
    if (!list)
        return 0;

    head = *(u8 **)(list + 0x4);
    iter = *(u8 **)head;
    stack[1] = (s32)head;

    u32 count = 0;
    while (iter != head) {
        iter = *(u8 **)iter;
        ++count;
    }

    if (!count)
        return 0;

    if (owner)
        list = func_0031B8A0__0040DED8(owner);
    else
        list = *(u8 **)(target + 0x10C);

    head = *(u8 **)(list + 0x4);
    iter = *(u8 **)head;

    while (iter != head) {
        obj = *(u8 **)(iter + 0x8);

        if (func_003CFCA8__0040DED8(obj, owner, *(s32 *)(ctx + 0xC),
                          *(s32 *)(ctx + 0x10), ctx + 0x14) &&
            *(s32 *)(obj + 0x8C) != D_005E1AD0__0040DED8) {
            entry = *(u8 **)(pool + 0x4);

            if (!entry && (*(s32 *)(pool + 0x18) != 0 ||
                           *(s32 *)(pool + 0x14) <= 0)) {
                u8 *allocator = *(u8 **)(pool + 0x1C);
                u8 *avt = *(u8 **)(allocator + 0x4);
                u32 size = (u32)*(s32 *)(pool + 0x8) *
                           (u32)*(s32 *)(pool + 0x10) +
                           (u32)*(s32 *)(pool + 0xC) + 4;
                u8 *block = ((u8 *(*)(void *, u32, s32))*(u32 *)(avt + 0xC))(
                    allocator + *(s16 *)(avt + 0x8), size,
                    *(s32 *)(pool + 0xC));

                *(u8 **)block = *(u8 **)pool;
                *(u8 **)pool = block;

                u32 align = (u32)*(s32 *)(pool + 0xC);
                s32 remaining = (s32)((u32)*(s32 *)(pool + 0x10) - 1);
                s32 stride = *(s32 *)(pool + 0x8);
                u8 *old = *(u8 **)(pool + 0x4);
                u8 *first = (u8 *)((((u32)block + 4) & (0U - align)) + align);
                u8 *cur = first;

                while (remaining > 0) {
                    u8 *next = cur + stride;
                    --remaining;
                    *(u8 **)cur = next;
                    cur = next;
                }

                *(u8 **)cur = old;
                s32 blocks = *(s32 *)(pool + 0x14);
                *(u8 **)(pool + 0x4) = first;
                *(s32 *)(pool + 0x14) = (s32)((u32)blocks + 1);
                entry = *(u8 **)(pool + 0x4);
            }

            if (entry)
                *(u8 **)(pool + 0x4) = *(u8 **)entry;

            s32 value = *(s32 *)(ctx + 0xC);
            *(s32 *)(entry + 0x0) = 0;
            *(s32 *)(entry + 0xC) = value;
            *(s32 *)(entry + 0x10) = 1;
            *(s32 *)(entry + 0x14) = 0;
            *(u8 **)(entry + 0x4) = obj;
            *(u8 **)(entry + 0x8) = owner;
            *(u8 **)entry = **(u8 ***)(ctx + 0x8);
            **(u8 ***)(ctx + 0x8) = entry;
            *(s32 *)(obj + 0x8C) = D_005E1AD0__0040DED8;
        }

        iter = *(u8 **)iter;
    }

    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040DB10", func_0040DED8);
#endif

extern "C" int func_0040E2B8(void) {
    return 1;
}

extern "C" int func_0040E2C0(void) {
    return 8;
}

extern "C" int func_0040E2C8(void) {
    return 200;
}

extern "C" s32 func_0040E2D0(void *arg0, void *arg1) { s32 a = M2C_FIELD(arg0, s32 *, 0x80); s32 b = M2C_FIELD(arg1, s32 *, 0x80); if (b >= a) return a < b; return -1; }

extern "C" u32 func_0040E2F4(void *arg0, void *arg1)
{
  f32 temp_f0;
  f32 temp_f1;
  s16 var_2;
  temp_f1 = *((f32 *) (8 + ((u8 *) arg0)));
  temp_f0 = *((f32 *) (8 + ((s8 *) arg1)));
  var_2 = 1;
  if (!(temp_f0 > temp_f1))
  {
    var_2 = -1;
    if (!(temp_f0 < temp_f1))
    {
      return 0;
    }
    return var_2;
  }
  return var_2;
}

extern "C" void func_0040E32C(void) {
}

extern "C" M2C_UNK func_003D8F14();

extern "C" void func_0040E334(void) {
    func_003D8F14();
}

#ifdef NON_MATCHING
/* equivalent: eq 260/260 seeds, cover 1.00; arm 24/24 states, cover 1.00 (2026-12-20) */
extern "C" u32 D_005E4FF0__0040E350 __asm__("D_005E4FF0");
extern "C" s32 func_003DCAB0__0040E350(void *, void *, float *, float *, float) __asm__("func_003DCAB0");

extern "C" s32 func_0040E350(u8 *arg0, u8 *arg1) {
    u32 stamp = D_005E4FF0__0040E350;
    if ((u32)M2C_UNALIGNED32(arg1[0x10]) == stamp) {
        return 0;
    }
    M2C_UNALIGNED32(arg1[0x10]) = (s32)stamp;
    float pos[4];
    float norm[4];
    if (func_003DCAB0__0040E350(arg1, arg0 + 8, pos, norm, M2C_FIELD(arg0, float *, 0x14)) == 0) {
        return 0;
    }
    float d = EE_CLAMP(M2C_FIELD(arg0, float *, 0xC) - pos[1]);
    if (d < M2C_FIELD(arg0, float *, 0x14) && 0.0f <= d) {
        M2C_FIELD(arg0, float *, 0x14) = d;
        float *outPos = M2C_FIELD(arg0, float **, 0x18);
        outPos[0] = pos[0];
        outPos[1] = pos[1];
        outPos[2] = pos[2];
        float *outNorm = M2C_FIELD(arg0, float **, 0x1C);
        outNorm[0] = norm[0];
        outNorm[1] = norm[1];
        outNorm[2] = norm[2];
        M2C_FIELD(arg0, s32 *, 0x20) = 1;
    }
    return M2C_FIELD(arg0, s32 *, 0x24) != 0 ? 3 : 2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040DB10", func_0040E350);
#endif

extern "C" M2C_UNK func_003D8F14();

extern "C" void func_0040E430(void) {
    func_003D8F14();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_003DBA28__0040E44C(void *, void *, void *, void *, f32 *, M2C_UNK, M2C_UNK) __asm__("func_003DBA28");
extern "C" s32 D_005E4FF0__0040E44C __asm__("D_005E4FF0");

extern "C" s32 func_0040E44C(void *arg0, void *arg1) {
    s64 sp[2];
    struct { f32 x, y, z; } spv10;
    s32 var_2;
    void **temp_2_2;
    void *temp_16;
    void *temp_2;
    void *temp_3;

    if (M2C_UNALIGNED32(M2C_FIELD(arg1, M2C_UNK *, 0x10)) != D_005E4FF0__0040E44C) {
        M2C_FIELD(arg1, M2C_UNK *, 0x10) = M2C_UNALIGNED32(D_005E4FF0__0040E44C);
        temp_16 = arg0 + 0x18;
        if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
            var_2 = func_003DBA28__0040E44C(arg1, arg0 + 0xC, temp_16, sp, &spv10.x, 0, 0);
        } else {
            var_2 = func_003DBA28__0040E44C(arg1, arg0 + 0xC, temp_16, sp, &spv10.x, 0, 1);
        }
        if (var_2 != 0) {
            temp_2 = M2C_FIELD(arg0, void **, 0x24);
            M2C_FIELD(temp_2, f32 *, 0) = (*(f32 *)((u8 *)sp + 0x0));
            M2C_FIELD(temp_2, f32 *, 4) = (*(f32 *)((u8 *)sp + 0x4));
            M2C_FIELD(temp_2, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x8));
            temp_3 = M2C_FIELD(arg0, void **, 0x28);
            M2C_FIELD(temp_3, f32 *, 0) = spv10.x;
            M2C_FIELD(temp_3, f32 *, 4) = spv10.y;
            M2C_FIELD(temp_3, f32 *, 8) = spv10.z;
            temp_2_2 = M2C_FIELD(arg0, void ***, 8);
            if (temp_2_2 != NULL) {
                *temp_2_2 = arg1;
            }
            M2C_FIELD(arg0, f32 *, 0x18) = (*(f32 *)((u8 *)sp + 0x0));
            M2C_FIELD(temp_16, f32 *, 4) = (*(f32 *)((u8 *)sp + 0x4));
            M2C_FIELD(temp_16, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x8));
            M2C_FIELD(arg0, s32 *, 0x2C) = 1;
            return (M2C_FIELD(arg0, s32 *, 0x30) != 0) ? 3 : 2;
        }
        goto block_8;
    }
block_8:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040DB10", func_0040E44C);
#endif

extern "C" M2C_UNK func_003D8F14();

extern "C" void func_0040E570(void) {
    func_003D8F14();
}

struct B_0040E58C { char pad[0x10]; s32 stamp; } __attribute__((packed));
struct A_0040E58C { s32 pad[2]; s32 state; char c[1]; };
extern "C" s32 D_005E4FF0__0040E58C __asm__("D_005E4FF0");
extern "C" s32 func_003DCB2C__0040E58C(B_0040E58C *, void *) __asm__("func_003DCB2C");
extern "C" s32 func_0040E58C(A_0040E58C *a, B_0040E58C *b) {
    if (b->stamp == D_005E4FF0__0040E58C) return 0;
    b->stamp = D_005E4FF0__0040E58C;
    if (func_003DCB2C__0040E58C(b, a->c) == 0) return 0;
    a->state = 1;
    return 3;
}

extern "C" M2C_UNK func_003D8F14();

extern "C" void func_0040E5EC(void) {
    func_003D8F14();
}

extern "C" s16 func_0040E608(f32 *arg0, f32 *arg1)
{
  f32 temp_f0;
  f32 temp_f1;
  s32 var_2;
  temp_f1 = *arg0;
  temp_f0 = *arg1;
  var_2 = -1;
  if (!(temp_f0 > temp_f1))
  {
    var_2 = 1;
    if (!(temp_f1 > temp_f0))
    {
      return 0;
    }
    return var_2;
  }
  return var_2;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* m2c --context */
extern "C" s32 func_0040E640(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f1;
    s32 var_2;
    s32 var_4;
    s32 var_5;

    var_4 = M2C_FIELD(arg0, s32 *, 8) - M2C_FIELD(arg0, s32 *, 0xC);
    if (var_4 >= 0) {
        goto block_2;
    }
    var_4 = -var_4;
block_2:
    var_5 = M2C_FIELD(arg1, s32 *, 8) - M2C_FIELD(arg1, s32 *, 0xC);
    if (var_5 >= 0) {
        goto block_4;
    }
    var_5 = -var_5;
block_4:
    if (var_4 >= var_5) {
        goto block_6;
    }
block_5:
    return -1;
block_6:
    if (var_5 < var_4) {
        goto block_8;
    }
    temp_f1 = M2C_FIELD(arg0, f32 *, 0);
    goto block_10;
block_8:
    return 1;
block_10:
    temp_f0 = M2C_FIELD(arg1, f32 *, 0);
    if (temp_f1 < temp_f0) {
        goto block_5;
    }
    var_2 = 0;
    if (!(temp_f0 < temp_f1)) {
        goto block_13;
    }
    var_2 = 1;
block_13:
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040DB10", func_0040E640);
#endif

extern "C" s8 func_0040E6BC(f32 *arg0, f32 *arg1)
{
  f32 temp_f0;
  f32 temp_f1;
  s32 var_2;
  temp_f1 = *arg0;
  temp_f0 = *arg1;
  var_2 = -1;
  if (!(temp_f0 > temp_f1))
  {
    var_2 = 1;
    if (!(temp_f1 > temp_f0))
    {
      return 0;
    }
    return var_2;
  }
  return var_2;
}

extern "C" M2C_UNK func_003D8F14();

extern "C" void func_0040E6F4(void) {
    func_003D8F14();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0040E710(...);

extern "C" u32 func_0040E710(int param_1,int param_2) {
  u32 uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x14)) {
    piVar2 = (int *)(param_1 + 0x18);
    do {
      iVar3 = iVar3 + 1;
      if (*piVar2 == param_2) {
        return 0;
      }
      piVar2 = piVar2 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x14));
  }
  uVar1 = 3;
  *(int *)(param_1 + *(int *)(param_1 + 0x14) * 4 + 0x18) = param_2;
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar1 = 0;
  }
  return uVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040DB10", func_0040E710);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code__0040E774(...);

extern "C" bool func_0040E774(s32 param_1,int param_2) {
  int iVar1;
  bool bVar2;
  s32 lVar3;
  
  if (*(int *)(param_2 + 0x10) == 0) {
    bVar2 = (*(u8 *)(*(int *)(param_2 + 4) + 0x14) & 0x10) == 0;
  }
  else {
    iVar1 = **(int **)(param_2 + 4);
    lVar3 = (**(code__0040E774 **)(iVar1 + 0x324))((int)*(int **)(param_2 + 4) + (int)*(short *)(iVar1 + 800))
    ;
    bVar2 = lVar3 != 0;
  }
  return bVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040DB10", func_0040E774);
#endif

extern "C" int func_0040E7D0(void) {
    return 19;
}

extern "C" int func_0040E7D8(void) {
    return 1;
}

extern "C" int func_0040E7E0(void) {
    return 672;
}

extern "C" int func_0040E7E8(void) {
    return 1;
}

struct Unk0040E7F0_0;
struct Unk0040E7F0_0 {
    char pad0[0xDC];
    float fDC;
};

extern "C" float func_0040E7F0(Unk0040E7F0_0* a4) {
    return a4->fDC;
}

extern "C" int func_0040E7F8(void) {
    return 20;
}

extern "C" int func_0040E800(void) {
    return 1;
}

extern "C" int func_0040E808(void) {
    return 224;
}
