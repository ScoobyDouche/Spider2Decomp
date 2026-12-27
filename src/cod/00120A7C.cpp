#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 893/893 seeds, cover 0.96; arm 24/24 states, cover 0.09 (drafted by LLM) */
extern "C" void func_00124158__00120A7C(void *, void *) __asm__("func_00124158");
extern "C" void *func_0030A308__00120A7C(void) __asm__("func_0030A308");
extern "C" void func_0033A7FC__00120A7C(void *, s32) __asm__("func_0033A7FC");
extern "C" void func_003B239C__00120A7C(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00120A7C(void *, void *) __asm__("func_003B23C4");
extern "C" s32 func_003B2AD8__00120A7C(s32) __asm__("func_003B2AD8");
extern "C" s32 func_003B2C6C__00120A7C(void) __asm__("func_003B2C6C");
extern "C" void *func_0040FFA8__00120A7C(void *) __asm__("func_0040FFA8");
extern "C" void *func_0042FB9C__00120A7C(void *, void *, void *, void *, void *, s32, s32) __asm__("func_0042FB9C");
extern "C" s32 func_00457AB0__00120A7C(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00120A7C(void *, s32) __asm__("func_00457DD0");
extern "C" u8 *D_005E2710__00120A7C __asm__("D_005E2710");
extern "C" u8 D_006259C8__00120A7C[] __asm__("D_006259C8");
extern "C" u8 D_00680E20__00120A7C[] __asm__("D_00680E20");

extern "C" void func_00120A7C(void *arg0, void *arg1, s32 arg2) {
    u8 *p0 = (u8 *)arg0;
    u8 *p1 = (u8 *)arg1;

    if ((*(s8 *)(p1 + 0x2C) != 0) == (arg2 != 0)) {
        return;
    }
    *(s8 *)(p1 + 0x2C) = (arg2 != 0) ? 1 : 0;

    if (*(s8 *)(p1 + 0x2C) == 0) {
        u8 *obj = (u8 *)func_0040FFA8__00120A7C(p1 + 0xC);
        s32 i;
        s32 has_obj = 0;
        s32 called_124158 = 0;
        for (i = 0; i < 2; i++) {
            u8 *entry = *(u8 **)(p0 + 0x80 + i * 4);
            if (entry != 0) {
                if (*(s32 *)(entry + 0xC) == *(s32 *)(p1 + 0xC)) {
                    *(u32 *)(p0 + 0x80 + i * 4) = 0;
                }
            }
            has_obj = 0;
            called_124158 = 0;
            u8 *slot = p0 + i * 0x30 + 0x88;
            if (*(s32 *)(slot + 0xC) != 0) {
                if (func_0040FFA8__00120A7C(slot + 0xC) != 0) {
                    has_obj = 1;
                }
            }
            if (has_obj != 0) {
                if (*(s32 *)(p0 + i * 0x30 + 0x94) == *(s32 *)(p1 + 0xC)) {
                    func_00124158__00120A7C(p0, p0 + i * 0x30 + 0x88);
                    *(u32 *)(p0 + i * 0x30 + 0xA4) = 0;
                    *(u32 *)(p0 + i * 0x30 + 0x94) = 0;
                    called_124158 = 1;
                }
            }
        }
        if (*(u8 **)(p0 + 0x128) == obj) {
            *(u32 *)(p0 + 0x128) = 0;
        }
        if (*(u8 **)(p0 + 0x12C) == obj) {
            *(u32 *)(p0 + 0x12C) = 0;
        }
        u8 *vt = *(u8 **)obj;
        s32 res;
        if (called_124158 == 0) {
            res = ((s32 (*)(void *, s32))*(u32 *)(vt + 0x5F4))(obj + *(s16 *)(vt + 0x5F0), has_obj);
        } else {
            res = ((s32 (*)(void *))*(u32 *)(vt + 0x5F4))(obj + *(s16 *)(vt + 0x5F0));
        }
        if (res != 0) {
            vt = *(u8 **)obj;
            ((void (*)(void *, s32))*(u32 *)(vt + 0x5B4))(obj + *(s16 *)(vt + 0x5B0), 0);
        } else {
            vt = *(u8 **)obj;
            ((void (*)(void *, s32))*(u32 *)(vt + 0x5C4))(obj + *(s16 *)(vt + 0x5C0), 0);
        }
        return;
    }

    s32 exists = 0;
    if (*(s32 *)(p1 + 0xC) != 0) {
        exists = (func_0040FFA8__00120A7C(p1 + 0xC) != 0) ? 1 : 0;
    }

    if (exists == 0) {
        struct Frame {
            u8 local0[0x20];
            u8 local1[0x10];
            u8 local2[0x10];
        } frame;

        u8 *vt0 = *(u8 **)(p0 + 0x10);
        u8 *r0 = ((u8 *(*)(void *))*(u32 *)(vt0 + 0x6C))(p0 + *(s16 *)(vt0 + 0x68));
        func_003B2AD8__00120A7C(*(s32 *)(r0 + 0xCC));
        void *r1 = func_0030A308__00120A7C();
        func_003B239C__00120A7C(frame.local0);
        if (r1 != (void *)frame.local0) {
            func_003B23C4__00120A7C(frame.local0, r1);
        }

        u8 *p1_28 = *(u8 **)(p1 + 0x28);
        u8 *mgr = D_005E2710__00120A7C + 0xA8;
        func_00457AB0__00120A7C(frame.local1, p1_28 + 0x40, -1);
        func_00457AB0__00120A7C(frame.local2, D_006259C8__00120A7C, -1);
        u8 *created = (u8 *)func_0042FB9C__00120A7C(mgr, frame.local1, frame.local0, D_00680E20__00120A7C, frame.local2, 0x81, 0);
        func_00457DD0__00120A7C(frame.local2, 2);
        func_00457DD0__00120A7C(frame.local1, 2);
        func_003B2C6C__00120A7C();

        u8 *old110 = *(u8 **)(created + 0x110);
        p1_28 = *(u8 **)(p1 + 0x28);
        if ((*(u16 *)(old110 + 0xC6) >> 15) != 0) {
            if (old110 != 0) {
                func_0033A7FC__00120A7C(old110, 3);
            }
        }
        *(u8 **)(created + 0x110) = p1_28;

        if ((*(u16 *)(*(u8 **)(p1 + 0x28) + 0xC6) >> 1) & 1) {
            *(u32 *)(created + 0x11C) |= 0x2;
        } else {
            *(u32 *)(created + 0x11C) &= ~0x2U;
        }
        if ((*(u16 *)(*(u8 **)(p1 + 0x28) + 0xC6) >> 2) & 1) {
            *(u32 *)(created + 0x11C) |= 0x4;
        } else {
            *(u32 *)(created + 0x11C) &= ~0x4U;
        }
        if ((*(u16 *)(*(u8 **)(p1 + 0x28) + 0xC6) >> 3) & 1) {
            *(u32 *)(created + 0x11C) |= 0x10;
        } else {
            *(u32 *)(created + 0x11C) &= ~0x10U;
        }
        if ((*(u16 *)(*(u8 **)(p1 + 0x28) + 0xC6) >> 5) & 1) {
            *(u32 *)(created + 0x11C) |= 0x20;
        } else {
            *(u32 *)(created + 0x11C) &= ~0x20U;
        }

        vt0 = *(u8 **)(p0 + 0x10);
        u8 *vt_c = *(u8 **)created;
        u8 *adj_c = created + *(s16 *)(vt_c + 0x5F8);
        void *r2 = ((void *(*)(void *))*(u32 *)(vt0 + 0x6C))(p0 + *(s16 *)(vt0 + 0x68));
        ((void (*)(void *, void *))*(u32 *)(vt_c + 0x5FC))(adj_c, r2);

        if ((*(u16 *)(*(u8 **)(p1 + 0x28) + 0xC6) & 0x10) != 0) {
            vt_c = *(u8 **)created;
            ((void (*)(void *, s32))*(u32 *)(vt_c + 0x5BC))(created + *(s16 *)(vt_c + 0x5B8), 1);
        } else {
            vt_c = *(u8 **)created;
            ((void (*)(void *, s32))*(u32 *)(vt_c + 0x5B4))(created + *(s16 *)(vt_c + 0x5B0), 1);
        }

        if ((*(u32 *)(created + 0x11C) & 1) == 0) {
            vt_c = *(u8 **)created;
            ((void (*)(void *, s32))*(u32 *)(vt_c + 0x5BC))(created + *(s16 *)(vt_c + 0x5B8), 1);
            vt_c = *(u8 **)created;
            ((void (*)(void *, s32))*(u32 *)(vt_c + 0x5B4))(created + *(s16 *)(vt_c + 0x5B0), 1);
        } else {
            vt_c = *(u8 **)created;
            ((void (*)(void *, s32))*(u32 *)(vt_c + 0x5B4))(created + *(s16 *)(vt_c + 0x5B0), 1);
            vt_c = *(u8 **)created;
            ((void (*)(void *, s32))*(u32 *)(vt_c + 0x5BC))(created + *(s16 *)(vt_c + 0x5B8), 1);
        }

        vt_c = *(u8 **)created;
        s32 val_c4 = *(s16 *)(*(u8 **)(p1 + 0x28) + 0xC4);
        ((void (*)(void *, s32))*(u32 *)(vt_c + 0x564))(created + *(s16 *)(vt_c + 0x560), val_c4);

        *(s32 *)(p1 + 0xC) = *(s32 *)(created + 0x38);

        vt0 = *(u8 **)(p0 + 0x10);
        u8 *r3 = ((u8 *(*)(void *))*(u32 *)(vt0 + 0x6C))(p0 + *(s16 *)(vt0 + 0x68));
        u8 *vt3 = *(u8 **)r3;
        ((void (*)(void *, s32, s32))*(u32 *)(vt3 + 0x52C))(r3 + *(s16 *)(vt3 + 0x528), *(s32 *)(p1 + 0xC), 0);
    }

    u8 *obj = (u8 *)func_0040FFA8__00120A7C(p1 + 0xC);
    u8 *vt = *(u8 **)obj;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x5F4))(obj + *(s16 *)(vt + 0x5F0)) != 0) {
        if ((*(u32 *)(obj + 0x11C) & 1) != 0) {
            vt = *(u8 **)obj;
            ((void (*)(void *, s32))*(u32 *)(vt + 0x5BC))(obj + *(s16 *)(vt + 0x5B8), 1);
        } else {
            vt = *(u8 **)obj;
            ((void (*)(void *, s32))*(u32 *)(vt + 0x5B4))(obj + *(s16 *)(vt + 0x5B0), 1);
        }
    } else {
        vt = *(u8 **)obj;
        ((void (*)(void *))*(u32 *)(vt + 0x5C4))(obj + *(s16 *)(vt + 0x5C0));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00120A7C", func_00120A7C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 82/82 seeds, cover 0.99 */
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* m2c --context */
extern "C" void func_00120A7C__00120FC0(void *, void *, s32) __asm__("func_00120A7C");
extern "C" s32 func_0058F890__00120FC0(s32, s32) __asm__("func_0058F890");

extern "C" void func_00120FC0(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK *sp0;
    s32 sp10;
    s32 sp20;
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    s32 var_2;
    s32 var_2_2;
    s32 var_3;
    s32 var_4;

    var_4 = 0;
    var_2 = 0 * 0x30;
loop_1:
    var_3 = 0;
    var_2_2 = 0 * 0xC;
loop_2:
    temp_3 = M2C_FIELD((var_2_2 + (var_2 + arg0)), M2C_UNK **, 0x14);
    sp10 = 0;
    sp0 = temp_3;
    if (temp_3 == NULL) {
        goto block_9;
    }
loop_4:
    if (func_0058F890__00120FC0(M2C_FIELD(sp0, s32 *, 0x28) + 0x60, arg1) != 0) {
        goto block_6;
    }
    func_00120A7C__00120FC0(arg0, sp0, arg2);
block_6:
    if (sp0 == NULL) {
        goto block_8;
    }
    sp0 = M2C_FIELD(sp0, M2C_UNK **, 0);
block_8:
    if ((s32) (sp0) != (s32) (sp10)) {
        goto loop_4;
    }
block_9:
    var_3 += 1;
    var_2_2 = var_3 * 0xC;
    if (var_3 < 4) {
        goto loop_2;
    }
    var_4 += 1;
    var_2 = var_4 * 0x30;
    if (var_4 < 2) {
        goto loop_1;
    }
    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 0x74);
    sp20 = 0;
    sp0 = temp_2;
    if (temp_2 == NULL) {
        goto block_18;
    }
loop_13:
    if (func_0058F890__00120FC0(M2C_FIELD(sp0, s32 *, 0x28) + 0x60, arg1) != 0) {
        goto block_15;
    }
    func_00120A7C__00120FC0(arg0, sp0, arg2);
block_15:
    if (sp0 == NULL) {
        goto block_17;
    }
    sp0 = M2C_FIELD(sp0, M2C_UNK **, 0);
block_17:
    sp20 = 0;
    if (sp0 != NULL) {
        goto loop_13;
    }
block_18:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00120A7C", func_00120FC0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* m2c --context */
extern "C" void func_00120A7C__00121128(void *, void *, s32) __asm__("func_00120A7C");
extern "C" void func_00121128(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK *sp0;
    s32 sp10;
    s32 sp20;
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    s32 var_2;
    s32 var_2_2;
    s32 var_3;
    s32 var_4;

    var_4 = 0;
    var_2 = 0 * 0x30;
loop_1:
    var_3 = 0;
    var_2_2 = 0 * 0xC;
loop_2:
    temp_3 = M2C_FIELD((var_2_2 + (var_2 + arg0)), M2C_UNK **, 0x14);
    sp10 = 0;
    sp0 = temp_3;
    if (temp_3 == NULL) {
        goto block_9;
    }
loop_4:
    if (M2C_FIELD(sp0, s32 *, 0xC) != arg1) {
        goto block_6;
    }
    func_00120A7C__00121128(arg0, sp0, arg2);
block_6:
    if (sp0 == NULL) {
        goto block_8;
    }
    sp0 = M2C_FIELD(sp0, M2C_UNK **, 0);
block_8:
    if ((s32) (sp0) != (s32) (sp10)) {
        goto loop_4;
    }
block_9:
    var_3 += 1;
    var_2_2 = var_3 * 0xC;
    if (var_3 < 4) {
        goto loop_2;
    }
    var_4 += 1;
    var_2 = var_4 * 0x30;
    if (var_4 < 2) {
        goto loop_1;
    }
    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 0x74);
    sp20 = 0;
    sp0 = temp_2;
    if (temp_2 == NULL) {
        goto block_18;
    }
loop_13:
    if (M2C_FIELD(sp0, s32 *, 0xC) != arg1) {
        goto block_15;
    }
    func_00120A7C__00121128(arg0, sp0, arg2);
block_15:
    if (sp0 == NULL) {
        goto block_17;
    }
    sp0 = M2C_FIELD(sp0, M2C_UNK **, 0);
block_17:
    sp20 = 0;
    if (sp0 != NULL) {
        goto loop_13;
    }
block_18:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00120A7C", func_00121128);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* ghidra */
typedef void code__00121270(...);
extern "C" void func_00120A7C__00121270(void *, void *, s32) __asm__("func_00120A7C");

extern "C" void func_00121270(s32 param_1,s32 param_2) {
  u32 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = 0;
  iVar4 = (int)param_1;
  iVar2 = 0;
  do {
    iVar5 = 0;
    iVar6 = iVar6 + 1;
    iVar3 = 0;
    do {
      iVar5 = iVar5 + 1;
      iVar3 = iVar3 + iVar2 + iVar4;
      if (*(int *)(iVar3 + 0x1c) != 0) {
        puVar1 = *(u32 **)(iVar3 + 0x14);
        while (puVar1 != (u32 *)0x0) {
          func_00120A7C__00121270(param_1,puVar1,param_2);
          if (puVar1 != (u32 *)0x0) {
            puVar1 = (u32 *)*puVar1;
          }
        }
      }
      iVar3 = iVar5 * 0xc;
    } while (iVar5 < 4);
    iVar2 = iVar6 * 0x30;
  } while (iVar6 < 2);
  if (*(int *)(iVar4 + 0x7c) != 0) {
    puVar1 = *(u32 **)(iVar4 + 0x74);
    while (puVar1 != (u32 *)0x0) {
      func_00120A7C__00121270(param_1,puVar1,param_2);
      if (puVar1 != (u32 *)0x0) {
        puVar1 = (u32 *)*puVar1;
      }
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00120A7C", func_00121270);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_0040FFA8__001213B8(void *) __asm__("func_0040FFA8");

extern "C" bool func_001213B8(s32 param_1, char *p) {
  bool r = false;
  if (p != NULL) {
    bool ok = false;
    if (*(int *)(p + 0xc) != 0) {
      ok = func_0040FFA8__001213B8(p + 0xc) != 0;
    }
    if (ok) {
      r = *(char *)(p + 0x2c) != 0;
    }
  }
  return r;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00120A7C", func_001213B8);
#endif

struct N_00121418 { N_00121418 *next; };
struct IB_00121418 {
    N_00121418 *node;
    IB_00121418(N_00121418 *x) : node(x) {}
    void incr() { if (node) node = node->next; }
    bool operator!=(const IB_00121418 &x) const { return node != x.node; }
};
struct I_00121418 : IB_00121418 {
    I_00121418(N_00121418 *x) : IB_00121418(x) {}
    I_00121418(const I_00121418 &x) : IB_00121418(x.node) {}
    I_00121418 &operator++() { incr(); return *this; }
};
extern "C" s32 func_00121418(void *arg0, N_00121418 *arg1) {
    for (I_00121418 it(M2C_FIELD(arg0, N_00121418 **, 0x74)); it != I_00121418(0); ++it) {
        if (it.node == arg1)
            return 1;
    }
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: hand-fixed draft; eq PS2 cover 0.96, ARM pass (2026-12-18) */
/* m2c --context */
extern "C" s32 func_0040FFA8__0012146C(void *) __asm__("func_0040FFA8");
extern "C" void func_0011F468__0012146C(M2C_UNK *, f32) __asm__("func_0011F468");
extern "C" s32 func_0058E6C8__0012146C(M2C_UNK *) __asm__("func_0058E6C8");

extern "C" s32 func_0012146C(s32 arg0, s32 arg1, s32 arg2, f32 fparg0) {
    u8 _sm2f[0x40] __attribute__((aligned(16)));
    M2C_UNK * &sp0 = *(M2C_UNK * *)(_sm2f + 0x0);
    s32 &sp10 = *(s32 *)(_sm2f + 0x10);
    M2C_UNK * &sp20 = *(M2C_UNK * *)(_sm2f + 0x20);
    M2C_UNK *temp_4;
    M2C_UNK *temp_4_2;
    f32 temp_f21;
    f32 var_f20;
    f32 var_f20_2;
    s32 temp_16;
    s32 temp_2_3;
    s32 var_20;
    s32 var_21;
    s32 var_3;
    s32 var_5;
    s32 var_5_2;
    void *temp_2;
    void *temp_2_2;

    temp_16 = arg1 != 1;
    temp_2 = (temp_16 * 0x30) + arg0 + 0x88;
    var_21 = 0;
    var_5 = 0;
    if (M2C_FIELD(temp_2, s32 *, 0xC) == 0) {
        goto block_2;
    }
    var_5 = func_0040FFA8__0012146C(temp_2 + 0xC) != 0;
block_2:
    if (var_5 != 0) {
        goto block_4;
    }
    if (*(s32 *)(arg0 + 0x80 + (temp_16 * 4)) == 0) {
        goto block_5;
    }
block_4:
    var_21 = 1;
block_5:
    var_20 = 0;
    var_5_2 = 0;
    temp_2_2 = (temp_16 * 0x30) + arg0 + 0x88;
    if (M2C_FIELD(temp_2_2, s32 *, 0xC) == 0) {
        goto block_7;
    }
    var_5_2 = func_0040FFA8__0012146C(temp_2_2 + 0xC) != 0;
block_7:
    var_3 = temp_16 * 4;
    if (var_5_2 == 0) {
        goto block_9;
    }
    var_3 = temp_16 * 4;
    if (!(((s32) M2C_FIELD(M2C_FIELD(func_0040FFA8__0012146C((temp_16 * 0x30) + arg0 + 0x94), void **, 0x110), s32 *, 0x88) >> 9) & 1)) {
        goto block_12;
    }
block_9:
    temp_2_3 = *(s32 *)(arg0 + 0x80 + var_3);
    if (temp_2_3 == 0) {
        goto block_11;
    }
    if (!(((s32) M2C_FIELD(M2C_FIELD(func_0040FFA8__0012146C(temp_2_3 + 0xC), void **, 0x110), s32 *, 0x88) >> 9) & 1)) {
        goto block_12;
    }
block_11:
    var_20 = 1;
block_12:
    if (var_21 == 0) {
        goto block_14;
    }
    if (var_20 == 0) {
        return 0;
    }
block_14:
    var_f20 = 0.0f;
    temp_4 = M2C_FIELD(((arg2 * 0xC) + ((arg1 * 0x30) + arg0)), M2C_UNK **, 0x14);
    sp10 = 0;
    sp0 = temp_4;
    if (temp_4 == NULL) {
        goto block_26;
    }
loop_16:
    if (M2C_FIELD(sp0, s8 *, 0x2C) == 0) {
        goto block_23;
    }
    func_0011F468__0012146C(sp0, fparg0);
    if (!(M2C_FIELD(sp0, f32 *, 0x20) > 0.0f)) {
        goto block_23;
    }
    if (var_21 == 0) {
        goto block_21;
    }
    if (var_20 == 0) {
        goto block_23;
    }
    if (!(((s32) M2C_FIELD(M2C_FIELD(func_0040FFA8__0012146C((u8 *) sp0 + 0xC), void **, 0x110), s32 *, 0x88) >> 9) & 1)) {
        goto block_22;
    }
block_21:
    var_f20 += M2C_FIELD(sp0, f32 *, 0x20);
block_22:
block_23:
    if (sp0 == NULL) {
        goto block_25;
    }
    sp0 = M2C_FIELD(sp0, M2C_UNK **, 0);
block_25:
    if ((s32) (sp0) != (s32) (sp10)) {
        goto loop_16;
    }
block_26:
    if (!(var_f20 > 0.0f)) {
        goto block_38;
    }
    temp_4_2 = M2C_FIELD(((arg2 * 0xC) + ((arg1 * 0x30) + arg0)), M2C_UNK **, 0x14);
    sp0 = temp_4_2;
    sp20 = temp_4_2;
    temp_f21 = (f32) func_0058E6C8__0012146C(temp_4_2) * 4.656613e-10f * var_f20;
    var_f20_2 = 0.0f;
    if ((s32) (sp0) == (s32) (sp10)) {
        goto block_38;
    }
loop_28:
    if (M2C_FIELD(sp0, s8 *, 0x2C) == 0) {
        goto block_35;
    }
    if (!(M2C_FIELD(sp0, f32 *, 0x20) > 0.0f)) {
        goto block_35;
    }
    if (var_21 == 0) {
        goto block_33;
    }
    if (var_20 == 0) {
        goto block_35;
    }
    if (!(((s32) M2C_FIELD(M2C_FIELD(func_0040FFA8__0012146C((u8 *) sp0 + 0xC), void **, 0x110), s32 *, 0x88) >> 9) & 1)) {
        goto block_34;
    }
block_33:
    var_f20_2 += M2C_FIELD(sp0, f32 *, 0x20);
    if (temp_f21 <= var_f20_2) {
        goto block_39;
    }
block_34:
block_35:
    if (sp0 == NULL) {
        goto block_37;
    }
    sp0 = M2C_FIELD(sp0, M2C_UNK **, 0);
block_37:
    if ((s32) (sp0) != (s32) (sp10)) {
        goto loop_28;
    }
block_38:
    return 0;
block_39:
    return (s32) sp0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00120A7C", func_0012146C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" u8 *func_0040FFA8__0012178C(void *) __asm__("func_0040FFA8");

extern "C" u8 *func_0012178C(u8 *base, s32 flags)
{
    u8 *best = 0;
    s32 bestScore = -1;
    s32 strict = (flags >> 23) & 1;
    s32 i, j, k;

    for (i = 0; i < 2; ++i) {
        if ((flags & 3) && !(flags & (1 << i)))
            continue;

        u8 *group = base + i * 0x30;

        for (j = 0; j < 4; ++j) {
            if ((flags & 0x3C) && !(flags & (4 << j)))
                continue;

            u8 *node = *(u8 **)(group + j * 0xC + 0x14);
            s32 special = (u32)(j - 2) < 2;

            while (node != 0) {
                u8 *current = node;
                node = *(u8 **)(current + 0x0);

                if (*(s8 *)(current + 0x2C) == 0)
                    continue;

                if (*(s32 *)(current + 0xC) == 0)
                    continue;

                if (func_0040FFA8__0012178C(current + 0xC) == 0)
                    continue;

                u8 *obj = func_0040FFA8__0012178C(current + 0xC);
                s32 score = 0;

                if (flags & 0x80000) {
                    if (special && !(*(s32 *)(obj + 0x11C) & 0x40000000))
                        ++score;
                    else if (strict)
                        continue;
                }

                if (flags & 0x100000) {
                    if (special && (*(s32 *)(obj + 0x11C) & 0x40000000))
                        ++score;
                    else if (strict)
                        continue;
                }

                for (k = 0; k < 11; ++k) {
                    if (flags & (0x40 << k)) {
                        u8 *data = *(u8 **)(obj + 0x110);
                        if ((*(s32 *)(data + 0x88) >> k) & 1)
                            ++score;
                        else if (strict)
                            break;
                    }
                }

                if (k != 11)
                    continue;

                if (flags & 0x20000) {
                    u8 *data = *(u8 **)(obj + 0x110);
                    if (!((*(s32 *)(data + 0x88) >> 5) & 1))
                        ++score;
                    else if (strict)
                        continue;
                }

                if (flags & 0x40000) {
                    u8 *data = *(u8 **)(obj + 0x110);
                    if (!((*(s32 *)(data + 0x88) >> 9) & 1))
                        ++score;
                    else if (strict)
                        continue;
                }

                if (bestScore < score) {
                    best = current;
                    bestScore = score;
                }
            }
        }
    }

    return best;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00120A7C", func_0012178C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 67/67 seeds, cover 1.00 */
/* ghidra */
typedef void code__00121CD0(...);
extern "C" s32 func_0058F890__00121CD0(s32, s32) __asm__("func_0058F890");

extern "C" u32 * func_00121CD0(int param_1,s32 param_2) {
  u32 *puVar1;
  s32 lVar2;
  u32 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0;
  iVar6 = 0;
  do {
    iVar4 = 0;
    puVar3 = (u32 *)(iVar5 + param_1 + 0x14);
    do {
      puVar1 = (u32 *)*puVar3;
      while (puVar1 != (u32 *)0x0) {
        lVar2 = func_0058F890__00121CD0(puVar1[10] + 0x60,param_2);
        if (lVar2 == 0) {
          return puVar1;
        }
        if (puVar1 != (u32 *)0x0) {
          puVar1 = (u32 *)*puVar1;
        }
      }
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 3;
    } while (iVar4 < 4);
    iVar6 = iVar6 + 1;
    iVar5 = iVar5 + 0x30;
  } while (iVar6 < 2);
  return (u32 *)0x0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00120A7C", func_00121CD0);
#endif

extern "C" s32 func_00121DA4(s32 arg0, s32 arg1) {
    return arg1 == 0 ? 5 : 6;
}
