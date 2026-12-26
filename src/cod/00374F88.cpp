#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.98 (structured inputs) */
extern "C" s32 func_00108BBC__00374F88(void *, void *) __asm__("func_00108BBC");
extern "C" void func_00348FB8__00374F88(void *, f32) __asm__("func_00348FB8");
extern "C" void func_00375D88__00374F88(void *, f32) __asm__("func_00375D88");
extern "C" void func_00375F1C__00374F88(void *, void *) __asm__("func_00375F1C");
extern "C" void func_00376220__00374F88(void *, s32) __asm__("func_00376220");
extern "C" s32 func_003762C0__00374F88(s32) __asm__("func_003762C0");
extern "C" void func_003B239C__00374F88(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__00374F88(void *, void *, s32) __asm__("func_003B2608");
extern "C" u8 *D_005E2710__00374F88 __asm__("D_005E2710");
extern "C" u8 D_005E20A8__00374F88[] __asm__("D_005E20A8");
extern "C" u8 D_00652B20__00374F88[] __asm__("D_00652B20");
extern "C" f32 D_0065517C__00374F88 __asm__("D_0065517C");
extern "C" f32 D_00655180__00374F88 __asm__("D_00655180");
extern "C" f32 D_00655184__00374F88 __asm__("D_00655184");
extern "C" f32 D_00655188__00374F88 __asm__("D_00655188");
extern "C" f32 D_0065518C__00374F88 __asm__("D_0065518C");
extern "C" f32 D_00655190__00374F88 __asm__("D_00655190");
extern "C" f32 D_00655194__00374F88 __asm__("D_00655194");

static inline u8 *call_00374F88(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
struct Hud_00374F88 {
    s8 on, pad1[15];
    u8 *health, *healthglow, *speed, *web[4];                /* 0x10 */
    s32 pad2C;
    f32 was;                                                 /* 0x30 */
    s32 pad34, which, flashes, glows, healthstep, webstep, speedstep;
    f32 at[2], from[2], to[2], sizefrom, sizeto, moving;     /* 0x50 */
    s32 show;                                                /* 0x74: 1 speed, 2 health, 3 web */
    f32 shown;
    s32 times, pad80[8];
    s8 up, flash, haveweb;                                   /* 0xA0 */
};
struct Web_00374F88 {
    s32 pad0[2];
    f32 spare;
    s32 padC[4];
    f32 most[3];                                             /* 0x1C */
    s32 kind, pad2C[2];
    f32 left;                                                /* 0x34 */
};
struct Work_00374F88 { f32 at[4], a[4], b[4]; s32 name[8]; };
#define NONE_00374F88 (*(u8 **)(D_005E20A8__00374F88 + 0x28))
static inline void show_00374F88(u8 *o, s32 on) {
    u8 *vt = *(u8 **)(o + 0x4C);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x9C))(o + *(s16 *)(vt + 0x98), on);
}
/* slides to its new place and size */
static inline void slide_00374F88(Hud_00374F88 *self, Work_00374F88 *f, f32 dt) {
    f32 t, u, x, y;
    t = self->moving - dt;
    self->moving = t;
    if (t < 0.0f) self->moving = 0.0f;
    t = self->moving;
    u = D_0065517C__00374F88 - t;
    f->a[0] = t * self->from[0];
    f->a[1] = t * self->from[1];
    f->b[0] = u * self->to[0];
    f->b[1] = u * self->to[1];
    x = f->a[0] + f->b[0];
    y = f->a[1] + f->b[1];
    f->at[0] = x;
    f->at[1] = y;
    f->a[0] = x - self->at[0];
    f->a[1] = y - self->at[1];
    func_00375F1C__00374F88(self, f->a);
    self->at[0] = f->at[0];
    self->at[1] = f->at[1];
    func_00375D88__00374F88(self, t * self->sizefrom + u * self->sizeto);
}
/* one meter fills and empties six times, to point it out */
static inline void point_00374F88(Hud_00374F88 *self, f32 dt) {
    f32 by;
    if (self->times >= 6) {
        self->show = 0;
        return;
    }
    by = dt * D_00655180__00374F88;
    if (self->up != 0) {
        self->shown = self->shown + by;
        if (D_0065517C__00374F88 <= self->shown) {
            self->shown = D_0065517C__00374F88;
            self->up = 0;
        }
    } else {
        self->shown = self->shown - by;
        if (self->shown <= 0.0f) {
            self->times++;
            self->shown = 0.0f;
            self->up = 1;
        }
    }
}
static inline void health_00374F88(Hud_00374F88 *self, u8 *hero) {
    s32 *life;
    f32 most, part = 0.0f;
    life = (s32 *)(call_00374F88(hero, 0x220) + 0x178);
    most = (f32)(life[2] - life[1]);
    if (0.0f < most) part = EE_DIV((f32)(life[0] - life[1]), most);
    func_00348FB8__00374F88(self->health, part * D_00655184__00374F88);
    if (self->glows > 0) {
        self->healthstep = func_003762C0__00374F88(self->healthstep);
        if (self->healthstep == 2) self->glows--;
        if (self->glows > 0) func_00376220__00374F88(self->healthglow, self->healthstep);
        else show_00374F88(self->healthglow, 0);
    } else {
        if (part < self->was) {
            show_00374F88(self->healthglow, 1);
            self->glows = 2;
            self->healthstep = 2;
            func_00348FB8__00374F88(self->healthglow, self->was * D_00655184__00374F88);
            func_00376220__00374F88(self->healthglow, self->healthstep);
        }
        self->was = part;
    }
}
static inline f32 speed_00374F88(Hud_00374F88 *self, Work_00374F88 *f, u8 *hero) {
    u8 *data = *(u8 **)(call_00374F88(hero, 0x210) + 0x44), *now = data + 0x159C;
    f32 low, v = 0.0f;
    f->at[0] = 0.0f;
    f->at[1] = 0.0f;
    f->at[2] = D_0065517C__00374F88;
    if (!(*(s16 *)(now + 0x2A) & 0x10)) v = *(f32 *)(now + 0x1C);
    low = *(f32 *)(data + 0x754);
    v = EE_DIV(v - low, *(f32 *)(data + 0x758) - low);
    if (f->at[2] < v) v = f->at[2];
    if (v < f->at[1]) v = f->at[1];
    f->at[0] = v;
    if (v < D_00655188__00374F88) self->speedstep = 5;
    else if (self->speedstep == 5) self->speedstep = 0;
    self->speedstep = func_003762C0__00374F88(self->speedstep);
    func_00376220__00374F88(self->speed, self->speedstep);
    return f->at[0];
}
static inline void web_00374F88(Hud_00374F88 *self, Work_00374F88 *f, u8 *hero) {
    s32 it = 0;
    Web_00374F88 *web;
    if (call_00374F88(hero, 0x208) != 0) {
        u8 *who = call_00374F88(hero, 0x210);
        func_003B239C__00374F88(f->name);
        func_003B2608__00374F88(f->name, D_00652B20__00374F88, 0x2F);
        it = func_00108BBC__00374F88(who, f->name);
    }
    if (it == 0) return;
    web = (Web_00374F88 *)(it + 0x528);
    self->webstep = func_003762C0__00374F88(self->webstep);
    if (self->flash != 0) {
        func_00376220__00374F88(self->web[self->which], self->webstep);
        if (self->webstep == 0 && --self->flashes <= 0) {
            self->flash = 0;
            self->webstep = 5;
        }
    } else if (self->webstep != 5) func_00376220__00374F88(self->web[3], self->webstep);
    func_00348FB8__00374F88(self->web[self->which], EE_DIV(web->left, web->most[web->kind]) * D_00655184__00374F88);
    func_00348FB8__00374F88(self->web[3], EE_DIV(web->spare, web->most[web->kind]) * D_00655184__00374F88);
}
/* the meters round the hero's face: health, speed and web */
extern "C" void func_00374F88(Hud_00374F88 *self, f32 dt) {
    Work_00374F88 f __attribute__((aligned(16)));
    u8 *hero;
    f32 v;
    if (self->on == 0) return;
    hero = *(u8 **)(D_005E2710__00374F88 + 0x1C8);
    if (hero == 0) return;
    if (0.0f < self->moving) slide_00374F88(self, &f, dt);
    if (self->show != 0) point_00374F88(self, dt);
    if (self->health != NONE_00374F88) {
        if (self->show == 2) func_00348FB8__00374F88(self->health, self->shown * D_00655184__00374F88);
        else health_00374F88(self, hero);
    }
    if (self->speed != NONE_00374F88) {
        v = self->show == 1 ? self->shown : speed_00374F88(self, &f, hero);
        v = v * D_0065518C__00374F88;
        func_00348FB8__00374F88(self->speed, D_00655194__00374F88 * D_00655190__00374F88 + v * D_00655190__00374F88);
    }
    if (self->haveweb != 0) {
        if (self->show == 3) func_00348FB8__00374F88(self->web[0], self->shown * D_00655184__00374F88);
        else web_00374F88(self, &f, hero);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00374F88", func_00374F88);
#endif

/* m2c --context */
struct func_003755C4_V1B { char pad[76]; };
struct func_003755C4_V1 : func_003755C4_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void f(); };
struct func_003755C4_V2B { char pad[76]; };
struct func_003755C4_V2 : func_003755C4_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void f(); };
struct func_003755C4_V3B { char pad[76]; };
struct func_003755C4_V3 : func_003755C4_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void f(); };
struct func_003755C4_V4B { char pad[76]; };
struct func_003755C4_V4 : func_003755C4_V4B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void f(); };
struct func_003755C4_V5B { char pad[76]; };
struct func_003755C4_V5 : func_003755C4_V5B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void f(); };
struct func_003755C4_V6B { char pad[76]; };
struct func_003755C4_V6 : func_003755C4_V6B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void f(); };
struct func_003755C4_V7B { char pad[76]; };
struct func_003755C4_V7 : func_003755C4_V7B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void f(); };
struct func_003755C4_V8B { char pad[76]; };
struct func_003755C4_V8 : func_003755C4_V8B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void f(); };
extern "C" void func_003755C4(void *arg0) {
    void (*temp_5)(void *);
    void (*temp_5_2)(void *);
    void (*temp_5_3)(void *);
    void (*temp_5_4)(void *);
    void (*temp_5_5)(void *);
    void (*temp_5_6)(void *);
    void (*temp_5_7)(void *);
    s32 var_18;
    void **var_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_5_8;

    var_17 = arg0 + 0x1C;
    if (M2C_FIELD(arg0, s8 *, 0) != 0) {
        temp_3 = M2C_FIELD(arg0, void **, 8);
        var_18 = 2;
        temp_2 = M2C_FIELD(temp_3, void **, 0x4C);
        temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0x94);
        ((func_003755C4_V1 *)temp_3)->f();
        temp_3_2 = M2C_FIELD(arg0, void **, 0xC);
        temp_2_2 = M2C_FIELD(temp_3_2, void **, 0x4C);
        temp_5_2 = M2C_FIELD(temp_2_2, void (**)(void *), 0x94);
        ((func_003755C4_V2 *)temp_3_2)->f();
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_3 = M2C_FIELD(temp_3_3, void **, 0x4C);
        temp_5_3 = M2C_FIELD(temp_2_3, void (**)(void *), 0x94);
        ((func_003755C4_V3 *)temp_3_3)->f();
        temp_3_4 = M2C_FIELD(arg0, void **, 0x14);
        temp_2_4 = M2C_FIELD(temp_3_4, void **, 0x4C);
        temp_5_4 = M2C_FIELD(temp_2_4, void (**)(void *), 0x94);
        ((func_003755C4_V4 *)temp_3_4)->f();
        temp_3_5 = M2C_FIELD(arg0, void **, 0x18);
        temp_2_5 = M2C_FIELD(temp_3_5, void **, 0x4C);
        temp_5_5 = M2C_FIELD(temp_2_5, void (**)(void *), 0x94);
        ((func_003755C4_V5 *)temp_3_5)->f();
        temp_3_6 = M2C_FIELD(arg0, void **, 0x28);
        temp_2_6 = M2C_FIELD(temp_3_6, void **, 0x4C);
        temp_5_6 = M2C_FIELD(temp_2_6, void (**)(void *), 0x94);
        ((func_003755C4_V6 *)temp_3_6)->f();
        temp_3_7 = M2C_FIELD(arg0, void **, 0x2C);
        temp_2_7 = M2C_FIELD(temp_3_7, void **, 0x4C);
        temp_5_7 = M2C_FIELD(temp_2_7, void (**)(void *), 0x94);
        ((func_003755C4_V7 *)temp_3_7)->f();
        do {
            temp_5_8 = *var_17;
            var_18 -= 1;
            temp_2_8 = M2C_FIELD(temp_5_8, void **, 0x4C);
            var_17 += 1;
            ((func_003755C4_V8 *)temp_5_8)->f();
        } while (var_18 >= 0);
    }
}

extern "C" void func_003756D4(char *p) {
    *(u8 *)(p + 0xA1) = 1;
    *(s32 *)(p + 0x3C) = 2;
    char *q = *(char **)(p + 0x28);
    char *vt = *(char **)(q + 0x4C);
    void (*f)(char *, s32) = *(void (**)(char *, s32))(vt + 0x9C);
    f(q + *(s16 *)(vt + 0x98), 0);
}

extern "C" void func_00375714(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xA1) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x48) == 5) {
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
    }
}

#ifdef NON_MATCHING
/* 2026-12-15: a decimal constant/field was read through an int type (cvt_lint.py) */
/* equivalent: eq 84/84 seeds, cover 1.00 */
/* ghidra */
struct code_00375730 {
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
extern "C" float D_00655198__00375730 __asm__("D_00655198");
extern "C" float D_0065519C__00375730 __asm__("D_0065519C");
extern "C" float D_006551A0__00375730 __asm__("D_006551A0");
extern "C" void func_00348FB8__00375730(void *, f32) __asm__("func_00348FB8");

extern "C" void func_00375730(void *param_1,s32 param_2) {
  bool bVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  
  iVar5 = 0;
  piVar6 = (int *)((int)param_1 + 0x1c);
  *(int *)((int)param_1 + 0x38) = (int)param_2;
  iVar2 = *piVar6;
  piVar4 = piVar6;
  while( true ) {
    piVar4 = piVar4 + 1;
    bVar1 = iVar5 <= *(int *)((int)param_1 + 0x38);
    iVar5 = iVar5 + 1;
    (**(code_00375730 **)(*(int *)(iVar2 + 0x4c) + 0x9c))
              (iVar2 + *(short *)(*(int *)(iVar2 + 0x4c) + 0x98),bVar1);
    if (2 < iVar5) break;
    iVar2 = *piVar4;
  }
  iVar2 = *(int *)((int)param_1 + 0x38);
  iVar5 = 0;
  if (0 < iVar2) {
    pvVar3 = (void *)*piVar6;
    piVar4 = piVar6;
    while( true ) {
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 1;
      func_00348FB8__00375730(pvVar3,D_00655198__00375730);
      if (*(int *)((int)param_1 + 0x38) <= iVar5) break;
      pvVar3 = (void *)*piVar4;
    }
    iVar2 = *(int *)((int)param_1 + 0x38);
  }
  iVar5 = *(int *)(piVar6[iVar2] + 0x4c);
  fVar7 = (**(float (**)(int))(iVar5 + 0x14c))(piVar6[iVar2] + (int)*(short *)(iVar5 + 0x148));
  if (*(int *)((int)param_1 + 0x38) == 0) {
    fVar8 = fVar7 + D_0065519C__00375730;
  }
  else {
    iVar2 = *(int *)(piVar6[*(int *)((int)param_1 + 0x38) + -1] + 0x4c);
    fVar8 = (**(float (**)(int))(iVar2 + 0x14c))
                             (piVar6[*(int *)((int)param_1 + 0x38) + -1] +
                              (int)*(short *)(iVar2 + 0x148));
  }
  iVar2 = *(int *)(*(int *)((int)param_1 + 0x28) + 0x4c);
  (**(code_00375730 **)(iVar2 + 0x114))
            ((fVar8 - fVar7) * D_006551A0__00375730 + fVar7,
             *(int *)((int)param_1 + 0x28) + (int)*(short *)(iVar2 + 0x110));
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00374F88", func_00375730);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0037589C(...);
extern "C" u32 D_006551A4__0037589C __asm__("D_006551A4");
extern "C" u32 D_006551A8__0037589C __asm__("D_006551A8");
extern "C" u32 D_006551AC__0037589C __asm__("D_006551AC");
extern "C" u32 D_006551B0__0037589C __asm__("D_006551B0");
extern "C" u32 D_006551B4__0037589C __asm__("D_006551B4");
extern "C" u32 D_006551B8__0037589C __asm__("D_006551B8");

extern "C" void func_0037589C(int param_1) {
  u32 uVar1;
  u32 uVar2;
  
  uVar2 = D_006551AC__0037589C;
  uVar1 = D_006551A8__0037589C;
  *(u32 *)(param_1 + 0x58) = D_006551A4__0037589C;
  *(u32 *)(param_1 + 0x70) = uVar2;
  *(u32 *)(param_1 + 0x5c) = uVar1;
  uVar1 = D_006551B0__0037589C;
  *(u32 *)(param_1 + 0x68) = uVar2;
  *(u32 *)(param_1 + 0x60) = uVar1;
  *(u32 *)(param_1 + 100) = D_006551B4__0037589C;
  *(u32 *)(param_1 + 0x6c) = D_006551B8__0037589C;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00374F88", func_0037589C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0037591C(...);
extern "C" u32 D_006551BC__0037591C __asm__("D_006551BC");
extern "C" u32 D_006551C0__0037591C __asm__("D_006551C0");
extern "C" u32 D_006551C4__0037591C __asm__("D_006551C4");
extern "C" u32 D_006551C8__0037591C __asm__("D_006551C8");
extern "C" u32 D_006551CC__0037591C __asm__("D_006551CC");
extern "C" u32 D_006551D0__0037591C __asm__("D_006551D0");

extern "C" void func_0037591C(int param_1) {
  u32 uVar1;
  u32 uVar2;
  
  uVar2 = D_006551C4__0037591C;
  uVar1 = D_006551C0__0037591C;
  *(u32 *)(param_1 + 0x58) = D_006551BC__0037591C;
  *(u32 *)(param_1 + 0x70) = uVar2;
  *(u32 *)(param_1 + 0x5c) = uVar1;
  uVar1 = D_006551C8__0037591C;
  *(u32 *)(param_1 + 0x6c) = uVar2;
  *(u32 *)(param_1 + 0x60) = uVar1;
  *(u32 *)(param_1 + 100) = D_006551CC__0037591C;
  *(u32 *)(param_1 + 0x68) = D_006551D0__0037591C;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00374F88", func_0037591C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* hand repair: D_006551DC is a float */
extern "C" f32 D_006551D4__0037599C __asm__("D_006551D4");
extern "C" f32 D_006551D8__0037599C __asm__("D_006551D8");
extern "C" f32 D_006551DC__0037599C __asm__("D_006551DC");
extern "C" void func_00375D88__0037599C(void *, f32) __asm__("func_00375D88");
extern "C" void func_00375F1C__0037599C(void *, void *) __asm__("func_00375F1C");

extern "C" void func_0037599C(u8 *p) {
    f32 fr[8] __attribute__((aligned(16)));
    f32 x = D_006551D4__0037599C;
    fr[4] = x;
    f32 y = D_006551D8__0037599C;
    fr[5] = y;
    *(u32 *)(p + 0x70) = 0;
    fr[0] = fr[4] - *(f32 *)(p + 0x50);
    fr[1] = fr[5] - *(f32 *)(p + 0x54);
    func_00375F1C__0037599C(p, fr);
    *(f32 *)(p + 0x50) = x;
    fr[0] = x;
    fr[1] = y;
    *(f32 *)(p + 0x54) = y;
    func_00375D88__0037599C(p, D_006551DC__0037599C);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00374F88", func_0037599C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_00375A84__00375A48(void *, M2C_UNK) __asm__("func_00375A84");
extern "C" void func_00376220__00375A48(s32, M2C_UNK) __asm__("func_00376220");

extern "C" void func_00375A48(void *arg0) {
    func_00375A84__00375A48(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x4C) = 5;
    func_00376220__00375A48(M2C_FIELD(arg0, s32 *, 0x18), 5);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00374F88", func_00375A48);
#endif

extern "C" void func_00375A84(void *arg0, s32 arg1)
{
  *((s32 *) (((u8 *) arg0) + 0x7C)) = 0;
  *((u32 *) (0x74 + ((u8 *) arg0))) = arg1;
  *((u8 *) (((s8 *) arg0) + 0xA0)) = 1;
  *((u32 *) (((s8 *) arg0) + 0x78)) = 0;
}
