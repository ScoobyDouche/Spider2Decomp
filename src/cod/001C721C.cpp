#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" void func_0030AD58__001C721C(void *) __asm__("func_0030AD58");
extern "C" void func_001037B4__001C721C(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" s32 func_00106CC4__001C721C(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" f32 *func_0010B918__001C721C(void *, s32) __asm__("func_0010B918");
extern "C" void func_001C0AB0__001C721C(void *) __asm__("func_001C0AB0");
extern "C" void func_001C5D90__001C721C(void *) __asm__("func_001C5D90");
extern "C" void func_00303644__001C721C(void *, s32) __asm__("func_00303644");
extern "C" void func_003B2608__001C721C(void *, void *, s32) __asm__("func_003B2608");
extern "C" void func_003FC198__001C721C(void *) __asm__("func_003FC198");
extern "C" void func_003FCFB8__001C721C(void *, s32, void *, void *) __asm__("func_003FCFB8");
extern "C" u8 *func_0040FDC8__001C721C(void *) __asm__("func_0040FDC8");
extern "C" u8 *D_005DFC30__001C721C[] __asm__("D_005DFC30");
extern "C" u8 D_00631878__001C721C[] __asm__("D_00631878");
extern "C" f32 D_00681F40__001C721C[] __asm__("D_00681F40");
extern "C" f32 D_00681F50__k[] __asm__("D_00681F50");
extern "C" f32 D_00681F60__k[] __asm__("D_00681F60");
extern "C" f32 D_00631890__001C721C __asm__("D_00631890");
extern "C" f32 D_00631894__k __asm__("D_00631894");
extern "C" f32 D_00631898__k __asm__("D_00631898");
extern "C" f32 D_0063189C__001C721C __asm__("D_0063189C");
extern "C" f32 D_006318A0__001C721C __asm__("D_006318A0");

struct Ray_001C721C {
    f32 from[3], to[3], hit[3], normal[3], hit2[3], normal2[3];
    s32 a, b, c, d, e, g;
    s8 flags[4];
};
static inline u8 *call_001C721C(u8 *o, u8 *vt, s32 slot) {
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline u8 *mine_001C721C(u8 *self, s32 slot) { return call_001C721C(self, *(u8 **)(self + 0x10), slot); }
static inline f32 *matrix_001C721C(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__001C721C(o);
    return *(f32 **)(o + 0x30);
}
static inline void put_001C721C(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void clear_001C721C(Ray_001C721C *r) {
    put_001C721C(r->hit, D_00681F60__k);
    put_001C721C(r->normal, D_00681F50__k);
    put_001C721C(r->hit2, D_00681F60__k);
    put_001C721C(r->normal2, D_00681F50__k);
    r->a = 0;
    r->b = 0;
    r->c = 0;
    r->e = 0;
    r->g = 0;
    r->flags[0] = 0;
    r->flags[1] = 0;
    r->flags[2] = 0;
    r->flags[3] = 0;
}
static inline void inch_001C721C(f32 *y) {
    if (*y < D_00631894__k || D_00631898__k < *y) *y = 0.0f;
}
/* moves by v along one axis of the foe's matrix */
static inline void along_001C721C(f32 *pos, u8 *foe, s32 row, f32 v) {
    f32 *m = matrix_001C721C(foe) + row;
    volatile f32 x, y, z;                                    /* each rounds before the sum */
    x = v * m[0];
    y = v * m[1];
    z = v * m[2];
    pos[0] = pos[0] + x;
    pos[1] = pos[1] + y;
    pos[2] = pos[2] + z;
}
extern "C" void func_001C721C(u8 *self) {
    struct {
        s32 pad[4];
        Ray_001C721C ray;
        s32 pad1[3];
        union {
            f32 v[8];
            u8 text[32];
        } u;
        union {
            f32 v[8];
            u8 key[32];
        } w;
        Ray_001C721C drop;
    } f __attribute__((aligned(16)));
    f32 *pos = (f32 *)(self + 0x34);
    f32 *m, *g, *t;
    volatile f32 x, y, z;
    u8 *foe, *o, *p;
    s32 i;

    func_001C0AB0__001C721C(self);
    *(u32 *)(mine_001C721C(self, 0x68) + 0x64) &= 0xFBFFFFFF;
    *(u32 *)(mine_001C721C(self, 0x68) + 0x64) &= 0xFDFFFFFF;
    foe = func_0040FDC8__001C721C(self + 0x2C);
    g = matrix_001C721C(foe) + 12;
    t = matrix_001C721C(foe) + 12;
    m = matrix_001C721C(foe) + 8;
    ((volatile f32 *)f.u.v)[4] = m[0] * D_00631890__001C721C;
    ((volatile f32 *)f.u.v)[5] = m[1] * D_00631890__001C721C;
    ((volatile f32 *)f.u.v)[6] = m[2] * D_00631890__001C721C;
    f.u.v[0] = t[0] + f.u.v[4];
    f.u.v[1] = t[1] + f.u.v[5];
    f.u.v[2] = t[2] + f.u.v[6];
    put_001C721C(f.ray.from, g);
    put_001C721C(f.ray.to, f.u.v);
    clear_001C721C(&f.ray);
    if (!(*(s32 *)(self + 0x70) & 0x40)) {
        *(s32 *)(self + 0x70) = (*(s32 *)(self + 0x70) | 1) & ~4 & ~8 & ~0x20;
        put_001C721C(pos, matrix_001C721C(foe) + 12);
        o = mine_001C721C(self, 0x68);
        o = call_001C721C(o, *(u8 **)o, 0x210);
        p = call_001C721C(foe, *(u8 **)foe, 0x210);
        t = func_0010B918__001C721C(o, *(s32 *)(p + 0x88));
        i = *(s32 *)(self + 0x30);
        if ((u32)i < 4) {
            g = (f32 *)(self + ((i & 1) ? 0x4C : 0x40));
            put_001C721C(f.u.v, t + 1 + i * 3);
            if (i >= 2) g[0] = -g[0];
            put_001C721C(f.w.v, g);
        }
        inch_001C721C(&f.u.v[1]);
        inch_001C721C(&f.w.v[1]);
        along_001C721C(pos, foe, 0, f.u.v[0]);
        along_001C721C(pos, foe, 4, f.u.v[1]);
        along_001C721C(pos, foe, 8, f.u.v[2]);
        along_001C721C(pos, foe, 0, f.w.v[0]);
        along_001C721C(pos, foe, 4, f.w.v[1]);
        along_001C721C(pos, foe, 8, f.w.v[2]);
        x = D_00681F40__001C721C[0] * D_0063189C__001C721C;
        y = D_00681F40__001C721C[1] * D_0063189C__001C721C;
        z = D_00681F40__001C721C[2] * D_0063189C__001C721C;
        put_001C721C(f.drop.from, pos);
        f.drop.to[0] = pos[0] + x;
        f.drop.to[1] = pos[1] + y;
        f.drop.to[2] = pos[2] + z;
        clear_001C721C(&f.drop);
        o = mine_001C721C(self, 0x60);
        func_001037B4__001C721C(o, pos, (*(s32 *)(self + 0x70) & 0x10) != 0, 1, 0, D_006318A0__001C721C);
        func_003FC198__001C721C(&f.drop);
    } else {
        func_001C5D90__001C721C(self);
        o = mine_001C721C(self, 0x68);
        p = *(u8 **)o;
        ((void (*)(void *, s32))*(u32 *)(p + 0x2AC))(o + *(s16 *)(p + 0x2A8), 0x25);
        p = call_001C721C(foe, *(u8 **)foe, 0x210);
        func_003FCFB8__001C721C(f.u.text, 0x20, D_00631878__001C721C, D_005DFC30__001C721C[*(s32 *)(p + 0x88)]);
        o = mine_001C721C(self, 0x60);
        func_003B2608__001C721C(f.w.key, f.u.text, 1);
        func_00106CC4__001C721C(o, f.w.key, 9, 0xA05, 0, 0, 0, 0, 1);
        o = mine_001C721C(self, 0x68);
        if (call_001C721C(o, *(u8 **)o, 0x228) != 0) {
            o = mine_001C721C(self, 0x68);
            func_00303644__001C721C(call_001C721C(o, *(u8 **)o, 0x230), 0);
        }
        *(s32 *)(self + 0x70) = (*(s32 *)(self + 0x70) | 4) & ~1 & ~8 & ~0x20;
    }
    func_003FC198__001C721C(&f.ray);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C721C", func_001C721C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 44/44 seeds, cover 1.00 */
/* hand repair: original frame layout (out at +0x10, hit normal +0x20, ray +0x30, origin +0x40); returns the hit */
extern "C" void func_0030AD58__001C7BC8(void *) __asm__("func_0030AD58");
extern "C" s32 func_00439C14__001C7BC8(void *, void *, s32, s32, void *, void *, s32, s32, s32) __asm__("func_00439C14");
extern "C" s32 func_003108AC__001C7BC8(void *) __asm__("func_003108AC");
extern "C" f32 D_00681F40__001C7BC8[3] __asm__("D_00681F40");

extern "C" s32 func_001C7BC8(u8 *o, f32 *pos, f32 *nrm, s32 a3) {
    u8 f[0x40] __attribute__((aligned(16)));
    f32 *out = (f32 *)f, *hit = (f32 *)(f + 0x10), *ray = (f32 *)(f + 0x20), *org = (f32 *)(f + 0x30);
    if (*(u32 *)(o + 8) & 0x10000000) func_0030AD58__001C7BC8(o);
    f32 x = D_00681F40__001C7BC8[0] * 1000.0f;
    f32 z = D_00681F40__001C7BC8[2] * 1000.0f;
    f32 y = D_00681F40__001C7BC8[1] * 1000.0f;
    f32 *m = (f32 *)(*(u8 **)(o + 0x30) + 0x30);
    org[0] = x; org[2] = z; org[1] = y;
    ray[0] = m[0] - x; ray[2] = m[2] - z; ray[1] = m[1] - y;
    s32 r = 0;
    if (func_003108AC__001C7BC8(o) != 0) {
        if (*(u32 *)(o + 8) & 0x10000000) func_0030AD58__001C7BC8(o);
        u8 *b = *(u8 **)(o + 0x30) + 0x30;
        r = func_00439C14__001C7BC8(b, ray, func_003108AC__001C7BC8(o), 0x4001, out, hit, 0, a3, 0);
    }
    if (r != 0) {
        if (pos != 0) {
            f32 hx = hit[0] * 0.25f, hy = hit[1] * 0.25f, hz = hit[2] * 0.25f;
            org[0] = hx; org[1] = hy; org[2] = hz;
            pos[0] = out[0] + hx; pos[1] = out[1] + hy; pos[2] = out[2] + hz;
        }
        if (nrm != 0) {
            nrm[0] = hit[0]; nrm[2] = hit[2]; nrm[1] = hit[1];
        }
    }
    return r;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C721C", func_001C7BC8);
#endif

/* m2c --context */
extern "C" s32 * func_00139810__001C7D78(s32) __asm__("func_00139810");
extern "C" s32 * func_001C09C8__001C7D78(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK D_006340C8__001C7D78 __asm__("D_006340C8");

extern "C" s32 *func_001C7D78(void *arg0, s32 arg1) {
    char sm2_pad[24];
    s32 *temp_2;
    void *temp_17;

    temp_17 = arg0 + 0x2C;
    func_001C09C8__001C7D78(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006340C8__001C7D78;
    M2C_FIELD(temp_17, s32 **, 4) = NULL;
    temp_2 = func_00139810__001C7D78(0xC);
    M2C_FIELD(temp_2, s32 **, 0) = temp_2;
    M2C_FIELD(temp_2, s32 **, 4) = temp_2;
    M2C_FIELD(temp_17, s32 **, 4) = temp_2;
    return (s32 *) arg0;
}

/* m2c --context */
extern "C" void func_001395AC__001C7DD4(void *, s32) __asm__("func_001395AC");
extern "C" void func_001C0A44__001C7DD4(void *, s32) __asm__("func_001C0A44");
extern "C" void func_001C7EC0__001C7DD4(void *) __asm__("func_001C7EC0");
extern "C" void func_001FAD10__001C7DD4(void *) __asm__("func_001FAD10");
extern "C" M2C_UNK D_006340C8__001C7DD4 __asm__("D_006340C8");

extern "C" void func_001C7DD4(void *arg0, s32 arg1) {
    void *temp_16;
    void *temp_4;

    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006340C8__001C7DD4;
    temp_16 = arg0 + 0x2C;
    func_001C7EC0__001C7DD4(arg0);
    func_001FAD10__001C7DD4(temp_16);
    temp_4 = M2C_FIELD(temp_16, void **, 4);
    if (temp_4 != NULL) {
        func_001395AC__001C7DD4(temp_4, 0xC);
    }
    func_001C0A44__001C7DD4(arg0, arg1);
}

extern "C" M2C_UNK func_001C0A84();
extern "C" M2C_UNK func_001C7EC0(s32);

extern "C" void func_001C7E44(s32 arg0) {
    func_001C0A84();
    func_001C7EC0(arg0);
}

extern "C" M2C_UNK func_001C0AB0();
extern "C" M2C_UNK func_001C7FD4(void *);

extern "C" void func_001C7E70(void *arg0) {
    void *temp_3;

    func_001C0AB0();
    M2C_FIELD(arg0, void **, 0x34) = NULL;
    func_001C7FD4(arg0);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), s32 *, 4) = M2C_FIELD(temp_3, s32 (**)(void *, void *), 0xCC)(arg0 + M2C_FIELD(temp_3, s16 *, 0xC8), M2C_FIELD(arg0, void **, 0x34));
}

#ifdef NON_MATCHING
/* equivalent: eq 34/34 seeds, cover 1.00 */
struct Node_001C7EC0 { Node_001C7EC0 *next; Node_001C7EC0 *prev; u8 *data; };
struct List_001C7EC0 { s32 pad; Node_001C7EC0 *head; };
struct VtE_001C7EC0 { s16 delta; s16 index; void (*fn)(void *, s32); };
extern "C" void func_001FAD10__001C7EC0(void *) __asm__("func_001FAD10");

/* delete every object in the list at +0x2C (virtual dtor, vptr at +0x28), then clear it */
extern "C" void func_001C7EC0__def(u8 *o) __asm__("func_001C7EC0");
extern "C" void func_001C7EC0__def(u8 *o) {
    List_001C7EC0 *l = (List_001C7EC0 *)(o + 0x2C);
    Node_001C7EC0 *end = l->head;
    for (Node_001C7EC0 *it = l->head->next; it != end; it = it->next) {
        u8 *e = it->data;
        if (e) {
            VtE_001C7EC0 *s = (VtE_001C7EC0 *)(*(u8 **)(e + 0x28) + 0x8);
            s->fn(e + s->delta, 3);
        }
    }
    func_001FAD10__001C7EC0(o + 0x2C);
    *(s32 *)(o + 0x34) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C721C", func_001C7EC0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_00139810__001C7F40(s32) __asm__("func_00139810");
extern "C" void func_001C7F40(void *arg0, s32 arg1) {
    void *sp10;
    s32 *temp_2;
    s32 *temp_3;

    sp10 = M2C_FIELD(arg0, void **, 0x30);
    temp_2 = func_00139810__001C7F40(0xC);
    if ((temp_2 + 8) != 0) {
        M2C_FIELD(temp_2, s32 *, 8) = arg1;
    }
    temp_3 = M2C_FIELD(sp10, s32 **, 4);
    M2C_FIELD(temp_2, s32 *, 0) = (s32) sp10;
    M2C_FIELD(temp_2, s32 **, 4) = temp_3;
    *temp_3 = temp_2;
    M2C_FIELD(sp10, s32 **, 4) = temp_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C721C", func_001C7F40);
#endif

/* m2c --context */
struct func_001C7F9C_V1B { char pad[16]; };
struct func_001C7F9C_V1 : func_001C7F9C_V1B {  virtual s32 f(s32); };
extern "C" s32 func_001C7F9C(void *arg0, void *arg1, s32 arg2) {
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0x10);
    return ((func_001C7F9C_V1 *)arg0)->f(M2C_FIELD(arg1, s32 *, 4)) ^ 1;
}

extern "C" int func_001C7FCC(void) {
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_001C7FD4(...);
extern "C" void func_001395AC__001C7FD4(void *, s32) __asm__("func_001395AC");

extern "C" void func_001C7FD4__def(int param_1) __asm__("func_001C7FD4");
extern "C" void func_001C7FD4__def(int param_1) {
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 == 0) {
    piVar3 = (int *)**(int **)(param_1 + 0x30);
    if (piVar3 == *(int **)(param_1 + 0x30)) {
      return;
    }
  }
  else {
    (**(code_001C7FD4 **)(*(int *)(iVar1 + 0x28) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0x28) + 8),3);
    *(u32 *)(param_1 + 0x34) = 0;
    piVar3 = (int *)**(int **)(param_1 + 0x30);
    iVar1 = *piVar3;
    piVar2 = (int *)piVar3[1];
    *piVar2 = iVar1;
    *(int **)(iVar1 + 4) = piVar2;
    if (piVar3 != (int *)0x0) {
      func_001395AC__001C7FD4(piVar3,0xc);
    }
    piVar3 = (int *)**(int **)(param_1 + 0x30);
    if (piVar3 == *(int **)(param_1 + 0x30)) {
      *(u32 *)(param_1 + 0x34) = 0;
      return;
    }
  }
  *(u32 *)(param_1 + 0x34) = *(u32 *)((int)piVar3 + 8);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C721C", func_001C7FD4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 30/30 seeds, cover 0.99 */
/* m2c --context */
extern "C" void func_001C7FD4__001C808C(void *, s32) __asm__("func_001C7FD4");
extern "C" s32 func_001C808C(void *arg0, s32 arg1, f32 fparg0, s32 parg2, s32 parg3) {
    void ***sp10[4];
    f32 temp_f0;
    f32 temp_f0_2;
    s32 var_17;
    void ***temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;
    void *temp_5;

    if (M2C_FIELD(arg0, void **, 0x34) == NULL) {
        func_001C7FD4__001C808C(arg0, arg1);
        if (M2C_FIELD(arg0, void **, 0x34) == NULL) return 0;
    }
    {
        temp_4 = arg0 + 0x2C;
        var_17 = 0;
        temp_3 = **M2C_FIELD(temp_4, void ****, 4);
        temp_2 = M2C_FIELD(temp_4, void ****, 4);
        sp10[0] = temp_2;
        if (temp_3 != temp_2) {
            var_17 = M2C_FIELD(temp_3, s32 *, 8);
        }
        temp_5 = M2C_FIELD(arg0, void **, 0x34);
        if ((M2C_FIELD(temp_5, s32 *, 4) != 0) && (temp_3_2 = M2C_FIELD(arg0, void **, 0x10), (M2C_FIELD(temp_3_2, s32 (**)(void *, void *, s32, s32), 0xC4)((u8 *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0xC0), temp_5, var_17, parg3) != 0))) {
            temp_2_2 = M2C_FIELD(arg0, void **, 0x34);
            temp_f0 = M2C_FIELD(temp_2_2, f32 *, 0x1C) - fparg0;
            M2C_FIELD(temp_2_2, f32 *, 0x1C) = temp_f0;
            if (temp_f0 < 0.0f) {
                M2C_FIELD(temp_2_2, f32 *, 0x1C) = 0.0f;
            }
            temp_3_3 = M2C_FIELD(arg0, void **, 0x34);
            if ((M2C_FIELD(temp_3_3, f32 *, 0x1C) <= 0.0f) || (var_17 == 0)) {
                s32 a1 = (s32)temp_5;
                if (M2C_FIELD(temp_3_3, s8 *, 0x25) != 0) {
                    temp_2_3 = M2C_FIELD(arg0, void **, 0x10);
                    a1 = (s32)((u8 *)arg0 + M2C_FIELD(temp_2_3, s16 *, 0x20));
                    M2C_FIELD(temp_2_3, void (**)(void ****, void *, s32, s32), 0x24)(sp10, (void *)a1, M2C_FIELD(temp_3_3, s32 *, 4), parg3);
                }
                func_001C7FD4__001C808C(arg0, a1);
            }
        }
        if (M2C_FIELD(arg0, void **, 0x34) == NULL) return 0;
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), s32 *, 4) != 0) return 0;
        temp_f0_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), f32 *, 0x18) - fparg0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), f32 *, 0x18) = temp_f0_2;
        if (temp_f0_2 < 0.0f) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), f32 *, 0x18) = 0.0f;
        }
        return M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), f32 *, 0x18) <= 0.0f;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C721C", func_001C808C);
#endif

extern "C" void func_001C81F4(void) {
}

extern "C" M2C_UNK func_001C7EC0__001C81FC(s32) __asm__("func_001C7EC0");
extern "C" void func_001C81FC(s32 arg0)
{
  func_001C7EC0__001C81FC(arg0);
}

extern "C" M2C_UNK func_001596C4__001C8218(void *, f32) __asm__("func_001596C4");
extern "C" M2C_UNK func_001C7EC0__001C8218(void *) __asm__("func_001C7EC0");
extern "C" M2C_UNK func_001C7FD4__001C8218(void *) __asm__("func_001C7FD4");
extern "C" s32 func_001C808C__001C8218(void *, f32) __asm__("func_001C808C");

extern "C" s32 func_001C8218(void *arg0, f32 fparg0) {
    s32 temp_2;
    void *temp_3;
    void *temp_5;

    func_001596C4__001C8218(arg0, fparg0);
    if (func_001C808C__001C8218(arg0, fparg0) == 0) {
        goto block_7;
    }
    goto loop_5;
block_2:
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), s8 *, 0x24) == 0) {
        goto block_4;
    }
    func_001C7EC0__001C8218(arg0);
    goto loop_5;
block_4:
    func_001C7FD4__001C8218(arg0);
loop_5:
    temp_5 = M2C_FIELD(arg0, void **, 0x34);
    if (temp_5 == NULL) {
        goto block_7;
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, s32 (**)(void *, void *), 0xCC)(arg0 + M2C_FIELD(temp_3, s16 *, 0xC8), temp_5);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), s32 *, 4) = temp_2;
    if (temp_2 == 0) {
        goto block_2;
    }
block_7:
    return M2C_FIELD(arg0, void **, 0x34) == NULL;
}

#ifdef NON_MATCHING
/* equivalent: eq 34/34 seeds, cover 1.00 */
struct Node_001C82C0 { Node_001C82C0 *next; Node_001C82C0 *prev; f32 *data; };
struct List_001C82C0 { s32 pad; Node_001C82C0 *head; };

/* translate every object in the list at +0x2C by d; the end node is read once
   and the loads/stores keep the original's order (the check aliases them) */
extern "C" void func_001C82C0(u8 *o, f32 *d) {
    List_001C82C0 *l = (List_001C82C0 *)(o + 0x2C);
    Node_001C82C0 *it = l->head->next;
    Node_001C82C0 *end = l->head;
    while (it != end) {
        f32 *p = it->data + 3;
        p[0] = p[0] + d[0];
        f32 d1 = d[1];
        f32 p1 = p[1];
        f32 p2 = p[2];
        p[1] = p1 + d1;
        p[2] = p2 + d[2];
        it = it->next;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C721C", func_001C82C0);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1 on to func_001C83D4 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* ghidra */
typedef void code__001C8338(...);
extern "C" u32 D_005DFF58__001C8338 __asm__("D_005DFF58");
extern "C" u32 D_005E0240__001C8338 __asm__("D_005E0240");
extern "C" void func_001C83D4__001C8338(int) __asm__("func_001C83D4");

extern "C" void func_001C8338(int param_1) {
  int iVar1;
  u32 *puVar2;
  int *piVar3;
  
  func_001C83D4__001C8338(param_1);
  if ((*(int *)(param_1 + 0x18) >> 3 & 1U) == 0) {
    iVar1 = *(int *)(param_1 + 0x14);
    puVar2 = &D_005DFF58__001C8338;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x14);
    puVar2 = &D_005E0240__001C8338;
  }
  piVar3 = puVar2 + iVar1 * 3;
  iVar1 = *piVar3;
  *(u32 *)(param_1 + 0x44) = 0;
  *(int *)(param_1 + 0x40) = iVar1;
  if (*piVar3 != 0) {
    *(int *)(*piVar3 + 0x44) = param_1;
  }
  *piVar3 = param_1;
  if (*(int *)(param_1 + 0x40) == 0) {
    piVar3[1] = param_1;
  }
  *(int **)(param_1 + 0x48) = piVar3;
  piVar3[2] = piVar3[2] + 1;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C721C", func_001C8338);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 217/217 seeds, cover 0.98 */
/* m2c --context */
extern "C" M2C_UNK D_005DFC70__001C83D4 __asm__("D_005DFC70");
extern "C" M2C_UNK D_005DFF58__001C83D4 __asm__("D_005DFF58");
extern "C" M2C_UNK D_005E0240__001C83D4 __asm__("D_005E0240");

extern "C" void func_001C83D4(void *arg0) {
    s32 temp_3_3;
    s32 temp_3_6;
    s32 temp_3_9;
    s32 var_6;
    s32 var_6_2;
    s32 var_6_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_7;
    void *temp_3_8;

    var_6 = 0;
    if (arg0 == NULL) {
        goto block_2;
    }
    var_6 = M2C_FIELD(arg0, s32 *, 0x48) == (s32) ((M2C_UNK *)((u8 *)&D_005DFC70__001C83D4 + (M2C_FIELD(arg0, s32 *, 0x14) * 0xC)));
block_2:
    if (var_6 == 0) {
        goto block_13;
    }
    if (arg0 == NULL) {
        goto block_13;
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x44);
    temp_3 = M2C_FIELD(arg0, void **, 0x40);
    if (temp_2 == NULL) {
        goto block_6;
    }
    M2C_FIELD(temp_2, void **, 0x40) = temp_3;
    goto block_7;
block_6:
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x48), void **, 0) = temp_3;
block_7:
    temp_3_2 = M2C_FIELD(arg0, void **, 0x40);
    if (temp_3_2 != NULL) {
        goto block_9;
    }
    goto block_11;
block_9:
    M2C_FIELD(temp_3_2, void **, 0x44) = (void *) M2C_FIELD(arg0, void **, 0x44);
    goto block_12;
block_11:
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x48), void **, 4) = (void *) M2C_FIELD(arg0, void **, 0x44);
block_12:
    temp_3_3 = M2C_FIELD(arg0, s32 *, 0x48);
    M2C_FIELD(temp_3_3, s32 *, 8) = (s32) (M2C_FIELD(temp_3_3, s32 *, 8) - 1);
    M2C_FIELD(arg0, void **, 0x40) = NULL;
    M2C_FIELD(arg0, void **, 0x44) = NULL;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
block_13:
    var_6_2 = 0;
    if (arg0 == NULL) {
        goto block_15;
    }
    var_6_2 = M2C_FIELD(arg0, s32 *, 0x48) == (s32) ((M2C_UNK *)((u8 *)&D_005E0240__001C83D4 + (M2C_FIELD(arg0, s32 *, 0x14) * 0xC)));
block_15:
    if (var_6_2 == 0) {
        goto block_26;
    }
    if (arg0 == NULL) {
        goto block_26;
    }
    temp_2_2 = M2C_FIELD(arg0, void **, 0x44);
    temp_3_4 = M2C_FIELD(arg0, void **, 0x40);
    if (temp_2_2 == NULL) {
        goto block_19;
    }
    M2C_FIELD(temp_2_2, void **, 0x40) = temp_3_4;
    goto block_20;
block_19:
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x48), void **, 0) = temp_3_4;
block_20:
    temp_3_5 = M2C_FIELD(arg0, void **, 0x40);
    if (temp_3_5 != NULL) {
        goto block_22;
    }
    goto block_24;
block_22:
    M2C_FIELD(temp_3_5, void **, 0x44) = (void *) M2C_FIELD(arg0, void **, 0x44);
    goto block_25;
block_24:
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x48), void **, 4) = (void *) M2C_FIELD(arg0, void **, 0x44);
block_25:
    temp_3_6 = M2C_FIELD(arg0, s32 *, 0x48);
    M2C_FIELD(temp_3_6, s32 *, 8) = (s32) (M2C_FIELD(temp_3_6, s32 *, 8) - 1);
    M2C_FIELD(arg0, void **, 0x40) = NULL;
    M2C_FIELD(arg0, void **, 0x44) = NULL;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
block_26:
    var_6_3 = 0;
    if (arg0 == NULL) {
        goto block_28;
    }
    var_6_3 = M2C_FIELD(arg0, s32 *, 0x48) == (s32) ((M2C_UNK *)((u8 *)&D_005DFF58__001C83D4 + (M2C_FIELD(arg0, s32 *, 0x14) * 0xC)));
block_28:
    if (var_6_3 == 0) {
        goto block_39;
    }
    if (arg0 == NULL) {
        goto block_39;
    }
    temp_2_3 = M2C_FIELD(arg0, void **, 0x44);
    temp_3_7 = M2C_FIELD(arg0, void **, 0x40);
    if (temp_2_3 == NULL) {
        goto block_32;
    }
    M2C_FIELD(temp_2_3, void **, 0x40) = temp_3_7;
    goto block_33;
block_32:
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x48), void **, 0) = temp_3_7;
block_33:
    temp_3_8 = M2C_FIELD(arg0, void **, 0x40);
    if (temp_3_8 != NULL) {
        goto block_35;
    }
    goto block_37;
block_35:
    M2C_FIELD(temp_3_8, void **, 0x44) = (void *) M2C_FIELD(arg0, void **, 0x44);
    goto block_38;
block_37:
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x48), void **, 4) = (void *) M2C_FIELD(arg0, void **, 0x44);
block_38:
    temp_3_9 = M2C_FIELD(arg0, s32 *, 0x48);
    M2C_FIELD(temp_3_9, s32 *, 8) = (s32) (M2C_FIELD(temp_3_9, s32 *, 8) - 1);
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, void **, 0x40) = NULL;
    M2C_FIELD(arg0, void **, 0x44) = NULL;
block_39:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C721C", func_001C83D4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_001C83D4__001C859C(void *) __asm__("func_001C83D4");
extern "C" M2C_UNK D_005DFC70__001C859C __asm__("D_005DFC70");

extern "C" void func_001C859C(void *arg0, s32 arg1) {
    s32 temp_2_3;
    s32 var_2;
    s32 var_5;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;

    var_5 = 0;
    if (arg0 != NULL) {
        var_5 = M2C_FIELD(arg0, s32 *, 0x48) == (s32) ((M2C_UNK *)((u8 *)&D_005DFC70__001C859C + (M2C_FIELD(arg0, s32 *, 0x14) * 0xC)));
    }
    if (var_5 == 0) {
        if (((s32) M2C_FIELD(arg0, s32 *, 0x18) >> 3) & 1) {
            temp_2 = M2C_FIELD(arg0, void **, 0x10);
            M2C_FIELD(temp_2, void (**)(void *, M2C_UNK), 0xDC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xD8), 0);
        }
        func_001C83D4__001C859C(arg0);
        temp_3 = (M2C_UNK *)((u8 *)&D_005DFC70__001C859C + (M2C_FIELD(arg0, s32 *, 0x14) * 0xC));
        M2C_FIELD(arg0, s32 *, 0x44) = 0;
        M2C_FIELD(arg0, void **, 0x40) = (void *) M2C_FIELD(temp_3, void **, 0);
        temp_2_2 = M2C_FIELD(temp_3, void **, 0);
        if (temp_2_2 != NULL) {
            M2C_FIELD(temp_2_2, void **, 0x44) = arg0;
        }
        M2C_FIELD(temp_3, void **, 0) = arg0;
        if (M2C_FIELD(arg0, void **, 0x40) == NULL) {
            M2C_FIELD(temp_3, void **, 4) = arg0;
        }
        M2C_FIELD(arg0, s32 *, 0x48) = (s32) temp_3;
        M2C_FIELD(temp_3, s32 *, 8) = (s32) (M2C_FIELD(temp_3, s32 *, 8) + 1);
    }
    temp_2_3 = M2C_FIELD(arg0, s32 *, 0x18);
    if (arg1 == 0) {
        var_2 = temp_2_3 | 4;
    } else {
        var_2 = temp_2_3 | 0x10;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C721C", func_001C859C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 210/210 seeds, cover 0.97 */
/* m2c --context */
extern "C" void func_001C8338__001C869C(void *) __asm__("func_001C8338");
extern "C" M2C_UNK D_005DFC70__001C869C __asm__("D_005DFC70");

extern "C" void func_001C869C(void *arg0, s32 arg1) {
    s32 temp_3;
    s32 temp_3_4;
    s32 temp_5;
    s32 var_2;
    s32 var_2_2;
    s32 var_6;
    void *temp_2;
    void *temp_3_2;
    void *temp_3_3;

    if (arg1 != 0) {
        goto block_2;
    }
    var_2 = 0xFFFFFFFB;
    goto block_3;
block_2:
    var_2 = 0xFFFFFFEF;
block_3:
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) & var_2);
    temp_3 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_3 & 4) {
        goto block_23;
    }
    if (temp_3 & 0x10) {
        goto block_23;
    }
    temp_5 = M2C_FIELD(arg0, s32 *, 0x14);
    var_6 = 0;
    if (arg0 == NULL) {
        goto block_7;
    }
    var_6 = M2C_FIELD(arg0, s32 *, 0x48) == (s32) ((M2C_UNK *)((u8 *)&D_005DFC70__001C869C + (temp_5 * 0xC)));
block_7:
    if (var_6 == 0) {
        goto block_22;
    }
    var_2_2 = 0;
    if (arg0 == NULL) {
        goto block_10;
    }
    var_2_2 = M2C_FIELD(arg0, s32 *, 0x48) == (s32) ((M2C_UNK *)((u8 *)&D_005DFC70__001C869C + (temp_5 * 0xC)));
block_10:
    if (var_2_2 == 0) {
        goto block_21;
    }
    if (arg0 == NULL) {
        goto block_21;
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x44);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x40);
    if (temp_2 == NULL) {
        goto block_14;
    }
    M2C_FIELD(temp_2, void **, 0x40) = temp_3_2;
    goto block_15;
block_14:
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x48), void **, 0) = temp_3_2;
block_15:
    temp_3_3 = M2C_FIELD(arg0, void **, 0x40);
    if (temp_3_3 != NULL) {
        goto block_17;
    }
    goto block_19;
block_17:
    M2C_FIELD(temp_3_3, void **, 0x44) = (void *) M2C_FIELD(arg0, void **, 0x44);
    goto block_20;
block_19:
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x48), void **, 4) = (void *) M2C_FIELD(arg0, void **, 0x44);
block_20:
    temp_3_4 = M2C_FIELD(arg0, s32 *, 0x48);
    M2C_FIELD(temp_3_4, s32 *, 8) = (s32) (M2C_FIELD(temp_3_4, s32 *, 8) - 1);
    M2C_FIELD(arg0, void **, 0x40) = NULL;
    M2C_FIELD(arg0, void **, 0x44) = NULL;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
block_21:
    func_001C8338__001C869C(arg0);
block_22:
block_23:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C721C", func_001C869C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/001C721C", D_006318B0);
