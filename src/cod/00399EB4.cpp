#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 551/551 seeds, cover 0.84; arm 24/24 states, cover 0.72 (drafted by LLM) */
extern "C" void func_001395AC__00399EB4(void *, s32) __asm__("func_001395AC");
extern "C" void *func_00139810__00399EB4(s32) __asm__("func_00139810");
extern "C" void func_002F61A0__00399EB4(void *, void *) __asm__("func_002F61A0");
extern "C" void func_00303644__00399EB4(void *, s32) __asm__("func_00303644");
extern "C" void *func_0030A308__00399EB4(void) __asm__("func_0030A308");
extern "C" void func_0030A4DC__00399EB4(void *) __asm__("func_0030A4DC");
extern "C" void func_00315DEC__00399EB4(void *, void *) __asm__("func_00315DEC");
extern "C" void *func_0039E370__00399EB4(void *, void *, s32) __asm__("func_0039E370");
extern "C" void func_003B239C__00399EB4(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00399EB4(void *, void *) __asm__("func_003B23C4");
extern "C" s32 func_003B2AD8__00399EB4(s32) __asm__("func_003B2AD8");
extern "C" s32 func_003B2C6C__00399EB4(void) __asm__("func_003B2C6C");
extern "C" void *func_003C7EA0__00399EB4(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__00399EB4(void *) __asm__("func_003C7EF0");
extern "C" s32 func_0040FD8C__00399EB4(void *) __asm__("func_0040FD8C");
extern "C" void *func_0042FB9C__00399EB4(void *, void *, void *, void *, void *, s32, void *) __asm__("func_0042FB9C");
extern "C" void func_00430BC0__00399EB4(void *, void *) __asm__("func_00430BC0");
extern "C" s32 func_00457AB0__00399EB4(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00399EB4(void *, s32) __asm__("func_00457DD0");
extern "C" u8 *D_005E2710__00399EB4 __asm__("D_005E2710");
extern "C" u8 D_00659BD8__00399EB4[] __asm__("D_00659BD8");
extern "C" u8 D_00685CC0__00399EB4[] __asm__("D_00685CC0");

extern "C" void *func_00399EB4(u8 *arg0, u8 *arg1) {
    u8 sp0[0x20];
    u8 sp20[0x10];
    u8 sp30[0x10];
    void *mem = func_003C7EA0__00399EB4(0x128);
    void *t0 = func_0030A308__00399EB4();
    u8 *obj = (u8 *)func_0039E370__00399EB4(mem, t0, 0x6060);
    u8 *vt;

    if ((*(u8 *)(arg1 + 0x11D) >> 7) != 0) {
        vt = *(u8 **)arg1;
        void *res = ((void *(*)(void *))*(u32 *)(vt + 0x354))(arg1 + *(s16 *)(vt + 0x350));
        func_00315DEC__00399EB4(obj, res);
    } else if (func_0040FD8C__00399EB4(arg1 + 0x3C0) != 0) {
        if (*(s8 *)(arg1 + 0x3A0) != 0) {
            func_003B2AD8__00399EB4(*(s32 *)(arg1 + 0xCC));
            void *p = func_0030A308__00399EB4();
            func_003B239C__00399EB4(sp0);
            if (p != (void *)sp0) {
                func_003B23C4__00399EB4(sp0, p);
            }
            u8 *mgr = D_005E2710__00399EB4;
            func_00457AB0__00399EB4(sp20, arg1 + 0x3A0, -1);
            func_00457AB0__00399EB4(sp30, D_00659BD8__00399EB4, -1);
            u8 *sub = (u8 *)func_0042FB9C__00399EB4(mgr + 0xA8, sp20, sp0, D_00685CC0__00399EB4, sp30, 0x2000, 0);
            func_00457DD0__00399EB4(sp30, 2);
            func_00457DD0__00399EB4(sp20, 2);
            func_003B2C6C__00399EB4();

            vt = *(u8 **)sub;
            if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(sub + *(s16 *)(vt + 0x228)) != 0) {
                vt = *(u8 **)sub;
                void *r = ((void *(*)(void *))*(u32 *)(vt + 0x234))(sub + *(s16 *)(vt + 0x230));
                func_00303644__00399EB4(r, 0);
            }
            vt = *(u8 **)sub;
            ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x3E4))(sub + *(s16 *)(vt + 0x3E0), 0, 1);
            *(s32 *)(obj + 0x108) = *(s32 *)(sub + 0x38);
        }
    }

    vt = *(u8 **)obj;
    u8 *dst0 = (u8 *)((void *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
    f32 f0 = 1.0f;
    vt = *(u8 **)arg1;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(arg1 + *(s16 *)(vt + 0x228)) != 0) {
        vt = *(u8 **)arg1;
        u8 *src0 = (u8 *)((void *(*)(void *))*(u32 *)(vt + 0x234))(arg1 + *(s16 *)(vt + 0x230));
        if (0.0f < *(f32 *)(src0 + 0x10)) {
            vt = *(u8 **)arg1;
            u8 *src0b = (u8 *)((void *(*)(void *))*(u32 *)(vt + 0x234))(arg1 + *(s16 *)(vt + 0x230));
            f0 = *(f32 *)(src0b + 0x10);
        }
    }
    *(f32 *)(dst0 + 0x10) = f0;

    vt = *(u8 **)obj;
    u8 *dst1 = (u8 *)((void *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
    f32 f1 = 1.0f;
    vt = *(u8 **)arg1;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(arg1 + *(s16 *)(vt + 0x228)) != 0) {
        vt = *(u8 **)arg1;
        u8 *src1 = (u8 *)((void *(*)(void *))*(u32 *)(vt + 0x234))(arg1 + *(s16 *)(vt + 0x230));
        if (0.0f < *(f32 *)(src1 + 0x14)) {
            vt = *(u8 **)arg1;
            u8 *src1b = (u8 *)((void *(*)(void *))*(u32 *)(vt + 0x234))(arg1 + *(s16 *)(vt + 0x230));
            f1 = *(f32 *)(src1b + 0x14);
        }
    }
    *(f32 *)(dst1 + 0x14) = f1;

    *(f32 *)(obj + 0xEC) = *(f32 *)(*(u8 **)(arg1 + 0x110) + 0x8C);
    vt = *(u8 **)obj;
    ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x3E4))(obj + *(s16 *)(vt + 0x3E0), 0, 1);

    vt = *(u8 **)arg1;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x1C))(arg1 + *(s16 *)(vt + 0x18)) != 0) {
        vt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x1C))(obj + *(s16 *)(vt + 0x18)) == 0) {
            func_0030A4DC__00399EB4(obj);
        }
        vt = *(u8 **)obj;
        void *a = ((void *(*)(void *))*(u32 *)(vt + 0x24))(obj + *(s16 *)(vt + 0x20));
        vt = *(u8 **)arg1;
        void *b = ((void *(*)(void *))*(u32 *)(vt + 0x24))(arg1 + *(s16 *)(vt + 0x20));
        func_002F61A0__00399EB4(a, b);
    }

    *(s32 *)(obj + 0xE0) = *(s32 *)(arg1 + 0x38);
    func_00430BC0__00399EB4(D_005E2710__00399EB4 + 0xA8, obj);

    u8 *vec = *(u8 **)arg0;
    s32 val = *(s32 *)(obj + 0x38);
    u8 *cur = *(u8 **)(vec + 0x4);
    u8 *end = *(u8 **)(vec + 0xC);
    if (cur != end) {
        if (cur != 0) {
            *(s32 *)cur = val;
        }
        *(u8 **)(vec + 0x4) = *(u8 **)(vec + 0x4) + 4;
    } else {
        s32 old_size = ((s32)(cur - *(u8 **)(vec + 0x0))) >> 2;
        s32 inc = (old_size != 0) ? old_size : 1;
        s32 new_count = old_size + inc;
        u32 new_bytes = 0;
        u8 *new_buf = 0;
        if (new_count != 0) {
            new_bytes = (u32)new_count << 2;
            if (new_bytes < 0x81) {
                new_buf = (u8 *)func_00139810__00399EB4((s32)new_bytes);
            } else {
                new_buf = (u8 *)func_003C7EA0__00399EB4((s32)new_bytes);
            }
        }
        u8 *src = *(u8 **)(vec + 0x0);
        u8 *dst = new_buf;
        while (src != cur) {
            if (dst != 0) {
                *(s32 *)dst = *(s32 *)src;
            }
            src += 4;
            dst += 4;
        }
        if (dst != 0) {
            *(s32 *)dst = val;
        }
        dst += 4;

        u8 *old_begin = *(u8 **)(vec + 0x0);
        u8 *old_cap_end = *(u8 **)(vec + 0xC);
        if (old_begin != 0) {
            u32 cap_bytes = (u32)(((s32)(old_cap_end - old_begin)) >> 2) << 2;
            if (cap_bytes < 0x81) {
                func_001395AC__00399EB4(old_begin, (s32)cap_bytes);
            } else {
                func_003C7EF0__00399EB4(old_begin);
            }
        }
        *(u8 **)(vec + 0x0) = new_buf;
        *(u8 **)(vec + 0xC) = new_buf + new_bytes;
        *(u8 **)(vec + 0x4) = dst;
    }

    return obj;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00399EB4", func_00399EB4);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: 64-bit params made 32-bit to match callers (ARM passes 64-bit ints in register pairs; tools/abi_lint.py) */
/* equivalent: eq 64/64 seeds, cover 0.86 */
/* ghidra */
typedef void code_0039A400(...);
extern "C" s32 func_00399EB4__0039A400(u32 *, int *) __asm__("func_00399EB4");
extern "C" s32 func_004101C4__0039A400(void *) __asm__("func_004101C4");

extern "C" s64 func_0039A400(s32 param_1,s32 param_2) {
  int iVar1;
  u32 *puVar2;
  s64 lVar3;
  int iVar4;
  u32 *puVar5;
  u32 *puVar6;
  int *piVar7;
  
  piVar7 = (int *)param_1;
  puVar2 = (u32 *)*piVar7;
  puVar6 = (u32 *)*puVar2;
  while (lVar3 = 0, puVar6 != (u32 *)puVar2[1]) {
    lVar3 = func_004101C4__0039A400(puVar6);
    if (lVar3 == 0) {
      iVar1 = *piVar7;
      puVar2 = puVar6 + 1;
      if (puVar2 == *(u32 **)(iVar1 + 4)) {
        iVar4 = *(int *)(iVar1 + 4);
      }
      else {
        puVar5 = puVar6;
        for (iVar4 = (int)*(u32 **)(iVar1 + 4) - (int)puVar2 >> 2; 0 < iVar4;
            iVar4 = iVar4 + -1) {
          *puVar5 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar5 = puVar5 + 1;
        }
        iVar4 = *(int *)(iVar1 + 4);
      }
      *(int *)(iVar1 + 4) = iVar4 + -4;
    }
    else {
      puVar6 = puVar6 + 1;
      if (*(char *)((int)lVar3 + 0xd8) != '\0') break;
    }
    puVar2 = (u32 *)*piVar7;
  }
  if (lVar3 == 0) {
    lVar3 = func_00399EB4__0039A400(param_1,param_2);
  }
  return lVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00399EB4", func_0039A400);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.60 */
/* ghidra */
typedef void code__0039A4E8(...);
extern "C" s32 func_00399EB4__0039A4E8(s32, s32) __asm__("func_00399EB4");
extern "C" s32 func_003C7EA0__0039A4E8(s32) __asm__("func_003C7EA0");

extern "C" void func_0039A4E8(s32 param_1,s32 param_2,s32 param_3,s32 param_4, int param_5) {
  u32 *puVar1;
  int iVar2;
  u32 *puVar3;
  
  puVar3 = (u32 *)param_1;
  if (puVar3[1] == 0) {
    puVar1 = (u32 *)func_003C7EA0__0039A4E8(0x10);
    *puVar3 = puVar1;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[3] = 0;
  }
  puVar3[3] = M2C_UNALIGNED32(**(u32 **)(param_5 + 4));
  *(int *)(param_5 + 4) = *(int *)(param_5 + 4) + 4;
  iVar2 = puVar3[1];
  if (iVar2 == 0) {
    iVar2 = 0;
    if (0 < (int)puVar3[3]) {
      do {
        func_00399EB4__0039A4E8(param_1,param_3);
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)puVar3[3]);
    }
    iVar2 = puVar3[1];
  }
  puVar3[1] = iVar2 + 1;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00399EB4", func_0039A4E8);
#endif

extern "C" M2C_UNK func_00399D50();

extern "C" void func_0039A5A4(void *arg0) {
    s32 temp_2;

    temp_2 = M2C_FIELD(arg0, s32 *, 4) - 1;
    M2C_FIELD(arg0, s32 *, 4) = temp_2;
    if (temp_2 == 0) {
        func_00399D50();
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 49/49 seeds, cover 0.94 */
struct vec_0039A5D0 { u8 **b, **e; };
extern "C" void func_0037FA44__0039A5D0(void *, s32) __asm__("func_0037FA44");
extern "C" u8 *func_0041005C__0039A5D0(s32 *) __asm__("func_0041005C");
extern "C" void func_0058BAD8__0039A5D0(void *, void *, s32) __asm__("func_0058BAD8");
extern "C" u8 *D_005E20C0__0039A5D0 __asm__("D_005E20C0");
extern "C" vec_0039A5D0 D_005E26A8__0039A5D0 __asm__("D_005E26A8");

static inline void erase_0039A5D0(vec_0039A5D0 *v, u8 *x) {
    u8 **it;
    for (it = v->b; it != v->e; it++) {
        if (*it == x) {
            u8 **nx = it + 1;
            if (nx != v->e && v->e != nx) {
                func_0058BAD8__0039A5D0(it, nx, (u8 *)v->e - (u8 *)nx);
            }
            v->e--;
            return;
        }
    }
}

extern "C" void func_0039A5D0(u8 *self) {
    u8 f[0x10] __attribute__((aligned(16)));
    s32 &key = *(s32 *)f;
    u8 *p;
    if (D_005E20C0__0039A5D0 != 0 && *(void **)(D_005E20C0__0039A5D0 + 0x14) != 0 && self != 0) {
        func_0037FA44__0039A5D0(*(void **)(D_005E20C0__0039A5D0 + 0x14), *(s32 *)(self + 0x38));
    }
    key = *(s32 *)(self + 0xE0);
    p = func_0041005C__0039A5D0(&key);
    if (p != 0) {
        vec_0039A5D0 *v = *(vec_0039A5D0 **)(p + 0x41C);
        if (v != 0) erase_0039A5D0(v, self);
    }
    erase_0039A5D0(&D_005E26A8__0039A5D0, self);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00399EB4", func_0039A5D0);
#endif

/* m2c --context */
extern "C" M2C_UNK D_005E26A8__0039A70C __asm__("D_005E26A8");

extern "C" void func_0039A70C() {
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E26A8__0039A70C; sm2_s; }), s32 *, 4) = (s32) M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E26A8__0039A70C; sm2_s; }), s32 *, 0);
}

extern "C" s32 func_0043199C__0039A720(s32, void **, s32, s32, s32, s32, s32) __asm__("func_0043199C");
extern "C" s32 D_005E2710__0039A720 __asm__("D_005E2710");

extern "C" void func_0039A720(s32, void ***arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    void **temp_16;
    void *temp_2;

    temp_16 = *arg1;
    if (func_0043199C__0039A720(D_005E2710__0039A720 + 0xA8, temp_16, arg2, arg3, arg4, arg5, arg6) != 0) {
        temp_2 = *temp_16;
        M2C_FIELD(temp_2, void (**)(void *, M2C_UNK, M2C_UNK), 0x55C)((void *)temp_16 + M2C_FIELD(temp_2, s16 *, 0x558), 4, 0);
    }
}

extern "C" M2C_UNK func_00328B3C__0039A774(M2C_UNK *) __asm__("func_00328B3C");

extern "C" void func_0039A774(void) {
    func_00328B3C__0039A774((void *)"void thrown_item::init_defaults()");
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void * func_00339238__0039A794(void *, s32, s32) __asm__("func_00339238");
extern "C" void func_0039A774__0039A794(s32) __asm__("func_0039A774");
extern "C" void func_003B239C__0039A794(void *) __asm__("func_003B239C");
extern "C" s32 func_00457A7C__0039A794(s32) __asm__("func_00457A7C");
extern "C" s32 D_005E1CB8__0039A794 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0065D210__0039A794 __asm__("D_0065D210");

extern "C" s32 *func_0039A794(void *arg0, s32 arg1, s32 arg2) {
    void *sp0;
    void *sp4;
    void *temp_16;
    void *temp_17;
    void *temp_18;
    void *temp_19;
    void *temp_20;
    void *temp_21;
    void *temp_22;
    void *temp_23;
    void *temp_2;
    void *temp_3;

    temp_16 = arg0 + 0x158;
    func_00339238__0039A794(arg0, arg1, arg2);
    temp_20 = arg0 + 0x178;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0065D210__0039A794;
    temp_17 = arg0 + 0x1C0;
    temp_22 = arg0 + 0x1E0;
    temp_18 = arg0 + 0x228;
    func_003B239C__0039A794(temp_16);
    temp_23 = arg0 + 0x248;
    temp_19 = arg0 + 0x290;
    func_003B239C__0039A794(temp_20);
    temp_21 = arg0 + 0x2F8;
    M2C_FIELD(arg0, s32 *, 0x1A8) = 0;
    temp_2 = arg0 + 0x2B0;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    temp_3 = arg0 + 0x318;
    M2C_FIELD(arg0, s8 *, 0x1BC) = 0;
    sp0 = temp_2;
    M2C_FIELD(temp_16, s32 *, 0x44) = 0;
    sp4 = temp_3;
    M2C_FIELD(temp_16, f32 *, 0x40) = 1.0f;
    M2C_FIELD(temp_16, s32 *, 0x48) = 0;
    func_003B239C__0039A794(temp_20);
    M2C_FIELD(temp_20, s8 *, 0x1F) = 3;
    M2C_FIELD(temp_16, s32 *, 0x4C) = 0;
    func_003B239C__0039A794(temp_16);
    M2C_FIELD(temp_16, s16 *, 0x5C) = 0;
    M2C_FIELD(temp_16, s16 *, 0x5E) = 0;
    M2C_FIELD(temp_16, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    M2C_FIELD(temp_16, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s8 *, 0x1BC) = 0;
    M2C_FIELD(temp_16, s32 *, 0x60) = 5;
    func_003B239C__0039A794(temp_17);
    func_003B239C__0039A794(temp_22);
    M2C_FIELD(arg0, s32 *, 0x210) = 0;
    M2C_FIELD(arg0, s32 *, 0x214) = 0;
    M2C_FIELD(arg0, s8 *, 0x224) = 0;
    M2C_FIELD(temp_17, s32 *, 0x44) = 0;
    M2C_FIELD(temp_17, f32 *, 0x40) = 1.0f;
    M2C_FIELD(temp_17, s32 *, 0x48) = 0;
    func_003B239C__0039A794(temp_22);
    M2C_FIELD(temp_22, s8 *, 0x1F) = 3;
    M2C_FIELD(temp_17, s32 *, 0x4C) = 0;
    func_003B239C__0039A794(temp_17);
    M2C_FIELD(temp_17, s16 *, 0x5C) = 0;
    M2C_FIELD(temp_17, s16 *, 0x5E) = 0;
    M2C_FIELD(temp_17, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x214) = 0;
    M2C_FIELD(temp_17, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s8 *, 0x224) = 0;
    M2C_FIELD(temp_17, s32 *, 0x60) = 5;
    func_003B239C__0039A794(temp_18);
    func_003B239C__0039A794(temp_23);
    M2C_FIELD(arg0, s32 *, 0x278) = 0;
    M2C_FIELD(arg0, s32 *, 0x27C) = 0;
    M2C_FIELD(arg0, s8 *, 0x28C) = 0;
    M2C_FIELD(temp_18, s32 *, 0x44) = 0;
    M2C_FIELD(temp_18, f32 *, 0x40) = 1.0f;
    M2C_FIELD(temp_18, s32 *, 0x48) = 0;
    func_003B239C__0039A794(temp_23);
    M2C_FIELD(temp_23, s8 *, 0x1F) = 3;
    M2C_FIELD(temp_18, s32 *, 0x4C) = 0;
    func_003B239C__0039A794(temp_18);
    M2C_FIELD(temp_18, s16 *, 0x5C) = 0;
    M2C_FIELD(temp_18, s16 *, 0x5E) = 0;
    M2C_FIELD(temp_18, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x27C) = 0;
    M2C_FIELD(temp_18, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s8 *, 0x28C) = 0;
    M2C_FIELD(temp_18, s32 *, 0x60) = 5;
    func_003B239C__0039A794(temp_19);
    func_003B239C__0039A794(sp0);
    M2C_FIELD(arg0, s32 *, 0x2E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E4) = 0;
    M2C_FIELD(arg0, s8 *, 0x2F4) = 0;
    M2C_FIELD(temp_19, s32 *, 0x44) = 0;
    M2C_FIELD(temp_19, f32 *, 0x40) = 1.0f;
    M2C_FIELD(temp_19, s32 *, 0x48) = 0;
    func_003B239C__0039A794(sp0);
    M2C_FIELD(temp_2, s8 *, 0x1F) = 3;
    M2C_FIELD(temp_19, s32 *, 0x4C) = 0;
    func_003B239C__0039A794(temp_19);
    M2C_FIELD(temp_19, s16 *, 0x5C) = 0;
    M2C_FIELD(temp_19, s16 *, 0x5E) = 0;
    M2C_FIELD(temp_19, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E4) = 0;
    M2C_FIELD(temp_19, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s8 *, 0x2F4) = 0;
    M2C_FIELD(temp_19, s32 *, 0x60) = 5;
    func_003B239C__0039A794(temp_21);
    func_003B239C__0039A794(sp4);
    M2C_FIELD(arg0, s32 *, 0x348) = 0;
    M2C_FIELD(arg0, s32 *, 0x34C) = 0;
    M2C_FIELD(arg0, s8 *, 0x35C) = 0;
    M2C_FIELD(temp_21, f32 *, 0x40) = 1.0f;
    M2C_FIELD(temp_21, s32 *, 0x44) = 0;
    M2C_FIELD(temp_21, s32 *, 0x48) = 0;
    func_003B239C__0039A794(sp4);
    M2C_FIELD(temp_3, s8 *, 0x1F) = 3;
    M2C_FIELD(temp_21, s32 *, 0x4C) = 0;
    func_003B239C__0039A794(temp_21);
    M2C_FIELD(temp_21, s16 *, 0x5C) = 0;
    M2C_FIELD(temp_21, s16 *, 0x5E) = 0;
    M2C_FIELD(temp_21, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x34C) = 0;
    M2C_FIELD(temp_21, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s8 *, 0x35C) = 0;
    M2C_FIELD(temp_21, s32 *, 0x60) = 5;
    func_00457A7C__0039A794((s32) (arg0 + 0x360));
    func_00457A7C__0039A794((s32) (arg0 + 0x36C));
    func_003B239C__0039A794(arg0 + 0x3A0);
    M2C_FIELD(arg0, s32 *, 0x3C0) = 0;
    M2C_FIELD(arg0, s8 *, 0x418) = 0;
    func_00457A7C__0039A794((s32) (arg0 + 0x420));
    if (D_005E1CB8__0039A794 == 0) {
        func_0039A774__0039A794((s32) arg0);
    }
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00399EB4", func_0039A794);
#endif

extern "C" int func_003C7EA0__0039AA88(int) __asm__("func_003C7EA0");
extern "C" void func_0039AA88(int p) {
  int pad[4];
  u32 *q = (u32 *) func_003C7EA0__0039AA88(0x10);
  *(u32 **)(p + 0x41C) = q;
  q[1] = 0;
  q[3] = 0;
  q[0] = 0;
}
