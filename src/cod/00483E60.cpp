#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 125/125 seeds, cover 1.00; arm 24/24 states, cover 0.95 (structured inputs) */
extern "C" u8 *func_00108BBC__00483E60(void *, void *) __asm__("func_00108BBC");
extern "C" void *func_0012B594__00483E60(s32) __asm__("func_0012B594");
extern "C" void func_0012B898__00483E60(void *, void *, s32, f32) __asm__("func_0012B898");
extern "C" void func_0029A8E0__00483E60(s32, s32, s32, s32) __asm__("func_0029A8E0");
extern "C" void func_002B0404__00483E60(void *) __asm__("func_002B0404");
extern "C" void func_0038C130__00483E60(s32, s32, s32, f32) __asm__("func_0038C130");
extern "C" void func_0038C254__00483E60(s32, s32, f32) __asm__("func_0038C254");
extern "C" void func_003AA0FC__00483E60(s32, s32, s32, s32) __asm__("func_003AA0FC");
extern "C" s32 func_003AA1C4__00483E60(s32, s32) __asm__("func_003AA1C4");
extern "C" f32 func_003AA2A4__00483E60(s32, s32) __asm__("func_003AA2A4");
extern "C" void func_003B239C__00483E60(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__00483E60(void *, void *, s32) __asm__("func_003B2608");
extern "C" void *func_003BABC0__00483E60(void *) __asm__("func_003BABC0");
extern "C" void *func_003BACF0__00483E60(s32) __asm__("func_003BACF0");
extern "C" void func_003BC064__00483E60(void *) __asm__("func_003BC064");
extern "C" void func_003BC164__00483E60(void *) __asm__("func_003BC164");
extern "C" s32 func_003BC774__00483E60(void *) __asm__("func_003BC774");
extern "C" s32 func_003BD4BC__00483E60(s32, s32, s32) __asm__("func_003BD4BC");
extern "C" void func_003BE074__00483E60(void) __asm__("func_003BE074");
extern "C" void func_003BE138__00483E60(f32) __asm__("func_003BE138");
extern "C" u8 *func_0040FCB8__00483E60(void *) __asm__("func_0040FCB8");
extern "C" void func_0041DA80__00483E60(s32, s32, s32) __asm__("func_0041DA80");
extern "C" f32 *func_00421BDC__00483E60(void *, s32, s32) __asm__("func_00421BDC");
extern "C" void func_00442BE0__00483E60(s32) __asm__("func_00442BE0");
extern "C" void func_00457AB0__00483E60(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00483E60(void *, s32) __asm__("func_00457DD0");
extern "C" void func_004583F4__00483E60(void *, void *, void *) __asm__("func_004583F4");
extern "C" void func_0046151C__00483E60(s32) __asm__("func_0046151C");
extern "C" void func_004616AC__00483E60(void) __asm__("func_004616AC");
extern "C" void func_0046176C__00483E60(s32, f32) __asm__("func_0046176C");
extern "C" f32 D_005DF62C__00483E60 __asm__("D_005DF62C");
extern "C" s32 D_005E20CC__00483E60 __asm__("D_005E20CC");
extern "C" s32 D_005E244C__00483E60 __asm__("D_005E244C");
extern "C" u8 *D_005E2710__00483E60 __asm__("D_005E2710");
extern "C" s32 D_005F2C78__00483E60 __asm__("D_005F2C78");
extern "C" u8 *D_00608314__00483E60 __asm__("D_00608314");
extern "C" s32 D_00608EDC__00483E60 __asm__("D_00608EDC");
extern "C" s32 D_00608EE0__00483E60 __asm__("D_00608EE0");
extern "C" s32 D_00608EE4__00483E60 __asm__("D_00608EE4");
extern "C" s32 D_00608EE8__00483E60 __asm__("D_00608EE8");
extern "C" s32 D_00608EEC__00483E60 __asm__("D_00608EEC");
extern "C" s32 D_00608EF0__00483E60 __asm__("D_00608EF0");
extern "C" s32 D_00608EF4__00483E60 __asm__("D_00608EF4");
extern "C" u8 D_0066B388__00483E60[] __asm__("D_0066B388");
extern "C" u8 D_0066B3F0__00483E60[] __asm__("D_0066B3F0");
extern "C" u8 D_0066B3F8__00483E60[] __asm__("D_0066B3F8");
extern "C" u8 D_0066B410__00483E60[] __asm__("D_0066B410");
extern "C" u8 D_0066B420__00483E60[] __asm__("D_0066B420");
extern "C" u8 D_0066B430__00483E60[] __asm__("D_0066B430");
extern "C" u8 D_0066B440__00483E60[] __asm__("D_0066B440");
extern "C" f32 D_006721D4__00483E60 __asm__("D_006721D4");
extern "C" s32 D_00698FC8__k __asm__("D_00698FC8");
extern "C" s32 D_00698FD0__00483E60[] __asm__("D_00698FD0");
extern "C" u8 D_0069915C__00483E60[] __asm__("D_0069915C");

static inline u8 *call_00483E60(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
/* a script variable by name */
static inline f32 *var_00483E60(void *s, void *name) {
    f32 *v;
    func_00457AB0__00483E60(s, name, -1);
    v = func_00421BDC__00483E60(s, 0, 0);
    func_00457DD0__00483E60(s, 2);
    return v;
}
static inline s32 film_00483E60(void) { return func_003BC774__00483E60(func_003BABC0__00483E60(&D_00698FC8__k)); }
static inline s32 stop_00483E60(f32 *state, f32 *skip) {
    func_0046151C__00483E60(1);
    state[2] = *skip;
    return 1;
}
/* script command: plays a scene's talk line by line; returns 1 when it is over */
extern "C" s32 func_00483E60(s32, u8 *vm, s32 again) {
    struct {
        s32 s[4];
        s32 key[8];
        u8 *vm;
        f32 *fade;
    } f __attribute__((aligned(16)));
    f32 *state, *over, *skip;
    u8 *o, *p;
    f32 t;
    s32 i;

    f.vm = vm;
    state = *(f32 **)(vm + 0x104);
    *(f32 **)(vm + 0x104) = state - 1;
    over = var_00483E60(f.s, D_0066B3F8__00483E60);
    f.fade = var_00483E60(f.s, D_0066B410__00483E60);
    skip = var_00483E60(f.s, D_0066B420__00483E60);
    if (again == 0) {
        func_00442BE0__00483E60(2);
        state[2] = *skip;
        *skip = 0.0f;
        D_00608EEC__00483E60 = 0;
        if (D_00608EF0__00483E60 <= 0) return stop_00483E60(state, skip);
        D_00608EE0__00483E60 = 0;
        if (D_00608EE4__00483E60 != 0) return stop_00483E60(state, skip);
        *over = 0.0f;
        *(s32 *)(D_00608314__00483E60 + 0x204) = 1;
        func_003BE074__00483E60();
        D_00698FC8__k = func_003BD4BC__00483E60(15, ((s32 *)state)[-1], 0);
        func_003BABC0__00483E60(&D_00698FC8__k);
        if (func_003BABC0__00483E60(&D_00698FC8__k) != 0) func_003BC064__00483E60(func_003BABC0__00483E60(&D_00698FC8__k));
        D_00608EE8__00483E60 = 0xFEFE;
        return 0;
    }
    if (func_003BABC0__00483E60(&D_00698FC8__k) != 0 && film_00483E60() == 1) return 0;
    if (func_003BABC0__00483E60(&D_00698FC8__k) != 0 && film_00483E60() == 2) {
        func_003BC164__00483E60(func_003BABC0__00483E60(&D_00698FC8__k));
        func_003BE138__00483E60(0.0f);
        func_003BE138__00483E60(0.0f);
    }
    if (D_00608EE4__00483E60 == 0 && (func_003BABC0__00483E60(&D_00698FC8__k) == 0 || film_00483E60() == 3)) {
        D_00608EE4__00483E60 = 1;
        ((s32 *)state)[1] = D_005F2C78__00483E60;
        if (0.0f < *f.fade) {
            func_0038C254__00483E60(D_005E20CC__00483E60, 0, D_006721D4__00483E60);
            state[0] = 0.0f;
        }
        p = call_00483E60(*(u8 **)(D_005E2710__00483E60 + 0x1C8), 0x210);
        func_0029A8E0__00483E60(*(s32 *)(p + 0x44), 0, 0, 1);
        o = 0;
        if (call_00483E60(*(u8 **)(D_005E2710__00483E60 + 0x1C8), 0x208) != 0) {
            p = call_00483E60(*(u8 **)(D_005E2710__00483E60 + 0x1C8), 0x210);
            func_003B239C__00483E60(f.key);
            func_003B2608__00483E60(f.key, D_0066B388__00483E60, 0x2F);
            o = func_00108BBC__00483E60(p, f.key);
        }
        if (o != 0) func_002B0404__00483E60(o + 0x564);
        func_0046176C__00483E60(D_00698FD0__00483E60[D_00608EEC__00483E60 * 3], D_005DF62C__00483E60);
        if (D_00608EE8__00483E60 == 0) return stop_00483E60(state, skip);
        for (i = 0; i < D_00608EF4__00483E60; i++) {
            u8 *who = D_0069915C__00483E60 + i * 16;
            void *lang;
            o = func_0040FCB8__00483E60(who);
            if (func_0040FCB8__00483E60(who) == 0 || call_00483E60(o, 0x208) == 0) return stop_00483E60(state, skip);
            func_004583F4__00483E60(f.key, who - 12, D_0066B3F0__00483E60);
            lang = func_003BACF0__00483E60(D_005E244C__00483E60);
            func_004583F4__00483E60(f.s, f.key, lang);
            func_00457DD0__00483E60(f.key, 2);
            p = call_00483E60(func_0040FCB8__00483E60(who), 0x210);
            func_0012B898__00483E60(func_0012B594__00483E60(*(s32 *)(p + 0x38)), f.s, 1, D_005DF62C__00483E60);
            func_00457DD0__00483E60(f.s, 2);
        }
    }
    if (*var_00483E60(f.s, D_0066B430__00483E60) != 0.0f) return stop_00483E60(state, skip);
    *over = *var_00483E60(f.s, D_0066B440__00483E60) == 0.0f ? 0.0f : D_006721D4__00483E60;
    if (func_003AA1C4__00483E60((s32)D_005E2710__00483E60, D_00608EE8__00483E60) == 0) {
        if (D_00608EEC__00483E60 != D_00608EF0__00483E60 - 1 || !(0.0f < *f.fade)) return 0;
        t = func_003AA2A4__00483E60((s32)D_005E2710__00483E60, D_00608EE8__00483E60);
        if (state[0] == 0.0f && t < D_006721D4__00483E60) {
            func_0038C130__00483E60(D_005E20CC__00483E60, 1, 0, D_006721D4__00483E60);
            state[0] = D_006721D4__00483E60;
            ((s32 *)state)[1] = D_005F2C78__00483E60;
            *over = D_006721D4__00483E60;
        }
        return 0;
    }
    t = func_003AA2A4__00483E60((s32)D_005E2710__00483E60, D_00608EE8__00483E60);
    func_003AA0FC__00483E60((s32)D_005E2710__00483E60, D_00608EE8__00483E60, 0, 1);
    if (D_00608EEC__00483E60 < D_00608EF0__00483E60) {
        func_0046176C__00483E60(D_00698FD0__00483E60[D_00608EEC__00483E60 * 3], -t);
        if (D_00608EE8__00483E60 == 0) return stop_00483E60(state, skip);
        return 0;
    }
    func_004616AC__00483E60();
    func_0041DA80__00483E60(**(s32 **)(vm + 0x108), D_00608EDC__00483E60, 1);
    state[2] = *skip;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00483E60", func_00483E60);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00484578(void) {
    func_0041C22C();
}

extern "C" void *func_0040FD14(s32);

extern "C" s32 func_00484594(s32, void *arg1) {
    s32 temp_4;
    void *temp_2;

    temp_4 = M2C_FIELD(arg1, s32 *, 0x104) - 4;
    M2C_FIELD(arg1, s32 *, 0x104) = temp_4;
    temp_2 = func_0040FD14(temp_4);
    if (temp_2 != NULL) {
        M2C_FIELD(temp_2, s32 *, 8) = (s32) (M2C_FIELD(temp_2, s32 *, 8) & ~0x80);
        return 1;
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004845DC(void) {
    func_0041C22C();
}

extern "C" char *func_0040FD14__004845F8(void *) __asm__("func_0040FD14");
extern "C" s32 func_004845F8(s32 param_1, char *param_2) {
  char *p = *(char **)(param_2 + 0x104) - 4;
  *(char **)(param_2 + 0x104) = p;
  char *o = func_0040FD14__004845F8(p);
  if (o) { *(u32 *)(o + 8) |= 0x80; return 1; }
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00484634(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_0030EF78__00484650(void *) __asm__("func_0030EF78");
extern "C" s32 func_0040FD14__00484650(void *) __asm__("func_0040FD14");
extern "C" s32 func_00484650(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_4;

    temp_4 = M2C_FIELD(arg1, void **, 0x104) - 4;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    temp_2 = func_0040FD14__00484650(temp_4);
    if (!(temp_2 != 0)) {
        return 0x1;
    }
    func_0030EF78__00484650((void *) temp_2);
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00484688(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_0030F068__004846A4(void *, s32) __asm__("func_0030F068");
extern "C" s32 func_0040FD14__004846A4(void *) __asm__("func_0040FD14");
extern "C" s32 func_004846A4(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_16;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0040FD14__004846A4(temp_16);
    if (!(temp_2 != 0)) {
        return 0x1;
    }
    func_0030F068__004846A4((void *) temp_2, M2C_FIELD(temp_16, s32 *, 4));
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004846EC(void) {
    func_0041C22C();
}

/* ghidra */
typedef void code_00484708(...);
extern "C" int D_00608F00;
extern "C" void func_0041D9C0__00484708(void *, s32, s32) __asm__("func_0041D9C0");
extern "C" s32 func_00461B7C__00484708(s32, s32) __asm__("func_00461B7C");
extern "C" s32 func_0058BA2C__00484708(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_00484708(s32 param_1,void *param_2) {
  s32 lVar1;
  u32 auStack_20 [4];
  
  lVar1 = func_00461B7C__00484708(0,0);
  auStack_20[0] = (u32)lVar1;
  func_0041D9C0__00484708((void *)**(u32 **)((int)param_2 + 0x108),(s32)D_00608F00,lVar1);
  func_0058BA2C__00484708(*(u32 *)((int)param_2 + 0x104),auStack_20,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00484770(void) {
    func_0041C22C();
}

/* ghidra */
typedef void code_0048478C(...);
extern "C" void func_0041D9C0__0048478C(void *, s32, s32) __asm__("func_0041D9C0");
extern "C" s32 func_00461B7C__0048478C(s32, s32) __asm__("func_00461B7C");
extern "C" s32 func_0058BA2C__0048478C(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_0048478C(s32 param_1,void *param_2) {
  int iVar1;
  s32 lVar2;
  u32 auStack_20 [4];
  
  iVar1 = *(int *)((int)param_2 + 0x104);
  *(int *)((int)param_2 + 0x104) = iVar1 + -4;
  lVar2 = func_00461B7C__0048478C((s32)*(int *)(iVar1 + -4),0);
  auStack_20[0] = (u32)lVar2;
  func_0041D9C0__0048478C((void *)**(u32 **)((int)param_2 + 0x108),(s32)D_00608F00,lVar2);
  func_0058BA2C__0048478C(*(u32 *)((int)param_2 + 0x104),auStack_20,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00484800(void) {
    func_0041C22C();
}

/* ghidra */
typedef void code_0048481C(...);
extern "C" void func_0041D9C0__0048481C(void *, s32, s32) __asm__("func_0041D9C0");
extern "C" s32 func_00461B7C__0048481C(s32, s32) __asm__("func_00461B7C");
extern "C" s32 func_0058BA2C__0048481C(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_0048481C(s32 param_1,void *param_2) {
  int iVar1;
  s32 lVar2;
  u32 auStack_20 [4];
  
  iVar1 = *(int *)((int)param_2 + 0x104);
  *(int *)((int)param_2 + 0x104) = iVar1 + -4;
  lVar2 = func_00461B7C__0048481C((s32)*(int *)(iVar1 + -4),1);
  auStack_20[0] = (u32)lVar2;
  func_0041D9C0__0048481C((void *)**(u32 **)((int)param_2 + 0x108),(s32)D_00608F00,lVar2);
  func_0058BA2C__0048481C(*(u32 *)((int)param_2 + 0x104),auStack_20,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00484890(void) {
    func_0041C22C();
}

/* ghidra */
typedef void code_004848AC(...);
extern "C" void func_0041D9C0__004848AC(void *, s32, s32) __asm__("func_0041D9C0");
extern "C" s32 func_00461B7C__004848AC(s32, s32) __asm__("func_00461B7C");
extern "C" s32 func_0058BA2C__004848AC(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_004848AC(s32 param_1,void *param_2) {
  int iVar1;
  s32 lVar2;
  u32 auStack_20 [4];
  
  iVar1 = *(int *)((int)param_2 + 0x104);
  *(int *)((int)param_2 + 0x104) = iVar1 + -4;
  lVar2 = func_00461B7C__004848AC((s32)*(int *)(iVar1 + -4),2);
  auStack_20[0] = (u32)lVar2;
  func_0041D9C0__004848AC((void *)**(u32 **)((int)param_2 + 0x108),(s32)D_00608F00,lVar2);
  func_0058BA2C__004848AC(*(u32 *)((int)param_2 + 0x104),auStack_20,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00484920(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.88 */
/* ghidra */
typedef void code__0048493C(...);
extern "C" u32 D_006721D8__0048493C __asm__("D_006721D8");
extern "C" s32 func_00461C38__0048493C(void *) __asm__("func_00461C38");
extern "C" s32 func_00461DEC__0048493C(s32) __asm__("func_00461DEC");
extern "C" s32 func_0058BA2C__0048493C(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_0048493C(s32 param_1,int param_2) {
  s32 lVar1;
  s32 uVar2;
  int iVar3;
  bool bVar4;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  float (&afStack_30)[4] = *(float (*)[4])(_frame + 0x0);
  
  iVar3 = *(int *)(param_2 + 0x104) + -4;
  *(int *)(param_2 + 0x104) = iVar3;
  lVar1 = func_00461C38__0048493C(iVar3);
  if (lVar1 == 0) {
    bVar4 = false;
  }
  else {
    uVar2 = func_00461C38__0048493C(iVar3);
    lVar1 = func_00461DEC__0048493C(uVar2);
    bVar4 = lVar1 != 0;
  }
  afStack_30[0] = (float)bVar4;
  func_0058BA2C__0048493C(*(u32 *)(param_2 + 0x104),afStack_30,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00483E60", func_0048493C);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004849E4(void) {
    func_0041C22C();
}

extern "C" s32 func_00461C38(void *);
extern "C" M2C_UNK func_004621AC(s32, s32);

extern "C" s32 func_00484A00(s32, void *arg1) {
    void *temp_16;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    if (func_00461C38(temp_16) != 0) {
        func_004621AC(func_00461C38(temp_16), M2C_FIELD(temp_16, s32 *, 4));
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00484A50(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_00461FF8(s32, s32);

extern "C" s32 func_00484A6C(s32, void *arg1) {
    void *temp_16;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    if (func_00461C38(temp_16) != 0) {
        func_00461FF8(func_00461C38(temp_16), M2C_FIELD(temp_16, s32 *, 4));
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00484ABC(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_00461E08(s32, s32);

extern "C" s32 func_00484AD8(s32, void *arg1) {
    void *temp_16;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    if (func_00461C38(temp_16) != 0) {
        func_00461E08(func_00461C38(temp_16), M2C_FIELD(temp_16, s32 *, 4));
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00484B28(void) {
    func_0041C22C();
}

extern "C" s32 func_00461C38__00484B44(void *) __asm__("func_00461C38");
extern "C" f32 func_00461E10__00484B44(s32) __asm__("func_00461E10");
extern "C" M2C_UNK func_0058BA2C__00484B44(void *, void *, s32) __asm__("func_0058BA2C");

extern "C" s32 func_00484B44(s32, void *arg1) {
    void *temp_16;
    f32 f;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 4;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    if (func_00461C38__00484B44(temp_16) != 0) {
        f = func_00461E10__00484B44(func_00461C38__00484B44(temp_16));
    } else {
        f = 0.0f;
    }
    func_0058BA2C__00484B44(M2C_FIELD(arg1, void **, 0x104), &f, 4);
    M2C_FIELD(arg1, void **, 0x104) = M2C_FIELD(arg1, void **, 0x104) + 4;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00484BBC(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_00461E18(s32, f32);

extern "C" s32 func_00484BD8(s32, void *arg1) {
    void *temp_16;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    if (func_00461C38(temp_16) != 0) {
        func_00461E18(func_00461C38(temp_16), M2C_FIELD(temp_16, f32 *, 4));
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00484C28(void) {
    func_0041C22C();
}

extern "C" f32 func_003BC374__00484C44(s32) __asm__("func_003BC374");
extern "C" s32 func_00461C38__00484C44(s32) __asm__("func_00461C38");
extern "C" s32 func_00461DEC__00484C44(s32) __asm__("func_00461DEC");
extern "C" void func_0058BA2C__00484C44(s32, void *, s32) __asm__("func_0058BA2C");

extern "C" s32 func_00484C44(s32, void *arg1) {
    f32 v;
    s32 p;

    p = M2C_FIELD(arg1, s32 *, 0x104) - 4;
    M2C_FIELD(arg1, s32 *, 0x104) = p;
    if (func_00461C38__00484C44(p) != 0 && func_00461DEC__00484C44(func_00461C38__00484C44(p)) != 0) {
        v = func_003BC374__00484C44(func_00461DEC__00484C44(func_00461C38__00484C44(p)));
    } else {
        v = 1.0f;
    }
    func_0058BA2C__00484C44(M2C_FIELD(arg1, s32 *, 0x104), &v, 4);
    M2C_FIELD(arg1, s32 *, 0x104) += 4;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00484CEC(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_003BC37C(s32, f32);
extern "C" s32 func_00461DEC(s32);

extern "C" s32 func_00484D08(s32, void *arg1) {
    void *temp_16;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    if ((func_00461C38(temp_16) != 0) && (func_00461DEC(func_00461C38(temp_16)) != 0)) {
        func_003BC37C(func_00461DEC(func_00461C38(temp_16)), M2C_FIELD(temp_16, f32 *, 4));
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00484D78(void) {
    func_0041C22C();
}

struct Unk00484D94_0;
struct Unk00484D94_0 {
    char pad0[0x104];
    int f104;
};

extern "C" int func_00484D94(int, Unk00484D94_0* a5) {
    a5->f104 = (a5->f104 + -8);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00484DA8(void) {
    func_0041C22C();
}

struct Unk00484DC4_0;
struct Unk00484DC4_0 {
    char pad0[0x104];
    int f104;
};

extern "C" int func_00484DC4(int, Unk00484DC4_0* a5) {
    a5->f104 = (a5->f104 + -8);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00484DD8(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_003BC6D8(s32, f32);

extern "C" s32 func_00484DF4(s32, void *arg1) {
    void *temp_16;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    if ((func_00461C38(temp_16) != 0) && (func_00461DEC(func_00461C38(temp_16)) != 0)) {
        func_003BC6D8(func_00461DEC(func_00461C38(temp_16)), M2C_FIELD(temp_16, f32 *, 4));
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00484E64(void) {
    func_0041C22C();
}

extern "C" s32 func_003BC774__00484E80(s32) __asm__("func_003BC774");
extern "C" s32 func_00461C38__00484E80(s32) __asm__("func_00461C38");
extern "C" s32 func_00461DEC__00484E80(s32) __asm__("func_00461DEC");
extern "C" void func_0058BA2C__00484E80(s32, f32 *, s32) __asm__("func_0058BA2C");
extern "C" u32 func_00484E80(s32 param_1, char *param_2) {
  f32 f[4];
  s32 p = *(s32 *)(param_2 + 0x104) - 4;
  *(s32 *)(param_2 + 0x104) = p;
  if (func_00461C38__00484E80(p) != 0 && func_00461DEC__00484E80(func_00461C38__00484E80(p)) != 0) {
    s32 n = func_003BC774__00484E80(func_00461DEC__00484E80(func_00461C38__00484E80(p)));
    f[0] = (f32)n;
    if (n < 0) {
      f[0] = f[0] + 4.2949673e+09f;
    }
  } else {
    f[0] = 5.0f;
  }
  func_0058BA2C__00484E80(*(s32 *)(param_2 + 0x104), f, 4);
  *(s32 *)(param_2 + 0x104) += 4;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00484F44(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_004621FC(s32, f32, f32);

extern "C" s32 func_00484F60(s32, void *arg1) {
    void *temp_16;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 0xC;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    if (func_00461C38(temp_16) != 0) {
        func_004621FC(func_00461C38(temp_16), M2C_FIELD(temp_16, f32 *, 4), M2C_FIELD(temp_16, f32 *, 8));
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00484FB4(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_004622B8(s32, f32, f32);

extern "C" s32 func_00484FD0(s32, void *arg1) {
    void *temp_16;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 0xC;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    if (func_00461C38(temp_16) != 0) {
        func_004622B8(func_00461C38(temp_16), M2C_FIELD(temp_16, f32 *, 4), M2C_FIELD(temp_16, f32 *, 8));
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00485024(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_00462260(s32, f32);

extern "C" s32 func_00485040(s32, void *arg1) {
    void *temp_16;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    if (func_00461C38(temp_16) != 0) {
        func_00462260(func_00461C38(temp_16), M2C_FIELD(temp_16, f32 *, 4));
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00485090(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 182/182 seeds, cover 0.89 */
/* ghidra */
struct code__004850AC {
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
extern "C" s32 func_003BC774__004850AC(void *) __asm__("func_003BC774");
extern "C" f32 func_00421BD0__004850AC() __asm__("func_00421BD0");
extern "C" s32 func_00461C38__004850AC(void *) __asm__("func_00461C38");
extern "C" s32 func_00461DEC__004850AC(s32) __asm__("func_00461DEC");
extern "C" void func_00461E78__004850AC(void *, f32) __asm__("func_00461E78");
extern "C" s32 func_0059FD28__004850AC(f32) __asm__("func_0059FD28");

extern "C" bool func_004850AC(s32 param_1,int param_2,s32 param_3) {
  float *pfVar1;
  bool bVar2;
  u32 uVar3;
  s32 lVar4;
  s32 uVar5;
  float fVar6;
  float afStack_30 [4];
  
  pfVar1 = *(float **)(param_2 + 0x104);
  *(float **)(param_2 + 0x104) = pfVar1 + -2;
  afStack_30[0] = pfVar1[-2];
  uVar3 = func_0059FD28__004850AC(pfVar1[-1]);
  lVar4 = func_00461C38__004850AC(afStack_30);
  bVar2 = true;
  if (lVar4 != 0) {
    uVar5 = func_00461C38__004850AC(afStack_30);
    lVar4 = func_00461DEC__004850AC(uVar5);
    bVar2 = true;
    if (lVar4 != 0) {
      if (param_3 == 0) {
        *pfVar1 = 0.0f;
        uVar5 = func_00461C38__004850AC(afStack_30);
        func_00461E78__004850AC(uVar5, (f32)0);
      }
      else {
        fVar6 = (float)func_00421BD0__004850AC();
        *pfVar1 = *pfVar1 + fVar6;
      }
      if ((uVar3 & 3) != 0) {
        uVar5 = func_00461C38__004850AC(afStack_30);
        uVar5 = func_00461DEC__004850AC(uVar5);
        lVar4 = func_003BC774__004850AC(uVar5);
        if (lVar4 == 2) {
          return true;
        }
      }
      bVar2 = true;
      if (((uVar3 & 4) == 0) && (bVar2 = true, (uVar3 & 8) == 0)) {
        bVar2 = uVar3 == 0;
      }
    }
  }
  return bVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00483E60", func_004850AC);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004851AC(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* eq 197/197 (0.81), arm 24/24 (0.71) */
extern "C" s32 func_0059FD28__004851C8(f32) __asm__("func_0059FD28");
extern "C" s32 func_00461C38__004851C8(s32*) __asm__("func_00461C38");
extern "C" s32 func_00461DEC__004851C8(s32) __asm__("func_00461DEC");
extern "C" void func_00461EE0__004851C8(s32, s32) __asm__("func_00461EE0");
extern "C" s32 func_003BC05C__004851C8(s32) __asm__("func_003BC05C");
extern "C" void func_003BB6AC__004851C8(s32*) __asm__("func_003BB6AC");
extern "C" f32 func_00421BD0__004851C8(void) __asm__("func_00421BD0");
extern "C" s32 func_003BC774__004851C8(s32) __asm__("func_003BC774");

extern "C" s32 func_004851C8(s32 a0, s32 a1, s32 a2) {
    s32 sp_val = *(s32*)(a1 + 0x104);
    s32 base = sp_val - 8;
    *(s32*)(a1 + 0x104) = base;
    struct {
        s32 h0;
        s32 h1;
    } st;
    st.h0 = *(s32*)base;
    s32 flags = func_0059FD28__004851C8(*(f32*)(base + 4));
    if (func_00461C38__004851C8(&st.h0) == 0) {
        return 1;
    }
    if (func_00461DEC__004851C8(func_00461C38__004851C8(&st.h0)) == 0) {
        return 1;
    }
    if (a2 == 0) {
        *(s32*)sp_val = 0;
        func_00461EE0__004851C8(func_00461C38__004851C8(&st.h0), 0);
        if ((flags & 8) != 0) {
            st.h1 = func_003BC05C__004851C8(func_00461DEC__004851C8(func_00461C38__004851C8(&st.h0)));
            func_003BB6AC__004851C8(&st.h1);
        }
    } else {
        *(f32*)sp_val += func_00421BD0__004851C8();
    }
    if (60.0f < *(f32*)sp_val) {
        if (func_003BC774__004851C8(func_00461DEC__004851C8(func_00461C38__004851C8(&st.h0))) != 3) {
            return 1;
        }
    }
    if ((flags & 1) != 0) {
        return (func_003BC774__004851C8(func_00461DEC__004851C8(func_00461C38__004851C8(&st.h0))) == 2) ? 1 : 0;
    }
    if ((flags & 4) != 0) {
        return (func_003BC774__004851C8(func_00461DEC__004851C8(func_00461C38__004851C8(&st.h0))) == 3) ? 1 : 0;
    }
    if ((flags & 2) != 0) {
        return 1;
    }
    return (flags == 0) ? 1 : 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00483E60", func_004851C8);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00485364(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* eq 198/198 (1.00), arm 24/24 (0.78) */
extern "C" s32 func_0059FD28__00485380(f32) __asm__("func_0059FD28");
extern "C" s32 func_00461C38__00485380(s32*) __asm__("func_00461C38");
extern "C" s32 func_00461DEC__00485380(s32) __asm__("func_00461DEC");
extern "C" void func_00461EE0__00485380(s32, s32) __asm__("func_00461EE0");
extern "C" s32 func_003BC05C__00485380(s32) __asm__("func_003BC05C");
extern "C" void func_003BB6AC__00485380(s32*) __asm__("func_003BB6AC");
extern "C" f32 func_00421BD0__00485380(void) __asm__("func_00421BD0");
extern "C" s32 func_003BC774__00485380(s32) __asm__("func_003BC774");

extern "C" s32 func_00485380(s32 a0, s32 a1, s32 a2) {
    s32 sp_val = *(s32*)(a1 + 0x104);
    s32 base = sp_val - 0x14;
    *(s32*)(a1 + 0x104) = base;
    struct {
        s32 h0;
        s32 h1;
    } st;
    st.h0 = *(s32*)base;
    s32 flags = func_0059FD28__00485380(*(f32*)(base + 0x10));
    if (func_00461C38__00485380(&st.h0) == 0) {
        return 1;
    }
    if (func_00461DEC__00485380(func_00461C38__00485380(&st.h0)) == 0) {
        return 1;
    }
    if (a2 == 0) {
        *(s32*)sp_val = 0;
        func_00461EE0__00485380(func_00461C38__00485380(&st.h0), sp_val - 0x10);
    } else {
        *(f32*)sp_val += func_00421BD0__00485380();
    }
    if (60.0f < *(f32*)sp_val) {
        func_003BC774__00485380(func_00461DEC__00485380(func_00461C38__00485380(&st.h0)));
    }
    if ((flags & 1) != 0) {
        if (func_003BC774__00485380(func_00461DEC__00485380(func_00461C38__00485380(&st.h0))) == 2) {
            return 1;
        }
    }
    if ((flags & 4) != 0) {
        if (func_003BC774__00485380(func_00461DEC__00485380(func_00461C38__00485380(&st.h0))) == 3) {
            return 1;
        }
    }
    if ((flags & 8) != 0) {
        if (func_00461C38__00485380(&st.h0) == 0) {
            return 1;
        }
        st.h1 = func_003BC05C__00485380(func_00461DEC__00485380(func_00461C38__00485380(&st.h0)));
        func_003BB6AC__00485380(&st.h1);
    }
    if ((flags & 2) != 0) {
        return 1;
    }
    return (flags == 0) ? 1 : 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00483E60", func_00485380);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048551C(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 204/204 seeds, cover 0.98; arm 24/24 states, cover 0.98 (2026-12-20) */
extern "C" void *func_00461C38__00485538(void *) __asm__("func_00461C38");
extern "C" s32 func_00461DEC__00485538(void *) __asm__("func_00461DEC");
extern "C" u32 func_0059FD28__00485538(float) __asm__("func_0059FD28");
extern "C" void func_00462260__00485538(void *, float) __asm__("func_00462260");
extern "C" float func_00421BD0__00485538(void) __asm__("func_00421BD0");

extern "C" s32 func_00485538(void *arg0, u8 *arg1, s32 arg2) {
    u8 *orig = M2C_FIELD(arg1, u8 **, 0x104);
    u8 *cur = orig - 8;
    M2C_FIELD(arg1, u8 **, 0x104) = cur;
    if (func_00461C38__00485538(cur) == NULL) {
        return 1;
    }
    if (func_00461DEC__00485538(func_00461C38__00485538(cur)) == 0) {
        return 1;
    }
    void *obj = func_00461C38__00485538(cur);
    u32 flags = func_0059FD28__00485538(M2C_FIELD(cur, float *, 0x4));
    if (arg2 == 0) {
        M2C_FIELD(orig, float *, 0x0) = 0.0f;
        func_00462260__00485538(obj, 0.25f);
    } else {
        M2C_FIELD(orig, float *, 0x0) += func_00421BD0__00485538();
    }
    if ((flags & 8) != 0 && obj != NULL) {
        return 0;
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00483E60", func_00485538);
#endif

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_0048560C(void) {
    func_0041BFD0();
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00485628(void) {
    func_0041C22C();
}

struct X_00485644 { char pad[0xF8]; u32 n; };
extern "C" void func_0058BA2C__00485644(void *, const void *, s32) __asm__("func_0058BA2C");
struct VM_00485644 {
    char pad[0x104]; char *sp;
    void push(s32 v) { func_0058BA2C__00485644(sp, &v, 4); sp += 4; }
    void pushf(u32 n) { f32 v = n; func_0058BA2C__00485644(sp, &v, 4); sp += 4; }
};
extern "C" X_00485644 *func_00410188__00485644(char *) __asm__("func_00410188");
extern "C" s32 func_00485644(void *self, VM_00485644 *vm) {
    vm->sp -= 4;
    X_00485644 *e = func_00410188__00485644(vm->sp);
    if (!e) {
        vm->push(0);
        return 1;
    }
    vm->pushf(e->n);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004856D8(void) {
    func_0041C22C();
}

struct VT_004856F4 { char pad[0x178]; s16 d; s16 i; s32 (*f)(void *); };
struct E_004856F4 { VT_004856F4 *vt; char pad[0x34]; s32 id; };
extern "C" void func_0058BA2C__004856F4(void *, const void *, s32) __asm__("func_0058BA2C");
struct VM_004856F4 { char pad[0x104]; char *sp; void push(s32 v) { func_0058BA2C__004856F4(sp, &v, 4); sp += 4; } };
extern "C" E_004856F4 *func_0040FCB8__004856F4(char *) __asm__("func_0040FCB8");
extern "C" s32 func_004856F4(void *self, VM_004856F4 *vm) {
    vm->sp -= 4;
    E_004856F4 *e = func_0040FCB8__004856F4(vm->sp);
    if (!e) {
        vm->push(0);
        return 1;
    }
    s32 r;
    s32 *pr = &r;
    *pr = 0;
    if (e->vt->f((char *)e + e->vt->d)) *pr = e->id;
    func_0058BA2C__004856F4(vm->sp, pr, 4);
    vm->sp += 4;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004857A0(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_00410188__004857BC(void *) __asm__("func_00410188");
extern "C" s32 func_004857BC(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_16;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_00410188__004857BC(temp_16);
    if (temp_2 == 0) return 1;
    {
        if (M2C_FIELD(temp_16, f32 *, 4) != 0.0f) {
            M2C_FIELD(temp_2, s32 *, 0xF8) = 1;
        } else {
            M2C_FIELD(temp_2, s32 *, 0xF8) = 0;
        }
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048581C(void) {
    func_0041C22C();
}

extern "C" void *func_00410188__00485838(void *) __asm__("func_00410188");
extern "C" s32 func_00485838(s32 arg0, void *arg1) {
    char *p = M2C_FIELD(arg1, char **, 0x104) - 8;
    void *o;
    M2C_FIELD(arg1, char **, 0x104) = p;
    o = func_00410188__00485838(p);
    if (o == NULL) return 1;
    if (M2C_FIELD(p, f32 *, 4) != 0.0f) {
        M2C_FIELD(o, s32 *, 0x104) |= 4;
    } else {
        M2C_FIELD(o, s32 *, 0x104) &= ~4;
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004858A0(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_0030A190__004858BC(void *, s32) __asm__("func_0030A190");
extern "C" s32 func_00410188__004858BC(void *) __asm__("func_00410188");
extern "C" s32 func_004858BC(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_16;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_00410188__004858BC(temp_16);
    if (!(temp_2 != 0)) {
        return 0x1;
    }
    if (M2C_FIELD(temp_16, f32 *, 4) != 0.0f) {
        func_0030A190__004858BC((void *) temp_2, 1);
    } else {
        func_0030A190__004858BC((void *) temp_2, 0);
    }
    return 0x1;
}

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_00485924(void) {
    func_0041BFD0();
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00485940(void) {
    func_0041C22C();
}

struct V3_0048595C { f32 x, y, z;
    V3_0048595C() {}
    V3_0048595C(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
    V3_0048595C(const V3_0048595C &o) { x = o.x; y = o.y; z = o.z; }
    V3_0048595C &operator=(const V3_0048595C &o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct E_0048595C;
struct VT_0048595C { char pad[0x2F8]; s16 d; s16 i; V3_0048595C *(*f)(void *); };
struct E_0048595C { VT_0048595C *vt; };
extern "C" void func_0058BA2C__0048595C(void *, const void *, s32) __asm__("func_0058BA2C");
struct VM_0048595C { char pad[0x104]; char *sp; };
extern "C" E_0048595C *func_0041023C__0048595C(char *) __asm__("func_0041023C");
extern "C" s32 func_0048595C(void *self, VM_0048595C *vm) {
    vm->sp -= 4;
    E_0048595C *e = func_0041023C__0048595C(vm->sp);
    V3_0048595C v;
    if (e) {
        v = *e->vt->f((char *)e + e->vt->d);
        func_0058BA2C__0048595C(vm->sp, &v, 12);
        vm->sp += 12;
        return 1;
    }
    v.x = 0.0f; v.y = 0.0f; v.z = 0.0f;
    func_0058BA2C__0048595C(vm->sp, &v, 12);
    vm->sp += 12;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00485A00(void) {
    func_0041C22C();
}

struct X_00485A1C { char pad[0x38]; s32 v; };
extern "C" void func_0058BA2C__00485A1C(void *, const void *, s32) __asm__("func_0058BA2C");
struct VM_00485A1C {
    char pad[0x104]; char *sp;
    void push(s32 v) { func_0058BA2C__00485A1C(sp, &v, 4); sp += 4; }
};
extern "C" void *func_0041023C__00485A1C(char *) __asm__("func_0041023C");
extern "C" X_00485A1C *func_003A46E0__00485A1C(void *) __asm__("func_003A46E0");
extern "C" s32 func_00485A1C(void *self, VM_00485A1C *vm) {
    vm->sp -= 4;
    void *e = func_0041023C__00485A1C(vm->sp);
    if (!e) {
        vm->push(0);
        return 1;
    }
    X_00485A1C *x = func_003A46E0__00485A1C(e);
    if (x) { vm->push(x->v); return 1; }
    vm->push(0);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00485AA8(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 187/187 seeds, cover 0.86; arm 24/24 states, cover 0.27 (drafted by LLM) */
extern "C" s32 func_0041023C__00485AC4(void *) __asm__("func_0041023C");
extern "C" void *func_00464C90__00485AC4(void) __asm__("func_00464C90");
extern "C" void *func_003C7EA0__00485AC4(s32) __asm__("func_003C7EA0");
extern "C" void *func_00139810__00485AC4(s32) __asm__("func_00139810");
extern "C" void func_003C7EF0__00485AC4(void *) __asm__("func_003C7EF0");
extern "C" void func_001395AC__00485AC4(void *, s32) __asm__("func_001395AC");
extern "C" void func_0058BA2C__00485AC4(void *, void *, s32) __asm__("func_0058BA2C");

extern "C" s32 func_00485AC4(s32 arg0, void *arg1)
{
    struct {
        s32 unk0;
        u32 size;
        s32 count;
        u8 *vec;
        u32 *pSize;
        u32 *pCount;
    } f;
    u8 *obj = (u8 *)arg1;
    u8 *val;
    s32 res;
    void *src;

    val = *(u8 **)(obj + 0x104) - 4;
    *(u8 **)(obj + 0x104) = val;
    res = func_0041023C__00485AC4(val);
    if (res == 0) {
        src = &f.unk0;
    } else {
        u8 *list = *(u8 **)((u8 *)res + 0x4C);
        f.vec = (u8 *)func_00464C90__00485AC4();
        if (list != 0) {
            u8 *head = *(u8 **)(list + 4);
            u8 *node = *(u8 **)head;
            if (node != head) {
                f.pSize = &f.size;
                f.pCount = (u32 *)&f.count;
                do {
                    u8 *vec = f.vec;
                    s32 *finish = *(s32 **)(vec + 4);
                    s32 *end = *(s32 **)(vec + 0xC);
                    s32 *data = (s32 *)(node + 8);
                    if (finish != end) {
                        if (finish != 0) {
                            *finish = *data;
                        }
                        u8 *v = f.vec;
                        *(u8 **)(v + 4) = *(u8 **)(v + 4) + 4;
                    } else {
                        s32 *position = finish;
                        s32 bytes;
                        s32 *newStart;
                        u8 *first = *(u8 **)vec;
                        f.count = 1;
                        f.size = (s32)((u8 *)position - first) >> 2;
                        u32 *grow = (f.size < 1) ? f.pCount : f.pSize;
                        u32 len = f.size + *grow;
                        if (len != 0) {
                            bytes = len << 2;
                            if ((u32)bytes < 0x81) {
                                newStart = (s32 *)func_00139810__00485AC4(bytes);
                            } else {
                                newStart = (s32 *)func_003C7EA0__00485AC4(bytes);
                            }
                        } else {
                            newStart = 0;
                            bytes = 0;
                        }
                        s32 *s = *(s32 **)f.vec;
                        s32 *d = newStart;
                        while (s != position) {
                            if (d != 0) {
                                *d = *s;
                            }
                            s++;
                            d++;
                        }
                        if (f.count == 1) {
                            if (d != 0) {
                                *d = *data;
                            }
                            d++;
                        } else {
                            s32 n = f.count;
                            while (n != 0) {
                                if (d != 0) {
                                    *d = *data;
                                }
                                n--;
                                d++;
                            }
                        }
                        u8 *v = f.vec;
                        u8 *start = *(u8 **)v;
                        s32 cap = (s32)(*(u8 **)(v + 0xC) - start) >> 2;
                        if (start != 0) {
                            u32 size = cap << 2;
                            if (size < 0x81) {
                                func_001395AC__00485AC4(start, size);
                            } else {
                                func_003C7EF0__00485AC4(start);
                            }
                        }
                        u8 *out = f.vec;
                        *(s32 **)out = newStart;
                        *(u8 **)(out + 0xC) = (u8 *)newStart + bytes;
                        *(s32 **)(out + 4) = d;
                    }
                    node = *(u8 **)node;
                } while (node != head);
            }
        }
        src = &f.vec;
    }
    func_0058BA2C__00485AC4(*(u8 **)(obj + 0x104), src, 4);
    *(u8 **)(obj + 0x104) = *(u8 **)(obj + 0x104) + 4;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00483E60", func_00485AC4);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00485D5C(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code_00485D78 {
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
extern "C" void func_0030AD58__00485D78(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FCB8__00485D78(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0041023C__00485D78(void *) __asm__("func_0041023C");
extern "C" s32 func_0058BA2C__00485D78(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_00485D78(s32 param_1,void *param_2) {
  short sVar1;
  u32 uVar2;
  int iVar3;
  s32 lVar4;
  s32 lVar5;
  u32 *puVar6;
  void *pvVar7;
  int *piVar8;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_40 = *(u32 *)(_frame + 0x0);
  float &fStack_3c = *(float *)(_frame + 0x4);
  
  puVar6 = &uStack_40;
  iVar3 = *(int *)((int)param_2 + 0x104);
  pvVar7 = (void *)(iVar3 + -8);
  *(void **)((int)param_2 + 0x104) = pvVar7;
  lVar4 = func_0040FCB8__00485D78((void *)(iVar3 + -4));
  lVar5 = func_0041023C__00485D78(pvVar7);
  if ((lVar4 == 0) || (lVar5 == 0)) {
    uStack_40 = 0;
    uVar2 = *(u32 *)((int)param_2 + 0x104);
  }
  else {
    piVar8 = (int *)lVar4;
    lVar4 = (**(code_00485D78 **)(*piVar8 + 0xa4))((int)piVar8 + (int)*(short *)(*piVar8 + 0xa0));
    if (lVar4 == 0) {
      fStack_3c = 0.0f;
    }
    else {
      iVar3 = *(int *)lVar5;
      sVar1 = *(short *)(iVar3 + 0x2d0);
      if ((piVar8[2] & 0x10000000U) != 0) {
        func_0030AD58__00485D78(piVar8);
      }
      iVar3 = (**(code_00485D78 **)(iVar3 + 0x2d4))((int)(int *)lVar5 + (int)sVar1,piVar8[0xc] + 0x30);
      fStack_3c = (float)iVar3;
    }
    uVar2 = *(u32 *)((int)param_2 + 0x104);
    puVar6 = (u32 *)((u32)&uStack_40 | 4);
  }
  func_0058BA2C__00485D78(uVar2,puVar6,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00483E60", func_00485D78);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00485E7C(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
struct VE_00485E98 { s16 d; s16 i; void (*f)(void *, s32); };
extern "C" void **func_0041023C__00485E98(void *) __asm__("func_0041023C");

extern "C" s32 func_00485E98(s32, void *arg1) {
    void **o;
    void *temp_16;

    temp_16 = M2C_FIELD(arg1, u8 **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    o = func_0041023C__00485E98(temp_16);
    if (o != NULL) {
        s32 v = 1;
        f32 f = M2C_FIELD(temp_16, f32 *, 4);
        VE_00485E98 *e = &((VE_00485E98 *)*o)[14];
        void *self = (u8 *)o + e->d;
        if (f == 0.0f) {
            v = 0;
        }
        e->f(self, v);
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00483E60", func_00485E98);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00485F08(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_003A3B54__00485F24(void *, void *) __asm__("func_003A3B54");
extern "C" void func_003B239C__00485F24(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__00485F24(void *, s32, s32) __asm__("func_003B2608");
extern "C" M2C_UNK func_0058BA2C__00485F24(void *, s32 *, M2C_UNK) __asm__("func_0058BA2C");
extern "C" void *D_005E2700__00485F24 __asm__("D_005E2700");

extern "C" s32 func_00485F24(s32 arg0, void *arg1) {
    s64 sp[4];
    s32 sp20;
    s32 temp_16;
    void *temp_18;
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_3 - 4);
    temp_16 = M2C_FIELD(temp_3, s32 *, -4);
    temp_18 = D_005E2700__00485F24;
    func_003B239C__00485F24(sp);
    func_003B2608__00485F24(sp, temp_16, 0x2C);
    sp20 = M2C_FIELD(func_003A3B54__00485F24(temp_18, sp), s32 *, 0x38);
    func_0058BA2C__00485F24(M2C_FIELD(arg1, void **, 0x104), &sp20, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00485FB8(void) {
    func_0041C22C();
}

struct X_00485FD4 { char pad[0x38]; s32 v; };
struct VM_00485FD4 { char pad[0x104]; char *sp; };
extern "C" s32 D_005E2700__00485FD4 __asm__("D_005E2700");
extern "C" void *func_0040FCB8__00485FD4(char *) __asm__("func_0040FCB8");
extern "C" X_00485FD4 *func_003A3C6C__00485FD4(s32, void *) __asm__("func_003A3C6C");
extern "C" void func_0058BA2C__00485FD4(void *, const void *, s32) __asm__("func_0058BA2C");
extern "C" s32 func_00485FD4(void *self, VM_00485FD4 *vm) {
    s32 r = 0;
    vm->sp -= 4;
    void *e = func_0040FCB8__00485FD4(vm->sp);
    if (e) {
        X_00485FD4 *x = func_003A3C6C__00485FD4(D_005E2700__00485FD4, e);
        if (x) r = x->v;
    }
    func_0058BA2C__00485FD4(vm->sp, &r, 4);
    vm->sp += 4;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048604C(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_003A3CFC__00486068(void *, s32, void *) __asm__("func_003A3CFC");
extern "C" s32 func_00457AB0__00486068(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00486068(s32, s32) __asm__("func_00457DD0");
extern "C" M2C_UNK func_0058BA2C__00486068(void *, s32 *, M2C_UNK) __asm__("func_0058BA2C");
extern "C" void *D_005E2700__00486068 __asm__("D_005E2700");

extern "C" s32 func_00486068(s32 arg0, void *arg1) {
    s64 sp[2];
    s32 sp10[4];
    s32 *temp_16_2;
    s32 temp_17;
    void *temp_16;
    void *temp_2;
    void *temp_3;

    sp10[0] = 0;
    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    temp_2 = temp_3 - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_2;
    temp_16 = D_005E2700__00486068;
    temp_17 = (s32) M2C_FIELD(temp_3, f32 *, -8);
    func_00457AB0__00486068((s32) sp, M2C_FIELD(temp_2, s32 *, 4), -1);
    temp_16_2 = func_003A3CFC__00486068(temp_16, temp_17, sp);
    func_00457DD0__00486068((s32) sp, 2);
    if (temp_16_2 != NULL) {
        sp10[0] = M2C_FIELD(temp_16_2, s32 *, 0x38);
    }
    func_0058BA2C__00486068(M2C_FIELD(arg1, void **, 0x104), sp10, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00483E60", func_00486068);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00486128(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 27/27 seeds, cover 1.00 */
struct v3_00486144 { f32 x, y, z; };
extern "C" u8 *func_003A3224__00486144(s32, v3_00486144 *, f32) __asm__("func_003A3224");
extern "C" void func_0041D9C0__00486144(s32, s32, s32) __asm__("func_0041D9C0");
extern "C" void func_0058BA2C__00486144(void *, void *, s32) __asm__("func_0058BA2C");
extern "C" s32 D_005E2700__00486144 __asm__("D_005E2700");
extern "C" s32 D_00608F04__00486144 __asm__("D_00608F04");

extern "C" s32 func_00486144(s32, u8 *vm) {
    u8 f[0x20] __attribute__((aligned(16)));
    v3_00486144 &v = *(v3_00486144 *)(f + 0);
    s32 &h = *(s32 *)(f + 0x10);
    f32 *sp = (f32 *)(*(u8 **)(vm + 0x104) - 0x10);
    *(f32 **)(vm + 0x104) = sp;
    v.x = sp[0]; v.y = sp[1]; v.z = sp[2];
    h = *(s32 *)(func_003A3224__00486144(D_005E2700__00486144, &v, sp[3]) + 0x38);
    func_0041D9C0__00486144(**(s32 **)(vm + 0x108), D_00608F04__00486144, h);
    func_0058BA2C__00486144(*(void **)(vm + 0x104), &h, 4);
    *(u8 **)(vm + 0x104) += 4;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00483E60", func_00486144);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004861E4(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 28/28 seeds, cover 1.00 */
struct v3_00486200 { f32 x, y, z; };
extern "C" u8 *func_003A32C0__00486200(s32, s32, v3_00486200 *, f32) __asm__("func_003A32C0");
extern "C" void func_0041D9C0__00486200(s32, s32, s32) __asm__("func_0041D9C0");
extern "C" void func_0058BA2C__00486200(void *, void *, s32) __asm__("func_0058BA2C");
extern "C" s32 D_005E2700__00486200 __asm__("D_005E2700");
extern "C" s32 D_00608F04__00486200 __asm__("D_00608F04");

extern "C" s32 func_00486200(s32, u8 *vm) {
    u8 f[0x20] __attribute__((aligned(16)));
    v3_00486200 &v = *(v3_00486200 *)(f + 0);
    s32 &h = *(s32 *)(f + 0x10);
    u8 *sp = *(u8 **)(vm + 0x104) - 0x14;
    *(u8 **)(vm + 0x104) = sp;
    v = *(v3_00486200 *)(sp + 4);
    h = *(s32 *)(func_003A32C0__00486200(D_005E2700__00486200, *(s32 *)sp, &v, *(f32 *)(sp + 0x10)) + 0x38);
    func_0041D9C0__00486200(**(s32 **)(vm + 0x108), D_00608F04__00486200, h);
    func_0058BA2C__00486200(*(void **)(vm + 0x104), &h, 4);
    *(u8 **)(vm + 0x104) += 4;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00483E60", func_00486200);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004862A8(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_004862C4(...);
extern "C" int D_005E2700__004862C4 __asm__("D_005E2700");
extern "C" int D_00608F04__004862C4 __asm__("D_00608F04");
extern "C" s32 func_003A3358__004862C4(s32, s32, f32) __asm__("func_003A3358");
extern "C" s32 func_0040FCB8__004862C4(void *) __asm__("func_0040FCB8");
extern "C" void func_0041D9C0__004862C4(void *, s32, s32) __asm__("func_0041D9C0");
extern "C" s32 func_0058BA2C__004862C4(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_004862C4(s32 param_1,void *param_2) {
  int iVar1;
  u32 uVar2;
  s32 lVar3;
  int *piVar4;
  void *pvVar5;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_30)[4] = *(int (*)[4])(_frame + 0x0);
  
  piVar4 = aiStack_30;
  iVar1 = *(int *)((int)param_2 + 0x104);
  pvVar5 = (void *)(iVar1 + -8);
  *(void **)((int)param_2 + 0x104) = pvVar5;
  lVar3 = func_0040FCB8__004862C4(pvVar5);
  if (lVar3 == 0) {
    aiStack_30[1] = 0;
    piVar4 = (int *)((u32)aiStack_30 | 4);
    uVar2 = *(u32 *)((int)param_2 + 0x104);
  }
  else {
    lVar3 = func_003A3358__004862C4((s32)D_005E2700__004862C4,lVar3,*(float *)(iVar1 + -4));
    aiStack_30[0] = *(int *)((int)lVar3 + 0x38);
    func_0041D9C0__004862C4((void *)**(u32 **)((int)param_2 + 0x108),(s32)D_00608F04__004862C4,
                  (s32)aiStack_30[0]);
    uVar2 = *(u32 *)((int)param_2 + 0x104);
  }
  func_0058BA2C__004862C4(uVar2,piVar4,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00483E60", func_004862C4);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048636C(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00486388(...);
extern "C" u32 D_00608F04__00486388 __asm__("D_00608F04");
extern "C" u32 D_005E2700__00486388 __asm__("D_005E2700");
extern "C" void func_003A3488__00486388(u32, s32) __asm__("func_003A3488");
extern "C" s32 func_0041023C__00486388(void *) __asm__("func_0041023C");
extern "C" void func_0041DA80__00486388(void *, s32, s32) __asm__("func_0041DA80");

extern "C" u32 func_00486388(s32 param_1,int param_2) {
  int iVar1;
  u32 uVar2;
  s32 lVar3;
  int iVar4;
  
  uVar2 = D_00608F04__00486388;
  iVar1 = *(int *)(param_2 + 0x104);
  iVar4 = iVar1 + -4;
  *(int *)(param_2 + 0x104) = iVar4;
  func_0041DA80__00486388(**(u32 **)(param_2 + 0x108),uVar2,*(u32 *)(iVar1 + -4));
  lVar3 = func_0041023C__00486388(iVar4);
  if (lVar3 != 0) {
    func_003A3488__00486388(D_005E2700__00486388, lVar3);
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00483E60", func_00486388);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004863EC(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_003A41AC__00486408(void *, s32) __asm__("func_003A41AC");
extern "C" s32 func_0041023C__00486408(void *) __asm__("func_0041023C");
extern "C" s32 func_00486408(s32 arg0, void *arg1) {
    s32 temp_2;
    s32 var_5;
    void *temp_16;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0041023C__00486408(temp_16);
    if (!(temp_2 != 0)) {
        return 0x1;
    }
    var_5 = 1;
    if (M2C_FIELD(temp_16, f32 *, 4) == 0.0f) {
        var_5 = 0;
    }
    func_003A41AC__00486408((void *) temp_2, var_5);
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00486464(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_003A40A4__00486480(void *, s32) __asm__("func_003A40A4");
extern "C" s32 func_0041023C__00486480(void *) __asm__("func_0041023C");
extern "C" s32 func_00486480(s32 arg0, void *arg1) {
    s32 temp_2;
    s32 var_5;
    void *temp_16;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0041023C__00486480(temp_16);
    if (!(temp_2 != 0)) {
        return 0x1;
    }
    var_5 = 1;
    if (M2C_FIELD(temp_16, f32 *, 4) == 0.0f) {
        var_5 = 0;
    }
    func_003A40A4__00486480((void *) temp_2, var_5);
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004864DC(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_003A41D8__004864F8(void *, s32) __asm__("func_003A41D8");
extern "C" s32 func_0041023C__004864F8(void *) __asm__("func_0041023C");
extern "C" s32 func_004864F8(s32 arg0, void *arg1) {
    s32 temp_2;
    s32 var_5;
    void *temp_16;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0041023C__004864F8(temp_16);
    if (!(temp_2 != 0)) {
        return 0x1;
    }
    var_5 = 1;
    if (M2C_FIELD(temp_16, f32 *, 4) == 0.0f) {
        var_5 = 0;
    }
    func_003A41D8__004864F8((void *) temp_2, var_5);
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00486554(void) {
    func_0041C22C();
}

extern "C" s32 func_0041023C__00486570(void *) __asm__("func_0041023C");
struct o486 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89();  virtual s32 a(); virtual void w(); virtual s32 b(); };
struct o486d { char pad[0xC]; f32 v; };
extern "C" s32 func_00486570(s32 arg0, void *arg1) {
    f32 *p = M2C_FIELD(arg1, f32 **, 0x104) - 2;
    M2C_FIELD(arg1, f32 **, 0x104) = p;
    o486 *o = (o486 *)func_0041023C__00486570(p);
    if (o == 0) return 1;
    if (o->a() || o->b()) ((o486d *)o)->v = p[1];
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004865F8(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void *func_0041023C__00486614(void *) __asm__("func_0041023C");

extern "C" s32 func_00486614(s32, void *arg1) {
    void *temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;

    temp_17 = M2C_FIELD(arg1, void **, 0x104);
    temp_4 = temp_17 - 0x10;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    temp_2 = func_0041023C__00486614(temp_4);
    if (temp_2 != NULL) {
        temp_3 = M2C_FIELD(temp_2, void **, 0);
        temp_2_2 = temp_17 - 0xC;
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0x2DC)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x2D8)) != 0) {
            temp_3_2 = temp_2 + 0x70;
            M2C_FIELD(temp_2, f32 *, 0x70) = (f32) M2C_FIELD(temp_17, f32 *, -0xC);
            M2C_FIELD(temp_3_2, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
            M2C_FIELD(temp_3_2, f32 *, 8) = (f32) M2C_FIELD(temp_2_2, f32 *, 8);
        }
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00483E60", func_00486614);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00486690(void) {
    func_0041C22C();
}

/* ghidra */
typedef void code(...);
extern "C" s32 func_0041023C__004866AC(void *) __asm__("func_0041023C");
extern "C" s32 * func_0058BA2C__004866AC(s32 *, s32 *, u32) __asm__("func_0058BA2C");

extern "C" u32 func_004866AC(s32 param_1,int param_2) {
  s32 lVar1;
  void *pvVar2;
  u32 auStack_20 [4];
  
  auStack_20[0] = 0;
  pvVar2 = (void *)(*(int *)(param_2 + 0x104) + -4);
  *(void **)(param_2 + 0x104) = pvVar2;
  lVar1 = func_0041023C__004866AC(pvVar2);
  if (lVar1 != 0) {
    *(float *)&auStack_20[0] = 1.0f;
  }
  func_0058BA2C__004866AC(*(u32 *)(param_2 + 0x104),auStack_20,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00486714(void) {
    func_0041C22C();
}

extern "C" int func_00486730(void) {
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00486738(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 50/50 seeds, cover 1.00 */
/* hand repair: script-VM vec3 op; the copy routine also gets the second operand's address in a3 (left over) */
extern "C" void func_0058BA2C__00486754(void *, void *, s32, void *) __asm__("func_0058BA2C");

extern "C" s32 func_00486754(s32, u8 *vm) {
    u8 frame[0x10] __attribute__((aligned(16)));
    f32 *out = (f32 *)frame;
    f32 *a;
    f32 *b;

    a = (f32 *)(*(u8 **)(vm + 0x104) - 0x18);
    b = a + 3;
    *(f32 **)(vm + 0x104) = a;
    out[1] = a[1] + b[1];
    out[0] = a[0] + b[0];
    out[2] = a[2] + b[2];
    func_0058BA2C__00486754(a, frame, 0xC, b);
    *(u8 **)(vm + 0x104) += 0xC;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00483E60", func_00486754);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004867D4(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 50/50 seeds, cover 1.00 */
/* hand repair: script-VM vec3 op; the copy routine also gets the second operand's address in a3 (left over) */
extern "C" void func_0058BA2C__004867F0(void *, void *, s32, void *) __asm__("func_0058BA2C");

extern "C" s32 func_004867F0(s32, u8 *vm) {
    u8 frame[0x10] __attribute__((aligned(16)));
    f32 *out = (f32 *)frame;
    f32 *a;
    f32 *b;

    a = (f32 *)(*(u8 **)(vm + 0x104) - 0x18);
    b = a + 3;
    *(f32 **)(vm + 0x104) = a;
    out[1] = a[1] - b[1];
    out[0] = a[0] - b[0];
    out[2] = a[2] - b[2];
    func_0058BA2C__004867F0(a, frame, 0xC, b);
    *(u8 **)(vm + 0x104) += 0xC;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00483E60", func_004867F0);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00486870(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 50/50 seeds, cover 1.00 */
/* ghidra */
struct code__0048688C {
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
extern "C" s32 func_0058BA2C__0048688C(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_0048688C(s32 param_1,int param_2) {
  int iVar1;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_20 = *(float *)(_frame + 0x0);
  float &fStack_1c = *(float *)(_frame + 0x4);
  float &fStack_18 = *(float *)(_frame + 0x8);
  
  iVar1 = *(int *)(param_2 + 0x104);
  *(int *)(param_2 + 0x104) = iVar1 + -0x10;
  fStack_18 = *(float *)(iVar1 + -4);
  fStack_20 = fStack_18 * *(float *)(iVar1 + -0x10);
  fStack_1c = fStack_18 * *(float *)(iVar1 + -0xc);
  fStack_18 = fStack_18 * *(float *)(iVar1 + -8);
  func_0058BA2C__0048688C(iVar1 + -0x10,&fStack_20,0xc);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 0xc;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00483E60", func_0048688C);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00486900(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 50/50 seeds, cover 1.00 */
/* ghidra */
struct code__0048691C {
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
extern "C" float D_006721FC__0048691C __asm__("D_006721FC");
extern "C" s32 func_0058BA2C__0048691C(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_0048691C(s32 param_1,int param_2) {
  int iVar1;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_20 = *(float *)(_frame + 0x0);
  float &fStack_1c = *(float *)(_frame + 0x4);
  float &fStack_18 = *(float *)(_frame + 0x8);
  
  fStack_1c = D_006721FC__0048691C;
  iVar1 = *(int *)(param_2 + 0x104);
  *(int *)(param_2 + 0x104) = iVar1 + -0x10;
  fStack_1c = EE_CLAMP(EE_DIV(fStack_1c, *(float *)(iVar1 + -4)));
  fStack_20 = EE_CLAMP(*(float *)(iVar1 + -0x10) * fStack_1c);
  fStack_18 = EE_CLAMP(*(float *)(iVar1 + -8) * fStack_1c);
  fStack_1c = EE_CLAMP(*(float *)(iVar1 + -0xc) * fStack_1c);
  func_0058BA2C__0048691C(iVar1 + -0x10,&fStack_20,0xc);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 0xc;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00483E60", func_0048691C);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004869A8(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.89 */
/* ghidra */
typedef void code__004869C4(...);
extern "C" u32 D_00672200__004869C4 __asm__("D_00672200");
extern "C" s32 func_0058BA2C__004869C4(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_004869C4(s32 param_1,int param_2) {
  int iVar1;
  int iVar2;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  float (&afStack_20)[4] = *(float (*)[4])(_frame + 0x0);
  
  iVar1 = *(int *)(param_2 + 0x104);
  iVar2 = 0;
  *(int *)(param_2 + 0x104) = iVar1 + -0x18;
  if (*(float *)(iVar1 + -0x18) == *(float *)(iVar1 + -0xc)) {
    if (*(float *)(iVar1 + -0x14) == *(float *)(iVar1 + -8)) {
      if (*(float *)(iVar1 + -0x10) == *(float *)(iVar1 + -4)) {
        iVar2 = 1;
      }
    }
    else {
      iVar2 = 0;
    }
  }
  afStack_20[0] = (float)iVar2;
  func_0058BA2C__004869C4(*(u32 *)(param_2 + 0x104),afStack_20,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00483E60", func_004869C4);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00486A80(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 114/114 seeds, cover 0.90 */
/* equivalent: eq 64/64 seeds, cover 0.90 */
/* ghidra */
typedef void code_00486A9C(...);
extern "C" u32 D_00672204__00486A9C __asm__("D_00672204");
extern "C" s32 func_0058BA2C__00486A9C(s32, s32, s32) __asm__("func_0058BA2C");

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

extern "C" s32 func_00486A9C(s32 param_1,void *param_2) {
  int iVar1;
  float afStack_20 [4];
  
  iVar1 = *(int *)((int)param_2 + 0x104);
  *(int *)((int)param_2 + 0x104) = iVar1 + -0x18;
  if (((*(float *)(iVar1 + -0x18) == *(float *)(iVar1 + -0xc)) &&
      (*(float *)(iVar1 + -0x14) == *(float *)(iVar1 + -8))) &&
     (*(float *)(iVar1 + -0x10) == *(float *)(iVar1 + -4))) {
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
  }
  afStack_20[0] = (float)iVar1;
  func_0058BA2C__00486A9C(*(u32 *)((int)param_2 + 0x104),afStack_20,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00483E60", func_00486A9C);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00486B5C(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" M2C_UNK func_0058BA2C__00486B78(void *, void *, M2C_UNK) __asm__("func_0058BA2C");

extern "C" s32 func_00486B78(s32 arg0, void *arg1) {
    s64 sp[2];
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    temp_2 = temp_3 - 0xC;
    M2C_FIELD(arg1, void **, 0x104) = temp_2;
    temp_f1 = M2C_FIELD(temp_3, f32 *, -0xC);
    temp_f2 = M2C_FIELD(temp_2, f32 *, 4);
    temp_f0 = M2C_FIELD(temp_2, f32 *, 8);
    M2C_FIELD(sp, f32 *, 0) = sqrtf((temp_f1 * temp_f1) + (temp_f2 * temp_f2) + (temp_f0 * temp_f0));
    func_0058BA2C__00486B78(temp_2, sp, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00486BEC(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" M2C_UNK func_0058BA2C__00486C08(void *, void *, M2C_UNK) __asm__("func_0058BA2C");

extern "C" s32 func_00486C08(s32 arg0, void *arg1) {
    s64 sp[2];
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    temp_2 = temp_3 - 0xC;
    M2C_FIELD(arg1, void **, 0x104) = temp_2;
    temp_f1 = M2C_FIELD(temp_3, f32 *, -0xC);
    temp_f2 = M2C_FIELD(temp_2, f32 *, 4);
    temp_f0 = M2C_FIELD(temp_2, f32 *, 8);
    M2C_FIELD(sp, f32 *, 0) = (temp_f1 * temp_f1) + (temp_f2 * temp_f2) + (temp_f0 * temp_f0);
    func_0058BA2C__00486C08(temp_2, sp, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00486C70(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" M2C_UNK func_0058BA2C__00486C8C(void *, void *, M2C_UNK) __asm__("func_0058BA2C");

extern "C" s32 func_00486C8C(s32 arg0, void *arg1) {
    s64 sp[2];
    void *temp_2;
    void *temp_4;

    temp_2 = M2C_FIELD(arg1, void **, 0x104);
    temp_4 = temp_2 - 0xC;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    M2C_FIELD(sp, f32 *, 0) = M2C_FIELD(temp_2, f32 *, -0xC);
    func_0058BA2C__00486C8C(temp_4, sp, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00486CDC(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" M2C_UNK func_0058BA2C__00486CF8(void *, void *, M2C_UNK) __asm__("func_0058BA2C");

extern "C" s32 func_00486CF8(s32 arg0, void *arg1) {
    s64 sp[2];
    void *temp_2;

    temp_2 = M2C_FIELD(arg1, void **, 0x104) - 0xC;
    M2C_FIELD(arg1, void **, 0x104) = temp_2;
    M2C_FIELD(sp, f32 *, 0) = M2C_FIELD(temp_2, f32 *, 4);
    func_0058BA2C__00486CF8(temp_2, sp, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00486D4C(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" M2C_UNK func_0058BA2C__00486D68(void *, void *, M2C_UNK) __asm__("func_0058BA2C");

extern "C" s32 func_00486D68(s32 arg0, void *arg1) {
    s64 sp[2];
    void *temp_2;

    temp_2 = M2C_FIELD(arg1, void **, 0x104) - 0xC;
    M2C_FIELD(arg1, void **, 0x104) = temp_2;
    M2C_FIELD(sp, f32 *, 0) = M2C_FIELD(temp_2, f32 *, 8);
    func_0058BA2C__00486D68(temp_2, sp, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00486DBC(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 50/50 seeds, cover 1.00 */
/* hand repair: script-VM vec3 op; the copy routine also gets the second operand's address in a3 (left over) */
extern "C" void func_0058BA2C__00486DD8(void *, void *, s32, void *) __asm__("func_0058BA2C");

extern "C" s32 func_00486DD8(s32, u8 *vm) {
    u8 frame[0x10] __attribute__((aligned(16)));
    f32 *out = (f32 *)frame;
    f32 *a;
    f32 *b;

    a = (f32 *)(*(u8 **)(vm + 0x104) - 0x18);
    b = a + 3;
    *(f32 **)(vm + 0x104) = a;
    out[0] = a[0] * b[0] + a[1] * b[1] + a[2] * b[2];
    func_0058BA2C__00486DD8(a, frame, 4, b);
    *(u8 **)(vm + 0x104) += 4;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00483E60", func_00486DD8);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00486E50(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 130/130 seeds, cover 1.00 */
/* ghidra */
struct code__00486E6C {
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
extern "C" s32 func_0058BA2C__00486E6C(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_00486E6C(s32 param_1,int param_2) {
  int iVar1;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_30 = *(float *)(_frame + 0x0);
  float &fStack_2c = *(float *)(_frame + 0x4);
  float &fStack_28 = *(float *)(_frame + 0x8);
  float &fStack_20 = *(float *)(_frame + 0x10);
  float &fStack_1c = *(float *)(_frame + 0x14);
  float &fStack_18 = *(float *)(_frame + 0x18);
  
  iVar1 = *(int *)(param_2 + 0x104);
  *(int *)(param_2 + 0x104) = iVar1 + -0x18;
  fStack_28 = *(float *)(iVar1 + -0x18) * *(float *)(iVar1 + -8) -
              *(float *)(iVar1 + -0x14) * *(float *)(iVar1 + -0xc);
  fStack_2c = *(float *)(iVar1 + -0x10) * *(float *)(iVar1 + -0xc) -
              *(float *)(iVar1 + -0x18) * *(float *)(iVar1 + -4);
  fStack_30 = *(float *)(iVar1 + -0x14) * *(float *)(iVar1 + -4) -
              *(float *)(iVar1 + -0x10) * *(float *)(iVar1 + -8);
  fStack_20 = fStack_30;
  fStack_1c = fStack_2c;
  fStack_18 = fStack_28;
  func_0058BA2C__00486E6C(iVar1 + -0x18,&fStack_30,0xc);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 0xc;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00483E60", func_00486E6C);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00486F04(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 50/50 seeds, cover 1.00 */
/* ghidra */
struct code__00486F20 {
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
extern "C" float D_00672208__00486F20 __asm__("D_00672208");
extern "C" float D_0067220C__00486F20 __asm__("D_0067220C");
extern "C" s32 func_0058BA2C__00486F20(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_00486F20(s32 param_1,int param_2) {
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_20 = *(u32 *)(_frame + 0x0);
  u32 &uStack_1c = *(u32 *)(_frame + 0x4);
  u32 &uStack_18 = *(u32 *)(_frame + 0x8);
  
  fVar4 = D_00672208__00486F20;
  iVar1 = *(int *)(param_2 + 0x104);
  *(int *)(param_2 + 0x104) = iVar1 + -0xc;
  fVar3 = *(float *)(iVar1 + -0xc);
  fVar2 = *(float *)(iVar1 + -4) * *(float *)(iVar1 + -4) +
          *(float *)(iVar1 + -8) * *(float *)(iVar1 + -8) + fVar3 * fVar3;
  if (fVar4 < fVar2) {
    fVar4 = D_0067220C__00486F20 / sqrtf(fVar2);
    *(float *)(iVar1 + -0xc) = fVar3 * fVar4;
    *(float *)(iVar1 + -8) = *(float *)(iVar1 + -8) * fVar4;
    *(float *)(iVar1 + -4) = *(float *)(iVar1 + -4) * fVar4;
  }
  uStack_20 = *(u32 *)(iVar1 + -0xc);
  uStack_1c = *(u32 *)(iVar1 + -8);
  uStack_18 = *(u32 *)(iVar1 + -4);
  func_0058BA2C__00486F20(*(u32 *)(param_2 + 0x104),&uStack_20,0xc);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 0xc;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00483E60", func_00486F20);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00486FEC(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK func_0058BA2C__00487008(void *, f32 *, M2C_UNK, void *, f32, f32, f32) __asm__("func_0058BA2C");

extern "C" s32 func_00487008(s32 arg0, void *arg1) {
    f32 sp10[4];
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    void *temp_2;
    void *temp_3;
    void *temp_7;

    temp_2 = M2C_FIELD(arg1, void **, 0x104);
    temp_3 = temp_2 - 0x18;
    temp_7 = temp_2 - 0xC;
    M2C_FIELD(arg1, void **, 0x104) = temp_3;
    temp_f0 = M2C_FIELD(temp_2, f32 *, -0x18) - M2C_FIELD(temp_2, f32 *, -0xC);
    temp_f2 = M2C_FIELD(temp_3, f32 *, 4) - M2C_FIELD(temp_7, f32 *, 4);
    temp_f1 = M2C_FIELD(temp_3, f32 *, 8) - M2C_FIELD(temp_7, f32 *, 8);
    sp10[0] = sqrtf((temp_f0 * temp_f0) + (temp_f2 * temp_f2) + (temp_f1 * temp_f1));
    func_0058BA2C__00487008(temp_3, sp10, 4, temp_7, temp_f0, temp_f2, temp_f1);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00483E60", func_00487008);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004870A4(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.86 */
/* ghidra */
typedef void code__004870C0(...);
extern "C" float D_00672210__004870C0 __asm__("D_00672210");
extern "C" float D_00672214__004870C0 __asm__("D_00672214");
extern "C" float D_00672218__004870C0 __asm__("D_00672218");
extern "C" float D_0067221C__004870C0 __asm__("D_0067221C");
extern "C" u8 * D_00605CB0__004870C0 __asm__("D_00605CB0");
extern "C" float D_00672220__004870C0 __asm__("D_00672220");
extern "C" s32 func_0058BA2C__004870C0(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_004870C0(s32 param_1,int param_2) {
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  float (&afStack_20)[4] = *(float (*)[4])(_frame + 0x0);
  
  iVar1 = *(int *)(param_2 + 0x104);
  *(int *)(param_2 + 0x104) = iVar1 + -0x18;
  fVar5 = *(float *)(iVar1 + -0x18);
  fVar6 = *(float *)(iVar1 + -0xc);
  fVar7 = *(float *)(iVar1 + -0x10);
  fVar8 = *(float *)(iVar1 + -4);
  fVar4 = *(float *)(iVar1 + -0x14);
  fVar2 = *(float *)(iVar1 + -8);
  fVar3 = sqrtf(fVar7 * fVar7 + fVar4 * fVar4 + fVar5 * fVar5) *
          sqrtf(fVar8 * fVar8 + fVar2 * fVar2 + fVar6 * fVar6);
  if ((fVar3 == 0.0f) ||
     (fVar3 = (fVar7 * fVar8 + fVar4 * fVar2 + fVar5 * fVar6) / fVar3, D_00672210__004870C0 < fVar3)) {
    afStack_20[0] = 0.0f;
  }
  else if (fVar3 < D_00672214__004870C0) {
    afStack_20[0] = D_00672218__004870C0;
  }
  else {
    if (fVar3 < 0.0f) {
      fVar2 = -*(float *)(D_00605CB0__004870C0 + (int)(fVar3 * D_0067221C__004870C0) * -4);
    }
    else {
      fVar2 = *(float *)(D_00605CB0__004870C0 + (int)(fVar3 * D_0067221C__004870C0) * 4);
    }
    afStack_20[0] = M2C_ABS(fVar2 - D_00672220__004870C0);
  }
  func_0058BA2C__004870C0(*(u32 *)(param_2 + 0x104),afStack_20,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00483E60", func_004870C0);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00487240(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" M2C_UNK func_0058BA2C__0048725C(s32, void *, M2C_UNK) __asm__("func_0058BA2C");
extern "C" void *D_005E20C0__0048725C __asm__("D_005E20C0");

extern "C" s32 func_0048725C(s32 arg0, void *arg1) {
    s64 sp[2];
    M2C_FIELD(sp, s32 *, 0) = M2C_FIELD(D_005E20C0__0048725C, s32 *, 4);
    func_0058BA2C__0048725C(M2C_FIELD(arg1, s32 *, 0x104), sp, 4);
    M2C_FIELD(arg1, s32 *, 0x104) = (s32) (M2C_FIELD(arg1, s32 *, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004872AC(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" M2C_UNK func_0058BA2C__004872C8(void *, void *, M2C_UNK) __asm__("func_0058BA2C");

extern "C" s32 func_004872C8(s32 arg0, void *arg1) {
    s64 sp[2];
    void *temp_3;
    void *temp_4;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    temp_4 = temp_3 - 4;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    M2C_FIELD(sp, f32 *, 0) = M2C_FIELD(M2C_FIELD(temp_3, void **, -4), f32 *, 0x30);
    func_0058BA2C__004872C8(temp_4, sp, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048731C(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_003786E8(s32, f32);

extern "C" s32 func_00487338(s32, void *arg1) {
    void *temp_2;
    void *temp_3;

    temp_2 = M2C_FIELD(arg1, void **, 0x104);
    temp_3 = temp_2 - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_3;
    func_003786E8(M2C_FIELD(temp_2, s32 *, -8), M2C_FIELD(temp_3, f32 *, 4));
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00487368(void) {
    func_0041C22C();
}

extern "C" s32 func_00487384(s32, void *arg1) {
    void *temp_6;

    temp_6 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_6 - 4);
    M2C_FIELD(M2C_FIELD(temp_6, void **, -4), s8 *, 0x45) = 0;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004873A0(void) {
    func_0041C22C();
}

extern "C" s32 func_004873BC(s32, void *arg1) {
    void *temp_6;

    temp_6 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_6 - 4);
    M2C_FIELD(M2C_FIELD(temp_6, void **, -4), s8 *, 0x45) = 1;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004873DC(void) {
    func_0041C22C();
}

/* m2c --context */
struct func_004873F8_V1B { char pad[4]; };
struct func_004873F8_V1 : func_004873F8_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32); };
extern "C" s32 func_004873F8(s32 arg0, void *arg1) {
    void *temp_2;
    void *temp_4;
    void *temp_6;

    temp_4 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_4 - 4);
    temp_6 = M2C_FIELD(temp_4, void **, -4);
    temp_2 = M2C_FIELD(temp_6, void **, 4);
    ((func_004873F8_V1 *)temp_6)->f(1);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048743C(void) {
    func_0041C22C();
}

/* m2c --context */
struct func_00487458_V1B { char pad[4]; };
struct func_00487458_V1 : func_00487458_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32); };
extern "C" s32 func_00487458(s32 arg0, void *arg1) {
    void *temp_2;
    void *temp_3;
    void *temp_6;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_3 - 4);
    temp_6 = M2C_FIELD(temp_3, void **, -4);
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 4);
        ((func_00487458_V1 *)temp_6)->f(0);
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048749C(void) {
    func_0041C22C();
}

extern "C" s32 func_004874B8(s32, void *arg1) {
    void *temp_6;

    temp_6 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_6 - 4);
    M2C_FIELD(M2C_FIELD(temp_6, void **, -4), s8 *, 0x44) = 0;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004874D4(void) {
    func_0041C22C();
}

extern "C" s32 func_004874F0(s32, void *arg1) {
    void *temp_6;

    temp_6 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_6 - 4);
    M2C_FIELD(M2C_FIELD(temp_6, void **, -4), s8 *, 0x44) = 1;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00487510(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
struct C_0048752C {
    u8 r, g, b, a;
    C_0048752C(u8 r_, u8 g_, u8 b_, u8 a_) { r = r_; g = g_; b = b_; a = a_; }
} __attribute__((aligned(4)));
extern "C" M2C_UNK func_00378764__0048752C(s32, C_0048752C, f32) __asm__("func_00378764");

extern "C" s32 func_0048752C(s32, void *arg1) {
    s32 *temp_3;

    temp_3 = M2C_FIELD(arg1, s32 **, 0x104);
    M2C_FIELD(arg1, s32 **, 0x104) = temp_3 - 1;
    s32 v = temp_3[-1];
    C_0048752C c(0x3C, 0xB4, 0x3C, 0xFF);
    func_00378764__0048752C(v, c, 1.0f);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00483E60", func_0048752C);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00487584(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_004875A0(...);
extern "C" void func_00378764__004875A0(void *, s32, f32) __asm__("func_00378764");

extern "C" s32 func_004875A0(s32 param_1,void *param_2) {
  int iVar1;
  
  iVar1 = *(int *)((int)param_2 + 0x104);
  *(int *)((int)param_2 + 0x104) = iVar1 + -8;
  func_00378764__004875A0(*(void **)(iVar1 + -8),-0xc34bc4,*(float *)(iVar1 + -4));
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00483E60", func_004875A0);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004875F0(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_0048760C {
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
extern "C" float D_00672228__0048760C __asm__("D_00672228");
extern "C" void func_00378764__0048760C(f32, s32, s32) __asm__("func_00378764");

extern "C" s32 func_0048760C(s32 param_1,void *param_2) {
  int iVar1;
  float fVar2;
  
  fVar2 = D_00672228__0048760C;
  iVar1 = *(int *)((int)param_2 + 0x104);
  *(int *)((int)param_2 + 0x104) = iVar1 + -4;
  func_00378764__0048760C(fVar2,(s32)*(int *)(iVar1 + -4),-0x192fc1);
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00483E60", func_0048760C);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00487668(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
struct C00487684 { u8 r, g, b, a; };
extern "C" void func_00378764__00487684(s32, s32, f32) __asm__("func_00378764");
extern "C" s32 func_00487684(s32 arg0, char *arg1) {
    s32 *sp = *(s32 **)(arg1 + 0x104) - 1;
    *(s32 **)(arg1 + 0x104) = sp;
    C00487684 c;
    c.g = 0x30; c.b = 0xA0; c.a = 0xFF; c.r = 0x30;
    func_00378764__00487684(*sp, *(s32 *)&c, 1.0f);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00483E60", func_00487684);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004876DC(void) {
    func_0041C22C();
}

// Script VM opcode: pop one word and pass it on.
struct Unk004876F8_VM { char pad[0x104]; char* sp; };
extern "C" void func_003787D0(int);

extern "C" int func_004876F8(void*, Unk004876F8_VM* vm) {
    vm->sp -= 4;
    func_003787D0(*(int*)vm->sp);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00487724(void) {
    func_0041C22C();
}

struct G_00487740 { char pad[0x1E]; s8 f; };
struct VM_00487740 { char pad[0x104]; char *sp; };
extern "C" G_00487740 *D_005E20CC__00487740 __asm__("D_005E20CC");
extern "C" void func_0058BA2C__00487740(void *, const void *, s32) __asm__("func_0058BA2C");
extern "C" s32 func_00487740(void *self, VM_00487740 *vm) {
    bool b = D_005E20CC__00487740->f != 0;
    f32 v = (u32)b;
    func_0058BA2C__00487740(vm->sp, &v, 4);
    vm->sp += 4;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004877B4(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_0038C130__004877D0(void *, s32, s32, f32) __asm__("func_0038C130");
extern "C" void *D_005E20CC__004877D0 __asm__("D_005E20CC");

extern "C" s32 func_004877D0(s32 arg0, void *arg1) {
    void *temp_7;

    temp_7 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_7 - 4);
    func_0038C130__004877D0(D_005E20CC__004877D0, 1, 0, M2C_FIELD(temp_7, f32 *, -4));
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00487810(void) {
    func_0041C22C();
}
