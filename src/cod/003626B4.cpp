#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.80 */
/* m2c --context */
extern "C" s32 func_0038D450__003626B4(void *, s32) __asm__("func_0038D450");
extern "C" s32 func_00457AB0__003626B4(s32, s32, s32) __asm__("func_00457AB0");
extern "C" s32 func_00457D84__003626B4(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00457D84");
extern "C" void func_0058C908__003626B4(...) __asm__("func_0058C908");
extern "C" void *D_00608314__003626B4 __asm__("D_00608314");
extern "C" M2C_UNK D_00651D58__003626B4 __asm__("D_00651D58");

extern "C" s32 func_003626B4(s32 arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s64 sp[4];
    s32 temp_3;
    s32 var_5;

    temp_3 = M2C_FIELD(arg2, s32 *, 0xC);
    if (temp_3 == 1) {
        goto block_12;
    }
    if (temp_3 >= 2) {
        goto block_6;
    }
    if (temp_3 != 0) {
        goto block_4;
    }
    goto block_11;
block_4:
    goto block_18;
block_6:
    if (temp_3 == 2) {
        goto block_13;
    }
    if (temp_3 != 3) {
        goto block_9;
    }
    goto block_15;
block_9:
    goto block_18;
block_11:
    func_00457D84__003626B4(arg0, (s32) *M2C_FIELD(arg2, f32 **, 0x18), (s32) arg2, arg3, arg4, arg5, arg6, arg7);
    goto block_19;
block_12:
    func_0058C908__003626B4(sp, func_0038D450__003626B4(M2C_FIELD(D_00608314__003626B4, void **, 0x100), 0xF), (s32) *M2C_FIELD(arg2, f32 **, 0x18), (s32) *M2C_FIELD(arg2, f32 **, 0x1C));
    goto block_14;
block_13:
    func_0058C908__003626B4(sp, func_0038D450__003626B4(M2C_FIELD(D_00608314__003626B4, void **, 0x100), 0x10), (s32) *M2C_FIELD(arg2, f32 **, 0x18));
block_14:
    func_00457AB0__003626B4(arg0, (s32) sp, -1);
    goto block_19;
block_15:
    var_5 = 0x56;
    if (*M2C_FIELD(arg2, f32 **, 0x18) == 0.0f) {
        goto block_17;
    }
    var_5 = 0x55;
block_17:
    func_00457AB0__003626B4(arg0, func_0038D450__003626B4(M2C_FIELD(D_00608314__003626B4, void **, 0x100), var_5), -1);
    goto block_19;
block_18:
    func_00457AB0__003626B4(arg0, (s32) &D_00651D58__003626B4, -1);
block_19:
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003626B4", func_003626B4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" u8 *func_0034A930__00362824(s32, s32) __asm__("func_0034A930");
extern "C" u8 *func_0034A9DC__00362824(s32, s32) __asm__("func_0034A9DC");
extern "C" void func_00457D84__00362824(void *, s32) __asm__("func_00457D84");
extern "C" void func_00457DD0__00362824(void *, s32) __asm__("func_00457DD0");
extern "C" void func_00458394__00362824(void *, void *, void *) __asm__("func_00458394");
extern "C" s32 func_005146C8__00362824(void *) __asm__("func_005146C8");
extern "C" s32 func_0058B900__00362824(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__00362824(s32) __asm__("func_0058B948");
extern "C" void func_0058C688__00362824(void *, void *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__00362824(void *) __asm__("func_0058F980");
extern "C" s32 D_005E244C__k __asm__("D_005E244C");
extern "C" u8 D_00653A80__00362824[] __asm__("D_00653A80");
extern "C" u8 D_00653A90__00362824[] __asm__("D_00653A90");
extern "C" u8 D_00653AA0__00362824[] __asm__("D_00653AA0");
extern "C" u8 D_00653AB0__00362824[] __asm__("D_00653AB0");
extern "C" u8 D_00653AC0__00362824[] __asm__("D_00653AC0");
extern "C" u8 D_00653AD0__00362824[] __asm__("D_00653AD0");
extern "C" u8 D_00653AE0__00362824[] __asm__("D_00653AE0");
extern "C" u8 D_00653AF8__00362824[] __asm__("D_00653AF8");
extern "C" u8 D_00653B08__00362824[] __asm__("D_00653B08");
extern "C" u8 D_00653B18__00362824[] __asm__("D_00653B18");
extern "C" u8 D_00653B28__00362824[] __asm__("D_00653B28");
extern "C" u8 D_00653B38__00362824[] __asm__("D_00653B38");
extern "C" u8 D_00653B58__00362824[] __asm__("D_00653B58");
extern "C" u8 D_00653B70__00362824[] __asm__("D_00653B70");
extern "C" u8 D_00653B88__00362824[] __asm__("D_00653B88");
extern "C" u8 D_00653BA0__00362824[] __asm__("D_00653BA0");
extern "C" u8 D_00653BC0__00362824[] __asm__("D_00653BC0");
extern "C" u8 D_00653BE0__00362824[] __asm__("D_00653BE0");
extern "C" u8 D_00653C00__00362824[] __asm__("D_00653C00");
extern "C" u8 D_00653C20__00362824[] __asm__("D_00653C20");
extern "C" u8 D_00653C40__00362824[] __asm__("D_00653C40");
extern "C" u8 D_00653C60__00362824[] __asm__("D_00653C60");
extern "C" f32 D_00653C74__00362824 __asm__("D_00653C74");
extern "C" f32 D_00653C78__00362824 __asm__("D_00653C78");
extern "C" f32 D_00653C7C__00362824 __asm__("D_00653C7C");
extern "C" f32 D_00653C80__00362824 __asm__("D_00653C80");
extern "C" f32 D_00653C84__00362824 __asm__("D_00653C84");
extern "C" f32 D_00653C88__00362824 __asm__("D_00653C88");
extern "C" f32 D_00653C8C__00362824 __asm__("D_00653C8C");
extern "C" f32 D_00653C90__00362824 __asm__("D_00653C90");
extern "C" f32 D_00653C94__00362824 __asm__("D_00653C94");
extern "C" f32 D_00653C98__00362824 __asm__("D_00653C98");

static inline void with_00362824(u8 *o, s32 slot, s32 x) {
    u8 *vt = *(u8 **)(o + 0x4C);
    ((void (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
static inline void scale_00362824(u8 *o, f32 x) {
    u8 *vt = *(u8 **)(o + 0x4C);
    ((void (*)(void *, f32))*(u32 *)(vt + 0xBC))(o + *(s16 *)(vt + 0xB8), x);
}
/* moves a widget up or down */
static inline void shift_00362824(u8 *o, f32 by) {
    u8 *vt = *(u8 **)(o + 0x4C);
    f32 y = ((f32 (*)(void *))*(u32 *)(vt + 0x194))(o + *(s16 *)(vt + 0x190));
    ((void (*)(void *, f32))*(u32 *)(vt + 0x10C))(o + *(s16 *)(vt + 0x108), y + by);
}
/* a widget whose name ends in a number */
static inline u8 *numbered_00362824(u8 *self, s32 *s, s32 *num, u8 *name, s32 n, s32 text) {
    u8 *o;
    func_00457D84__00362824(num, n);
    func_00458394__00362824(s, name, num);
    o = text ? func_0034A9DC__00362824(*(s32 *)(self + 0x69E8), s[0]) : func_0034A930__00362824(*(s32 *)(self + 0x69E8), s[0]);
    return o;
}
static inline void done_00362824(s32 *s, s32 *num) {
    func_00457DD0__00362824(s, 2);
    func_00457DD0__00362824(num, 2);
}
static inline s32 find_00362824(s32 *key, s8 *name) {
    s8 *c;
    s32 i;
    u32 h;
    for (i = 7; i >= 0; i--) key[i] = 0;
    for (c = name; *c != 0; c++) {
        h = (u32)key[0] << 5 | (u32)key[0] >> 27;
        key[0] = h ^ (func_0058B900__00362824(*c) ? func_0058B948__00362824(*c) : *c);
    }
    func_0058C688__00362824(key + 1, name, 27);
    func_0058F980__00362824(key + 1);
    return func_005146C8__00362824(key);
}
/* finds the widgets of the upgrade store */
extern "C" void func_00362824(u8 *self) {
    struct { s32 s[4], a[4], b[4]; } f __attribute__((aligned(16)));
    u8 **frame = (u8 **)(self + 0x69FC), **small = (u8 **)(self + 0x6A48), **line = (u8 **)(self + 0x6A74);
    u8 **w = (u8 **)(self + 0x6A80);
    s32 *count = (s32 *)(self + 0x6780);
    s32 i, j;

#define ART(name) func_0034A930__00362824(*(s32 *)(self + 0x69E8), (s32)name)
#define TEXT(name) func_0034A9DC__00362824(*(s32 *)(self + 0x69E8), (s32)name)
    for (i = 0; i < 5; i++) {
        frame[i] = numbered_00362824(self, f.s, f.a, D_00653A80__00362824, i + 1, 0);
        done_00362824(f.s, f.a);
        frame[i + 5] = numbered_00362824(self, f.s, f.b, D_00653A90__00362824, i + 1, 0);
        done_00362824(f.s, f.b);
        if (i != 4) {
            frame[i + 10] = numbered_00362824(self, f.s, f.a, D_00653AA0__00362824, i + 1, 0);
            done_00362824(f.s, f.a);
        }
        if (i < 3) {
            line[i] = numbered_00362824(self, f.s, f.a, D_00653AB0__00362824, i + 1, 1);
            done_00362824(f.s, f.a);
        }
    }
    *(u8 **)(self + 0x6A34) = ART(D_00653AC0__00362824);
    *(u8 **)(self + 0x6A38) = ART(D_00653AD0__00362824);
    for (i = 0; i < 16; i++) with_00362824(frame[i], 0x98, 0);
    for (i = 0; i < 3; i++) with_00362824(line[i], 0x1E0, 0);
    if (D_005E244C__k == 5) scale_00362824(line[0], D_00653C74__00362824);
    *(u8 **)(self + 0x6A3C) = ART(D_00653AE0__00362824);
    *(u8 **)(self + 0x6A40) = ART(D_00653AF8__00362824);
    *(u8 **)(self + 0x6A44) = ART(D_00653B08__00362824);
    for (i = 0; i < 11; i++) {
        small[i] = numbered_00362824(self, f.s, f.a, i < 9 ? D_00653B18__00362824 : D_00653B28__00362824, i + 1, 0);
        done_00362824(f.s, f.a);
    }
    w[0] = TEXT(D_00653B38__00362824);
    w[1] = TEXT(D_00653B58__00362824);
    w[2] = TEXT(D_00653B70__00362824);
    w[3] = TEXT(D_00653B88__00362824);
    w[4] = TEXT(D_00653BA0__00362824);
    w[5] = TEXT(D_00653BC0__00362824);
    w[6] = TEXT(D_00653BE0__00362824);
    w[7] = TEXT(D_00653C00__00362824);
    w[8] = TEXT(D_00653C20__00362824);
    w[9] = TEXT(D_00653C40__00362824);
    with_00362824(w[7], 0xA8, 0);
    scale_00362824(w[7], D_00653C78__00362824);
    with_00362824(w[8], 0xA8, 0);
    scale_00362824(w[8], D_00653C78__00362824);
    scale_00362824(w[6], D_00653C80__00362824);
    with_00362824(w[6], 0xA0, 0x100);
    with_00362824(w[9], 0xA0, 0x100);
    shift_00362824(w[6], -D_00653C7C__00362824);
    shift_00362824(w[9], -D_00653C7C__00362824);
    if (D_005E244C__k == 4) scale_00362824(w[2], D_00653C84__00362824);
    if (D_005E244C__k == 3) scale_00362824(w[2], D_00653C74__00362824);
    if (D_005E244C__k == 2) scale_00362824(w[2], D_00653C88__00362824);
    shift_00362824(w[2], D_00653C8C__00362824);
    shift_00362824(line[0], D_00653C8C__00362824);
    shift_00362824(line[1], D_00653C90__00362824);
    shift_00362824(line[2], D_00653C94__00362824);
    *(s32 *)(self + 0x69F8) = find_00362824(f.s, (s8 *)D_00653C60__00362824);
    for (i = 0; i < 4; i++) {
        for (j = 0; j < count[i]; j++) {
            u8 *item = self + 0x68 + i * 0x19C8 + j * 0x2C;
            s8 *name = *(s8 **)item;
            *(s32 *)(item + 0x20) = name != 0 ? find_00362824(f.s, name) : *(s32 *)(self + 0x69F8);
        }
    }
    with_00362824(w[0], 0xE8, 0x3B);
    with_00362824(w[7], 0xE8, 0x45);
    {
        u8 *o = w[9], *vt = *(u8 **)(o + 0x4C);
        ((void (*)(void *, s32, s32, f32))*(u32 *)(vt + 0x28C))(o + *(s16 *)(vt + 0x288), 0x46, 0x1E0, D_00653C98__00362824);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003626B4", func_00362824);
#endif

extern "C" M2C_UNK func_00350984__00363200(void *, s32, s32, s32, s32, s32) __asm__("func_00350984");
extern "C" s32 func_00364E4C__00363200(s32) __asm__("func_00364E4C");
extern "C" s32 func_003C7EA0__00363200(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK D_006573F0__00363200 __asm__("D_006573F0");

extern "C" void *func_00363200(void *arg0, s32 arg1) {
    s32 var_2_2;
    s32 var_4;
    void *var_2;

    func_00350984__00363200(arg0, arg1, 0, 0, 8, 0);
    var_2 = arg0 + 0x60;
    var_4 = 8;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &D_006573F0__00363200;
    do {
        M2C_FIELD(var_2, s32 *, 0) = 0;
        var_4 -= 1;
        M2C_FIELD(var_2, s32 *, 4) = 0;
        M2C_FIELD(var_2, s8 *, 8) = 0;
        var_2 += 0xC;
    } while (var_4 != -1);
    M2C_FIELD(arg0, s32 *, 0xCC) = func_00364E4C__00363200(func_003C7EA0__00363200(0x50));
    var_2_2 = 8;
    while (--var_2_2 >= 0) { }
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    M2C_FIELD(arg0, s32 *, 0x110) = 0;
    M2C_FIELD(arg0, s32 *, 0x15C) = 0;
    M2C_FIELD(arg0, s32 *, 0x160) = 0;
    return arg0;
}

/* ghidra */
typedef void code(...);
extern "C" u8 D_006573F0;
extern "C" void func_00350B24__003632CC(void *, s32) __asm__("func_00350B24");
extern "C" void func_00364E8C__003632CC(void *, s32) __asm__("func_00364E8C");

extern "C" void func_003632CC(s32 param_1,s32 param_2) {
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 8;
  iVar4 = (int)param_1;
  piVar2 = (int *)(iVar4 + 0x138);
  *(u8 **)(iVar4 + 0x5c) = &D_006573F0;
  do {
    iVar1 = piVar2[-9];
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x4c) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0x4c) + 8),3);
    }
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x4c) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0x4c) + 8),3);
    }
    iVar3 = iVar3 + -1;
    piVar2 = piVar2 + 1;
  } while (-1 < iVar3);
  if (*(int *)(iVar4 + 0xcc) != 0) {
    func_00364E8C__003632CC(*(int *)(iVar4 + 0xcc),3);
  }
  func_00350B24__003632CC(param_1,param_2);
  return;
}

extern "C" M2C_UNK func_00363E18(void *);
extern "C" M2C_UNK func_00364ED4(s32);

extern "C" void func_00363388(void *arg0) {
    func_00364ED4(M2C_FIELD(arg0, s32 *, 0xCC));
    func_00363E18(arg0);
}

extern "C" M2C_UNK func_00351594();
extern "C" M2C_UNK func_003637A0(void *);
extern "C" M2C_UNK func_00364180__ext(void *, M2C_UNK) __asm__("func_00364180");
extern "C" M2C_UNK func_003651E0(s32 *, M2C_UNK, M2C_UNK);

extern "C" void func_003633B8(void *arg0) {
    if (*M2C_FIELD(arg0, s32 **, 0xCC) != 0) {
        func_00351594();
        func_003651E0(M2C_FIELD(arg0, s32 **, 0xCC), 1, 0x48);
        func_00364180__ext(arg0, 1);
        func_003637A0(arg0);
        M2C_FIELD(arg0, s32 *, 0x15C) = 0;
    }
}

extern "C" M2C_UNK func_00364180__00363418(void *, M2C_UNK) __asm__("func_00364180");

extern "C" void func_00363418(void *arg0) {
    func_00364180__00363418(arg0, 0);
    M2C_FIELD(arg0, s32 *, 0x160) = 0;
}

extern "C" M2C_UNK func_00365178(s32 *);

extern "C" void func_00363444(void *arg0, f32 fparg0) {
    s32 *temp_3;

    temp_3 = M2C_FIELD(arg0, s32 **, 0xCC);
    M2C_FIELD(arg0, f32 *, 0x15C) = (f32) (M2C_FIELD(arg0, f32 *, 0x15C) + fparg0);
    if (*temp_3 != 0) {
        func_00365178(temp_3);
    }
}

struct B_0036347C { char pad[0x4C]; };
struct V_0036347C : B_0036347C { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();  virtual void f(); };
extern "C" void func_003650D4__0036347C(void *) __asm__("func_003650D4");
extern "C" void func_0036347C(u8 *self) {
    func_003650D4__0036347C(*(void **)(self + 0xCC));
    s8 *x = *(s8 **)(self + 0xCC);
    s32 ok = 0;
    if (*(s32 *)x != 0) ok = x[0x4C] == 0;
    if (ok) {
        V_0036347C **q = (V_0036347C **)(self + 0x138);
        V_0036347C **p = (V_0036347C **)(self + 0x114);
        s32 i = 8;
        do {
            i--;
            (*p)->f();
            p++;
            (*q)->f();
            q++;
        } while (i >= 0);
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/003626B4", D_00653C60);

INCLUDE_RODATA("asm/nonmatchings/cod/003626B4", D_00653C74);

INCLUDE_RODATA("asm/nonmatchings/cod/003626B4", D_00653C78);

INCLUDE_RODATA("asm/nonmatchings/cod/003626B4", D_00653C7C);

INCLUDE_RODATA("asm/nonmatchings/cod/003626B4", D_00653C80);

INCLUDE_RODATA("asm/nonmatchings/cod/003626B4", D_00653C84);

INCLUDE_RODATA("asm/nonmatchings/cod/003626B4", D_00653C88);

INCLUDE_RODATA("asm/nonmatchings/cod/003626B4", D_00653C8C);

INCLUDE_RODATA("asm/nonmatchings/cod/003626B4", D_00653C90);

INCLUDE_RODATA("asm/nonmatchings/cod/003626B4", D_00653C94);

INCLUDE_RODATA("asm/nonmatchings/cod/003626B4", D_00653C98);

/* m2c --context */
extern "C" void *D_005E20C4__00363520 __asm__("D_005E20C4");

struct func_00363520_V1B { char pad[60]; };
struct func_00363520_V1 : func_00363520_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual s32 f(); };
extern "C" void func_00363520(void *arg0) {
    void *temp_3;

    if (M2C_FIELD(arg0, f32 *, 0x15C) > 0.75f) {
        temp_3 = M2C_FIELD(D_005E20C4__00363520, void **, 0x3C);
        ((func_00363520_V1 *)D_005E20C4__00363520)->f();
    }
}

/* m2c --context */
extern "C" void *D_005E20C4__0036356C __asm__("D_005E20C4");

struct func_0036356C_V1B { char pad[60]; };
struct func_0036356C_V1 : func_0036356C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual s32 f(); };
extern "C" void func_0036356C(void *arg0) {
    void *temp_3;

    if (M2C_FIELD(arg0, f32 *, 0x15C) > 0.75f) {
        temp_3 = M2C_FIELD(D_005E20C4__0036356C, void **, 0x3C);
        ((func_0036356C_V1 *)D_005E20C4__0036356C)->f();
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003635B8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_3;

    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x160) * 0xC)), s32 *, 0x60) = arg1;
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x160) * 0xC)), s32 *, 0x64) = arg2;
    temp_3 = (M2C_FIELD(arg0, s32 *, 0x160) * 0xC) + arg0;
    if (arg3 != 0) {
        M2C_FIELD(temp_3, s8 *, 0x68) = 1;
    } else {
        M2C_FIELD(temp_3, s8 *, 0x68) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x160) = (s32) (M2C_FIELD(arg0, s32 *, 0x160) + 1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003626B4", func_003635B8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 221/221 seeds, cover 1.00; arm 24/24 states, cover 0.86 (drafted by LLM) */
extern "C" u8 *D_005E20C4__00363614 __asm__("D_005E20C4");
extern "C" f32 D_00653CB4__00363614 __asm__("D_00653CB4");

extern "C" s32 func_00457AB0__00363614(void *, s32, s32) __asm__("func_00457AB0");
extern "C" void *func_00457D84__00363614(void *, void *) __asm__("func_00457D84");
extern "C" s32 func_00363C70__00363614(void *, void *, s32) __asm__("func_00363C70");

extern "C" void func_00363614(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    s32 frame[8];
    u8 *sp = (u8 *)frame;
    u8 *self = (u8 *)arg0;
    u8 *obj;
    u8 *vt;
    u8 *color;
    s16 delta;
    u32 fn;

    obj = D_005E20C4__00363614;
    vt = *(u8 **)(obj + 0x3C);
    ((void (*)(void *, s32, s32, s32, s32, s32))*(u32 *)(vt + 0x9C))(
        obj + *(s16 *)(vt + 0x98), 0, 10, 0, 0, 0);

    func_00457AB0__00363614(sp, arg4, -1);

    obj = *(u8 **)(self + 0x108);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, void *, s32, f32))*(u32 *)(vt + 0x294))(
        obj + *(s16 *)(vt + 0x290), sp, 0x1E0, D_00653CB4__00363614);

    func_00457D84__00363614(sp, (void *)arg2);

    obj = *(u8 **)(self + 0x104);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, void *))*(u32 *)(vt + 0xF4))(
        obj + *(s16 *)(vt + 0xF0), sp);

    func_00363C70__00363614(sp, self, arg1);

    obj = *(u8 **)(self + 0x110);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, void *))*(u32 *)(vt + 0xF4))(
        obj + *(s16 *)(vt + 0xF0), sp);

    if (arg3) {
        obj = *(u8 **)(self + 0x104);
        color = sp + 0x10;
        vt = *(u8 **)(obj + 0x4C);
        delta = *(s16 *)(vt + 0x120);
        color[0] = 0x26;
        color[3] = 0xFF;
        color[1] = 0x26;
        color[2] = 0xBF;
        fn = *(u32 *)(vt + 0x124);
        ((void (*)(void *, s32, void *, s32))fn)(
            obj + delta, *(s32 *)color, vt, 0x26);
    } else {
        obj = *(u8 **)(self + 0x104);
        color = sp + 0x14;
        vt = *(u8 **)(obj + 0x4C);
        delta = *(s16 *)(vt + 0x120);
        color[0] = 0xFF;
        color[3] = 0xFF;
        color[1] = 0xFF;
        color[2] = 0xFF;
        fn = *(u32 *)(vt + 0x124);
        ((void (*)(void *, s32, u32, void *))fn)(
            obj + delta, *(s32 *)color, fn, vt);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003626B4", func_00363614);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 *D_00608314__003637A0 __asm__("D_00608314");
extern "C" s32 func_0038D478__003637A0(void *, s32) __asm__("func_0038D478");
extern "C" s32 func_00457AB0__003637A0(void *, s32, s32) __asm__("func_00457AB0");
extern "C" void *func_00457D84__003637A0(void *, void *) __asm__("func_00457D84");

extern "C" void func_003637A0__def(void *arg) __asm__("func_003637A0");
extern "C" void func_003637A0__def(void *arg)
{
    struct Frame {
        f32 pos[4];
        s32 index[2];
        u8 *items;
        u8 *labels;
        u8 *values;
    } frame;
    u8 *p = (u8 *)arg;
    u8 *obj;
    u8 *vt;
    u8 *base;
    u8 *basevt;
    u8 *adjusted;
    u8 *entry;
    u8 *item;
    u8 *label;
    u8 *value;
    s32 i;
    s32 pass;
    s32 count;
    s32 result;
    f32 offset;
    f32 x;
    f32 y;

    frame.items = p + 0xD0;
    frame.labels = p + 0x114;
    frame.values = p + 0x138;

    for (i = 0; i < 9; i++) {
        obj = *(u8 **)(frame.items + i * 4 + 0x44);
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0x1E4))(
            obj + *(s16 *)(vt + 0x1E0), i < *(s32 *)(p + 0x160));

        obj = *(u8 **)(frame.items + i * 4 + 0x68);
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0x1E4))(
            obj + *(s16 *)(vt + 0x1E0), i < *(s32 *)(p + 0x160));

        obj = *(u8 **)(frame.items + i * 4);
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0x9C))(
            obj + *(s16 *)(vt + 0x98), i < *(s32 *)(p + 0x160));
    }

    count = 0;
    for (pass = 0; pass < 2; pass++) {
        frame.index[pass] = 0;

        if (pass != 0) {
            obj = *(u8 **)(p + 0xFC);
            base = *(u8 **)(p + 0xF8);
            vt = *(u8 **)(obj + 0x4C);
            basevt = *(u8 **)(base + 0x4C);
            adjusted = obj + *(s16 *)(vt + 0x108);
            y = ((f32 (*)(void *))*(u32 *)(basevt + 0x194))(
                base + *(s16 *)(basevt + 0x190));
            ((void (*)(void *, f32))*(u32 *)(vt + 0x10C))(
                adjusted, y + (f32)((count + 2) * 20));
        }

        entry = p + 0x60;
        while (frame.index[pass] < *(s32 *)(p + 0x160)) {
            if ((*(s8 *)(entry + 8) != 0) == pass) {
                label = frame.labels + count * 4;
                value = frame.values + count * 4;
                item = frame.items + count * 4;

                result = func_0038D478__003637A0(
                    *(void **)(D_00608314__003637A0 + 0x100), *(s32 *)entry);
                func_00457AB0__003637A0(&frame, result, -1);

                obj = *(u8 **)label;
                vt = *(u8 **)(obj + 0x4C);
                ((void (*)(void *, void *))*(u32 *)(vt + 0xF4))(
                    obj + *(s16 *)(vt + 0xF0), &frame);

                func_00457D84__003637A0(&frame, *(void **)(entry + 4));

                obj = *(u8 **)value;
                vt = *(u8 **)(obj + 0x4C);
                ((void (*)(void *, void *))*(u32 *)(vt + 0xF4))(
                    obj + *(s16 *)(vt + 0xF0), &frame);

                base = *(u8 **)(p + 0x10C);
                obj = *(u8 **)label;
                basevt = *(u8 **)(base + 0x4C);
                vt = *(u8 **)(obj + 0x4C);
                adjusted = obj + *(s16 *)(vt + 0x108);
                y = ((f32 (*)(void *))*(u32 *)(basevt + 0x194))(
                    base + *(s16 *)(basevt + 0x190));
                offset = (f32)((count + 1 + pass) * 20);
                count++;
                ((void (*)(void *, f32))*(u32 *)(vt + 0x10C))(
                    adjusted, y + offset);

                base = *(u8 **)(p + 0x10C);
                obj = *(u8 **)value;
                basevt = *(u8 **)(base + 0x4C);
                vt = *(u8 **)(obj + 0x4C);
                adjusted = obj + *(s16 *)(vt + 0x108);
                y = ((f32 (*)(void *))*(u32 *)(basevt + 0x194))(
                    base + *(s16 *)(basevt + 0x190));
                ((void (*)(void *, f32))*(u32 *)(vt + 0x10C))(
                    adjusted, y + offset);

                obj = *(u8 **)item;
                vt = *(u8 **)(obj + 0x4C);
                x = ((f32 (*)(void *))*(u32 *)(vt + 0x15C))(
                    obj + *(s16 *)(vt + 0x158));

                obj = *(u8 **)(p + 0xF4);
                vt = *(u8 **)(obj + 0x4C);
                y = ((f32 (*)(void *))*(u32 *)(vt + 0x164))(
                    obj + *(s16 *)(vt + 0x160));

                frame.pos[0] = x;
                frame.pos[1] = y + offset;
                obj = *(u8 **)item;
                vt = *(u8 **)(obj + 0x4C);
                ((void (*)(void *, void *))*(u32 *)(vt + 0x134))(
                    obj + *(s16 *)(vt + 0x130), &frame);
            }

            entry += 0xC;
            frame.index[pass]++;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003626B4", func_003637A0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" void func_00457AB0__00363C70(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457D84__00363C70(void *, s32) __asm__("func_00457D84");
extern "C" void func_004583F4__00363C70(void *, void *, void *) __asm__("func_004583F4");
extern "C" void func_00457E14__00363C70(void *, void *) __asm__("func_00457E14");
extern "C" void func_00457DD0__00363C70(void *, s32) __asm__("func_00457DD0");
extern "C" void func_00457CF8__00363C70(void *, void *) __asm__("func_00457CF8");
extern "C" void func_0045801C__00363C70(void *, void *) __asm__("func_0045801C");
extern "C" void func_00457FF4__00363C70(void *, void *) __asm__("func_00457FF4");
extern "C" u8 D_00651D58__00363C70[] __asm__("D_00651D58");
extern "C" u8 D_00652048__00363C70[] __asm__("D_00652048");
extern "C" u8 D_00652060__00363C70[] __asm__("D_00652060");

struct Text_00363C70 { s32 w[4]; };
/* a time in seconds as h:mm:ss, the hours only when there are any */
extern "C" void *func_00363C70(void *out, void *, s32 time) {
    Text_00363C70 text, part, number, minute;
    s32 h, m, s;

    func_00457AB0__00363C70(&text, D_00651D58__00363C70, -1);
    h = time / 3600;
    m = time % 3600 / 60;
    s = time % 60;
    if (h >= 100)
        h = 99;
    if (h > 0) {
        func_00457D84__00363C70(&number, h);
        func_004583F4__00363C70(&part, &number, D_00652048__00363C70);
        func_00457E14__00363C70(&text, &part);
        func_00457DD0__00363C70(&part, 2);
        func_00457DD0__00363C70(&number, 2);
    }
    if (m < 10)
        func_0045801C__00363C70(&text, D_00652060__00363C70);
    func_00457D84__00363C70(&minute, m);
    func_004583F4__00363C70(&part, &minute, D_00652048__00363C70);
    func_00457FF4__00363C70(&text, &part);
    func_00457DD0__00363C70(&part, 2);
    func_00457DD0__00363C70(&minute, 2);
    if (s < 10)
        func_0045801C__00363C70(&text, D_00652060__00363C70);
    func_00457D84__00363C70(&part, s);
    func_00457FF4__00363C70(&text, &part);
    func_00457DD0__00363C70(&part, 2);
    func_00457CF8__00363C70(out, &text);
    func_00457DD0__00363C70(&text, 2);
    return out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003626B4", func_00363C70);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* m2c --context */
extern "C" void * func_0034C444__00363E18(void *) __asm__("func_0034C444");
extern "C" void * func_003653AC__00363E18(void *, s32) __asm__("func_003653AC");
extern "C" void * func_003653F0__00363E18(void *, s32) __asm__("func_003653F0");
extern "C" s32 func_00457D84__00363E18(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00457D84");
extern "C" void func_00457DD0__00363E18(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00458394__00363E18(s32, s32, s32) __asm__("func_00458394");
extern "C" void *func_003C7F50__00363E18(M2C_UNK, M2C_UNK) __asm__("func_003C7F50");
extern "C" M2C_UNK D_00653CB8__00363E18 __asm__("D_00653CB8");
extern "C" M2C_UNK D_00653CD0__00363E18 __asm__("D_00653CD0");
extern "C" M2C_UNK D_00653CE8__00363E18 __asm__("D_00653CE8");
extern "C" M2C_UNK D_00653D00__00363E18 __asm__("D_00653D00");
extern "C" M2C_UNK D_00653D18__00363E18 __asm__("D_00653D18");
extern "C" M2C_UNK D_00653D30__00363E18 __asm__("D_00653D30");
extern "C" M2C_UNK D_00653D48__00363E18 __asm__("D_00653D48");
extern "C" M2C_UNK D_00653D60__00363E18 __asm__("D_00653D60");
extern "C" M2C_UNK D_00653D78__00363E18 __asm__("D_00653D78");
extern "C" M2C_UNK D_00653D90__00363E18 __asm__("D_00653D90");
extern "C" M2C_UNK D_00653DA0__00363E18 __asm__("D_00653DA0");
extern "C" M2C_UNK D_00653DB0__00363E18 __asm__("D_00653DB0");

extern "C" void func_00363E18__def(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) __asm__("func_00363E18");
extern "C" void func_00363E18__def(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s64 sp[2];
    M2C_UNK sp10[4];
    M2C_UNK sp20[4];
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    M2C_UNK (*temp_6_2)(void *, M2C_UNK);
    M2C_UNK (*temp_6_3)(void *, M2C_UNK);
    M2C_UNK (*temp_6_4)(void *, void *);
    M2C_UNK (*temp_6_5)(void *, void *);
    f32 (*temp_5)(void *, M2C_UNK);
    s32 *temp_4;
    s32 var_20;
    s32 var_2;
    void **var_19;
    void **var_21;
    void **var_22;
    void *temp_16;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_4_2;
    void *temp_6_6;
    void *temp_6_7;
    void *temp_6_8;
    void *temp_6_9;

    temp_4 = M2C_FIELD(arg0, s32 **, 0xCC);
    if (*temp_4 != 0) {
        var_20 = 0;
        var_22 = arg0 + 0x138;
        var_21 = arg0 + 0x114;
        M2C_FIELD(arg0, void **, 0xF8) = func_003653AC__00363E18(temp_4, (s32) &D_00653CB8__00363E18);
        var_19 = arg0 + 0xD0;
        M2C_FIELD(arg0, void **, 0xFC) = func_003653AC__00363E18(M2C_FIELD(arg0, s32 **, 0xCC), (s32) &D_00653CD0__00363E18);
        M2C_FIELD(arg0, void **, 0x100) = func_003653AC__00363E18(M2C_FIELD(arg0, s32 **, 0xCC), (s32) &D_00653CE8__00363E18);
        M2C_FIELD(arg0, void **, 0x104) = func_003653AC__00363E18(M2C_FIELD(arg0, s32 **, 0xCC), (s32) &D_00653D00__00363E18);
        M2C_FIELD(arg0, void **, 0x108) = func_003653AC__00363E18(M2C_FIELD(arg0, s32 **, 0xCC), (s32) &D_00653D18__00363E18);
        M2C_FIELD(arg0, void **, 0x10C) = func_003653AC__00363E18(M2C_FIELD(arg0, s32 **, 0xCC), (s32) &D_00653D30__00363E18);
        M2C_FIELD(arg0, void **, 0x110) = func_003653AC__00363E18(M2C_FIELD(arg0, s32 **, 0xCC), (s32) &D_00653D48__00363E18);
        temp_2 = func_003653AC__00363E18(M2C_FIELD(arg0, s32 **, 0xCC), (s32) &D_00653D60__00363E18);
        temp_3 = M2C_FIELD(temp_2, void **, 0x4C);
        temp_6 = M2C_FIELD(temp_3, M2C_UNK (**)(void *, M2C_UNK), 0x1E4);
        temp_6((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x1E0), 0);
        temp_2_2 = func_003653AC__00363E18(M2C_FIELD(arg0, s32 **, 0xCC), (s32) &D_00653D78__00363E18);
        temp_3_2 = M2C_FIELD(temp_2_2, void **, 0x4C);
        temp_6_2 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x1E4);
        temp_6_2((void *)temp_2_2 + M2C_FIELD(temp_3_2, s16 *, 0x1E0), 0);
        temp_3_3 = M2C_FIELD(arg0, void **, 0x108);
        M2C_FIELD(arg0, void **, 0xF4) = func_003653F0__00363E18(M2C_FIELD(arg0, s32 **, 0xCC), (s32) &D_00653D90__00363E18);
        temp_2_3 = M2C_FIELD(temp_3_3, void **, 0x4C);
        temp_6_3 = M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, M2C_UNK), 0xA4);
        temp_6_3((void *)temp_3_3 + M2C_FIELD(temp_2_3, s16 *, 0xA0), 0x100);
        temp_4_2 = M2C_FIELD(arg0, void **, 0x108);
        temp_2_4 = M2C_FIELD(temp_4_2, void **, 0x4C);
        temp_5 = M2C_FIELD(temp_2_4, f32 (**)(void *, M2C_UNK), 0x194);
        temp_16 = (void *)temp_4_2 + M2C_FIELD(temp_2_4, s16 *, 0x108);
        M2C_FIELD((temp_2_4 + 0x108), M2C_UNK (**)(void *, f32), 4)(temp_16, (temp_5((void *)temp_4_2 + M2C_FIELD(temp_2_4, s16 *, 0x190), temp_5) - 10.0f) + 0.5f);
        var_2 = 0 < 8;
        do {
            if (var_2 == 0) {
                func_00457D84__00363E18((s32) sp20, var_20 + 2, arg2, arg3, arg4, arg5, arg6, arg7);
                func_00458394__00363E18((s32) sp, (s32) &D_00653DB0__00363E18, (s32) sp20);
                *var_19 = func_003653F0__00363E18(M2C_FIELD(arg0, s32 **, 0xCC), (*(s32 *)((u8 *)sp + 0x0)));
                func_00457DD0__00363E18((s32) sp, 2);
                func_00457DD0__00363E18((s32) sp20, 2);
            } else {
                func_00457D84__00363E18((s32) sp10, var_20 + 2, arg2, arg3, arg4, arg5, arg6, arg7);
                func_00458394__00363E18((s32) sp, (s32) &D_00653DA0__00363E18, (s32) sp10);
                *var_19 = func_003653F0__00363E18(M2C_FIELD(arg0, s32 **, 0xCC), (*(s32 *)((u8 *)sp + 0x0)));
                func_00457DD0__00363E18((s32) sp, 2);
                func_00457DD0__00363E18((s32) sp10, 2);
            }
            var_20 += 1;
            var_19 += 1;
            temp_2_5 = func_0034C444__00363E18(func_003C7F50__00363E18(0x10, 0xB0));
            *var_21 = temp_2_5;
            temp_3_4 = M2C_FIELD(temp_2_5, void **, 0x4C);
            var_21 += 1;
            temp_6_4 = M2C_FIELD(temp_3_4, M2C_UNK (**)(void *, void *), 0x74);
            temp_6_4((void *)temp_2_5 + M2C_FIELD(temp_3_4, s16 *, 0x70), M2C_FIELD(arg0, void **, 0x10C));
            temp_2_6 = func_0034C444__00363E18(func_003C7F50__00363E18(0x10, 0xB0));
            *var_22 = temp_2_6;
            temp_3_5 = M2C_FIELD(temp_2_6, void **, 0x4C);
            var_22 += 1;
            temp_6_5 = M2C_FIELD(temp_3_5, M2C_UNK (**)(void *, void *), 0x74);
            temp_6_5((void *)temp_2_6 + M2C_FIELD(temp_3_5, s16 *, 0x70), M2C_FIELD(arg0, void **, 0x110));
            var_2 = var_20 < 8;
        } while (var_20 < 9);
        temp_6_6 = M2C_FIELD(arg0, void **, 0xF8);
        temp_2_7 = M2C_FIELD(temp_6_6, void **, 0x4C);
        M2C_FIELD(temp_2_7, M2C_UNK (**)(void *, M2C_UNK, void *), 0xEC)((void *)temp_6_6 + M2C_FIELD(temp_2_7, s16 *, 0xE8), 0x49, temp_6_6);
        temp_6_7 = M2C_FIELD(arg0, void **, 0xFC);
        temp_2_8 = M2C_FIELD(temp_6_7, void **, 0x4C);
        M2C_FIELD(temp_2_8, M2C_UNK (**)(void *, M2C_UNK, void *), 0xEC)((void *)temp_6_7 + M2C_FIELD(temp_2_8, s16 *, 0xE8), 0x4A, temp_6_7);
        temp_6_8 = M2C_FIELD(arg0, void **, 0x100);
        temp_2_9 = M2C_FIELD(temp_6_8, void **, 0x4C);
        M2C_FIELD(temp_2_9, M2C_UNK (**)(void *, M2C_UNK, void *), 0xEC)((void *)temp_6_8 + M2C_FIELD(temp_2_9, s16 *, 0xE8), 0x4B, temp_6_8);
        temp_6_9 = M2C_FIELD(arg0, void **, 0x10C);
        temp_2_10 = M2C_FIELD(temp_6_9, void **, 0x4C);
        M2C_FIELD(temp_2_10, M2C_UNK (**)(void *, M2C_UNK, void *), 0xEC)((void *)temp_6_9 + M2C_FIELD(temp_2_10, s16 *, 0xE8), 0x4C, temp_6_9);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003626B4", func_00363E18);
#endif

/* m2c --context */
extern "C" void func_00364180(void *arg0, s32 arg1) {
    s32 var_21;
    void **var_17;
    void **var_18;
    void **var_19;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_6;
    void *temp_6_10;
    void *temp_6_11;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_6_4;
    void *temp_6_5;
    void *temp_6_6;
    void *temp_6_7;
    void *temp_6_8;
    void *temp_6_9;

    if (*M2C_FIELD(arg0, s32 **, 0xCC) != 0) {
        var_19 = arg0 + 0x138;
        var_18 = arg0 + 0x114;
        var_17 = arg0 + 0xD0;
        var_21 = 8;
        do {
            temp_6 = *var_17;
            var_21 -= 1;
            temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
            var_17 += 1;
            M2C_FIELD(temp_2, void (**)(void *, s32), 0x9C)((char *)temp_6 + M2C_FIELD(temp_2, s16 *, 0x98), arg1);
            temp_6_2 = *var_18;
            temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
            var_18 += 1;
            M2C_FIELD(temp_2_2, void (**)(void *, s32), 0x1E4)((char *)temp_6_2 + M2C_FIELD(temp_2_2, s16 *, 0x1E0), arg1);
            temp_6_3 = *var_19;
            temp_2_3 = M2C_FIELD(temp_6_3, void **, 0x4C);
            var_19 += 1;
            M2C_FIELD(temp_2_3, void (**)(void *, s32), 0x1E4)((char *)temp_6_3 + M2C_FIELD(temp_2_3, s16 *, 0x1E0), arg1);
        } while (var_21 >= 0);
        temp_6_4 = M2C_FIELD(arg0, void **, 0xF4);
        temp_2_4 = M2C_FIELD(temp_6_4, void **, 0x4C);
        M2C_FIELD(temp_2_4, void (**)(void *, s32), 0x9C)((char *)temp_6_4 + M2C_FIELD(temp_2_4, s16 *, 0x98), arg1);
        temp_6_5 = M2C_FIELD(arg0, void **, 0xF8);
        temp_2_5 = M2C_FIELD(temp_6_5, void **, 0x4C);
        M2C_FIELD(temp_2_5, void (**)(void *, s32), 0x1E4)((char *)temp_6_5 + M2C_FIELD(temp_2_5, s16 *, 0x1E0), arg1);
        temp_6_6 = M2C_FIELD(arg0, void **, 0xFC);
        temp_2_6 = M2C_FIELD(temp_6_6, void **, 0x4C);
        M2C_FIELD(temp_2_6, void (**)(void *, s32), 0x1E4)((char *)temp_6_6 + M2C_FIELD(temp_2_6, s16 *, 0x1E0), arg1);
        temp_6_7 = M2C_FIELD(arg0, void **, 0x100);
        temp_2_7 = M2C_FIELD(temp_6_7, void **, 0x4C);
        M2C_FIELD(temp_2_7, void (**)(void *, s32), 0x1E4)((char *)temp_6_7 + M2C_FIELD(temp_2_7, s16 *, 0x1E0), arg1);
        temp_6_8 = M2C_FIELD(arg0, void **, 0x104);
        temp_2_8 = M2C_FIELD(temp_6_8, void **, 0x4C);
        M2C_FIELD(temp_2_8, void (**)(void *, s32), 0x1E4)((char *)temp_6_8 + M2C_FIELD(temp_2_8, s16 *, 0x1E0), arg1);
        temp_6_9 = M2C_FIELD(arg0, void **, 0x108);
        temp_2_9 = M2C_FIELD(temp_6_9, void **, 0x4C);
        M2C_FIELD(temp_2_9, void (**)(void *, s32), 0x1E4)((char *)temp_6_9 + M2C_FIELD(temp_2_9, s16 *, 0x1E0), arg1);
        temp_6_10 = M2C_FIELD(arg0, void **, 0x10C);
        temp_2_10 = M2C_FIELD(temp_6_10, void **, 0x4C);
        M2C_FIELD(temp_2_10, void (**)(void *, s32), 0x1E4)((char *)temp_6_10 + M2C_FIELD(temp_2_10, s16 *, 0x1E0), arg1);
        temp_6_11 = M2C_FIELD(arg0, void **, 0x110);
        temp_2_11 = M2C_FIELD(temp_6_11, void **, 0x4C);
        M2C_FIELD(temp_2_11, void (**)(void *, s32), 0x1E4)((char *)temp_6_11 + M2C_FIELD(temp_2_11, s16 *, 0x1E0), arg1);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 210/210 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" void func_00350984__00364334(void *, s32, s32, s32, s32, s32) __asm__("func_00350984");
extern "C" s32 func_003C7EA0__00364334(s32) __asm__("func_003C7EA0");
extern "C" void *func_003502C0__00364334(s32, s32, void *, s32, s32, s32) __asm__("func_003502C0");
extern "C" void func_00350C34__00364334(void *, void *) __asm__("func_00350C34");
extern "C" s32 func_003C7F50__00364334(s32, s32) __asm__("func_003C7F50");
extern "C" u8 *func_0034DF14__00364334(s32, s32, s32, s32, s32, s32, f32, f32, f32) __asm__("func_0034DF14");
extern "C" u8 D_00653DC4__00364334[] __asm__("D_00653DC4");
extern "C" u8 D_00653DC8__00364334[] __asm__("D_00653DC8");
extern "C" u8 D_00653DCC__00364334[] __asm__("D_00653DCC");
extern "C" u8 D_00653DD0__00364334[] __asm__("D_00653DD0");
extern "C" u8 D_00653DD4__00364334[] __asm__("D_00653DD4");
extern "C" u8 D_00657278__00364334[] __asm__("D_00657278");

extern "C" s32 *func_00364334(void *self, s32 a1)
{
    u8 *p = (u8 *)self;
    s32 buf[5];
    u8 *s = (u8 *)buf;
    u8 *vt;
    u8 *obj;
    f32 f;
    s32 v;
    s32 *q;

    func_00350984__00364334(self, a1, 0x140, 0xF0, 8, 0);

    s[2] = 0xE6;
    s[3] = 0x7F;
    s[1] = 0xD0;
    s[0] = 0x3F;
    s[4] = 0x3F;
    f = *(f32 *)D_00653DC4__00364334;
    *(u8 *)(p + 0x70) = 0;
    s[6] = 0xE6;
    s[7] = 0xFF;
    s[5] = 0xD0;
    *(u8 **)(p + 0x5C) = D_00657278__00364334;
    s[8] = 0x3F;
    s[11] = 0x7F;
    s[10] = 0xE6;
    s[9] = 0xD0;
    {
        s32 c0 = buf[0];
        s32 c1 = buf[1];
        s32 c2 = buf[2];
        *(s32 *)(p + 0x14) = c0;
        *(s32 *)(p + 0x1C) = c2;
        *(s32 *)(p + 0x18) = c1;
    }
    vt = D_00657278__00364334;
    ((void (*)(void *, f32, f32))*(u32 *)(vt + 0x13C))(p + *(s16 *)(vt + 0x138), f, f);

    *(s32 *)(p + 0x48) |= 0x80;

    v = func_003C7EA0__00364334(0x44);
    func_00350C34__00364334(self, func_003502C0__00364334(v, 0x27, self, 0, 7, 1));
    v = func_003C7EA0__00364334(0x44);
    func_00350C34__00364334(self, func_003502C0__00364334(v, 0x28, self, 0, 7, 1));

    q = *(s32 **)p;
    *(s32 **)(p + 0x60) = q;
    *(s32 *)(p + 0x64) = *q;
    v = func_003C7F50__00364334(0x10, 0xF0);

    s[0xC] = 0;
    s[0xF] = 0;
    s[0xD] = 0;
    s[0xE] = 0;
    obj = func_0034DF14__00364334(v, 1, 0, 0x20, 0x200, buf[3],
                        *(f32 *)D_00653DC8__00364334, *(f32 *)D_00653DCC__00364334, *(f32 *)D_00653DD0__00364334);
    *(u8 **)(p + 0x68) = obj;

    vt = *(u8 **)(obj + 0x4C);
    s[0x10] = 0xB4;
    s[0x13] = 0xFF;
    s[0x12] = 0xB4;
    s[0x11] = 0xB4;
    ((void (*)(void *, s32, void *))*(u32 *)(vt + 0x124))(obj + *(s16 *)(vt + 0x120), buf[4], vt);

    obj = *(u8 **)(p + 0x68);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32, void *))*(u32 *)(vt + 0x284))(obj + *(s16 *)(vt + 0x280), 4, obj);

    obj = *(u8 **)(p + 0x68);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32, s32, void *, f32))*(u32 *)(vt + 0x28C))(obj + *(s16 *)(vt + 0x288), 0x2E, 0x12C, obj, *(f32 *)D_00653DD4__00364334);

    *(u8 *)(p + 0x70) = 0;
    *(s32 *)(p + 0x6C) = 0;
    return (s32 *)self;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003626B4", func_00364334);
#endif

/* m2c --context */
extern "C" void func_00350B24__00364568(void *, s32) __asm__("func_00350B24");
extern "C" M2C_UNK D_00657278__00364568 __asm__("D_00657278");

struct func_00364568_V1B { char pad[76]; };
struct func_00364568_V1 : func_00364568_V1B { virtual ~func_00364568_V1(); };
extern "C" void func_00364568(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0x68);
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &D_00657278__00364568;
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
        delete (func_00364568_V1 *)temp_6;
    }
    func_00350B24__00364568(arg0, arg1);
}

extern "C" M2C_UNK func_00351104();
extern "C" M2C_UNK func_00364CDC(s32, M2C_UNK);

extern "C" void func_003645CC(s32 arg0) {
    func_00351104();
    func_00364CDC(arg0, 0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00351594__003645FC(void *) __asm__("func_00351594");
extern "C" void func_00364CDC__003645FC(void *, s32) __asm__("func_00364CDC");
extern "C" void func_003651E0__003645FC(void *, s32, s32) __asm__("func_003651E0");
extern "C" void func_003738F4__003645FC(void *) __asm__("func_003738F4");
extern "C" M2C_UNK D_005E20A8__003645FC __asm__("D_005E20A8");

extern "C" void func_003645FC(void *arg0) {
    func_003738F4__003645FC(M2C_FIELD(&D_005E20A8__003645FC, void **, 0x18));
    func_00364CDC__003645FC(arg0, 0);
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    func_00351594__003645FC(arg0);
    func_003651E0__003645FC(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(&D_005E20A8__003645FC, void **, 0x1C), void **, 0xC), void **, 0x28), void **, 0xCC), 0, 0x29);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003626B4", func_003645FC);
#endif

/* m2c --context */
extern "C" void func_00351464__00364668(void *, f32) __asm__("func_00351464");
extern "C" void func_00365178__00364668(void *, f32) __asm__("func_00365178");
extern "C" void *D_005E20C4__00364668 __asm__("D_005E20C4");

extern "C" void func_00364668(void *arg0, f32 fparg0) {
    M2C_FIELD(arg0, f32 *, 0x6C) = (f32) (M2C_FIELD(arg0, f32 *, 0x6C) + fparg0);
    func_00351464__00364668(arg0, fparg0);
    func_00365178__00364668(M2C_FIELD(M2C_FIELD(M2C_FIELD(D_005E20C4__00364668, void **, 0xC), void **, 0x28), void **, 0xCC), fparg0);
}

/* m2c --context */
extern "C" void func_00351328__003646B8(void *) __asm__("func_00351328");
extern "C" void func_003650D4__003646B8(void *) __asm__("func_003650D4");
extern "C" void *D_005E20C4__003646B8 __asm__("D_005E20C4");

struct func_003646B8_V1B { char pad[76]; };
struct func_003646B8_V1 : func_003646B8_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
extern "C" void func_003646B8(void *arg0) {
    void (*temp_5)(void *);
    void *temp_2;
    void *temp_3;

    func_00351328__003646B8(arg0);
    if (M2C_FIELD(arg0, s8 *, 0x70) != 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0x68);
        temp_2 = M2C_FIELD(temp_3, void **, 0x4C);
        temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0x84);
        ((func_003646B8_V1 *)temp_3)->f();
    }
    func_003650D4__003646B8(M2C_FIELD(M2C_FIELD(M2C_FIELD(D_005E20C4__003646B8, void **, 0xC), void **, 0x28), void **, 0xCC));
}

/* m2c --context */
extern "C" s32 func_00352E78__00364718(s32, f32) __asm__("func_00352E78");
extern "C" M2C_UNK D_00652A30__00364718 __asm__("D_00652A30");

extern "C" void func_00364718(void *arg0) {
    s32 temp_17;
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x5C);
    temp_17 = M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(temp_2, void (**)(void *), 0x164)(arg0 + M2C_FIELD(temp_2, s16 *, 0x160));
    if (temp_17 != M2C_FIELD(arg0, s32 *, 0xC)) {
        func_00352E78__00364718((s32) &D_00652A30__00364718, 1.0f);
    }
}

/* m2c --context */
extern "C" s32 func_00352E78__00364778(s32, f32) __asm__("func_00352E78");
extern "C" M2C_UNK D_00652A30__00364778 __asm__("D_00652A30");

extern "C" void func_00364778(void *arg0) {
    s32 temp_17;
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x5C);
    temp_17 = M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(temp_2, void (**)(void *), 0x15C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x158));
    if (temp_17 != M2C_FIELD(arg0, s32 *, 0xC)) {
        func_00352E78__00364778((s32) &D_00652A30__00364778, 1.0f);
    }
}

extern "C" M2C_UNK func_00364CDC__003647D8(void *, M2C_UNK) __asm__("func_00364CDC");

extern "C" void func_003647D8(void *arg0) {
    if (M2C_FIELD(arg0, s8 *, 0x70) != 0) {
        if (M2C_FIELD(arg0, f32 *, 0x6C) > 0.75f) {
            func_00364CDC__003647D8(arg0, 0);
        }
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/003626B4", D_00653DE8);

#ifdef NON_MATCHING
/* equivalent: eq 750/750 seeds, cover 0.97; arm 24/24 states, cover 0.12 */
/* ghidra */
struct code_0036481C {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" float D_00653E2C__0036481C __asm__("D_00653E2C");
extern "C" float D_00653E30__0036481C __asm__("D_00653E30");
extern "C" int D_006090E0__0036481C __asm__("D_006090E0");
extern "C" int D_006090DC__0036481C __asm__("D_006090DC");
extern "C" void * D_005E20CC__0036481C __asm__("D_005E20CC");
extern "C" int D_00608314__0036481C __asm__("D_00608314");
extern "C" int D_005E2710__0036481C __asm__("D_005E2710");
extern "C" u32 D_00653E34__0036481C __asm__("D_00653E34");
extern "C" int D_005E20C4__0036481C __asm__("D_005E20C4");
extern "C" s32 func_00108BBC__0036481C(void *, void *) __asm__("func_00108BBC");
extern "C" void func_002B0404__0036481C(void *) __asm__("func_002B0404");
extern "C" void func_002FA2C4__0036481C(void *, s32, s32) __asm__("func_002FA2C4");
extern "C" void func_002FB0C8__0036481C(void *) __asm__("func_002FB0C8");
extern "C" void func_0030245C__0036481C(void *, s32) __asm__("func_0030245C");
extern "C" s32 func_00352E78__0036481C(f32, s32) __asm__("func_00352E78");
extern "C" void func_00364CDC__0036481C(void *, s32) __asm__("func_00364CDC");
extern "C" void func_0038C130__0036481C(void *, s32, s32, f32) __asm__("func_0038C130");
extern "C" void func_003B239C__0036481C(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__0036481C(void *, s32, s32) __asm__("func_003B2608");
extern "C" void func_003C0660__0036481C() __asm__("func_003C0660");
extern "C" void func_003EB1E0__0036481C(void *, s32) __asm__("func_003EB1E0");
extern "C" s32 func_0041D160__0036481C(s32, s32, s32, s32) __asm__("func_0041D160");
extern "C" s32 func_0041E1C8__0036481C(s32, s32) __asm__("func_0041E1C8");
extern "C" s32 func_00421BDC__0036481C(void *, void *, s32) __asm__("func_00421BDC");
extern "C" s32 func_00457AB0__0036481C(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0036481C(s32, s32) __asm__("func_00457DD0");
extern "C" void func_004616AC__0036481C() __asm__("func_004616AC");

extern "C" u8 D_00652348__0036481C __asm__("D_00652348");
extern "C" u8 D_00653DE8__0036481C __asm__("D_00653DE8");
extern "C" u8 D_00653E18__0036481C __asm__("D_00653E18");
extern "C" u8 D_00653E08__0036481C __asm__("D_00653E08");
extern "C" void func_0036481C(void *param_1,s32 param_2,s32 param_3,s32 param_4) {
  void *pvVar1;
  int iVar2;
  u8 *puVar3;
  s32 lVar4;
  s32 lVar5;
  s32 lVar6;
  u32 auStack_60 [4];
  u8 auStack_50 [32];
  
  lVar6 = (s32)(int)auStack_60;
  if (D_00653E2C__0036481C <= *(float *)((int)param_1 + 0x6c)) {
    if ((*(char *)((int)param_1 + 0x70) == '\0') && (param_2 == 1)) {
      func_00364CDC__0036481C(param_1,1);
    }
    else if ((*(char *)((int)param_1 + 0x70) == '\0') || (param_2 != 1)) {
      func_00352E78__0036481C(D_00653E30__0036481C,((s32)&D_00652348__0036481C));
      iVar2 = D_006090DC__0036481C;
      lVar5 = (s32)D_006090E0__0036481C;
      lVar4 = (s32)D_006090DC__0036481C;
      func_00457AB0__0036481C(lVar6,((s32)&D_00653DE8__0036481C),-1);
      lVar4 = func_0041E1C8__0036481C(lVar4,lVar6);
      iVar2 = *(int *)((int)lVar4 * 4 + *(int *)(iVar2 + 0x4c));
      func_00457DD0__0036481C(lVar6,2);
      auStack_60[0] = (u32)(*(int *)((int)param_1 + 0xc) != *(int *)param_1);
      func_0041D160__0036481C(lVar5,0,(s32)iVar2,lVar6);
      func_004616AC__0036481C();
      func_003C0660__0036481C();
      if (param_2 == 0) {
        if (*(char *)((int)param_1 + 0x70) == '\0') {
          func_0038C130__0036481C(D_005E20CC__0036481C, 0, 0, 0.0f);
          func_003EB1E0__0036481C(*(void **)(D_00608314__0036481C + 0x138), 0);
          puVar3 = auStack_50;
          func_00457AB0__0036481C((s32)(int)puVar3,((s32)&D_00653E18__0036481C),-1);
          lVar6 = func_00421BDC__0036481C(puVar3,(void *)0x0,0);
          func_00457DD0__0036481C((s32)(int)puVar3,2);
          *(u32 *)lVar6 = D_00653E34__0036481C;
          iVar2 = **(int **)(D_005E2710__0036481C + 0x1c8);
          pvVar1 = (void *)(**(code_0036481C **)(iVar2 + 0x224))
                                     ((int)*(int **)(D_005E2710__0036481C + 0x1c8) +
                                      (int)*(short *)(iVar2 + 0x220));
          iVar2 = **(int **)(D_005E2710__0036481C + 0x1c8);
          iVar2 = (**(code_0036481C **)(iVar2 + 0x224))
                            ((int)*(int **)(D_005E2710__0036481C + 0x1c8) + (int)*(short *)(iVar2 + 0x220));
          func_002FA2C4__0036481C(pvVar1, (s32)*(int *)(iVar2 + 0x180), 0);
          iVar2 = **(int **)(D_005E2710__0036481C + 0x1c8);
          iVar2 = (**(code_0036481C **)(iVar2 + 0x234))
                            ((int)*(int **)(D_005E2710__0036481C + 0x1c8) + (int)*(short *)(iVar2 + 0x230));
          if ((*(u32 *)(iVar2 + 0xc) & 0x80000) != 0) {
            iVar2 = **(int **)(D_005E2710__0036481C + 0x1c8);
            pvVar1 = (void *)(**(code_0036481C **)(iVar2 + 0x234))
                                       ((int)*(int **)(D_005E2710__0036481C + 0x1c8) +
                                        (int)*(short *)(iVar2 + 0x230));
            func_0030245C__0036481C(pvVar1,0);
          }
          iVar2 = **(int **)(D_005E2710__0036481C + 0x1c8);
          pvVar1 = (void *)(**(code_0036481C **)(iVar2 + 0x234))
                                     ((int)*(int **)(D_005E2710__0036481C + 0x1c8) +
                                      (int)*(short *)(iVar2 + 0x230));
          func_002FB0C8__0036481C(pvVar1);
          iVar2 = **(int **)(D_005E2710__0036481C + 0x1c8);
          pvVar1 = (void *)(**(code_0036481C **)(iVar2 + 0x214))
                                     ((int)*(int **)(D_005E2710__0036481C + 0x1c8) +
                                      (int)*(short *)(iVar2 + 0x210));
          func_003B239C__0036481C(puVar3);
          func_003B2608__0036481C(puVar3,((s32)&D_00653E08__0036481C),0x2f);
          lVar6 = func_00108BBC__0036481C(pvVar1,puVar3);
          if ((lVar6 != 0) && (*(char *)((int)lVar6 + 0x584) != '\0')) {
            func_002B0404__0036481C((void *)((int)lVar6 + 0x564));
          }
        }
        else {
          func_0038C130__0036481C(D_005E20CC__0036481C, 0, 0, 0.0f);
          func_003EB1E0__0036481C(*(void **)(D_00608314__0036481C + 0x138), 1);
          iVar2 = **(int **)(D_005E2710__0036481C + 0x1c8);
          pvVar1 = (void *)(**(code_0036481C **)(iVar2 + 0x224))
                                     ((int)*(int **)(D_005E2710__0036481C + 0x1c8) +
                                      (int)*(short *)(iVar2 + 0x220));
          iVar2 = **(int **)(D_005E2710__0036481C + 0x1c8);
          iVar2 = (**(code_0036481C **)(iVar2 + 0x224))
                            ((int)*(int **)(D_005E2710__0036481C + 0x1c8) + (int)*(short *)(iVar2 + 0x220));
          func_002FA2C4__0036481C(pvVar1, (s32)*(int *)(iVar2 + 0x180), 0);
          iVar2 = **(int **)(D_005E2710__0036481C + 0x1c8);
          iVar2 = (**(code_0036481C **)(iVar2 + 0x234))
                            ((int)*(int **)(D_005E2710__0036481C + 0x1c8) + (int)*(short *)(iVar2 + 0x230));
          if ((*(u32 *)(iVar2 + 0xc) & 0x80000) != 0) {
            iVar2 = **(int **)(D_005E2710__0036481C + 0x1c8);
            pvVar1 = (void *)(**(code_0036481C **)(iVar2 + 0x234))
                                       ((int)*(int **)(D_005E2710__0036481C + 0x1c8) +
                                        (int)*(short *)(iVar2 + 0x230));
            func_0030245C__0036481C(pvVar1,0);
          }
          iVar2 = **(int **)(D_005E2710__0036481C + 0x1c8);
          pvVar1 = (void *)(**(code_0036481C **)(iVar2 + 0x234))
                                     ((int)*(int **)(D_005E2710__0036481C + 0x1c8) +
                                      (int)*(short *)(iVar2 + 0x230));
          func_002FB0C8__0036481C(pvVar1);
          iVar2 = **(int **)(D_005E2710__0036481C + 0x1c8);
          pvVar1 = (void *)(**(code_0036481C **)(iVar2 + 0x214))
                                     ((int)*(int **)(D_005E2710__0036481C + 0x1c8) +
                                      (int)*(short *)(iVar2 + 0x210));
          func_003B239C__0036481C(auStack_50);
          func_003B2608__0036481C(auStack_50,((s32)&D_00653E08__0036481C),0x2f);
          puVar3 = auStack_50;
          lVar6 = func_00108BBC__0036481C(pvVar1,puVar3);
          if ((lVar6 != 0) && (*(char *)((int)lVar6 + 0x584) != '\0')) {
            func_002B0404__0036481C((void *)((int)lVar6 + 0x564));
          }
          func_00457AB0__0036481C((s32)(int)puVar3,((s32)&D_00653E18__0036481C),-1);
          lVar6 = func_00421BDC__0036481C(puVar3,(void *)0x0,0);
          func_00457DD0__0036481C((s32)(int)puVar3,2);
          *(u32 *)lVar6 = 0;
        }
      }
      (**(code_0036481C **)(*(int *)(D_005E20C4__0036481C + 0x3c) + 0xa4))
                (D_005E20C4__0036481C + *(short *)(*(int *)(D_005E20C4__0036481C + 0x3c) + 0xa0));
    }
    else {
      func_00364CDC__0036481C(param_1,0);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003626B4", func_0036481C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003626B4", D_00653E18);

INCLUDE_RODATA("asm/nonmatchings/cod/003626B4", D_00653E2C);

INCLUDE_RODATA("asm/nonmatchings/cod/003626B4", D_00653E30);

INCLUDE_RODATA("asm/nonmatchings/cod/003626B4", D_00653E34);

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
extern "C" f32 D_00653E38__00364CDC __asm__("D_00653E38");
extern "C" f32 D_00653E3C__00364CDC __asm__("D_00653E3C");
extern "C" f32 D_00653E40__00364CDC __asm__("D_00653E40");
extern "C" f32 D_00653E44__00364CDC __asm__("D_00653E44");
extern "C" f32 D_00653E48__00364CDC __asm__("D_00653E48");
typedef void (*fni_00364CDC)(void *, s32, void *, s32);
typedef void (*fnf_00364CDC)(void *, void *, f32, f32);

static inline void vi_00364CDC(u8 *o, s32 k, s32 a3) {
  u8 *vt = *(u8 **)(o + 0x40);
  ((fni_00364CDC)*(void **)(vt + 0x74))(o + *(s16 *)(vt + 0x70), k, o, a3);
}
static inline void vf_00364CDC(u8 *o, f32 a, f32 b) {
  u8 *vt = *(u8 **)(o + 0x40);
  ((fnf_00364CDC)*(void **)(vt + 0x64))(o + *(s16 *)(vt + 0x60), o, a, b);
}

extern "C" void func_00364CDC__def(u8 *p, s32 on, s32 parg2, s32 parg3) __asm__("func_00364CDC");
extern "C" void func_00364CDC__def(u8 *p, s32 on, s32 parg2, s32 parg3) {
  *(u8 *)(p + 0x70) = on != 0;
  f32 s = D_00653E38__00364CDC;
  if (*(s8 *)(p + 0x70) != 0) {
    vi_00364CDC(*(u8 **)(p + 0x60), 0x24, parg3);
    vi_00364CDC(*(u8 **)(p + 0x64), 0x25, parg3);
    vf_00364CDC(*(u8 **)(p + 0x60), s, D_00653E3C__00364CDC);
    vf_00364CDC(*(u8 **)(p + 0x64), s, D_00653E40__00364CDC);
  } else {
    vi_00364CDC(*(u8 **)(p + 0x60), 0x27, parg3);
    vi_00364CDC(*(u8 **)(p + 0x64), 0x28, parg3);
    vf_00364CDC(*(u8 **)(p + 0x60), s, D_00653E44__00364CDC);
    vf_00364CDC(*(u8 **)(p + 0x64), s, D_00653E48__00364CDC);
  }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003626B4", func_00364CDC);
#endif

struct S364 { s32 a, b, c; s32 arr[16]; s8 f; };
extern "C" S364 *func_00364E4C(S364 *p) {
    s32 i;
    p->a = 0;
    p->b = 0;
    p->c = 0;
    p->f = 0;
    for (i = 15; i >= 0; i--) {
        p->arr[i] = 0;
    }
    return p;
}

extern "C" M2C_UNK func_0034B09C__00364E8C(s32) __asm__("func_0034B09C");
extern "C" M2C_UNK func_003C7EF0__00364E8C(s32 *) __asm__("func_003C7EF0");

extern "C" void func_00364E8C(s32 *arg0, s32 arg1) {
    func_0034B09C__00364E8C(*arg0);
    if (arg1 & 1) {
        func_003C7EF0__00364E8C(arg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00364ED4(...);
extern "C" s32 func_0034A930__00364ED4(int, s32) __asm__("func_0034A930");
extern "C" s32 func_0034A9DC__00364ED4(int, s32) __asm__("func_0034A9DC");
extern "C" s32 func_0034AA94__00364ED4(void *, s32) __asm__("func_0034AA94");
extern "C" s32 func_0038E404__00364ED4(u32 *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_0038E404");
extern "C" void func_003B2608__00364ED4(s32, s32, u8) __asm__("func_003B2608");
extern "C" s32 func_003B2A8C__00364ED4(s32, s32, s32) __asm__("func_003B2A8C");
extern "C" s32 func_00457D84__00364ED4(s32, s32) __asm__("func_00457D84");
extern "C" void func_00457DD0__00364ED4(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00458394__00364ED4(s32, s32, s32) __asm__("func_00458394");

extern "C" u8 D_00653E50__00364ED4 __asm__("D_00653E50");
extern "C" u8 D_00653E58__00364ED4 __asm__("D_00653E58");
extern "C" u8 D_00653E78__00364ED4 __asm__("D_00653E78");
extern "C" u8 D_00653E90__00364ED4 __asm__("D_00653E90");
extern "C" u8 D_00653EA8__00364ED4 __asm__("D_00653EA8");
extern "C" u8 D_00653EC0__00364ED4 __asm__("D_00653EC0");
extern "C" void func_00364ED4__def(s32 param_1) __asm__("func_00364ED4");
extern "C" void func_00364ED4__def(s32 param_1) {
  int iVar1;
  u32 uVar2;
  s32 uVar3;
  int iVar4;
  u32 *puVar5;
  int iVar6;
  u8 _frame[0xB0] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_b0)[32] = *(u8 (*)[32])(_frame + 0x0);
  u32 (&auStack_90)[4] = *(u32 (*)[4])(_frame + 0x20);
  u8 (&auStack_80)[16] = *(u8 (*)[16])(_frame + 0x30);
  u8 (&auStack_70)[16] = *(u8 (*)[16])(_frame + 0x40);
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_frame + 0x50);
  
  puVar5 = (u32 *)param_1;
  func_003B2608__00364ED4(auStack_b0,((s32)&D_00653E50__00364ED4),0xe);
  uVar3 = func_003B2A8C__00364ED4(auStack_b0,auStack_60,0);
  func_0038E404__00364ED4(param_1,uVar3,0,0,0,0,0,0);
  uVar2 = func_0034AA94__00364ED4(*puVar5,0);
  puVar5[1] = uVar2;
  uVar2 = func_0034A9DC__00364ED4(*puVar5,((s32)&D_00653E58__00364ED4));
  puVar5[2] = uVar2;
  iVar1 = 1;
  iVar6 = 0;
  do {
    iVar4 = iVar1;
    func_00457D84__00364ED4(auStack_80,iVar4);
    func_00458394__00364ED4(auStack_90,((s32)&D_00653E78__00364ED4),auStack_80);
    uVar2 = func_0034A930__00364ED4(*puVar5,auStack_90[0]);
    puVar5[iVar6 + 3] = uVar2;
    func_00457DD0__00364ED4(auStack_90,2);
    func_00457DD0__00364ED4(auStack_80,2);
    func_00457D84__00364ED4(auStack_70,iVar4);
    func_00458394__00364ED4(auStack_90,((s32)&D_00653E90__00364ED4),auStack_70);
    uVar2 = func_0034A930__00364ED4(*puVar5,auStack_90[0]);
    puVar5[iVar6 + 8] = uVar2;
    func_00457DD0__00364ED4(auStack_90,2);
    func_00457DD0__00364ED4(auStack_70,2);
    func_00457D84__00364ED4(auStack_80,iVar4);
    func_00458394__00364ED4(auStack_90,((s32)&D_00653EA8__00364ED4),auStack_80);
    uVar2 = func_0034A930__00364ED4(*puVar5,auStack_90[0]);
    puVar5[iVar6 + 0xd] = uVar2;
    func_00457DD0__00364ED4(auStack_90,2);
    func_00457DD0__00364ED4(auStack_80,2);
    iVar1 = iVar4 + 1;
    iVar6 = iVar4;
  } while (iVar4 < 5);
  uVar2 = func_0034A930__00364ED4(*puVar5,((s32)&D_00653EC0__00364ED4));
  puVar5[0x12] = uVar2;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003626B4", func_00364ED4);
#endif

/* m2c --context */
extern "C" void func_0034A764__003650D4(void *) __asm__("func_0034A764");
extern "C" M2C_UNK D_005E20A8__003650D4 __asm__("D_005E20A8");

extern "C" void func_003650D4(void *arg0) {
    s32 var_2;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0);
    var_2 = 0;
    if (temp_4 != NULL) {
        var_2 = M2C_FIELD(arg0, s8 *, 0x4C) == 0;
    }
    if (var_2 != 0) {
        func_0034A764__003650D4(temp_4);
        temp_3 = M2C_FIELD(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__003650D4; sm2_s; }), void **, 0x1C), void **, 0x3C);
        temp_2 = M2C_FIELD(temp_3, void * (**)(void *), 0xB4)(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__003650D4; sm2_s; }), void **, 0x1C) + M2C_FIELD(temp_3, s16 *, 0xB0));
        temp_3_2 = M2C_FIELD(temp_2, void **, 0x14);
        M2C_FIELD(temp_3_2, M2C_UNK (**)(void *), 0x14)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x10));
        temp_3_3 = M2C_FIELD(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__003650D4; sm2_s; }), void **, 0x1C), void **, 0x3C);
        func_0034A764__003650D4(*M2C_FIELD(M2C_FIELD(temp_3_3, void * (**)(void *), 0xAC)(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__003650D4; sm2_s; }), void **, 0x1C) + M2C_FIELD(temp_3_3, s16 *, 0xA8)), void ***, 0x84));
    }
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_00365178 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" int D_005E20C4__00365178 __asm__("D_005E20C4");
extern "C" void func_0034A864__00365178(void *, f32) __asm__("func_0034A864");

extern "C" void func_00365178__def(void *param_1,float param_2) __asm__("func_00365178");
extern "C" void func_00365178__def(void *param_1,float param_2) {
  int iVar1;
  int iVar2;
  
  if (*(void **)param_1 != (void *)0x0) {
    func_0034A864__00365178(*(void **)param_1,param_2);
    iVar2 = (**(code_00365178 **)(*(int *)(D_005E20C4__00365178 + 0x3c) + 0xac))
                      (D_005E20C4__00365178 + *(short *)(*(int *)(D_005E20C4__00365178 + 0x3c) + 0xa8));
    iVar1 = *(int *)(*(int *)(iVar2 + 0x84) + 0x2c);
    (**(code_00365178 **)(iVar1 + 0x1c))(param_2,*(int *)(iVar2 + 0x84) + (int)*(short *)(iVar1 + 0x18));
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003626B4", func_00365178);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 111/111 seeds, cover 0.80 */
/* ghidra */
struct code__003651E0 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" int D_005E20C4__003651E0 __asm__("D_005E20C4");
extern "C" void func_0034BE34__003651E0(void *, s32, s32) __asm__("func_0034BE34");
extern "C" void func_0035450C__003651E0(void *, s32, s32, s32) __asm__("func_0035450C");
extern "C" void func_003545FC__003651E0(void *, s32, s32, s32) __asm__("func_003545FC");
extern "C" void func_003546D4__003651E0(void *, s32, s32, s32, s32) __asm__("func_003546D4");
extern "C" void * func_00457CF8__003651E0(void *, void *) __asm__("func_00457CF8");

extern "C" void func_003651E0__def(int *param_1,u32 param_2,s32 param_3) __asm__("func_003651E0");
extern "C" void func_003651E0__def(int *param_1,u32 param_2,s32 param_3) {
  int iVar1;
  int *piVar2;
  s32 uVar3;
  int iVar4;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[16] = *(u8 (*)[16])(_frame + 0x0);
  
  if (*param_1 != 0) {
    piVar2 = param_1 + 3;
    func_0034BE34__003651E0(param_1[1],0,0);
    *(u8 *)(param_1 + 0x13) = 1;
    iVar1 = *(int *)(param_1[2] + 0x4c);
    iVar4 = 0xf;
    (**(code__003651E0 **)(iVar1 + 0xec))(param_1[2] + (int)*(short *)(iVar1 + 0xe8),param_3);
    iVar1 = *piVar2;
    while( true ) {
      iVar4 = iVar4 + -1;
      piVar2 = piVar2 + 1;
      (**(code__003651E0 **)(*(int *)(iVar1 + 0x4c) + 0x9c))
                (iVar1 + *(short *)(*(int *)(iVar1 + 0x4c) + 0x98),param_2 ^ 1);
      if (iVar4 < 0) break;
      iVar1 = *piVar2;
    }
    if (param_2 == 0) {
      uVar3 = (**(code__003651E0 **)(*(int *)(D_005E20C4__003651E0 + 0x3c) + 0xb4))
                        (D_005E20C4__003651E0 + *(short *)(*(int *)(D_005E20C4__003651E0 + 0x3c) + 0xb0));
      func_0035450C__003651E0(uVar3,0,0,0);
      uVar3 = (**(code__003651E0 **)(*(int *)(D_005E20C4__003651E0 + 0x3c) + 0xb4))
                        (D_005E20C4__003651E0 + *(short *)(*(int *)(D_005E20C4__003651E0 + 0x3c) + 0xb0));
      func_003545FC__003651E0(uVar3,0,0x11,7);
    }
    else {
      uVar3 = (**(code__003651E0 **)(*(int *)(D_005E20C4__003651E0 + 0x3c) + 0xb4))
                        (D_005E20C4__003651E0 + *(short *)(*(int *)(D_005E20C4__003651E0 + 0x3c) + 0xb0));
      func_0035450C__003651E0(uVar3,3,0,0);
      uVar3 = (**(code__003651E0 **)(*(int *)(D_005E20C4__003651E0 + 0x3c) + 0xb4))
                        (D_005E20C4__003651E0 + *(short *)(*(int *)(D_005E20C4__003651E0 + 0x3c) + 0xb0));
      func_003546D4__003651E0(uVar3,0xf,2,0,3);
    }
    piVar2 = (int *)(**(code__003651E0 **)(*(int *)(D_005E20C4__003651E0 + 0x3c) + 0xb4))
                              (D_005E20C4__003651E0 + *(short *)(*(int *)(D_005E20C4__003651E0 + 0x3c) + 0xb0));
    func_00457CF8__003651E0(auStack_40,piVar2 + 1);
    iVar1 = *(int *)(*piVar2 + 0x4c);
    (**(code__003651E0 **)(iVar1 + 0xf4))(*piVar2 + (int)*(short *)(iVar1 + 0xf0),auStack_40);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003626B4", func_003651E0);
#endif

extern "C" void *func_0034A9DC__003653AC(s32, s32) __asm__("func_0034A9DC");

extern "C" void *func_003653AC(s32 *arg0, s32 arg1) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = func_0034A9DC__003653AC(*arg0, arg1);
    temp_2_2 = M2C_FIELD(temp_2, void **, 0x4C);
    M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x1E4)(temp_2 + M2C_FIELD(temp_2_2, s16 *, 0x1E0), 0);
    return temp_2;
}

extern "C" void *func_0034A930__003653F0(s32, s32) __asm__("func_0034A930");

extern "C" void *func_003653F0(s32 *arg0, s32 arg1) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = func_0034A930__003653F0(*arg0, arg1);
    temp_2_2 = M2C_FIELD(temp_2, void **, 0x4C);
    M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x9C)(temp_2 + M2C_FIELD(temp_2_2, s16 *, 0x98), 0);
    return temp_2;
}

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
extern "C" void func_00350984__00365434(void *, s32, s32, s32, s32, s32) __asm__("func_00350984");
extern "C" u8 D_00657D18__00365434[] __asm__("D_00657D18");
extern "C" f32 D_00653ED0__00365434 __asm__("D_00653ED0");
typedef void (*fnf_00365434)(void *, f32, f32);
typedef void (*fnc_00365434)(void *, u32, u32, u32);

extern "C" u8 *func_00365434(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00350984__00365434(arg0, arg1, arg2, arg3, 8, 0);
    *(s32 *)(arg0 + 0x60) = arg1;
    u8 *vt = D_00657D18__00365434;
    *(u8 **)(arg0 + 0x5C) = vt;
    f32 s = D_00653ED0__00365434;
    ((fnf_00365434)*(void **)(vt + 0x13C))(arg0 + *(s16 *)(vt + 0x138), s, s);
    vt = *(u8 **)(arg0 + 0x5C);
    ((fnc_00365434)*(void **)(vt + 0x124))(arg0 + *(s16 *)(vt + 0x120), 0x7FE6D03F, 0xFFE6D03F, 0xFFE6D03F);
    *(s32 *)(arg0 + 0x74) = 0xA;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003626B4", func_00365434);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 232/232 seeds, cover 1.00 */
/* ghidra */
struct code__00365500 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" u8 D_00658C90__00365500 __asm__("D_00658C90");
extern "C" void func_003504C4__00365500(u32 *, int, int) __asm__("func_003504C4");
extern "C" void * func_003551BC__00365500(void *, s32) __asm__("func_003551BC");
extern "C" s32 func_003C7EA0__00365500(s32) __asm__("func_003C7EA0");

extern "C" u8 D_00653ED8__00365500 __asm__("D_00653ED8");
extern "C" u8 D_00653EE8__00365500 __asm__("D_00653EE8");
extern "C" u8 D_00653EF8__00365500 __asm__("D_00653EF8");
extern "C" void func_00365500(s32 param_1) {
  short sVar1;
  u32 uVar2;
  s32 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  u32 *puVar7;
  int iVar8;
  
  iVar6 = (int)param_1;
  puVar7 = (u32 *)(iVar6 + 0x68);
  iVar8 = 2;
  iVar5 = *(int *)(*(int *)(iVar6 + 0x60) + 0x3c);
  uVar3 = (**(code__00365500 **)(iVar5 + 0xac))(*(int *)(iVar6 + 0x60) + (int)*(short *)(iVar5 + 0xa8));
  uVar2 = func_003551BC__00365500(uVar3,((s32)&D_00653ED8__00365500));
  *(u32 *)(iVar6 + 0x68) = uVar2;
  iVar5 = *(int *)(*(int *)(iVar6 + 0x60) + 0x3c);
  uVar3 = (**(code__00365500 **)(iVar5 + 0xac))(*(int *)(iVar6 + 0x60) + (int)*(short *)(iVar5 + 0xa8));
  uVar2 = func_003551BC__00365500(uVar3,((s32)&D_00653EE8__00365500));
  *(u32 *)(iVar6 + 0x6c) = uVar2;
  iVar5 = *(int *)(*(int *)(iVar6 + 0x60) + 0x3c);
  uVar3 = (**(code__00365500 **)(iVar5 + 0xac))(*(int *)(iVar6 + 0x60) + (int)*(short *)(iVar5 + 0xa8));
  uVar2 = func_003551BC__00365500(uVar3,((s32)&D_00653EF8__00365500));
  *(u32 *)(iVar6 + 0x70) = uVar2;
  iVar5 = *(int *)(iVar6 + 0x5c);
  while( true ) {
    iVar8 = iVar8 + -1;
    sVar1 = *(short *)(iVar5 + 0x10);
    uVar3 = func_003C7EA0__00365500(0x44);
    uVar2 = *puVar7;
    iVar4 = (int)uVar3;
    *(u8 **)(iVar4 + 0x40) = &D_00658C90__00365500;
    puVar7 = puVar7 + 1;
    *(u8 *)(iVar4 + 0x24) = 0;
    *(u8 *)(iVar4 + 0x25) = 0;
    *(u8 *)(iVar4 + 0x26) = 0;
    *(u32 *)(iVar4 + 0x28) = 0;
    *(u32 *)(iVar4 + 0x2c) = 0;
    *(u32 *)(iVar4 + 0x30) = 0;
    *(u8 *)(iVar4 + 0x3c) = 0;
    func_003504C4__00365500(uVar3,uVar2,param_1);
    (**(code__00365500 **)(iVar5 + 0x14))(iVar6 + sVar1,uVar3);
    if (iVar8 < 0) break;
    iVar5 = *(int *)(iVar6 + 0x5c);
  }
  *(u32 *)(iVar6 + 100) = *(u32 *)(*(int *)(*(int *)(iVar6 + 0x60) + 0xc) + 0x1c);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003626B4", func_00365500);
#endif

struct B_00365660 { char pad[0x4C]; };
struct V_00365660 : B_00365660 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();  virtual void f(); };
extern "C" void func_00365660(u8 *self) {
    V_00365660 **p = (V_00365660 **)(self + 0x68);
    s32 i = 2;
    do {
        i--;
        (*p)->f();
        p++;
    } while (i >= 0);
}

/* m2c --context */
extern "C" s32 func_00352E78__003656B4(s32, f32) __asm__("func_00352E78");
extern "C" s32 func_00366390__003656B4(void) __asm__("func_00366390");
extern "C" s32 func_003663D0__003656B4(void) __asm__("func_003663D0");
extern "C" void func_0036645C__003656B4(s32) __asm__("func_0036645C");
extern "C" void func_003664B8__003656B4(s32) __asm__("func_003664B8");
extern "C" void func_00366518__003656B4(s32) __asm__("func_00366518");
extern "C" void func_003678A0__003656B4(void *) __asm__("func_003678A0");
extern "C" void func_0036946C__003656B4(s32, s32, s32, s32, s32, s32) __asm__("func_0036946C");
extern "C" M2C_UNK D_00652348__003656B4 __asm__("D_00652348");

struct func_003656B4_V1B { char pad[60]; };
struct func_003656B4_V1 : func_003656B4_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void f(s32); };
extern "C" void func_003656B4(void *arg0, s32 arg1) {
    void *temp_18;
    void *temp_2;
    void *temp_6;

    func_00352E78__003656B4((s32) &D_00652348__003656B4, 1.0f);
    if (arg1 == 2) {
        goto block_2;
    }
    goto block_4;
block_2:
    func_0036946C__003656B4(M2C_FIELD(arg0, s32 *, 0x64), 0, 0x2F, 0, 1, 0);
    temp_6 = M2C_FIELD(arg0, void **, 0x60);
    M2C_FIELD(arg0, s32 *, 0x74) = 7;
    temp_2 = M2C_FIELD(temp_6, void **, 0x3C);
    ((func_003656B4_V1 *)temp_6)->f(7);
    return;
block_4:
    temp_18 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0xC), void **, 0x18);
    M2C_FIELD(temp_18, s32 *, 0xE4) = arg1;
    if (func_00366390__003656B4() != 0) {
        goto block_6;
    }
    func_0036645C__003656B4((s32) arg0);
    return;
block_6:
    if (func_003663D0__003656B4() == 0) {
        goto block_10;
    }
    if (arg1 != 1) {
        goto block_9;
    }
    func_00366518__003656B4((s32) arg0);
    return;
block_9:
    func_003664B8__003656B4((s32) arg0);
    return;
block_10:
    func_003678A0__003656B4(temp_18);
    return;
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00351594__003657BC(void *) __asm__("func_00351594");
extern "C" void func_0035450C__003657BC(void *, s32, s32, s32) __asm__("func_0035450C");
extern "C" void func_003545FC__003657BC(void *, s32, s32, s32) __asm__("func_003545FC");
extern "C" void func_00354B60__003657BC(void *, s32, s32) __asm__("func_00354B60");
extern "C" void func_003666B4__003657BC(void *, s32) __asm__("func_003666B4");
extern "C" void * func_00457CF8__003657BC(void *, void *) __asm__("func_00457CF8");
extern "C" M2C_UNK D_005E20A8__003657BC __asm__("D_005E20A8");

extern "C" void func_003657BC(void *arg0) {
    s64 sp[2];
    f32 (*temp_5_2)(void *, M2C_UNK);
    f32 (*temp_5_3)(void *, M2C_UNK);
    f32 (*temp_5_4)(void *, M2C_UNK);
    f32 (*temp_5_5)(void *, M2C_UNK);
    void **temp_2_7;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_8;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_5;
    void *temp_5_6;
    void *temp_5_7;
    void *temp_5_8;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;

    temp_6 = M2C_FIELD(arg0, void **, 0);
    temp_2 = M2C_FIELD(temp_6, void **, 0x40);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, s32, void *), 0x4C)((void *)temp_6 + M2C_FIELD(temp_2, s16 *, 0x48), M2C_FIELD(M2C_FIELD(&D_005E20A8__003657BC, void **, 0x1C), s8 *, 0x62) != 0, temp_6);
    func_00351594__003657BC(arg0);
    temp_5 = M2C_FIELD(arg0, void **, 0x60);
    temp_3 = M2C_FIELD(temp_5, void **, 0x3C);
    func_00354B60__003657BC(M2C_FIELD(temp_3, void *(**)(void *, void *), 0xAC)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0xA8), temp_5), M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 0x1C), -1);
    func_003666B4__003657BC(arg0, 1);
    if (M2C_FIELD(M2C_FIELD(&D_005E20A8__003657BC, void **, 0x1C), s8 *, 0x62) != 0) {
        temp_6_2 = M2C_FIELD(arg0, void **, 0x68);
        temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK, void *), 0x1E4)((void *)temp_6_2 + M2C_FIELD(temp_2_2, s16 *, 0x1E0), 0, temp_6_2);
        temp_4 = M2C_FIELD(arg0, void **, 0x6C);
        temp_2_3 = M2C_FIELD(temp_4, void **, 0x4C);
        temp_5_2 = M2C_FIELD(temp_2_3, f32 (**)(void *, M2C_UNK), 0x18C);
        temp_16 = (void *)temp_4 + M2C_FIELD(temp_2_3, s16 *, 0xF8);
        M2C_FIELD((temp_2_3 + 0xF8), M2C_UNK (**)(void *, f32, f32), 4)(temp_16, temp_5_2((void *)temp_4 + M2C_FIELD(temp_2_3, s16 *, 0x188), temp_5_2), 128.0f);
        temp_4_2 = M2C_FIELD(arg0, void **, 0x70);
        temp_2_4 = M2C_FIELD(temp_4_2, void **, 0x4C);
        temp_5_3 = M2C_FIELD(temp_2_4, f32 (**)(void *, M2C_UNK), 0x18C);
        temp_16_2 = (void *)temp_4_2 + M2C_FIELD(temp_2_4, s16 *, 0xF8);
        M2C_FIELD((temp_2_4 + 0xF8), M2C_UNK (**)(void *, f32, f32), 4)(temp_16_2, temp_5_3((void *)temp_4_2 + M2C_FIELD(temp_2_4, s16 *, 0x188), temp_5_3), 148.0f);
    } else {
        temp_4_3 = M2C_FIELD(arg0, void **, 0x6C);
        temp_2_5 = M2C_FIELD(temp_4_3, void **, 0x4C);
        temp_5_4 = M2C_FIELD(temp_2_5, f32 (**)(void *, M2C_UNK), 0x18C);
        temp_16_3 = (void *)temp_4_3 + M2C_FIELD(temp_2_5, s16 *, 0xF8);
        M2C_FIELD((temp_2_5 + 0xF8), M2C_UNK (**)(void *, f32, f32), 4)(temp_16_3, temp_5_4((void *)temp_4_3 + M2C_FIELD(temp_2_5, s16 *, 0x188), temp_5_4), 148.0f);
        temp_4_4 = M2C_FIELD(arg0, void **, 0x70);
        temp_2_6 = M2C_FIELD(temp_4_4, void **, 0x4C);
        temp_5_5 = M2C_FIELD(temp_2_6, f32 (**)(void *, M2C_UNK), 0x18C);
        temp_16_4 = (void *)temp_4_4 + M2C_FIELD(temp_2_6, s16 *, 0xF8);
        M2C_FIELD((temp_2_6 + 0xF8), M2C_UNK (**)(void *, f32, f32), 4)(temp_16_4, temp_5_5((void *)temp_4_4 + M2C_FIELD(temp_2_6, s16 *, 0x188), temp_5_5), 168.0f);
    }
    temp_5_6 = M2C_FIELD(arg0, void **, 0x60);
    if (M2C_FIELD(M2C_FIELD(&D_005E20A8__003657BC, void **, 0x1C), s8 *, 0x62) != 0) {
        temp_3_2 = M2C_FIELD(temp_5_6, void **, 0x3C);
        func_0035450C__003657BC(M2C_FIELD(temp_3_2, void *(**)(void *, void *), 0xB4)((void *)temp_5_6 + M2C_FIELD(temp_3_2, s16 *, 0xB0), temp_5_6), 0, 0, 0);
    } else {
        temp_3_3 = M2C_FIELD(temp_5_6, void **, 0x3C);
        func_0035450C__003657BC(M2C_FIELD(temp_3_3, void *(**)(void *, void *), 0xB4)((void *)temp_5_6 + M2C_FIELD(temp_3_3, s16 *, 0xB0), temp_5_6), 0, 1, 1);
    }
    temp_5_7 = M2C_FIELD(arg0, void **, 0x60);
    temp_3_4 = M2C_FIELD(temp_5_7, void **, 0x3C);
    func_003545FC__003657BC(M2C_FIELD(temp_3_4, void *(**)(void *, void *), 0xB4)((void *)temp_5_7 + M2C_FIELD(temp_3_4, s16 *, 0xB0), temp_5_7), 0, 0x11, 7);
    temp_5_8 = M2C_FIELD(arg0, void **, 0x60);
    temp_3_5 = M2C_FIELD(temp_5_8, void **, 0x3C);
    temp_2_7 = M2C_FIELD(temp_3_5, void **(**)(void *, void *), 0xB4)((void *)temp_5_8 + M2C_FIELD(temp_3_5, s16 *, 0xB0), temp_5_8);
    func_00457CF8__003657BC(sp, temp_2_7 + 1);
    temp_6_3 = *temp_2_7;
    temp_2_8 = M2C_FIELD(temp_6_3, void **, 0x4C);
    M2C_FIELD(temp_2_8, M2C_UNK (**)(void *, void *, void *), 0xF4)((void *)temp_6_3 + M2C_FIELD(temp_2_8, s16 *, 0xF0), sp, temp_6_3);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003626B4", func_003657BC);
#endif

/* m2c --context */
extern "C" s32 func_00352E78__00365A70(s32, f32) __asm__("func_00352E78");
extern "C" void func_00354B60__00365A70(void *, s32, s32) __asm__("func_00354B60");
extern "C" M2C_UNK D_00652A30__00365A70 __asm__("D_00652A30");

extern "C" void func_00365A70(void *arg0) {
    void *temp_16;
    void *temp_2;
    void *temp_3;
    void *temp_5;

    temp_2 = M2C_FIELD(arg0, void **, 0x5C);
    temp_16 = M2C_FIELD(arg0, void **, 0xC);
    M2C_FIELD(temp_2, void (**)(void *), 0x164)(arg0 + M2C_FIELD(temp_2, s16 *, 0x160));
    if (temp_16 != M2C_FIELD(arg0, void **, 0xC)) {
        func_00352E78__00365A70((s32) &D_00652A30__00365A70, 1.0f);
    }
    temp_5 = M2C_FIELD(arg0, void **, 0x60);
    temp_3 = M2C_FIELD(temp_5, void **, 0x3C);
    func_00354B60__00365A70(M2C_FIELD(temp_3, void * (**)(void *), 0xAC)(temp_5 + M2C_FIELD(temp_3, s16 *, 0xA8)), M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 0x1C), -1);
}

/* m2c --context */
extern "C" s32 func_00352E78__00365AFC(s32, f32) __asm__("func_00352E78");
extern "C" void func_00354B60__00365AFC(void *, s32, s32) __asm__("func_00354B60");
extern "C" M2C_UNK D_00652A30__00365AFC __asm__("D_00652A30");

extern "C" void func_00365AFC(void *arg0) {
    void *temp_16;
    void *temp_2;
    void *temp_3;
    void *temp_5;

    temp_2 = M2C_FIELD(arg0, void **, 0x5C);
    temp_16 = M2C_FIELD(arg0, void **, 0xC);
    M2C_FIELD(temp_2, void (**)(void *), 0x15C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x158));
    if (temp_16 != M2C_FIELD(arg0, void **, 0xC)) {
        func_00352E78__00365AFC((s32) &D_00652A30__00365AFC, 1.0f);
    }
    temp_5 = M2C_FIELD(arg0, void **, 0x60);
    temp_3 = M2C_FIELD(temp_5, void **, 0x3C);
    func_00354B60__00365AFC(M2C_FIELD(temp_3, void * (**)(void *), 0xAC)(temp_5 + M2C_FIELD(temp_3, s16 *, 0xA8)), M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 0x1C), -1);
}

extern "C" void *D_005E20C4__00365B88 __asm__("D_005E20C4");
extern "C" void func_00365B88(void *arg0)
{
  void *temp_3;
  void (*temp_5)(void *);
  void *temp_2;
  if (0 == (*((s8 *) (((s8 *) D_005E20C4__00365B88) + 0x62))))
  {
    temp_3 = *((void **) (((u8 *) arg0) + 0x60));
    temp_2 = *((void **) (((s8 *) temp_3) + 0x3C));
    (*((void (**)(void *)) (((s8 *) temp_2) + 0xA4)))((*((s16 *) (((s8 *) temp_2) + 0xA0))) + temp_3);
  }
}

#ifdef NON_MATCHING
/* equivalent: eq 227/227 seeds, cover 0.78 */
/* ghidra */
struct code_00365BCC {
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
extern "C" int D_00608314__00365BCC __asm__("D_00608314");
extern "C" int D_005E20C4__00365BCC __asm__("D_005E20C4");
extern "C" void func_00365FD4__00365BCC() __asm__("func_00365FD4");
extern "C" void func_00367C50__00365BCC(s32) __asm__("func_00367C50");
extern "C" void func_003687D4__00365BCC(int, s32) __asm__("func_003687D4");
extern "C" void func_0036946C__00365BCC(s32, s32, s32, s32, s32, s32) __asm__("func_0036946C");
extern "C" void func_0036AB28__00365BCC(s32, s32) __asm__("func_0036AB28");
extern "C" void func_003EA9EC__00365BCC(s32, int) __asm__("func_003EA9EC");

extern "C" void func_00365BCC(int param_1) {
  u32 uVar1;
  int iVar2;
  s32 uVar3;
  
  uVar1 = *(u32 *)(param_1 + 0x74);
  *(u32 *)(param_1 + 0x74) = 10;
  switch(uVar1) {
  case 1:
    func_0036946C__00365BCC(*(u32 *)(param_1 + 100),0,0x8d,0,1,0);
    iVar2 = *(int *)(param_1 + 0x60);
    *(u32 *)(param_1 + 0x74) = 2;
    uVar3 = 7;
    goto LAB_00365cb0;
  case 2:
    func_003687D4__00365BCC(*(u32 *)(*(int *)(*(int *)(param_1 + 0x60) + 0xc) + 0x18), (s32)0);
    break;
  case 6:
    func_00365FD4__00365BCC();
    break;
  case 7:
    iVar2 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
    (**(code_00365BCC **)(iVar2 + 0x24))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar2 + 0x20),8);
    func_0036AB28__00365BCC(*(u32 *)(*(int *)(*(int *)(param_1 + 0x60) + 0xc) + 0x20),
                  *(int *)(D_00608314__00365BCC + 0x138) + 0x7fc);
    break;
  case 8:
    iVar2 = *(int *)(param_1 + 0x60);
    uVar3 = 3;
LAB_00365cb0:
    (**(code_00365BCC **)(*(int *)(iVar2 + 0x3c) + 0x24))
              (iVar2 + *(short *)(*(int *)(iVar2 + 0x3c) + 0x20),uVar3);
    break;
  case 9:
    func_003EA9EC__00365BCC(*(u32 *)(D_00608314__00365BCC + 0x138),0);
    func_00367C50__00365BCC(*(u32 *)(*(int *)(D_005E20C4__00365BCC + 0xc) + 0x18));
  default:;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003626B4", func_00365BCC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.79 */
extern "C" void func_00365D04(u8 *arg0, s32 parg1, s32 parg2, s32 parg3) {
    u32 t = M2C_FIELD(arg0, u32 *, 0x74);
    M2C_FIELD(arg0, u32 *, 0x74) = 0xA;
    switch (t) {
    case 1: case 2: case 6: case 7: case 9: {
        u8 *o = M2C_FIELD(arg0, u8 **, 0x60);
        u8 *vt = M2C_FIELD(o, u8 **, 0x3C);
        ((void (*)(u8 *, s32, u8 *, s32))M2C_FIELD(vt, void **, 0x24))(o + M2C_FIELD(vt, s16 *, 0x20), 3, o, parg3);
        break;
    }
    default:
        break;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003626B4", func_00365D04);
#endif

/* m2c --context */
extern "C" void *D_005E20C4__00365D8C __asm__("D_005E20C4");

extern "C" void func_00365D8C(void *arg0) {
    u32 temp_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_6;
    void *temp_6_2;

    temp_4 = M2C_FIELD(arg0, u32 *, 0x74);
    M2C_FIELD(arg0, u32 *, 0x74) = 0xAU;
    switch (temp_4) {
    case 3:
    case 4:
        temp_6 = M2C_FIELD(arg0, void **, 0x60);
        temp_2 = M2C_FIELD(temp_6, void **, 0x3C);
        M2C_FIELD(temp_2, void (**)(void *, M2C_UNK), 0x24)(temp_6 + M2C_FIELD(temp_2, s16 *, 0x20), 3);
        M2C_FIELD(arg0, u32 *, 0x74) = 0xAU;
        return;
    case 6:
        temp_6_2 = M2C_FIELD(arg0, void **, 0x60);
        temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x3C);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x24)(temp_6_2 + M2C_FIELD(temp_2_2, s16 *, 0x20), 3);
        M2C_FIELD(M2C_FIELD(M2C_FIELD(D_005E20C4__00365D8C, void **, 0xC), void **, 0x18), s8 *, 0xED) = 0;
        M2C_FIELD(arg0, u32 *, 0x74) = 0xAU;
        
    default:
    case 0:
    case 1:
    case 2:
    case 5:
    case 7:
    case 8:
    case 9:
        return;
    }
}
__asm__(".section .rodata\n"
        "    .word 0x00000000\n"
        "    .word 0x00000000\n"
        ".section .text");

/* m2c --context */
extern "C" void func_00366518__00365E3C(void *) __asm__("func_00366518");
extern "C" void func_00367C50__00365E3C(void *) __asm__("func_00367C50");
extern "C" s32 func_003EACE0__00365E3C(s32) __asm__("func_003EACE0");
extern "C" void func_003EA9EC__00365E3C(s32, M2C_UNK) __asm__("func_003EA9EC");
extern "C" void *D_005E20C4__00365E3C __asm__("D_005E20C4");
extern "C" void *D_00608314__00365E3C __asm__("D_00608314");

extern "C" void func_00365E3C(void *arg0) {
    void *temp_4;

    if (M2C_SFIELD(arg0, s32 *, 0x74) != 1) {
        M2C_SFIELD(arg0, s32 *, 0x74) = 0xA;
        func_003EACE0__00365E3C(M2C_SFIELD(D_00608314__00365E3C, s32 *, 0x138));
        func_003EA9EC__00365E3C(M2C_SFIELD(D_00608314__00365E3C, s32 *, 0x138), 0);
        temp_4 = M2C_SFIELD(M2C_SFIELD(D_005E20C4__00365E3C, void **, 0xC), void **, 0x18);
        if (M2C_SFIELD(temp_4, s32 *, 0xE4) == 1) {
            func_00366518__00365E3C(arg0);
            return;
        }
        func_00367C50__00365E3C(temp_4);
    }
}

struct VB_365ED4 { char pad[0x3C]; };
struct V_365ED4 : VB_365ED4 { virtual void _v1_0();virtual void _v1_1();virtual void _v1_2(); virtual void f(s32); };
extern "C" char *D_005E20C4__00365ED4 __asm__("D_005E20C4");
extern "C" void func_00365ED4(void *p) {
    switch (M2C_FIELD(p, u32 *, 0x74)) {
    case 0: case 1: case 2: case 3: case 4: case 5: case 7: case 8: case 9:
        M2C_FIELD(p, V_365ED4 **, 0x60)->f(3);
        M2C_FIELD(p, u32 *, 0x74) = 10;
        break;
    case 6:
        M2C_FIELD(p, V_365ED4 **, 0x60)->f(3);
        M2C_FIELD(p, u32 *, 0x74) = 10;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(D_005E20C4__00365ED4, char **, 0xC), char **, 0x18), u8 *, 0xED) = 0;
        break;
    }
}

extern "C" M2C_UNK func_003694FC__00365F7C(s32, f32) __asm__("func_003694FC");
extern "C" s32 func_0055B0F4__00365F7C(void *) __asm__("func_0055B0F4");
extern "C" f32 func_0055C0F0__00365F7C(void *) __asm__("func_0055C0F0");
extern "C" M2C_UNK func_0055C2A0__00365F7C() __asm__("func_0055C2A0");
extern "C" void *D_005E20C4__00365F7C __asm__("D_005E20C4");

extern "C" void func_00365F7C(void *arg0) {
    s32 temp_16;
    void *temp_4;

    if (func_0055B0F4__00365F7C(arg0) != 0) {
        temp_4 = M2C_FIELD(D_005E20C4__00365F7C, void **, 0xC);
        temp_16 = M2C_FIELD(temp_4, s32 *, 0x1C);
        func_003694FC__00365F7C(temp_16, func_0055C0F0__00365F7C(temp_4));
        return;
    }
    func_0055C2A0__00365F7C();
}

extern "C" M2C_UNK func_00366080(s32, M2C_UNK, M2C_UNK);
extern "C" M2C_UNK func_00367C50(s32, void *);
extern "C" s32 func_003EAFF4(s32);
extern "C" void *D_005E20C4;
extern "C" void *D_00608314;

extern "C" void func_00365FD4(void) {
    void *temp_5;

    if (func_003EAFF4(M2C_FIELD(D_00608314, s32 *, 0x138)) == 0) {
        func_00366080(M2C_FIELD(M2C_FIELD(D_005E20C4, void **, 0xC), s32 *, 0xC), 1, -0xC);
        return;
    }
    temp_5 = M2C_FIELD(D_005E20C4, void **, 0xC);
    func_00367C50(M2C_FIELD(temp_5, s32 *, 0x18), temp_5);
}

extern "C" M2C_UNK func_00367E48(s32, void *);
extern "C" void *D_005E20C4;

extern "C" void func_00366030(void) {
    void *temp_5;

    temp_5 = M2C_FIELD(D_005E20C4, void **, 0xC);
    func_00367E48(M2C_FIELD(temp_5, s32 *, 0x18), temp_5);
}

extern "C" M2C_UNK func_00367FFC(s32, void *);
extern "C" void *D_005E20C4;

extern "C" void func_00366058(void) {
    void *temp_5;

    temp_5 = M2C_FIELD(D_005E20C4, void **, 0xC);
    func_00367FFC(M2C_FIELD(temp_5, s32 *, 0x18), temp_5);
}

INCLUDE_RODATA("asm/nonmatchings/cod/003626B4", D_00653FD8);
