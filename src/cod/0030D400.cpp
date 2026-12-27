#include "common.h"
#include "m2c_macros.h"

INCLUDE_RODATA("asm/nonmatchings/cod/0030D400", D_006487A8);

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" s64 func_0059FDF0__0030D400(f32) __asm__("func_0059FDF0");
extern "C" void func_00302924__0030D400(void *, void *) __asm__("func_00302924");
extern "C" s32 func_00302E54__0030D400(void *) __asm__("func_00302E54");
extern "C" void func_0030AD58__0030D400(void *) __asm__("func_0030AD58");
extern "C" void func_0030B3C0__0030D400(void *) __asm__("func_0030B3C0");
extern "C" void func_003B239C__0030D400(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__0030D400(void *, void *) __asm__("func_003B23C4");
extern "C" void * func_0058BBD4__0030D400(void *, s32, s32) __asm__("func_0058BBD4");
extern "C" void * func_0058BC8C__0030D400(void *, void *) __asm__("func_0058BC8C");
extern "C" s32 func_0058C908__0030D400(void *, void *, ...) __asm__("func_0058C908");
extern "C" u8 D_006477F8__0030D400[] __asm__("D_006477F8");
extern "C" u8 D_006487A8__0030D400[] __asm__("D_006487A8");
extern "C" u8 D_006487B0__0030D400[] __asm__("D_006487B0");
extern "C" u8 D_006487C0__0030D400[] __asm__("D_006487C0");
extern "C" u8 D_00648870__0030D400[] __asm__("D_00648870");
extern "C" u8 D_00648880__0030D400[] __asm__("D_00648880");
extern "C" u8 D_006488D8__0030D400[] __asm__("D_006488D8");
extern "C" u8 D_00648968__0030D400[] __asm__("D_00648968");
extern "C" u8 *D_005E19C8__0030D400[] __asm__("D_005E19C8");

static inline u8 *call_0030D400(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void put_0030D400(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
#define P_0030D400(o, at) (*(u8 **)((o) + (at)))
#define W_0030D400(o, at) (*(s32 *)((o) + (at)))
#define F_0030D400(o, at) (*(f32 *)((o) + (at)))
static inline f32 *place_0030D400(u8 *o) {
    if (W_0030D400(o, 8) & 0x10000000) func_0030AD58__0030D400(o);
    return (f32 *)P_0030D400(o, 0x30);
}
/* a number the way printf takes it */
#define N_0030D400(v) func_0059FDF0__0030D400(v)
struct Work_0030D400 {
    f32 abs[4], rel[4], last[4], x[4], y[4], z[4];
    u8 text[0x2000], line[0x2000];
    union { u8 goal[0x30]; f32 v[3][4]; } u;
};
static inline void empty_0030D400(u8 *s) {
    s[0] = D_006487A8__0030D400[0];
    func_0058BBD4__0030D400(s + 1, 0, 0x1FFF);
}
/* everything there is to know about an entity, for a bug report */
extern "C" void func_0030D400(u8 *o, u8 **what) {
    Work_0030D400 f __attribute__((aligned(16)));
    u8 *title, *name, *kind, *vt, *p, *goal;
    s32 id, flags, on;
    s64 n[18];

    if (o == 0) return;
    put_0030D400(f.abs, place_0030D400(o) + 12);
    if (o[0x5A] & 1) func_0030B3C0__0030D400(o);
    put_0030D400(f.rel, (f32 *)(P_0030D400(o, 0xC) + 0x30));
    vt = P_0030D400(o, 0);
    ((void (*)(void *, void *))*(u32 *)(vt + 0x54))(f.last, o + *(s16 *)(vt + 0x50));
    put_0030D400(f.x, place_0030D400(o));
    put_0030D400(f.y, place_0030D400(o) + 4);
    put_0030D400(f.z, place_0030D400(o) + 8);
    name = o + 0x10;
    empty_0030D400(f.text);
    empty_0030D400(f.line);
    title = what[0];
    kind = D_006487B0__0030D400;
    if ((s32)call_0030D400(o, 0x88) >= 0 && (s32)call_0030D400(o, 0x88) < 30) kind = D_005E19C8__0030D400[(s32)call_0030D400(o, 0x88)];
    id = W_0030D400(o, 4);
    flags = W_0030D400(o, 8);
    for (on = 0; on < 6; on++) {
        f32 *v = (f32 *)&f + on * 4;
        n[on * 3] = N_0030D400(v[0]);
        n[on * 3 + 1] = N_0030D400(v[1]);
        n[on * 3 + 2] = N_0030D400(v[2]);
    }
    func_0058C908__0030D400(f.text, D_006487C0__0030D400, title, name, kind, n[0], n[1], n[2], n[3], n[4], n[5], n[6], n[7], n[8], n[9], n[10], n[11], n[12], n[13], n[14], n[15], n[16], n[17], id, flags);
    if (call_0030D400(o, 0xA8) != 0) {
        if (call_0030D400(o, 0x350) != 0) {
            func_0058C908__0030D400(f.line, D_00648870__0030D400, P_0030D400(call_0030D400(o, 0x350), 0) + 4);
            func_0058BC8C__0030D400(f.text, f.line);
        }
        if (call_0030D400(o, 0x208) != 0) {
            p = call_0030D400(o, 0x210);
            goal = P_0030D400(p, 0x4C);
            if (goal != 0) {
                func_003B239C__0030D400(f.u.goal);
                if (goal + 0x20 != f.u.goal) func_003B23C4__0030D400(f.u.goal, goal + 0x20);
                goal = f.u.goal;
            } else goal = D_006477F8__0030D400;
            func_0058C908__0030D400(f.line, D_00648880__0030D400, goal, W_0030D400(p, 0x18), W_0030D400(p, 0x1C), W_0030D400(p, 0x20));
            func_0058BC8C__0030D400(f.text, f.line);
        }
        if (call_0030D400(o, 0x228) != 0) {
            p = call_0030D400(o, 0x230);
            func_00302924__0030D400(f.u.v[0], p);
            put_0030D400(f.u.v[1], (f32 *)(p + 0x38));
            put_0030D400(f.u.v[2], (f32 *)(p + 0x44));
            id = W_0030D400(p, 0xC);
            on = func_00302E54__0030D400(p);
            flags = W_0030D400(p, 0xC);
            n[0] = N_0030D400(f.u.v[0][0]);
            n[1] = N_0030D400(f.u.v[0][1]);
            n[2] = N_0030D400(f.u.v[0][2]);
            n[3] = N_0030D400(f.u.v[1][0]);
            n[4] = N_0030D400(f.u.v[1][1]);
            n[5] = N_0030D400(f.u.v[1][2]);
            n[6] = N_0030D400(f.u.v[2][0]);
            n[7] = N_0030D400(f.u.v[2][1]);
            n[8] = N_0030D400(f.u.v[2][2]);
            func_0058C908__0030D400(f.line, D_006488D8__0030D400, n[0], n[1], n[2], n[3], n[4], n[5], n[6], n[7], n[8], id, on, (flags & 4) != 0, flags & 0x80000, (flags & 0x200) != 0);
            func_0058BC8C__0030D400(f.text, f.line);
        }
    }
    func_0058BC8C__0030D400(f.text, D_00648968__0030D400);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030D400", func_0030D400);
#endif

extern "C" s32 func_0030D9E4(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x5A) = (u8) (M2C_FIELD(arg0, u8 *, 0x5A) & 0xFE);
    return 0;
}

#ifdef NON_MATCHING
extern "C" void func_003AF834__0030D9F8(s32, s32) __asm__("func_003AF834");
extern "C" s32 D_005E5AA8__0030D9F8 __asm__("D_005E5AA8");
extern "C" u8 D_005E58B0__0030D9F8[] __asm__("D_005E58B0");
extern "C" u8 D_005E5928__0030D9F8[] __asm__("D_005E5928");
extern "C" s32 D_005E2710__0030D9F8 __asm__("D_005E2710");

extern "C" void func_0030D9F8(s32 a0, s32 a1) {
    f32 val;
    if (a1 == 0) {
        s32 vt = *(s32*)a0;
        f32 f1 = ((f32 (*)(s32))*(s32*)(vt + 0x364))(a0 + *(s16*)(vt + 0x360));
        s32 n = D_005E5AA8__0030D9F8 - 1;
        s32 i = 0;
        if (0 < n) {
            for (; i < n; i++) {
                if (f1 < *(f32*)(D_005E58B0__0030D9F8 + i * 0x18)) {
                    break;
                }
            }
        }
        val = *(f32*)(D_005E58B0__0030D9F8 + i * 0x18 + 4);
    } else {
        val = *(f32*)(D_005E5928__0030D9F8 + a1 * 0x18 + 4);
    }
    if (140.0f < val) {
        func_003AF834__0030D9F8(D_005E2710__0030D9F8 + 0xE0, *(s32*)(a0 + 0x38));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030D400", func_0030D9F8);
#endif

struct Unk0030DAF0_0;
struct Unk0030DAF0_0 {
    char pad0[0x5B];
    char f5B;
};

extern "C" void func_0030DAF0(Unk0030DAF0_0* a4, int a5) {
    a4->f5B = a5;
}

/* m2c --context */
extern "C" void func_0030DAF8(void *arg0, s32 arg1) {

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 8) = (s32) ((M2C_FIELD(arg0, s32 *, 8)) | 0x200);
        return;
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) ((M2C_FIELD(arg0, s32 *, 8)) & ~0x200);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.86 */
/* m2c --context */
extern "C" s32 D_005E1AB8__0030DB1C __asm__("D_005E1AB8");
extern "C" M2C_UNK D_006513A8__0030DB1C __asm__("D_006513A8");

extern "C" s32 *func_0030DB1C(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_2_2;

    M2C_FIELD(arg0, s32 *, 8) = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &D_006513A8__0030DB1C;
    temp_2 = D_005E1AB8__0030DB1C + 1;
    D_005E1AB8__0030DB1C = temp_2;
    temp_2_2 = temp_2 & 0x3FFFFFFF;
    M2C_FIELD(arg0, s32 *, 4) = temp_2_2;
    if (temp_2_2 == 0) {
        D_005E1AB8__0030DB1C = 1;
        M2C_FIELD(arg0, s32 *, 4) = 1;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0x3FFFFFFF);
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030D400", func_0030DB1C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);

extern "C" void func_0030DB70(int param_1,s32 param_2,int param_3,int param_4) {
  int iVar1;
  
  if (param_1 == 0) {
    *(u32 *)(param_4 + 0x10) = 0;
    return;
  }
  if ((param_1 == 1) && (iVar1 = *(int *)(param_3 + 0x134), iVar1 != 0)) {
    *(u32 *)(iVar1 + 4) = *(u32 *)(iVar1 + 4) & 0x7fffffff;
    return;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030D400", func_0030DB70);
#endif
