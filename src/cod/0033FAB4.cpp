#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_00419D48__0033FAB4(void *, s32) __asm__("func_00419D48");
extern "C" s32 func_004D34D4__0033FAB4(M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_004D34D4");
extern "C" s32 func_004FE100__0033FAB4(s32, void *, s32) __asm__("func_004FE100");
extern "C" M2C_UNK D_00651BC8__0033FAB4 __asm__("D_00651BC8");

extern "C" void *func_0033FAB4(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 var_16;
    s32 var_20;

    var_20 = arg4;
    func_00419D48__0033FAB4(arg0, arg5);
    M2C_FIELD(arg0, s32 *, 0x78) = arg3;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, f32 *, 0x8C) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x98) = -1;
    M2C_FIELD(arg0, M2C_UNK **, 0x70) = &D_00651BC8__0033FAB4;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    if (arg4 == 0) {
        var_20 = M2C_FIELD(arg1, s32 *, 0x30);
    }
    M2C_FIELD(arg0, s32 *, 0x7C) = func_004FE100__0033FAB4(func_004D34D4__0033FAB4(0x2C, 4, 0), arg1, var_20);
    if (arg2 != NULL) {
        var_16 = arg4;
        if (var_16 == 0) {
            var_16 = M2C_FIELD(arg2, s32 *, 0x30);
        }
        M2C_FIELD(arg0, s32 *, 0x80) = func_004FE100__0033FAB4(func_004D34D4__0033FAB4(0x2C, 4, 0), arg2, var_16);
        M2C_FIELD(arg0, s32 *, 0xA8) = 1;
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033FAB4", func_0033FAB4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 418/418 seeds, cover 0.92; arm 24/24 states, cover 0.54 (drafted by LLM) */
extern "C" u8 *func_0033F9CC__0033FBD4(void *) __asm__("func_0033F9CC");
extern "C" void *func_0033FAB4__0033FBD4(void *, void *, void *, void *, s32, s32) __asm__("func_0033FAB4");
extern "C" void func_003B2608__0033FBD4(void *, void *, s32) __asm__("func_003B2608");
extern "C" u8 *func_00419D04__0033FBD4(void *) __asm__("func_00419D04");
extern "C" s32 func_00419D28__0033FBD4(void *) __asm__("func_00419D28");
extern "C" void func_004F99C4__0033FBD4(void *, void *) __asm__("func_004F99C4");

struct Frame_0033FBD4 {
    u64 first[4];
    u64 second[4];
    s32 oldHandle;
    s32 scan44;
    s32 scan48;
    s32 scan4C;
    s32 newHandle;
    s32 scan54;
    u8 *node;
    s32 flag800;
};

extern "C" s32 func_0033FBD4(void *self, void *arg, s32 index, s32 unused, s32 flags, f32 value)
{
    Frame_0033FBD4 frame;
    u8 *base = (u8 *)self;
    u8 *slots = base + 0xEC;
    u8 *slot = slots + ((u32)index << 2);
    u8 *obj;
    u8 *newObj;
    u8 *vt;
    u8 *p;
    u8 *q;
    void *v5;
    s32 i;
    s32 reuse;
    s32 upper;
    s32 lower;

    if (func_00419D28__0033FBD4(slot)) {
        frame.oldHandle = *(s32 *)slot;
        reuse = 0;
        obj = func_00419D04__0033FBD4(&frame.oldHandle);
        vt = *(u8 **)(obj + 0x70);
        ((void (*)(void *, void *))*(u32 *)(vt + 0x54))(
            frame.first, obj + *(s16 *)(vt + 0x50));
        func_003B2608__0033FBD4(frame.second, (u8 *)arg + 0xC, 1);

        for (i = 0; i < 4; ++i) {
            if (frame.first[i] != frame.second[i])
                break;
        }

        if (i == 4 && ((flags >> 1) & 1) == ((*(s32 *)(obj + 0x10) & 2) != 0)) {
            vt = *(u8 **)(obj + 0x70);
            reuse = ((s32 (*)(void *, void *, s32))*(u32 *)(vt + 0x6C))(
                obj + *(s16 *)(vt + 0x68), &frame.oldHandle, 4) == 0;
        }

        if (reuse) {
            if (flags & 8)
                *(s32 *)(obj + 0x10) |= 8;
            else
                *(s32 *)(obj + 0x10) &= -9;

            if (flags & 4)
                *(s32 *)(obj + 0x10) |= 4;
            else
                *(s32 *)(obj + 0x10) &= -5;

            return frame.oldHandle;
        }

        func_00419D04__0033FBD4(&frame.oldHandle);
        obj = func_00419D04__0033FBD4(&frame.oldHandle);
        vt = *(u8 **)(obj + 0x70);
        ((void (*)(void *, void *))*(u32 *)(vt + 0xBC))(
            obj + *(s16 *)(vt + 0xB8), (void *)*(u32 *)(vt + 0xBC));
    }

    frame.node = func_0033F9CC__0033FBD4(base);
    if (frame.node) {
        func_0033FAB4__0033FBD4(frame.node, arg, 0, base, *(s32 *)(base + 4), flags);
    }

    frame.newHandle = *(s32 *)(frame.node + 0xC);
    *(s32 *)slot = frame.newHandle;

    lower = *(s32 *)(slots + 0x80);
    if (index == lower) {
        frame.flag800 = flags & 0x800;
        *(s32 *)(slots + 0x80) = -1;

        for (i = index - 1; i >= 0; --i) {
            frame.scan44 = *(s32 *)(slots + ((u32)i << 2));
            if (func_00419D28__0033FBD4(&frame.scan44)) {
                obj = func_00419D04__0033FBD4(&frame.scan44);
                p = *(u8 **)(obj + 0x7C);
                q = *(u8 **)(p + 0xC);
                if ((*(s32 *)(q + 0x34) & 0x1000000) == 0) {
                    *(s32 *)(slots + 0x80) = i;
                    goto updateNew;
                }
            }
        }

        upper = *(s32 *)(slots + 0x84);
        if (upper >= 0) {
            lower = *(s32 *)(slots + 0x80);
            if (upper < lower) {
                *(s32 *)(slots + 0x84) = -1;
                for (i = lower + 1; i < 16; ++i) {
                    frame.scan48 = *(s32 *)(slots + ((u32)i << 2));
                    if (func_00419D28__0033FBD4(&frame.scan48)) {
                        obj = func_00419D04__0033FBD4(&frame.scan48);
                        p = *(u8 **)(obj + 0x7C);
                        q = *(u8 **)(p + 0xC);
                        if (*(s32 *)(q + 0x34) & 0x1000000) {
                            *(s32 *)(slots + 0x84) = i;
                            break;
                        }
                    }
                }
            }
        }
    } else {
        upper = *(s32 *)(slots + 0x84);
        frame.flag800 = flags & 0x800;
        if (index == upper) {
            *(s32 *)(slots + 0x84) = -1;
            for (i = index + 1; i < 16; ++i) {
                frame.scan4C = *(s32 *)(slots + ((u32)i << 2));
                if (func_00419D28__0033FBD4(&frame.scan4C)) {
                    obj = func_00419D04__0033FBD4(&frame.scan4C);
                    p = *(u8 **)(obj + 0x7C);
                    q = *(u8 **)(p + 0xC);
                    if (*(s32 *)(q + 0x34) & 0x1000000) {
                        *(s32 *)(slots + 0x84) = i;
                        break;
                    }
                }
            }
        }
    }

updateNew:
    newObj = func_00419D04__0033FBD4(&frame.newHandle);
    v5 = (void *)0x01000000;

    if ((*(s32 *)(*(u8 **)(*(u8 **)(newObj + 0x7C) + 0xC) + 0x34) & 0x1000000) == 0 &&
        *(s32 *)(slots + 0x80) < index) {
        upper = *(s32 *)(slots + 0x84);
        *(s32 *)(slots + 0x80) = index;
        if (upper < index) {
            *(s32 *)(slots + 0x84) = -1;
            for (i = index + 1; i < 16; ++i) {
                frame.scan54 = *(s32 *)(slots + ((u32)i << 2));
                if (func_00419D28__0033FBD4(&frame.scan54)) {
                    obj = func_00419D04__0033FBD4(&frame.scan54);
                    p = *(u8 **)(obj + 0x7C);
                    v5 = p;
                    q = *(u8 **)(p + 0xC);
                    if (*(s32 *)(q + 0x34) & 0x1000000) {
                        *(s32 *)(slots + 0x84) = i;
                        break;
                    }
                }
            }
        }
    } else if (*(s32 *)(*(u8 **)(*(u8 **)(newObj + 0x7C) + 0xC) + 0x34) & 0x1000000) {
        upper = *(s32 *)(slots + 0x84);
        if ((index < upper || upper == -1) &&
            *(s32 *)(slots + 0x80) < index) {
            *(s32 *)(slots + 0x84) = index;
        }
    }

    vt = *(u8 **)(frame.node + 0x70);
    ((void (*)(void *, void *, void *, f32))*(u32 *)(vt + 0xA4))(
        frame.node + *(s16 *)(vt + 0xA0), v5, newObj, value);

    if (frame.flag800)
        func_004F99C4__0033FBD4(base + 0x180, base + 0x174);

    return *(s32 *)(frame.node + 0xC);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033FAB4", func_0033FBD4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 393/393 seeds, cover 0.95; arm 24/24 states, cover 0.43 (drafted by LLM) */
extern "C" u8 *func_0033F9CC__003400C8(void *) __asm__("func_0033F9CC");
extern "C" void *func_0033FAB4__003400C8(void *, void *, void *, void *, s32, s32) __asm__("func_0033FAB4");
extern "C" u8 *func_00419D04__003400C8(void *) __asm__("func_00419D04");
extern "C" s32 func_00419D28__003400C8(void *) __asm__("func_00419D28");
extern "C" void func_004F99C4__003400C8(void *, void *) __asm__("func_004F99C4");

extern "C" s32 func_003400C8(void *arg0, void *arg1, void *arg2, s32 index, s32 arg4, s32 flags, f32 value)
{
    struct Frame {
        s32 previous;
        s32 next;
        s32 replacement;
        s32 current;
        s32 following;
        u8 *object;
        s32 update;
    } frame;
    u8 *self = (u8 *)arg0;
    u8 *base = self + 0xEC;
    u8 *slot = base + index * 4;
    u8 *vt;
    u8 *resolved;
    u8 *entry;
    u8 *data;
    u8 *arg5;
    s32 i;
    s32 upper;
    s32 lower;
    s32 handle;

    if (func_00419D28__003400C8(slot)) {
        vt = *(u8 **)(self + 0x08);
        ((void (*)(void *, s32))*(u32 *)(vt + 0x34))(
            self + *(s16 *)(vt + 0x30), index);
    }

    frame.object = func_0033F9CC__003400C8(self);
    if (frame.object) {
        func_0033FAB4__003400C8(frame.object, arg1, arg2, self,
                      *(s32 *)(self + 0x04), flags);
    }

    handle = *(s32 *)(frame.object + 0x0C);
    *(s32 *)slot = handle;
    frame.current = handle;

    if (index == *(s32 *)(base + 0x80)) {
        frame.update = flags & 0x800;
        i = index - 1;
        *(s32 *)(base + 0x80) = -1;

        for (; i >= 0; --i) {
            frame.previous = *(s32 *)(base + i * 4);
            if (func_00419D28__003400C8(&frame.previous)) {
                resolved = func_00419D04__003400C8(&frame.previous);
                entry = *(u8 **)(resolved + 0x7C);
                data = *(u8 **)(entry + 0x0C);
                if ((*(s32 *)(data + 0x34) & 0x01000000) == 0) {
                    *(s32 *)(base + 0x80) = i;
                    goto check_current;
                }
            }
        }

        upper = *(s32 *)(base + 0x84);
        if (upper >= 0) {
            lower = *(s32 *)(base + 0x80);
            if (upper < lower) {
                i = lower + 1;
                *(s32 *)(base + 0x84) = -1;
                for (; i < 16; ++i) {
                    frame.next = *(s32 *)(base + i * 4);
                    if (func_00419D28__003400C8(&frame.next)) {
                        resolved = func_00419D04__003400C8(&frame.next);
                        entry = *(u8 **)(resolved + 0x7C);
                        data = *(u8 **)(entry + 0x0C);
                        if (*(s32 *)(data + 0x34) & 0x01000000) {
                            *(s32 *)(base + 0x84) = i;
                            goto check_current;
                        }
                    }
                }
            }
        }
    } else {
        upper = *(s32 *)(base + 0x84);
        frame.update = flags & 0x800;
        if (index == upper) {
            i = index + 1;
            *(s32 *)(base + 0x84) = -1;
            for (; i < 16; ++i) {
                frame.replacement = *(s32 *)(base + i * 4);
                if (func_00419D28__003400C8(&frame.replacement)) {
                    resolved = func_00419D04__003400C8(&frame.replacement);
                    entry = *(u8 **)(resolved + 0x7C);
                    data = *(u8 **)(entry + 0x0C);
                    if (*(s32 *)(data + 0x34) & 0x01000000) {
                        *(s32 *)(base + 0x84) = i;
                        goto check_current;
                    }
                }
            }
        }
    }

check_current:
    resolved = func_00419D04__003400C8(&frame.current);
    arg5 = (u8 *)0x01000000;
    entry = *(u8 **)(resolved + 0x7C);
    data = *(u8 **)(entry + 0x0C);

    if ((*(s32 *)(data + 0x34) & 0x01000000) == 0 &&
        *(s32 *)(base + 0x80) < index) {
        upper = *(s32 *)(base + 0x84);
        *(s32 *)(base + 0x80) = index;
        if (upper < index) {
            i = index + 1;
            *(s32 *)(base + 0x84) = -1;
            for (; i < 16; ++i) {
                frame.following = *(s32 *)(base + i * 4);
                if (func_00419D28__003400C8(&frame.following)) {
                    u8 *other = func_00419D04__003400C8(&frame.following);
                    arg5 = *(u8 **)(other + 0x7C);
                    data = *(u8 **)(arg5 + 0x0C);
                    if (*(s32 *)(data + 0x34) & 0x01000000) {
                        *(s32 *)(base + 0x84) = i;
                        break;
                    }
                }
            }
        }
    } else {
        entry = *(u8 **)(resolved + 0x7C);
        data = *(u8 **)(entry + 0x0C);
        if (*(s32 *)(data + 0x34) & 0x01000000) {
            upper = *(s32 *)(base + 0x84);
            if ((index < upper || upper == -1) &&
                *(s32 *)(base + 0x80) < index) {
                *(s32 *)(base + 0x84) = index;
            }
        }
    }

    vt = *(u8 **)(frame.object + 0x70);
    ((void (*)(void *, void *, void *, f32))*(u32 *)(vt + 0xA4))(
        frame.object + *(s16 *)(vt + 0xA0), arg5, resolved, value);

    if (frame.update) {
        func_004F99C4__003400C8(self + 0x180, self + 0x174);
    }

    return *(s32 *)(frame.object + 0x0C);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033FAB4", func_003400C8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00340498(...);
extern "C" int D_0060A588__00340498 __asm__("D_0060A588");

extern "C" s64 func_00340498__def(void *param_1) __asm__("func_00340498");
extern "C" s64 func_00340498__def(void *param_1) {
  s64 lVar1;
  
  lVar1 = 0;
  if (((s64)(int)param_1 != 0) && (lVar1 = (s64)(int)param_1, *(int *)param_1 != D_0060A588__00340498)) {
    lVar1 = 0;
  }
  return lVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033FAB4", func_00340498);
#endif

extern "C" M2C_UNK func_00340498();

extern "C" void func_003404C4(void) {
    func_00340498();
}

/* m2c --context */
extern "C" void func_004FE6C0__003404E0(void *, void *, void *, f32, f32) __asm__("func_004FE6C0");
extern "C" void func_003404E0(void *arg0, s32 arg1, f32 fparg0, f32 fparg1) {
    func_004FE6C0__003404E0(arg0, (void *) arg1, M2C_FIELD(arg0, s32 *, 8) + 0xCC, fparg0, fparg1);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00340500(...);
extern "C" u32 D_00680618__00340500 __asm__("D_00680618");

extern "C" u32 * func_00340500(int param_1,int *param_2) {
  int iVar1;
  
  if (*param_2 == 0) {
    return &D_00680618__00340500;
  }
  iVar1 = *(int *)(param_2[1] + 0x2c) + param_2[2] * 4;
  if (param_2[3] == 0) {
    return (u32 *)(*(int *)(param_1 + 0x98) + iVar1);
  }
  return (u32 *)(*(int *)(param_1 + 0xb4) + iVar1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033FAB4", func_00340500);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_2 on to func_00340500 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00340550(...);
extern "C" u32 D_00680614__00340550 __asm__("D_00680614");
extern "C" s32 * func_00340500__00340550(void *, int *) __asm__("func_00340500");

extern "C" u32 * func_00340550(u32 *param_1,int *param_2) {
  u32 *puVar1;
  
  if (*param_2 == 0) {
    puVar1 = &D_00680614__00340550;
  }
  else if (param_2[3] == 0) {
    puVar1 = (u32 *)(param_1[1] + *(int *)(param_2[1] + 0x2c) + param_2[2] * 4);
  }
  else {
    puVar1 = (u32 *)func_00340500__00340550(*param_1, param_2);
  }
  return puVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033FAB4", func_00340550);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 D_0068061D__003405B0 __asm__("D_0068061D");

extern "C" s32 *func_003405B0(void *arg0, void *arg1) {
    s32 temp_4;

    if (M2C_FIELD(arg1, s32 *, 0) == 0) {
        return &D_0068061D__003405B0;
    }
    temp_4 = M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x2C) + M2C_FIELD(arg1, s32 *, 8);
    if (M2C_FIELD(arg1, s32 *, 0xC) != 0) {
        return M2C_FIELD(arg0, s32 *, 0xB4) + temp_4;
    }
    return M2C_FIELD(arg0, s32 *, 0x98) + temp_4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033FAB4", func_003405B0);
#endif

extern "C" M2C_UNK *func_003405B0__003405FC(s32, void *) __asm__("func_003405B0");
extern "C" M2C_UNK D_0068061C__003405FC __asm__("D_0068061C");

extern "C" M2C_UNK *func_003405FC(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0) == 0) {
        return &D_0068061C__003405FC;
    }
    s32 x = M2C_FIELD(arg0, s32 *, 0);
    if (M2C_FIELD(arg1, s32 *, 0xC) == 0) {
        return M2C_FIELD(arg0, s32 *, 4) + (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x2C) + M2C_FIELD(arg1, s32 *, 8));
    }
    return func_003405B0__003405FC(x, arg1);
}
