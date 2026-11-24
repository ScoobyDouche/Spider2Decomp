#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0018E398", func_0018E398);

extern "C" M2C_UNK func_00182018();
extern "C" M2C_UNK func_00191BE0(s32);

extern "C" void func_0018E5F0(s32 arg0) {
    func_00182018();
    func_00191BE0(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" void func_00181174__0018E61C(void *) __asm__("func_00181174");
extern "C" void func_00191C0C__0018E61C() __asm__("func_00191C0C");

extern "C" void func_0018E61C(s32 param_1) {
  int iVar1;
  
  func_00191C0C__0018E61C();
  func_00181174__0018E61C(param_1);
  iVar1 = (int)param_1;
  *(u32 *)(iVar1 + 0xdc) = 0;
  *(u32 *)(iVar1 + 0xb4) = 0;
  *(u8 *)(iVar1 + 0xe2) = 1;
  *(u32 *)(iVar1 + 0xb8) = 0;
  *(u32 *)(iVar1 + 0xbc) = 0;
  *(u32 *)(iVar1 + 0xc0) = 0;
  *(u8 *)(iVar1 + 0xe1) = 0;
  *(u8 *)(iVar1 + 0xec) = 0;
  *(u32 *)(iVar1 + 0xd8) = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018E398", func_0018E61C);
#endif

extern "C" s32 func_0044F0EC__0018E670(void *) __asm__("func_0044F0EC");
struct S_18E670 { char p[0x58]; void *m58; void *m5C; s32 m60; s32 m64; };
static inline bool chk_18E670(void *o, s32 id) {
    bool b = false;
    if (o != 0) b = func_0044F0EC__0018E670(o) == id;
    return b;
}
extern "C" s32 func_0018E670(S_18E670 *p, s32 id) {
    if (p->m60 == id || p->m64 == id || chk_18E670(p->m5C, id) || chk_18E670(p->m58, id)) return 1;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0018E398", func_0018E700);

extern "C" s32 func_0044F0EC(s32);

extern "C" void func_0018E864(void *arg0, s32 arg1) {
    s32 var_2;

    M2C_FIELD(arg0, s32 *, 0x58) = arg1;
    if (arg1 != 0) {
        var_2 = func_0044F0EC(arg1);
    } else {
        var_2 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x60) = var_2;
}

extern "C" s32 D_005E3AA4__0018E8A8 __asm__("D_005E3AA4");
extern "C" s32 D_005E3AAC__0018E8A8 __asm__("D_005E3AAC");
struct C18E { char pad[0x14]; u8 t; };
struct B18E { char pad[0x68]; C18E *c; };
struct A18E { char pad[0x58]; B18E *b; };

extern "C" s32 func_0018E8A8(A18E *arg0, s32 arg1) {
    if (arg1 != 0) {
        s32 v;
        u8 t = arg0->b->c->t;
        if (t == 0 || t == 2) v = 0;
        else v = 1;
        return (v == D_005E3AA4__0018E8A8) ? (D_005E3AAC__0018E8A8 != 2) : (D_005E3AAC__0018E8A8 != 0);
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0018E398", func_0018E908);

extern "C" M2C_UNK func_0018EC48();
extern "C" M2C_UNK func_001C8888(void *, s32);
extern "C" s32 D_005E1CB8;
extern "C" M2C_UNK D_0062FD00;

extern "C" void func_0018E9DC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062FD00;
    if (D_005E1CB8 == 0) {
        func_0018EC48();
    }
    func_001C8888(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/cod/0018E398", func_0018EA34);

INCLUDE_ASM("asm/nonmatchings/cod/0018E398", func_0018EC48);

INCLUDE_ASM("asm/nonmatchings/cod/0018E398", func_0018EE28);

INCLUDE_ASM("asm/nonmatchings/cod/0018E398", func_0018F000);

/* m2c --context */
extern "C" s32 D_005DFA54__0018F188 __asm__("D_005DFA54");
extern "C" M2C_UNK D_005F2A40__0018F188 __asm__("D_005F2A40");
extern "C" s32 D_0060A4E4__0018F188 __asm__("D_0060A4E4");

extern "C" void func_0018F188() {
    s32 temp_4;

    if (D_005DFA54__0018F188 != 0) {
        temp_4 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__0018F188; sm2_s; }), s32 *, 0xC) - ((M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__0018F188; sm2_s; }), s32 *, 4) + 0x2F) & -M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__0018F188; sm2_s; }), s32 *, 4));
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__0018F188; sm2_s; }), s32 *, 0xC) = temp_4;
        if (temp_4 == M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__0018F188; sm2_s; }), s32 *, 8)) {
            D_0060A4E4__0018F188 = 0;
        }
        D_005DFA54__0018F188 = 0;
    }
}
