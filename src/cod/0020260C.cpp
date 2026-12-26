#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_0010B3AC__0020260C(void *, void *, M2C_UNK) __asm__("func_0010B3AC");
extern "C" void func_00457E60__0020260C(void *, M2C_UNK *) __asm__("func_00457E60");
extern "C" M2C_UNK D_006385A0__0020260C __asm__("D_006385A0");

extern "C" void func_0020260C(void *arg0, void *arg1, void *arg2, s32 arg3) {
    s64 sp[2];
    s32 var_2;
    void *temp_2;

    M2C_FIELD(arg0, void **, 0x44) = arg1;
    M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(arg1, f32 *, 0x384);
    var_2 = 0;
    if (arg2 != NULL) {
        var_2 = M2C_FIELD(arg2, s32 *, 0x38);
    }
    M2C_FIELD(arg0, s32 *, 0x4C) = var_2;
    func_0010B3AC__0020260C(sp, arg2, 1);
    temp_2 = arg0 + 0x38;
    M2C_FIELD(arg0, f32 *, 0x38) = (*(f32 *)((u8 *)sp + 0x0));
    M2C_FIELD(temp_2, f32 *, 4) = (*(f32 *)((u8 *)sp + 0x4));
    M2C_FIELD(temp_2, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x8));
    M2C_FIELD(arg0, s8 *, 0x65) = 1;
    M2C_FIELD(arg0, s8 *, 0x66) = 0;
    if (arg3 != 0) {
        M2C_FIELD(arg0, s8 *, 0x64) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x64) = 0;
    }
    func_00457E60__0020260C(arg0 + 0x50, &D_006385A0__0020260C);
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0020260C", func_0020260C);
#endif

/* m2c --context */
extern "C" s32 func_00457E60__002026B0(s32, s32) __asm__("func_00457E60");
extern "C" M2C_UNK D_006385A0__002026B0 __asm__("D_006385A0");

extern "C" void func_002026B0(void *arg0, void *arg1, void *arg2, s32 arg3) {
    void *temp_2;

    M2C_FIELD(arg0, void **, 0x44) = arg1;
    temp_2 = arg0 + 0x38;
    M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(arg1, f32 *, 0x384);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(arg0, s8 *, 0x65) = 1;
    M2C_FIELD(arg0, s8 *, 0x66) = 0;
    if (arg3 != 0) {
        M2C_FIELD(arg0, s8 *, 0x64) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x64) = 0;
    }
    func_00457E60__002026B0((s32) (arg0 + 0x50), (s32) &D_006385A0__002026B0);
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" void func_0010B3AC__0020272C(void *, void *, s32) __asm__("func_0010B3AC");
extern "C" void func_001596C4__0020272C(void *, f32) __asm__("func_001596C4");
extern "C" f32 * func_00159BD0__0020272C(void *) __asm__("func_00159BD0");
extern "C" void func_0030AD58__0020272C(void *) __asm__("func_0030AD58");
extern "C" void * func_003108AC__0020272C(void *) __asm__("func_003108AC");
extern "C" u8 * func_00339458__0020272C(void *) __asm__("func_00339458");
extern "C" void func_0039C9A4__0020272C(void *, void *, void *) __asm__("func_0039C9A4");
extern "C" u8 * func_0040FD8C__0020272C(void *) __asm__("func_0040FD8C");
extern "C" s32 func_00439C14__0020272C(void *, void *, void *, s32, void *, void *, s32, s32, s32) __asm__("func_00439C14");
extern "C" s32 D_005E26BC__0020272C __asm__("D_005E26BC");
extern "C" s32 D_005E26C0__0020272C __asm__("D_005E26C0");
extern "C" f32 D_005E26C8__0020272C[] __asm__("D_005E26C8");
extern "C" f32 D_005E26D8__0020272C[] __asm__("D_005E26D8");
extern "C" f32 D_006829A0__0020272C[] __asm__("D_006829A0");
extern "C" f32 D_00638C30__0020272C __asm__("D_00638C30");
extern "C" f32 D_00638C34__0020272C __asm__("D_00638C34");
extern "C" f32 D_00638C38__0020272C __asm__("D_00638C38");

static inline u8 *call_0020272C(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 with_0020272C(u8 *o, s32 slot, s32 x) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
/* a state's own methods: its table sits behind its data */
static inline u8 *mine_0020272C(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void put_0020272C(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void add_0020272C(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] + b[0], y = a[1] + b[1], z = a[2] + b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_0020272C(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void times_0020272C(f32 *to, f32 *a, f32 k) {
    f32 x = a[0] * k, y = a[1] * k, z = a[2] * k;
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_0020272C(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
/* a body's matrix, brought up to date */
static inline f32 *place_0020272C(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__0020272C(o);
    return *(f32 **)(o + 0x30);
}
#define BODY_0020272C mine_0020272C(self, 0x68)
#define P_0020272C(o, at) (*(u8 **)((o) + (at)))
#define W_0020272C(o, at) (*(s32 *)((o) + (at)))
#define V_0020272C(o, at) ((f32 *)((o) + (at)))
struct Work_0020272C { f32 old[4], v[4], end[4], push[4], hit[4], d[4]; };
/* v made one long, unless it is next to nothing */
static inline void unit_0020272C(f32 *v) {
    f32 len = dot_0020272C(v, v);
    if (D_00638C30__0020272C < len) times_0020272C(v, v, EE_RSQRT(D_00638C34__0020272C, len));
}
/* a straight shot from the hand along where the gun points, up to what is in the way */
static inline void aim_0020272C(u8 *self, Work_0020272C *f, f32 *at) {
    f32 *hand = func_00159BD0__0020272C(self);
    times_0020272C(f->push, place_0020272C(P_0020272C(P_0020272C(self, 0x44), 0x394)) + 8, D_00638C38__0020272C);
    add_0020272C(f->end, hand, f->push);
    put_0020272C(at, f->end);
    hand = func_00159BD0__0020272C(self);
    if (func_00439C14__0020272C(hand, at, func_003108AC__0020272C(BODY_0020272C), 5, f->end, f->hit, 0, 0, 0) != 0) {
        sub_0020272C(f->d, f->end, f->hit);
        put_0020272C(at, f->d);
    }
}
/* fires when its wait is over */
static inline void fire_0020272C(u8 *self, Work_0020272C *f) {
    f32 speed, *at = V_0020272C(self, 0x38), *way = V_0020272C(self, 0x2C);
    u8 *gun = P_0020272C(self, 0x44), *it, *vt;
    put_0020272C(f->old, V_0020272C(gun, 0x378));
    speed = *V_0020272C(gun, 0x384);
    if (W_0020272C(self, 0x4C) != 0) {
        func_0010B3AC__0020272C(f->v, func_0040FD8C__0020272C(self + 0x4C), 1);
        put_0020272C(at, f->v);
    }
    if (*(s8 *)(self + 0x66) == 0) {
        f32 *from;
        if (func_00339458__0020272C(P_0020272C(self, 0x44)) != 0) from = place_0020272C(func_00339458__0020272C(P_0020272C(self, 0x44))) + 12;
        else from = func_00159BD0__0020272C(self);
        sub_0020272C(f->v, at, from);
        put_0020272C(way, f->v);
        unit_0020272C(way);
    }
    if (*(s8 *)(self + 0x65) != 0) func_0039C9A4__0020272C(f->v, P_0020272C(self, 0x44), way);
    else put_0020272C(f->v, way);
    if (*(s8 *)(self + 0x64) == 0) {
        gun = P_0020272C(self, 0x44);
        put_0020272C(V_0020272C(gun, 0x378), f->v);
        unit_0020272C(V_0020272C(gun, 0x378));
        *V_0020272C(P_0020272C(self, 0x44), 0x384) = *V_0020272C(self, 0x48);
    }
    D_005E26C0__0020272C = W_0020272C(self, 0x4C);
    put_0020272C(D_005E26C8__0020272C, at);
    put_0020272C(D_005E26D8__0020272C, D_006829A0__0020272C);
    D_005E26BC__0020272C = 1;
    gun = P_0020272C(self, 0x44);
    vt = *(u8 **)gun;
    it = BODY_0020272C;
    ((void (*)(void *, void *))*(u32 *)(vt + 0x58C))(gun + *(s16 *)(vt + 0x588), it);
    gun = P_0020272C(self, 0x44);
    if (W_0020272C(gun, 0x11C) & 0x10000 || W_0020272C(gun, 0x11C) < 0) {
        it = P_0020272C(call_0020272C(P_0020272C(gun, 0x394), 0x230), 0xD0);
        if (it != 0) {
            if (*(s8 *)(self + 0x65) == 0) aim_0020272C(self, f, at);
            put_0020272C(V_0020272C(it, 0x20), at);
        }
    }
    gun = P_0020272C(self, 0x44);
    put_0020272C(V_0020272C(gun, 0x378), f->old);
    unit_0020272C(V_0020272C(gun, 0x378));
    *V_0020272C(P_0020272C(self, 0x44), 0x384) = speed;
    self[0x67] = 1;
}
/* shoots once, at its target or as told; true when the move is over */
extern "C" s32 func_0020272C(u8 *self, f32 dt) {
    Work_0020272C f __attribute__((aligned(16)));
    func_001596C4__0020272C(self, dt);
    if (*(s8 *)(self + 0x67) == 0 && (W_0020272C(BODY_0020272C, 0x68) & 0x4000000 || with_0020272C(BODY_0020272C, 0x468, 7) != 0)) {
        u8 *body = BODY_0020272C;
        W_0020272C(body, 0x68) &= ~0x4000000;
        W_0020272C(self, 0x60)++;
        if (W_0020272C(self, 0x5C) < W_0020272C(self, 0x60)) fire_0020272C(self, &f);
    }
    return with_0020272C(BODY_0020272C, 0x468, 7);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0020260C", func_0020272C);
#endif

extern "C" M2C_UNK func_001C0A84__00202D4C(void *) __asm__("func_001C0A84");

extern "C" void func_00202D4C(void *arg0) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x470), 7);
    func_001C0A84__00202D4C(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* 2026-12-14: passes its own param_1 on to func_001C0AB0 explicitly (tools/passthrough_fix.py) */
/* ghidra */
typedef s32 code__00202DA0(...);
extern "C" s32 func_00106CC4__00202DA0(s32, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" s32 func_00110F30__00202DA0(s32, s32, s32, s32) __asm__("func_00110F30");
extern "C" void func_001C0AB0__00202DA0(int) __asm__("func_001C0AB0");
extern "C" void func_003B2608__00202DA0(s32, s32, u8) __asm__("func_003B2608");
extern "C" void func_00457DD0__00202DA0(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_004583F4__00202DA0(s32, s32, s32) __asm__("func_004583F4");

extern "C" u8 D_00638C40__00202DA0 __asm__("D_00638C40");
extern "C" void func_00202DA0(int param_1) {
  int iVar1;
  s32 uVar2;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_70)[4] = *(u32 (*)[4])(_frame + 0x0);
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_frame + 0x10);
  u8 (&auStack_50)[32] = *(u8 (*)[32])(_frame + 0x20);
  
  func_001C0AB0__00202DA0(param_1);
  uVar2 = (**(code__00202DA0 **)(*(int *)(param_1 + 0x10) + 0x6c))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  func_004583F4__00202DA0(auStack_60,param_1 + 0x50,((s32)&D_00638C40__00202DA0));
  func_00110F30__00202DA0(auStack_70,uVar2,*(u32 *)(param_1 + 0x44),auStack_60);
  func_00457DD0__00202DA0(auStack_60,2);
  uVar2 = (**(code__00202DA0 **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  func_003B2608__00202DA0(auStack_50,auStack_70[0],1);
  func_00106CC4__00202DA0(uVar2,auStack_50,7,0xa01,0,0,0,0, 1);
  iVar1 = (**(code__00202DA0 **)(*(int *)(param_1 + 0x10) + 0x6c))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  *(u32 *)(iVar1 + 0x68) = *(u32 *)(iVar1 + 0x68) & 0xfbffffff;
  *(u32 *)(param_1 + 0x60) = 0;
  *(u8 *)(param_1 + 0x67) = 0;
  func_00457DD0__00202DA0(auStack_70,2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0020260C", func_00202DA0);
#endif
