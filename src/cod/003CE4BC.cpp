#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 41/41 seeds, cover 1.00 */
extern "C" void *func_003C7EA0__003CE4BC(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK D_0065D840__003CE4BC __asm__("D_0065D840");
extern "C" M2C_UNK D_0065D890__003CE4BC __asm__("D_0065D890");

extern "C" void *func_003CE4BC(void *arg0) {
    void *temp_2;

    temp_2 = func_003C7EA0__003CE4BC(0x20);
    M2C_FIELD(temp_2, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(temp_2, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(temp_2, M2C_UNK **, 0) = &D_0065D890__003CE4BC;
    M2C_UCOPY(temp_2, 0xC, arg0, 0xC, 16);
    M2C_FIELD(temp_2, s32 *, 0x1C) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(temp_2, M2C_UNK **, 0) = &D_0065D840__003CE4BC;
    return temp_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003CE4BC", func_003CE4BC);
#endif

extern "C" s32 func_003CE53C(void *arg0) {
    s32 var_5;

    var_5 = 0;
    if ((u32) M2C_FIELD(arg0, u32 *, 0x1C) < (u32) M2C_FIELD(arg0, u32 *, 0xC)) {
        var_5 = (u32) M2C_FIELD(arg0, u32 *, 8) < (u32) M2C_FIELD(M2C_FIELD(arg0, void **, 4), u32 *, 8);
    }
    return var_5;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u32 func_003CE568(u8 *self, u32 delta) {
    u8 *sequence = *(u8 **)(self + 4);
    u32 *index = (u32 *)(self + 8);
    u32 *elapsed = (u32 *)(self + 0x1C);
    *elapsed += delta;
    if (*index >= *(u32 *)(sequence + 8)) return 0;
    u32 duration = *(u32 *)(self + 0xC);
    if (*elapsed < duration) return 1;

    for (;;) {
        ++*index;
        *elapsed = *elapsed + 2 - duration;
        if (*index >= *(u32 *)(sequence + 8)) break;
        u8 *entries = *(u8 **)(sequence + 0xC);
        duration = *(u32 *)(entries + 16 * *index);
        if (*elapsed < duration) break;
    }
    // The original also copies the terminal record when the cursor reaches the end.
    u8 *records = *(u8 **)(sequence + 0xC);
    M2C_UCOPY(self, 0xC, records + *index * 16, 0, 16);
    return *(u32 *)(self + 0xC);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003CE4BC", func_003CE568);
#endif

extern "C" char D_0065F770;

extern "C" void* func_003CE66C(void) {
    return &D_0065F770;
}

struct Mgr_003CE678 { virtual void a0(); virtual void a1(); virtual s32 find(s64 *k); };
struct Obj_003CE678 { s32 x0; s32 x4; };
extern "C" s32 func_003B5B9C__003CE678(s32, s64 *, s32) __asm__("func_003B5B9C");
extern "C" Mgr_003CE678 *D_005E3890__003CE678 __asm__("D_005E3890");
extern "C" s32 D_005E38B0__003CE678 __asm__("D_005E38B0");
extern "C" s32 func_003CE678(Obj_003CE678 *o, s64 *k) {
    s32 r = 0;
    if (o->x4) r = func_003B5B9C__003CE678(o->x4, k, 0x8);
    if (!r) {
        if (D_005E3890__003CE678) {
            s32 any = 0;
            for (s32 i = 0; i < 4; i++)
                if (k[i]) any = 1;
            if (any) r = D_005E3890__003CE678->find(k);
        }
        if (!r) r = D_005E38B0__003CE678;
    }
    return r;
}

extern "C" int func_003CE728(void) {
    return 0;
}

extern "C" int func_003CE730(void) {
    return 1;
}

extern "C" int func_003CE738(void) {
    return 0;
}

extern "C" M2C_UNK func_004F9250();

extern "C" void func_003CE740(void) {
    func_004F9250();
}

struct Key_003CE75C { s64 k[4]; Key_003CE75C() {} Key_003CE75C(const Key_003CE75C &o) { for (s32 i = 0; i < 4; i++) k[i] = o.k[i]; } };
struct Ent_003CE75C { char pad[0x8]; Key_003CE75C key; };
struct It_003CE75C {
    virtual ~It_003CE75C();
    virtual void next();
    virtual s32 valid();
    virtual void remove();
    virtual Ent_003CE75C *cur();
};
struct T_003CE75C {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual It_003CE75C *iter();
    virtual void a6(); virtual void a7();
    virtual s32 test(Ent_003CE75C *e, s32 i, s32 x);
};
extern "C" void func_003CE75C(T_003CE75C *t, s32 unused, s32 x, s32 n) {
    It_003CE75C *it = t->iter();
    for (s32 i = 1; i <= n; i++) {
        it->next();
        while (it->valid()) {
            Ent_003CE75C *e = it->cur();
            Key_003CE75C key = e->key;
            if (t->test(e, i, x) <= 0)
                it->next();
            else
                it->remove();
        }
    }
    delete it;
}

extern "C" int func_003CE8B8(void) {
    return 0;
}

extern "C" int func_003CE8C0(void) {
    return 0;
}

extern "C" char D_0065F770;

extern "C" void* func_003CE8C8(void) {
    return &D_0065F770;
}

struct Mgr_003CE8D4 { virtual void a0(); virtual void a1(); virtual s32 find(s64 *k); };
struct Obj_003CE8D4 { s32 x0; s32 x4; };
extern "C" s32 func_003B5B9C__003CE8D4(s32, s64 *, s32) __asm__("func_003B5B9C");
extern "C" Mgr_003CE8D4 *D_005E388C__003CE8D4 __asm__("D_005E388C");
extern "C" s32 D_005E38AC__003CE8D4 __asm__("D_005E38AC");
extern "C" s32 func_003CE8D4(Obj_003CE8D4 *o, s64 *k) {
    s32 r = 0;
    if (o->x4) r = func_003B5B9C__003CE8D4(o->x4, k, 0x7);
    if (!r) {
        if (D_005E388C__003CE8D4) {
            s32 any = 0;
            for (s32 i = 0; i < 4; i++)
                if (k[i]) any = 1;
            if (any) r = D_005E388C__003CE8D4->find(k);
        }
        if (!r) r = D_005E38AC__003CE8D4;
    }
    return r;
}

extern "C" int func_003CE984(void) {
    return 0;
}

extern "C" int func_003CE98C(void) {
    return 1;
}

extern "C" int func_003CE994(void) {
    return 0;
}

extern "C" M2C_UNK func_004D3CB8();

extern "C" void func_003CE99C(void) {
    func_004D3CB8();
}

struct Key_003CE9B8 { s64 k[4]; Key_003CE9B8() {} Key_003CE9B8(const Key_003CE9B8 &o) { for (s32 i = 0; i < 4; i++) k[i] = o.k[i]; } };
struct Ent_003CE9B8 { char pad[0x10]; Key_003CE9B8 key; };
struct It_003CE9B8 {
    virtual ~It_003CE9B8();
    virtual void next();
    virtual s32 valid();
    virtual void remove();
    virtual Ent_003CE9B8 *cur();
};
struct T_003CE9B8 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual It_003CE9B8 *iter();
    virtual void a6(); virtual void a7();
    virtual s32 test(Ent_003CE9B8 *e, s32 i, s32 x);
};
extern "C" void func_003CE9B8(T_003CE9B8 *t, s32 unused, s32 x, s32 n) {
    It_003CE9B8 *it = t->iter();
    for (s32 i = 1; i <= n; i++) {
        it->next();
        while (it->valid()) {
            Ent_003CE9B8 *e = it->cur();
            Key_003CE9B8 key = e->key;
            if (t->test(e, i, x) <= 0)
                it->next();
            else
                it->remove();
        }
    }
    delete it;
}

extern "C" int func_003CEB14(void) {
    return 0;
}

extern "C" int func_003CEB1C(void) {
    return 0;
}

extern "C" M2C_UNK func_004D3BA8();

extern "C" void func_003CEB24(void) {
    func_004D3BA8();
}

extern "C" char D_0065F770;

extern "C" void* func_003CEB40(void) {
    return &D_0065F770;
}

struct Mgr_003CEB4C { virtual void a0(); virtual void a1(); virtual s32 find(s64 *k); };
struct Obj_003CEB4C { s32 x0; s32 x4; };
extern "C" s32 func_003B5B9C__003CEB4C(s32, s64 *, s32) __asm__("func_003B5B9C");
extern "C" Mgr_003CEB4C *D_005E3888__003CEB4C __asm__("D_005E3888");
extern "C" s32 D_005E38A8__003CEB4C __asm__("D_005E38A8");
extern "C" s32 func_003CEB4C(Obj_003CEB4C *o, s64 *k) {
    s32 r = 0;
    if (o->x4) r = func_003B5B9C__003CEB4C(o->x4, k, 0x6);
    if (!r) {
        if (D_005E3888__003CEB4C) {
            s32 any = 0;
            for (s32 i = 0; i < 4; i++)
                if (k[i]) any = 1;
            if (any) r = D_005E3888__003CEB4C->find(k);
        }
        if (!r) r = D_005E38A8__003CEB4C;
    }
    return r;
}

extern "C" int func_003CEBFC(void) {
    return 0;
}

extern "C" int func_003CEC04(void) {
    return 1;
}

extern "C" int func_003CEC0C(void) {
    return 0;
}

extern "C" M2C_UNK func_004D3598();

extern "C" void func_003CEC14(void) {
    func_004D3598();
}

struct Key_003CEC30 { s64 k[4]; Key_003CEC30() {} Key_003CEC30(const Key_003CEC30 &o) { for (s32 i = 0; i < 4; i++) k[i] = o.k[i]; } };
struct Ent_003CEC30 { char pad[0x8]; Key_003CEC30 key; };
struct It_003CEC30 {
    virtual ~It_003CEC30();
    virtual void next();
    virtual s32 valid();
    virtual void remove();
    virtual Ent_003CEC30 *cur();
};
struct T_003CEC30 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual It_003CEC30 *iter();
    virtual void a6(); virtual void a7();
    virtual s32 test(Ent_003CEC30 *e, s32 i, s32 x);
};
extern "C" void func_003CEC30(T_003CEC30 *t, s32 unused, s32 x, s32 n) {
    It_003CEC30 *it = t->iter();
    for (s32 i = 1; i <= n; i++) {
        it->next();
        while (it->valid()) {
            Ent_003CEC30 *e = it->cur();
            Key_003CEC30 key = e->key;
            if (t->test(e, i, x) <= 0)
                it->next();
            else
                it->remove();
        }
    }
    delete it;
}

extern "C" int func_003CED8C(void) {
    return 0;
}

extern "C" int func_003CED94(void) {
    return 0;
}

extern "C" M2C_UNK func_004D3590();

extern "C" void func_003CED9C(void) {
    func_004D3590();
}

extern "C" char D_0065F770;

extern "C" void* func_003CEDB8(void) {
    return &D_0065F770;
}

struct Mgr_003CEDC4 { virtual void a0(); virtual void a1(); virtual s32 find(s64 *k); };
struct Obj_003CEDC4 { s32 x0; s32 x4; };
extern "C" s32 func_003B5B9C__003CEDC4(s32, s64 *, s32) __asm__("func_003B5B9C");
extern "C" Mgr_003CEDC4 *D_005E3884__003CEDC4 __asm__("D_005E3884");
extern "C" s32 D_005E38A4__003CEDC4 __asm__("D_005E38A4");
extern "C" s32 func_003CEDC4(Obj_003CEDC4 *o, s64 *k) {
    s32 r = 0;
    if (o->x4) r = func_003B5B9C__003CEDC4(o->x4, k, 0x5);
    if (!r) {
        if (D_005E3884__003CEDC4) {
            s32 any = 0;
            for (s32 i = 0; i < 4; i++)
                if (k[i]) any = 1;
            if (any) r = D_005E3884__003CEDC4->find(k);
        }
        if (!r) r = D_005E38A4__003CEDC4;
    }
    return r;
}

extern "C" int func_003CEE74(void) {
    return 0;
}

extern "C" int func_003CEE7C(void) {
    return 1;
}

extern "C" int func_003CEE84(void) {
    return 0;
}

extern "C" M2C_UNK func_004D385C();

extern "C" void func_003CEE8C(void) {
    func_004D385C();
}

struct Key_003CEEA8 { s64 k[4]; Key_003CEEA8() {} Key_003CEEA8(const Key_003CEEA8 &o) { for (s32 i = 0; i < 4; i++) k[i] = o.k[i]; } };
struct Ent_003CEEA8 { char pad[0x10]; Key_003CEEA8 key; };
struct It_003CEEA8 {
    virtual ~It_003CEEA8();
    virtual void next();
    virtual s32 valid();
    virtual void remove();
    virtual Ent_003CEEA8 *cur();
};
struct T_003CEEA8 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual It_003CEEA8 *iter();
    virtual void a6(); virtual void a7();
    virtual s32 test(Ent_003CEEA8 *e, s32 i, s32 x);
};
extern "C" void func_003CEEA8(T_003CEEA8 *t, s32 unused, s32 x, s32 n) {
    It_003CEEA8 *it = t->iter();
    for (s32 i = 1; i <= n; i++) {
        it->next();
        while (it->valid()) {
            Ent_003CEEA8 *e = it->cur();
            Key_003CEEA8 key = e->key;
            if (t->test(e, i, x) <= 0)
                it->next();
            else
                it->remove();
        }
    }
    delete it;
}

extern "C" int func_003CF004(void) {
    return 0;
}

extern "C" int func_003CF00C(void) {
    return 0;
}

extern "C" M2C_UNK func_004D3744();

extern "C" void func_003CF014(void) {
    func_004D3744();
}

extern "C" char D_0065F770;

extern "C" void* func_003CF030(void) {
    return &D_0065F770;
}

struct Mgr_003CF03C { virtual void a0(); virtual void a1(); virtual s32 find(s64 *k); };
struct Obj_003CF03C { s32 x0; s32 x4; };
extern "C" s32 func_003B5B9C__003CF03C(s32, s64 *, s32) __asm__("func_003B5B9C");
extern "C" Mgr_003CF03C *D_005E3880__003CF03C __asm__("D_005E3880");
extern "C" s32 D_005E38A0__003CF03C __asm__("D_005E38A0");
extern "C" s32 func_003CF03C(Obj_003CF03C *o, s64 *k) {
    s32 r = 0;
    if (o->x4) r = func_003B5B9C__003CF03C(o->x4, k, 0x4);
    if (!r) {
        if (D_005E3880__003CF03C) {
            s32 any = 0;
            for (s32 i = 0; i < 4; i++)
                if (k[i]) any = 1;
            if (any) r = D_005E3880__003CF03C->find(k);
        }
        if (!r) r = D_005E38A0__003CF03C;
    }
    return r;
}

extern "C" int func_003CF0EC(void) {
    return 0;
}

extern "C" int func_003CF0F4(void) {
    return 1;
}

extern "C" int func_003CF0FC(void) {
    return 0;
}

extern "C" M2C_UNK func_0051E2B8();

extern "C" void func_003CF104(void) {
    func_0051E2B8();
}

#ifdef NON_MATCHING
/* equivalent: eq 100/100 seeds, cover 0.92 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_003CF120(...);

struct func_003CF120_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual s32 f(); };
struct func_003CF120_GV2 {  virtual void f(s32); };
struct func_003CF120_GV3 { virtual void v0(); virtual void f(); };
struct func_003CF120_GV4 { virtual void v0(); virtual void v1(); virtual s32 f(); };
struct func_003CF120_GV5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual s32 f(); };
struct func_003CF120_GV6 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual s32 f(s32, s32, s32); };
struct func_003CF120_GV7 { virtual void v0(); virtual void f(); };
struct func_003CF120_GV8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void f(); };
extern "C" void func_003CF120(int *param_1,s64 param_2,s64 param_3,int param_4) {
  s64 lVar1;
  s64 uVar2;
  s64 lVar3;
  s64 *puVar4;
  s64 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  s64 (&auStack_60)[4] = *(s64 (*)[4])(_frame + 0x0);
  
  lVar1 = ((func_003CF120_GV1 *)(param_1))->f();
  piVar7 = (int *)lVar1;
  if (param_4 < 1) {
LAB_003cf23c:
    if (lVar1 != 0) {
      ((func_003CF120_GV2 *)(piVar7))->f(3);
    }
    return;
  }
  iVar6 = *piVar7;
  iVar8 = 1;
LAB_003cf170:
  ((func_003CF120_GV3 *)(piVar7))->f();
  do {
    iVar6 = *piVar7;
    while( true ) {
      lVar3 = ((func_003CF120_GV4 *)(piVar7))->f();
      if (lVar3 == 0) {
        if (param_4 < iVar8 + 1) goto LAB_003cf23c;
        iVar6 = *piVar7;
        iVar8 = iVar8 + 1;
        goto LAB_003cf170;
      }
      uVar2 = ((func_003CF120_GV5 *)(piVar7))->f();
      iVar6 = 3;
      puVar5 = (s64 *)*(u32 *)uVar2;
      puVar4 = auStack_60;
      do {
        iVar6 = iVar6 + -1;
        *puVar4 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar4 = puVar4 + 1;
      } while (-1 < iVar6);
      lVar3 = ((func_003CF120_GV6 *)(param_1))->f(uVar2, iVar8, param_3);
      iVar6 = *piVar7;
      if (0 < lVar3) break;
      ((func_003CF120_GV7 *)(piVar7))->f();
      iVar6 = *piVar7;
    }
    ((func_003CF120_GV8 *)(piVar7))->f();
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003CE4BC", func_003CF120);
#endif

extern "C" int func_003CF27C(void) {
    return 0;
}

extern "C" int func_003CF284(void) {
    return 0;
}

extern "C" M2C_UNK func_0051E2B0();

extern "C" void func_003CF28C(void) {
    func_0051E2B0();
}

extern "C" char D_0065F770;

extern "C" void* func_003CF2A8(void) {
    return &D_0065F770;
}

struct Mgr_003CF2B4 { virtual void a0(); virtual void a1(); virtual s32 find(s64 *k); };
struct Obj_003CF2B4 { s32 x0; s32 x4; };
extern "C" s32 func_003B5B9C__003CF2B4(s32, s64 *, s32) __asm__("func_003B5B9C");
extern "C" Mgr_003CF2B4 *D_005E387C__003CF2B4 __asm__("D_005E387C");
extern "C" s32 D_005E389C__003CF2B4 __asm__("D_005E389C");
extern "C" s32 func_003CF2B4(Obj_003CF2B4 *o, s64 *k) {
    s32 r = 0;
    if (o->x4) r = func_003B5B9C__003CF2B4(o->x4, k, 0x3);
    if (!r) {
        if (D_005E387C__003CF2B4) {
            s32 any = 0;
            for (s32 i = 0; i < 4; i++)
                if (k[i]) any = 1;
            if (any) r = D_005E387C__003CF2B4->find(k);
        }
        if (!r) r = D_005E389C__003CF2B4;
    }
    return r;
}

extern "C" int func_003CF364(void) {
    return 0;
}

extern "C" int func_003CF36C(void) {
    return 1;
}

extern "C" int func_003CF374(void) {
    return 0;
}

extern "C" M2C_UNK func_0051E2A8();

extern "C" void func_003CF37C(void) {
    func_0051E2A8();
}

#ifdef NON_MATCHING
/* equivalent: eq 100/100 seeds, cover 0.92 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_003CF398(...);

struct func_003CF398_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual s32 f(); };
struct func_003CF398_GV2 {  virtual void f(s32); };
struct func_003CF398_GV3 { virtual void v0(); virtual void f(); };
struct func_003CF398_GV4 { virtual void v0(); virtual void v1(); virtual s32 f(); };
struct func_003CF398_GV5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual s32 f(); };
struct func_003CF398_GV6 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual s32 f(s32, s32, s32); };
struct func_003CF398_GV7 { virtual void v0(); virtual void f(); };
struct func_003CF398_GV8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void f(); };
extern "C" void func_003CF398(int *param_1,s64 param_2,s64 param_3,int param_4) {
  s64 lVar1;
  s64 uVar2;
  s64 lVar3;
  s64 *puVar4;
  s64 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  s64 (&auStack_60)[4] = *(s64 (*)[4])(_frame + 0x0);
  
  lVar1 = ((func_003CF398_GV1 *)(param_1))->f();
  piVar7 = (int *)lVar1;
  if (param_4 < 1) {
LAB_003cf4b4:
    if (lVar1 != 0) {
      ((func_003CF398_GV2 *)(piVar7))->f(3);
    }
    return;
  }
  iVar6 = *piVar7;
  iVar8 = 1;
LAB_003cf3e8:
  ((func_003CF398_GV3 *)(piVar7))->f();
  do {
    iVar6 = *piVar7;
    while( true ) {
      lVar3 = ((func_003CF398_GV4 *)(piVar7))->f();
      if (lVar3 == 0) {
        if (param_4 < iVar8 + 1) goto LAB_003cf4b4;
        iVar6 = *piVar7;
        iVar8 = iVar8 + 1;
        goto LAB_003cf3e8;
      }
      uVar2 = ((func_003CF398_GV5 *)(piVar7))->f();
      iVar6 = 3;
      puVar5 = (s64 *)*(u32 *)uVar2;
      puVar4 = auStack_60;
      do {
        iVar6 = iVar6 + -1;
        *puVar4 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar4 = puVar4 + 1;
      } while (-1 < iVar6);
      lVar3 = ((func_003CF398_GV6 *)(param_1))->f(uVar2, iVar8, param_3);
      iVar6 = *piVar7;
      if (0 < lVar3) break;
      ((func_003CF398_GV7 *)(piVar7))->f();
      iVar6 = *piVar7;
    }
    ((func_003CF398_GV8 *)(piVar7))->f();
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003CE4BC", func_003CF398);
#endif

extern "C" int func_003CF4F4(void) {
    return 0;
}

extern "C" int func_003CF4FC(void) {
    return 0;
}

extern "C" M2C_UNK func_0051E2A0();

extern "C" void func_003CF504(void) {
    func_0051E2A0();
}

extern "C" char D_0065F770;

extern "C" void* func_003CF520(void) {
    return &D_0065F770;
}

struct Mgr_003CF52C { virtual void a0(); virtual void a1(); virtual s32 find(s64 *k); };
struct Obj_003CF52C { s32 x0; s32 x4; };
extern "C" s32 func_003B5B9C__003CF52C(s32, s64 *, s32) __asm__("func_003B5B9C");
extern "C" Mgr_003CF52C *D_005E3878__003CF52C __asm__("D_005E3878");
extern "C" s32 D_005E3898__003CF52C __asm__("D_005E3898");
extern "C" s32 func_003CF52C(Obj_003CF52C *o, s64 *k) {
    s32 r = 0;
    if (o->x4) r = func_003B5B9C__003CF52C(o->x4, k, 0x2);
    if (!r) {
        if (D_005E3878__003CF52C) {
            s32 any = 0;
            for (s32 i = 0; i < 4; i++)
                if (k[i]) any = 1;
            if (any) r = D_005E3878__003CF52C->find(k);
        }
        if (!r) r = D_005E3898__003CF52C;
    }
    return r;
}

extern "C" int func_003CF5DC(void) {
    return 0;
}

extern "C" int func_003CF5E4(void) {
    return 1;
}

extern "C" int func_003CF5EC(void) {
    return 0;
}

extern "C" M2C_UNK func_0051EDEC();

extern "C" void func_003CF5F4(void) {
    func_0051EDEC();
}

struct Key_003CF610 { s64 k[4]; Key_003CF610() {} Key_003CF610(const Key_003CF610 &o) { for (s32 i = 0; i < 4; i++) k[i] = o.k[i]; } };
struct Ent_003CF610 { Key_003CF610 key; };
struct It_003CF610 {
    virtual ~It_003CF610();
    virtual void next();
    virtual s32 valid();
    virtual void remove();
    virtual Ent_003CF610 *cur();
};
struct T_003CF610 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual It_003CF610 *iter();
    virtual void a6(); virtual void a7();
    virtual s32 test(Ent_003CF610 *e, s32 i, s32 x);
};
extern "C" void func_003CF610(T_003CF610 *t, s32 unused, s32 x, s32 n) {
    It_003CF610 *it = t->iter();
    for (s32 i = 1; i <= n; i++) {
        it->next();
        while (it->valid()) {
            Ent_003CF610 *e = it->cur();
            Key_003CF610 key = e->key;
            if (t->test(e, i, x) <= 0)
                it->next();
            else
                it->remove();
        }
    }
    delete it;
}

extern "C" int func_003CF76C(void) {
    return 0;
}

extern "C" int func_003CF774(void) {
    return 0;
}

extern "C" M2C_UNK func_0051ECD0();

extern "C" void func_003CF77C(void) {
    func_0051ECD0();
}

extern "C" char D_0065F770;

extern "C" void* func_003CF798(void) {
    return &D_0065F770;
}

struct VT_3CF7A4 { u8 pad[0x18]; s16 delta; s16 pad2; s32 (*fn)(void *, s64 *); };
struct O_3CF7A4 { VT_3CF7A4 *vt; };
extern "C" O_3CF7A4 *D_005E3874;
extern "C" int D_00611D64;
extern "C" int D_005E3894;
extern "C" s32 func_003B5B9C__003CF7A4(void *, s64 *, s32) __asm__("func_003B5B9C");

extern "C" s32 func_003CF7A4(void *a, s64 *v) {
    s32 r = 0;
    if (M2C_FIELD(a, void **, 4) != 0) {
        r = func_003B5B9C__003CF7A4(M2C_FIELD(a, void **, 4), v, 1);
    }
    if (r == 0) {
        if (D_005E3874 != 0) {
            s32 any = 0;
            for (s32 i = 0; i < 4; i++) {
                if (v[i] != 0) any = 1;
            }
            if (any) {
                r = D_005E3874->vt->fn((u8 *)D_005E3874 + D_005E3874->vt->delta, v);
            } else {
                r = D_00611D64;
            }
        }
        if (r == 0) r = D_005E3894;
    }
    return r;
}

extern "C" int func_003CF864(void) {
    return 0;
}

extern "C" int func_003CF86C(void) {
    return 1;
}

extern "C" int func_003CF874(void) {
    return 0;
}

extern "C" M2C_UNK func_00513C20();

extern "C" void func_003CF87C(void) {
    func_00513C20();
}

struct Key_003CF898 { s64 k[4]; Key_003CF898() {} Key_003CF898(const Key_003CF898 &o) { for (s32 i = 0; i < 4; i++) k[i] = o.k[i]; } };
struct Ent_003CF898 { char pad[0x80]; Key_003CF898 key; };
struct It_003CF898 {
    virtual ~It_003CF898();
    virtual void next();
    virtual s32 valid();
    virtual void remove();
    virtual Ent_003CF898 *cur();
};
struct T_003CF898 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual It_003CF898 *iter();
    virtual void a6(); virtual void a7();
    virtual s32 test(Ent_003CF898 *e, s32 i, s32 x);
};
extern "C" void func_003CF898(T_003CF898 *t, s32 unused, s32 x, s32 n) {
    It_003CF898 *it = t->iter();
    for (s32 i = 1; i <= n; i++) {
        it->next();
        while (it->valid()) {
            Ent_003CF898 *e = it->cur();
            Key_003CF898 key = e->key;
            if (t->test(e, i, x) <= 0)
                it->next();
            else
                it->remove();
        }
    }
    delete it;
}

extern "C" int func_003CF9F4(void) {
    return 0;
}

extern "C" int func_003CF9FC(void) {
    return 0;
}

extern "C" M2C_UNK func_005082DC();

extern "C" void func_003CFA04(void) {
    func_005082DC();
}

extern "C" M2C_UNK func_004F91A4();

extern "C" void func_003CFA20(void) {
    func_004F91A4();
}

extern "C" M2C_UNK func_003C7EF0__003CFA3C(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00660DD8__003CFA3C __asm__("D_00660DD8");

extern "C" void func_003CFA3C(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_00660DD8__003CFA3C;
    if (temp_5 != 0) {
        func_003C7EF0__003CFA3C(arg0, temp_5);
    }
}

extern "C" void func_003CFA6C(void) {
}

extern "C" void func_003CFA74(void) {
}

extern "C" void func_003CFA7C(void) {
}

extern "C" void func_003CFA84(void) {
}

extern "C" int func_003CFA8C(void) {
    return 0;
}
