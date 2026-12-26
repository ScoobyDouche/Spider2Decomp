#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99 */
extern "C" f32 D_00656014__0038600C __asm__("D_00656014");
extern "C" u8 D_00651D58__0038600C __asm__("D_00651D58");
extern "C" u8 D_00652060__0038600C __asm__("D_00652060");
extern "C" u8 D_00653A10__0038600C __asm__("D_00653A10");
extern "C" u8 D_00652048__0038600C __asm__("D_00652048");
extern "C" void func_00457AB0__0038600C(void *, void *, s32, s32, s32, s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457CF8__0038600C(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457D84__0038600C(void *, s32, void *, s32, s32, s32, s32, s32) __asm__("func_00457D84");
extern "C" void func_00457DD0__0038600C(void *, s32) __asm__("func_00457DD0");
extern "C" void func_00457FF4__0038600C(void *, void *) __asm__("func_00457FF4");
extern "C" void func_0045801C__0038600C(void *, void *) __asm__("func_0045801C");
extern "C" void func_004583F4__0038600C(void *, void *, void *) __asm__("func_004583F4");

extern "C" void *func_0038600C(void *ret, f32 t, s32 parg1, s32 parg2, s32 parg3, s32 parg4, s32 parg5, s32 parg6, s32 parg7) {
  u8 f[0x40] __attribute__((aligned(16)));
  s32 sec = (s32)t;
  s32 frac = (s32)((t - (f32)sec) * D_00656014__0038600C);
  s32 m = sec / 60;
  s32 s = sec % 60;
  if (m >= 100) m = 99;
  func_00457AB0__0038600C(f, &D_00651D58__0038600C, -1, 0x63, parg4, parg5, parg6, parg7);
  if (m < 10) func_0045801C__0038600C(f, &D_00652060__0038600C);
  func_00457D84__0038600C(f + 0x20, m, (void *)-1, 0x63, parg4, parg5, parg6, parg7);
  func_004583F4__0038600C(f + 0x10, f + 0x20, &D_00653A10__0038600C);
  func_00457FF4__0038600C(f, f + 0x10);
  func_00457DD0__0038600C(f + 0x10, 2);
  func_00457DD0__0038600C(f + 0x20, 2);
  if (s < 10) func_0045801C__0038600C(f, &D_00652060__0038600C);
  func_00457D84__0038600C(f + 0x30, s, &D_00653A10__0038600C, 0x63, parg4, parg5, parg6, parg7);
  func_004583F4__0038600C(f + 0x10, f + 0x30, &D_00652048__0038600C);
  func_00457FF4__0038600C(f, f + 0x10);
  func_00457DD0__0038600C(f + 0x10, 2);
  func_00457DD0__0038600C(f + 0x30, 2);
  if (frac < 10) func_0045801C__0038600C(f, &D_00652060__0038600C);
  func_00457D84__0038600C(f + 0x10, frac, &D_00652048__0038600C, 0x63, parg4, parg5, parg6, parg7);
  func_00457FF4__0038600C(f, f + 0x10);
  func_00457DD0__0038600C(f + 0x10, 2);
  func_00457CF8__0038600C(ret, f);
  func_00457DD0__0038600C(f, 2);
  return ret;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038600C", func_0038600C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_003861E0(void *arg0) {
    M2C_UNK32 sp0;
    s32 sp4;
    M2C_UNK32 sp8;
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    sp0 = 0;
    temp_3 = arg0 + 4;
    sp8 = 0;
    sp4 = 0;
    M2C_FIELD(arg0, M2C_UNK32 *, 4) = sp0;
    M2C_FIELD(temp_3, M2C_UNK32 *, 4) = sp0;
    M2C_FIELD(temp_3, M2C_UNK32 *, 8) = sp8;
    M2C_FIELD(arg0, s8 *, 0x24) = 1;
    M2C_FIELD(arg0, s32 *, 0x18) = 4;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0xB;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038600C", func_003861E0);
#endif

extern "C" void func_0038625C__ext(s32 *, void *) __asm__("func_0038625C");
struct V3z { f32 x, y, z; };
extern "C" void func_00386230(s32 *arg0, s32 arg1) { V3z v; *arg0 = arg1; v.x = 0; v.y = 0; v.z = 0; func_0038625C__ext(arg0, &v); }

extern "C" void func_0038625C(void *arg0, void *arg1, s32 arg2, s32 arg3)
{
  void *temp_2;
  __typeof__((s8 *) arg1) xtmp_2 = (s8 *) arg1;
  *((f32 *) (((s8 *) arg0) + 4)) = (f32) (*((f32 *) (xtmp_2 + 0)));
  temp_2 = 4 + arg0;
  *((f32 *) (4 + ((s8 *) temp_2))) = (f32) (*((f32 *) (4 + ((s8 *) arg1))));
  __typeof__((s8 *) arg1) xtmp_0 = (s8 *) arg1;
  *((f32 *) (((s8 *) temp_2) + 8)) = (f32) (*((f32 *) (xtmp_0 + 8)));
  *((u32 *) (0x18 + ((s8 *) arg0))) = arg2;
  *((s32 *) (((s8 *) arg0) + 0x1C)) = arg3;
}

/* ghidra */
typedef void code(...);

extern "C" void func_00386284(int param_1,int param_2) {
  if (param_2 < 0) {
    param_2 = 0;
  }
  if (2 < param_2) {
    param_2 = 2;
  }
  *(int *)(param_1 + 0x20) = param_2;
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030AD58__003862A4(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FD8C__003862A4(void *) __asm__("func_0040FD8C");
extern "C" M2C_UNK func_0051C0A4__003862A4(void *, f32 *) __asm__("func_0051C0A4");

extern "C" void func_003862A4(void *arg0) {
    s64 sp[2];
    struct { f32 x, y, z; } spv10;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;

    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        temp_2 = func_0040FD8C__003862A4(arg0);
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__003862A4(temp_2);
        }
        temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
        temp_3 = arg0 + 4;
        M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 0x30);
        temp_2_3 = temp_2_2 + 0x30;
        M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2_3, f32 *, 4);
        M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
    }
    spv10.x = M2C_FIELD(arg0, f32 *, 4);
    spv10.y = M2C_FIELD(arg0, f32 *, 8);
    spv10.z = M2C_FIELD(arg0, f32 *, 0xC);
    M2C_FIELD(&spv10.x, f32 *, 0xC) = 1.0f;
    func_0051C0A4__003862A4(sp, &spv10.x);
    M2C_FIELD(arg0, f32 *, 0x10) = (*(f32 *)((u8 *)sp + 0x0));
    M2C_FIELD(arg0, f32 *, 0x14) = (*(f32 *)((u8 *)sp + 0x4));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038600C", func_003862A4);
#endif

extern "C" void func_00388E88__0038636C(void *, void *, s32, s32, s32) __asm__("func_00388E88");
extern "C" void *D_005E20C0__0038636C __asm__("D_005E20C0");

struct V2_38 { f32 x, y; };
extern "C" void func_0038636C(void *arg0, s32 arg1) {
    V2_38 t;
    t.x = M2C_FIELD(arg0, f32 *, 0x10);
    t.y = M2C_FIELD(arg0, f32 *, 0x14);
    func_00388E88__0038636C(*M2C_FIELD(D_005E20C0__0038636C, void ***, 0x50), &t, M2C_FIELD(arg0, s32 *, 0x1C), arg1, M2C_FIELD(arg0, s32 *, 0x20));
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 *func_0034FD54__003863B4(void *, s32, s32, s32, s32, s32) __asm__("func_0034FD54");
extern "C" void func_003861E0__003863B4(void *) __asm__("func_003861E0");
extern "C" s32 func_00388830__003863B4(void *) __asm__("func_00388830");
extern "C" void func_0039734C__003863B4(void *, s32) __asm__("func_0039734C");
extern "C" void func_003973B8__003863B4(void *, s32) __asm__("func_003973B8");
extern "C" void func_003975B0__003863B4(void *, void *) __asm__("func_003975B0");
extern "C" void *func_003C7EA0__003863B4(s32) __asm__("func_003C7EA0");
extern "C" void *func_003C7F50__003863B4(s32, s32) __asm__("func_003C7F50");
extern "C" void func_00457AB0__003863B4(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void *D_005E2128__003863B4[] __asm__("D_005E2128");
extern "C" f32 D_005E21A0__003863B4[][2] __asm__("D_005E21A0");
extern "C" f32 D_0065601C__003863B4 __asm__("D_0065601C");
extern "C" f32 D_00656020__003863B4 __asm__("D_00656020");
extern "C" f32 D_00659EC4__003863B4 __asm__("D_00659EC4");

/* a choice of buttons */
struct Keys_003863B4 {
    s32 how, pad, n8, nC, n10, n14, n18, n1C, n20;
    f32 f24;
    s16 h28, h2A;
};
static inline void fill_003863B4(Keys_003863B4 *k, s32 key) {
    k->pad = 1;
    k->how = 4;
    k->nC = 0;
    k->n10 = 0;
    k->h2A = 0;
    func_003973B8__003863B4(k, key);
    k->n18 = 0;
    k->n14 = 0;
    k->n1C = 0;
    k->h28 = 0;
    k->f24 = D_00659EC4__003863B4;
    k->n20 = 0;
}
static inline void bind_003863B4(Keys_003863B4 *to, Keys_003863B4 *k, s32 key) {
    fill_003863B4(k, key);
    func_003975B0__003863B4(to, k);
    func_0039734C__003863B4(k, 2);
}
/* a line of text: its table sits behind its data */
static inline void tell_003863B4(u8 *o, s32 slot, s32 x) {
    u8 *vt = *(u8 **)(o + 0x4C);
    ((void (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
struct Work_003863B4 {
    union {
        Keys_003863B4 k;
        f32 at[4];
        s32 text[4];
    } a;
    s32 fill;
    union {
        u8 c[4];
        s32 all;
    } clear, grey;
};
/* sets up the cheat or credits screen: 500 empty places, six buttons and 29 lines of text */
extern "C" void *func_003863B4(u8 *self) {
    Work_003863B4 f __attribute__((aligned(16)));
    Keys_003863B4 *keys = (Keys_003863B4 *)(self + 0x4EF0);
    u8 **line = (u8 **)(self + 0x4E24), *p, *vt;
    f32 one;
    s32 i;

    for (i = 0; i < 500; i++) {
        p = self + 4 + i * 0x28;
        *(s32 *)p = 0;
        p[0x24] = 0;
        func_003861E0__003863B4(p);
    }
    one = D_0065601C__003863B4;
    for (i = 0; i < 6; i++) fill_003863B4(&keys[i], 0);
    self[0x4FFA] = 0;
    self[0x4FFB] = 0;
    self[0x4FFC] = 0;
    self[0x4FF8] = 0;
    self[0x4FF9] = 0;
    *(s32 *)(self + 0x4EDC) = 0;
    *(s32 *)(self + 0x4EE0) = 0;
    *(s32 *)(self + 0x4EE8) = 0;
    *(s32 *)self = func_00388830__003863B4(func_003C7EA0__003863B4(0x100));
    *(s32 *)(self + 0x4EE4) = -1;
    self[0x4FFA] = 1;
    *(s32 *)(self + 0x4EEC) = 0;
    self[0x4FFB] = 0;
    bind_003863B4(&keys[0], &f.a.k, 0xCD);
    bind_003863B4(&keys[1], &f.a.k, 0xC1);
    bind_003863B4(&keys[2], &f.a.k, 0xBE);
    bind_003863B4(&keys[3], &f.a.k, 0xBD);
    bind_003863B4(&keys[4], &f.a.k, 0xBC);
    bind_003863B4(&keys[5], &f.a.k, 0xBA);
    for (i = 0; i < 29; i++) {
        p = (u8 *)func_003C7F50__003863B4(0x10, 0x110);
        f.clear.c[0] = 0;
        f.clear.c[1] = 0;
        f.clear.c[2] = 0;
        f.clear.c[3] = 0;
        line[i] = func_0034FD54__003863B4(p, 1, 0, 0x20, 0x200, f.clear.all);
        tell_003863B4(line[i], 0xD0, 1000);
        f.grey.c[0] = 0xB4;
        f.grey.c[1] = 0xB4;
        f.grey.c[2] = 0xB4;
        f.grey.c[3] = 0xFF;
        tell_003863B4(line[i], 0x120, f.grey.all);
        p = line[i];
        vt = *(u8 **)(p + 0x4C);
        ((void (*)(void *, f32))*(u32 *)(vt + 0xBC))(p + *(s16 *)(vt + 0xB8), D_00656020__003863B4);
        f.a.at[0] = D_005E21A0__003863B4[i][0];
        f.a.at[2] = D_005E21A0__003863B4[i][1];
        f.a.at[1] = one;
        tell_003863B4(line[i], 0x1C0, (s32)f.a.at);
        tell_003863B4(line[i], 0x280, 1);
        func_00457AB0__003863B4(f.a.text, D_005E2128__003863B4[i], -1);
        tell_003863B4(line[i], 0xF0, (s32)f.a.text);
    }
    return self;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038600C", func_003863B4);
#endif

extern "C" M2C_UNK func_0038893C__00386A30(s32, M2C_UNK) __asm__("func_0038893C");
extern "C" M2C_UNK func_0039734C__00386A30(void *, M2C_UNK) __asm__("func_0039734C");
extern "C" M2C_UNK func_003C7EF0__00386A30(s32 *, s32) __asm__("func_003C7EF0");

extern "C" void func_00386A30(s32 *arg0, s32 arg1) {
    s32 temp_4;
    s32 temp_5;
    s32 var_18;
    void **temp_19;
    void **var_16;
    void **var_2;
    void *temp_2;
    void *temp_3;
    void *temp_6;

    var_18 = 0x1C;
    temp_19 = (void **) (arg0 + 5001);
    var_16 = temp_19;
    do {
        temp_6 = *var_16;
        if (temp_6 != NULL) {
            temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
            M2C_FIELD(temp_2, void (**)(void *, M2C_UNK), 0xC)((char *)temp_6 + M2C_FIELD(temp_2, s16 *, 8), 3);
        }
        var_18 -= 1;
        var_16 += 1;
    } while (var_18 >= 0);
    temp_4 = *arg0;
    if (temp_4 != 0) {
        func_0038893C__00386A30(temp_4, 3);
    }
    func_0039734C__00386A30(arg0 + 5107, 2);
    func_0039734C__00386A30(arg0 + 5096, 2);
    func_0039734C__00386A30(arg0 + 5085, 2);
    func_0039734C__00386A30(arg0 + 5074, 2);
    func_0039734C__00386A30(arg0 + 5063, 2);
    func_0039734C__00386A30(arg0 + 5052, 2);
    temp_3 = arg0 + 1;
    temp_5 = arg1 & 1;
    if (temp_3 != NULL) {
        var_2 = temp_19;
        if (temp_3 != var_2) {
            do {
                var_2 -= 10;
            } while (temp_3 != var_2);
        }
    }
    if (temp_5 != 0) {
        func_003C7EF0__00386A30(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_0038899C(s32);

extern "C" void func_00386B50(s32 *arg0) {
    func_0038899C(*arg0);
}
