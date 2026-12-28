#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 156/156 seeds, cover 1.00; arm 24/24 states, cover 0.93 (drafted by LLM) */
extern "C" u8 D_00659BD8__003B4E24[] __asm__("D_00659BD8");
extern "C" u8 *D_005F2C68__003B4E24 __asm__("D_005F2C68");
extern "C" s32 func_003B5174__003B4E24(u8 *, s32, s32, u8 *) __asm__("func_003B5174");
extern "C" void func_003B2514__003B4E24(u8 *, u8 *) __asm__("func_003B2514");
extern "C" void func_003B4624__003B4E24(u8 *, u8 *, f32) __asm__("func_003B4624");

extern "C" void func_003B4E24(u8 *arg0, u8 *arg1) {
    if (func_003B5174__003B4E24(arg0, 0x20, *(s32 *)(arg0 + 0x30), arg1) == 1) {
        return;
    }

    *(s32 *)(arg0 + 0x30) = 0;
    *(s32 *)(arg0 + 0x34) = -1;
    func_003B2514__003B4E24(arg0 + 0x10, D_00659BD8__003B4E24);
    *(s32 *)(arg0 + 0x4) = 0;

    if (arg1 != 0) {
        u8 *timer = D_005F2C68__003B4E24;
        u32 count = M2C_MFC0(9);
        if (count < *(u32 *)(timer + 0x8)) {
            *(u32 *)(timer + 0xC) = *(u32 *)(timer + 0xC) + 1;
        }
        *(u32 *)(timer + 0x8) = count;

        u64 ticks = (*(u64 *)(timer + 0x8)) >> 16;
        s32 delta = (s32)(ticks - *(u64 *)(arg1 + 0x0));
        f32 elapsed = (f32)delta * 0.0002222222247f;
        if (*(f32 *)(arg1 + 0x8) <= elapsed) {
            return;
        }
    }

    func_003B4624__003B4E24(arg0, arg1, 0.0f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B4E24", func_003B4E24);
#endif

extern "C" M2C_UNK func_003B4F3C__003B4F18(f32, s32, s32) __asm__("func_003B4F3C");

extern "C" void func_003B4F18(s32 arg0, s32 arg1) {
    func_003B4F3C__003B4F18(0.02f, arg0, arg1);
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 *D_005F2C68__003B4F3C __asm__("D_005F2C68");
static inline u64 now_003B4F3C() { u8 *c = D_005F2C68__003B4F3C; u32 t = M2C_MFC0(9);
    if (t < *(u32 *)(c + 8)) *(u32 *)(c + 0xC) = *(u32 *)(c + 0xC) + 1;
    *(u32 *)(c + 8) = t; return *(u64 *)(c + 8) >> 16; }
struct T_003B4F3C { u64 start; f32 limit; };
extern "C" s32 D_00608304__003B4F3C __asm__("D_00608304");
extern "C" void func_00575B10__003B4F3C(void) __asm__("func_00575B10");
extern "C" void func_003B4570__003B4F3C(u8 *a, void *t, f32 f) __asm__("func_003B4570");
extern "C" void func_003B4F3C(u8 *a, void (*cb)(void), f32 limit) {
    T_003B4F3C t;
    if (D_00608304__003B4F3C == 1) t.start = now_003B4F3C(); else t.start = 0;
    t.limit = limit;
    while (*(s32 *)(a + 4) != 0 || **(u32 **)(a + 0x44) != *(u32 *)(a + 0x44) || **(u32 **)(a + 0x4C) != *(u32 *)(a + 0x4C)) {
        func_00575B10__003B4F3C();
        t.start = now_003B4F3C();
        func_003B4570__003B4F3C(a, &t, 0.0f);
        cb();
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B4E24", func_003B4F3C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 *D_005F2C68__003B505C __asm__("D_005F2C68");
static inline u64 now_003B505C() { u8 *c = D_005F2C68__003B505C; u32 t = M2C_MFC0(9);
    if (t < *(u32 *)(c + 8)) *(u32 *)(c + 0xC) = *(u32 *)(c + 0xC) + 1;
    *(u32 *)(c + 8) = t; return *(u64 *)(c + 8) >> 16; }
struct T_003B505C { u64 start; f32 limit; };
extern "C" s32 D_00608304__003B505C __asm__("D_00608304");
extern "C" f32 D_0065BD88__003B505C __asm__("D_0065BD88");
extern "C" void func_00575B10__003B505C(void) __asm__("func_00575B10");
extern "C" void func_003B4570__003B505C(u8 *a, void *t, f32 f) __asm__("func_003B4570");
extern "C" void func_003B505C(u8 *a) {
    T_003B505C t;
    f32 limit = D_0065BD88__003B505C;
    if (D_00608304__003B505C == 1) t.start = now_003B505C(); else t.start = 0;
    t.limit = limit;
    t.start = now_003B505C();
    while (*(s32 *)(a + 4) != 0 || **(u32 **)(a + 0x44) != *(u32 *)(a + 0x44) || **(u32 **)(a + 0x4C) != *(u32 *)(a + 0x4C)) {
        func_00575B10__003B505C();
        func_003B4570__003B505C(a, &t, 0.0f);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B4E24", func_003B505C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 158/158 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" s32 func_003B5174(u8 *owner, u32 mask, u32 arg2, u32 arg3) {
    struct Handler {
        s32 (*invoke)(u32, void *, u32, u32);
        u32 flags;
    };
    struct Node {
        Node *next;
        Node *prev;
        Handler *handler;
    };
    Node *end = *(Node **)(owner + 0x3C);
    for (Node *node = end->next; node != end; node = node->next) {
        Handler *handler = node->handler;
        if (handler->flags & mask)
            return handler->invoke(mask, owner, arg2, arg3);
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B4E24", func_003B5174);
#endif

extern "C" s32 func_003B51E8(void *arg0) {
    s32 *temp_3;
    s32 *temp_3_2;
    s32 var_5;

    var_5 = 0;
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        temp_3 = M2C_FIELD(arg0, s32 **, 0x44);
        if ((s32) (*temp_3) == (s32) (temp_3)) {
            temp_3_2 = M2C_FIELD(arg0, s32 **, 0x4C);
            var_5 = *temp_3_2 == (s32) temp_3_2;
        }
    }
    return var_5;
}

/* m2c --context */
extern "C" void func_003B5254__003B521C(s32, void *) __asm__("func_003B5254");
extern "C" void func_003B521C(s32 arg0, s32 arg1, void *arg2) {
    void *temp_7;

    temp_7 = M2C_FIELD(arg2, void **, 0x3C);
    if (arg0 == 0) {
        M2C_FIELD(temp_7, s32 *, 0x50) = -1;
        if (M2C_FIELD(temp_7, s32 *, 0x54) == -1) {
            func_003B5254__003B521C((s32) temp_7, arg2);
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_003B3658__003B5254(s32, s32 *) __asm__("func_003B3658");
extern "C" s32 func_003B3688__003B5254(void *) __asm__("func_003B3688");
extern "C" void *func_003B53DC__003B5254(s32, s32, s32) __asm__("func_003B53DC");
extern "C" void func_003B5794__003B5254(void *, s32 *) __asm__("func_003B5794");
extern "C" void func_003B57E4__003B5254(s32 *, void *, s32, s32, s32, s32) __asm__("func_003B57E4");
extern "C" void func_003B6774__003B5254(void *, void *) __asm__("func_003B6774");
extern "C" void func_003B69E8__003B5254(void *, M2C_UNK) __asm__("func_003B69E8");
extern "C" void func_003C7EF0__003B5254(void *) __asm__("func_003C7EF0");
extern "C" void func_003C9E4C__003B5254(s32 **, void *, void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_003C9E4C");
extern "C" void func_00457AB0__003B5254(void *, s32, M2C_UNK) __asm__("func_00457AB0");
extern "C" void func_00457DD0__003B5254(void *, M2C_UNK) __asm__("func_00457DD0");

extern "C" void func_003B5254(s32 arg0, void *arg1) {
    s64 sp[2];
    s32 *sp10[4];
    s32 temp_16_2;
    s32 temp_2;
    s32 temp_4;
    s32 var_17;
    u32 var_17_2;
    void *temp_16;
    void *temp_19;

    temp_19 = M2C_FIELD(arg1, void **, 0x38);
    temp_16 = M2C_FIELD(temp_19, void **, 0x2C);
    func_00457AB0__003B5254(sp, arg0 + 0x10, -1);
    func_003B6774__003B5254(temp_16, sp);
    func_00457DD0__003B5254(sp, 2);
    sp10[0] = NULL;
    func_003C9E4C__003B5254(sp10, temp_16 + M2C_FIELD(temp_16, s32 *, 0x14), temp_16, 0, 0, 0, 0, 0);
    var_17 = 0x33;
loop_1:
    var_17 -= 1;
    if (var_17 >= 0) {
        goto loop_1;
    }
    temp_2 = M2C_FIELD(temp_16, s32 *, 0x18);
    var_17_2 = 0;
    func_003B57E4__003B5254(sp10[0], temp_19, M2C_FIELD(temp_19, s32 *, 0x2C) + temp_2, M2C_FIELD(arg1, s32 *, 0x40), M2C_FIELD(temp_16, s32 *, 0x1C) - temp_2, M2C_FIELD(temp_16, s32 *, 0x20));
    if (M2C_FIELD(arg1, u32 *, 0x34) == 0) {
        goto block_5;
    }
loop_3:
    temp_16_2 = func_003B3658__003B5254(M2C_FIELD(arg1, s32 *, 0x30) + var_17_2, sp10[0]);
    temp_4 = (var_17_2 & 0xFFFF) * 4;
    var_17_2 += 1;
    *(s32 *)(*sp10[0] + temp_4) = M2C_FIELD(func_003B53DC__003B5254(arg0, temp_16_2, func_003B3688__003B5254(temp_19)), s32 *, 0x30);
    if (var_17_2 < (u32) M2C_FIELD(arg1, u32 *, 0x34)) {
        goto loop_3;
    }
block_5:
    func_003B5794__003B5254(temp_19 + 0x30, sp10[0]);
    if (arg1 == NULL) {
        goto block_7;
    }
    func_003B69E8__003B5254(arg1, 2);
    func_003C7EF0__003B5254(arg1);
block_7:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B4E24", func_003B5254);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.88 */
/* ghidra */
typedef void code__003B53DC(...);
extern "C" s32 func_003B366C__003B53DC(s32) __asm__("func_003B366C");
extern "C" s32 * func_003B3D1C__003B53DC(void *, void *) __asm__("func_003B3D1C");

extern "C" s32 func_003B53DC(s32 param_1,s32 param_2,s32 param_3) {
  s32 lVar1;
  s32 uVar2;
  
  do {
    lVar1 = func_003B3D1C__003B53DC(param_3,param_2);
    if (lVar1 != 0) {
      return lVar1;
    }
    lVar1 = func_003B366C__003B53DC(1);
    uVar2 = 0;
    if (param_3 != lVar1) {
      lVar1 = func_003B366C__003B53DC(2);
      if (param_3 == lVar1) {
        uVar2 = 0;
      }
      else {
        lVar1 = func_003B366C__003B53DC(3);
        uVar2 = 6;
        if (param_3 != lVar1) {
          lVar1 = func_003B366C__003B53DC(4);
          uVar2 = 6;
          if (param_3 != lVar1) {
            lVar1 = func_003B366C__003B53DC(6);
            if (param_3 == lVar1) {
              uVar2 = 0;
            }
            else {
              lVar1 = func_003B366C__003B53DC(7);
              uVar2 = 6;
              if (param_3 != lVar1) {
                lVar1 = func_003B366C__003B53DC(8);
                uVar2 = 7;
                if (param_3 != lVar1) {
                  lVar1 = func_003B366C__003B53DC(9);
                  if (param_3 != lVar1) {
                    return 0;
                  }
                  uVar2 = 0;
                }
              }
            }
          }
        }
      }
    }
    param_3 = func_003B366C__003B53DC(uVar2);
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B4E24", func_003B53DC);
#endif

extern "C" M2C_UNK func_003B239C();
extern "C" M2C_UNK func_003B5570__ext(void *) __asm__("func_003B5570");
extern "C" M2C_UNK func_003B565C(void *);
extern "C" M2C_UNK D_0065F738;

extern "C" void *func_003B54BC(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x84) = &D_0065F738;
    func_003B239C();
    func_003B565C(arg0 + 0x30);
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    func_003B5570__ext(arg0);
    return arg0;
}

/* m2c --context */
extern "C" void func_003B5570__003B5514(void *) __asm__("func_003B5570");
extern "C" void func_003B56E8__003B5514(void *, s32) __asm__("func_003B56E8");
extern "C" void func_003C7EF0__003B5514(s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0065F738__003B5514 __asm__("D_0065F738");

extern "C" void func_003B5514(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x84) = &D_0065F738__003B5514;
    func_003B5570__003B5514(arg0);
    func_003B56E8__003B5514(arg0 + 0x30, 2);
    if (arg1 & 1) {
        func_003C7EF0__003B5514((s32) arg0);
    }
}

/* m2c --context */
struct func_003B5570_V1B { char pad[132]; };
struct func_003B5570_V1 : func_003B5570_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void f(); };
extern "C" void func_003B5570(void *arg0) {
    void (*temp_5)(void *);
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    temp_3 = M2C_FIELD(arg0, void **, 0x84);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    temp_5 = M2C_FIELD(temp_3, void (**)(void *), 0x2C);
    ((func_003B5570_V1 *)arg0)->f();
}
