#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_00159E94__ext() __asm__("func_00159E94");

INCLUDE_ASM("asm/nonmatchings/cod/0015956C", func_0015956C);

extern "C" void func_00159E94__00159608(void *) __asm__("func_00159E94");
extern "C" M2C_UNK D_0062FF20__00159608 __asm__("D_0062FF20");
extern "C" void *func_00159608(void *arg0, s32 arg1)
{
  void *temp_3;
  temp_3 = 4 + arg0;
  *((M2C_UNK **) (((s8 *) arg0) + 0x10)) = &D_0062FF20__00159608;
  *((s32 *) (((s8 *) arg0) + 4)) = 0;
  *((s32 *) (4 + ((s8 *) temp_3))) = 0;
  *((u32 *) (((s8 *) temp_3) + 8)) = 0;
  *((s32 *) (((s32 *) arg0) + 0)) = arg1;
  func_00159E94__00159608(arg0);
  return arg0;
}

/* m2c --context */
extern "C" void func_00159E8C__00159650(s32) __asm__("func_00159E8C");
extern "C" void func_003C7EF0__00159650(s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0062FF20__00159650 __asm__("D_0062FF20");

extern "C" void func_00159650(void *arg0, s32 arg1) {
    void *temp_2;

    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062FF20__00159650;
    M2C_FIELD(&D_0062FF20__00159650, void (**)(void *, M2C_UNK), 0x14)(arg0 + M2C_FIELD(&D_0062FF20__00159650, s16 *, 0x10), 0);
    func_00159E8C__00159650((s32) arg0);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp_2 = arg0 + 4;
    M2C_FIELD(temp_2, s32 *, 4) = 0;
    M2C_FIELD(temp_2, s32 *, 8) = 0;
    if (arg1 & 1) {
        func_003C7EF0__00159650((s32) arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0015956C", func_001596C4);

INCLUDE_ASM("asm/nonmatchings/cod/0015956C", func_001597E4);

INCLUDE_ASM("asm/nonmatchings/cod/0015956C", func_001598F4);

extern "C" s32 func_001599C8__001599A8() __asm__("func_001599C8");

extern "C" s32 func_001599A8(void) {
    return func_001599C8__001599A8() != 0;
}

struct N_001599C8 { char pad[0x18]; N_001599C8 *next; char pad2[8]; s32 v; };
struct IB_001599C8 {
    N_001599C8 *node;
    IB_001599C8(N_001599C8 *x) : node(x) {}
    void incr() { if (node) node = node->next; }
    bool operator!=(const IB_001599C8 &x) const { return node != x.node; }
};
struct I_001599C8 : IB_001599C8 {
    I_001599C8(N_001599C8 *x) : IB_001599C8(x) {}
    I_001599C8(const I_001599C8 &x) : IB_001599C8(x.node) {}
    I_001599C8 &operator++() { incr(); return *this; }
};
extern "C" N_001599C8 *func_001599C8(void *arg0, s32 arg1) {
    if (arg1 != 0 && M2C_FIELD(arg0, s32 *, 0xC) != 0) { I_001599C8 it(M2C_FIELD(arg0, N_001599C8 **, 0x4)); I_001599C8 e(0); for (; it != e; ++it) if (it.node->v == arg1) return it.node; }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0015956C", func_00159A28);

struct c159_B { char pad[16]; };
struct c159_V : c159_B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
extern "C" s32 func_00159B50(void *arg0) { return M2C_FIELD(((c159_V *) arg0)->f(), s32 *, 4); }

/* m2c --context */
extern "C" M2C_UNK func_0030AD58__00159B7C(void *) __asm__("func_0030AD58");

struct func_00159B7C_V1B { char pad[16]; };
struct func_00159B7C_V1 : func_00159B7C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
extern "C" s32 func_00159B7C(void *arg0) {
    void *temp_16;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = M2C_FIELD(((func_00159B7C_V1 *)arg0)->f(), void **, 4);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58__00159B7C(temp_16);
    }
    return M2C_FIELD(temp_16, s32 *, 0x30);
}

/* m2c --context */
extern "C" M2C_UNK func_0030AD58__00159BD0(void *) __asm__("func_0030AD58");

struct func_00159BD0_V1B { char pad[16]; };
struct func_00159BD0_V1 : func_00159BD0_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
extern "C" s32 func_00159BD0(void *arg0) {
    void *temp_16;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = M2C_FIELD(((func_00159BD0_V1 *)arg0)->f(), void **, 4);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58__00159BD0(temp_16);
    }
    return M2C_FIELD(temp_16, s32 *, 0x30) + 0x30;
}

/* m2c --context */
extern "C" M2C_UNK func_0030AD58__00159C28(void *) __asm__("func_0030AD58");

struct func_00159C28_V1B { char pad[16]; };
struct func_00159C28_V1 : func_00159C28_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
extern "C" s32 func_00159C28(void *arg0) {
    void *temp_16;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = M2C_FIELD(((func_00159C28_V1 *)arg0)->f(), void **, 4);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58__00159C28(temp_16);
    }
    return M2C_FIELD(temp_16, s32 *, 0x30);
}

/* m2c --context */
extern "C" M2C_UNK func_0030AD58__00159C7C(void *) __asm__("func_0030AD58");

struct func_00159C7C_V1B { char pad[16]; };
struct func_00159C7C_V1 : func_00159C7C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
extern "C" s32 func_00159C7C(void *arg0) {
    void *temp_16;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = M2C_FIELD(((func_00159C7C_V1 *)arg0)->f(), void **, 4);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58__00159C7C(temp_16);
    }
    return M2C_FIELD(temp_16, s32 *, 0x30) + 0x10;
}

/* m2c --context */
extern "C" M2C_UNK func_0030AD58__00159CD4(void *) __asm__("func_0030AD58");

struct func_00159CD4_V1B { char pad[16]; };
struct func_00159CD4_V1 : func_00159CD4_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
extern "C" s32 func_00159CD4(void *arg0) {
    void *temp_16;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = M2C_FIELD(((func_00159CD4_V1 *)arg0)->f(), void **, 4);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58__00159CD4(temp_16);
    }
    return M2C_FIELD(temp_16, s32 *, 0x30) + 0x20;
}

/* m2c --context */
extern "C" M2C_UNK func_0030AD58__00159D2C(void *) __asm__("func_0030AD58");

struct func_00159D2C_V1B { char pad[16]; };
struct func_00159D2C_V1 : func_00159D2C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
extern "C" s32 func_00159D2C(void *arg0) {
    void *temp_16;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = M2C_FIELD(((func_00159D2C_V1 *)arg0)->f(), void **, 4);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58__00159D2C(temp_16);
    }
    return M2C_FIELD(temp_16, s32 *, 0x30) + 0x20;
}

INCLUDE_ASM("asm/nonmatchings/cod/0015956C", func_00159D84);

extern "C" void func_00159E20(void) {
}

/* m2c --context */
struct func_00159E28_V1B { char pad[16]; };
struct func_00159E28_V1 : func_00159E28_V1B { virtual void v0(); virtual void v1(); virtual void f(); };
extern "C" void func_00159E28(void *arg0) {
    void (*temp_5)(void *);
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_5 = M2C_FIELD(temp_3, void (**)(void *), 0x1C);
    ((func_00159E28_V1 *)arg0)->f();
}

/* m2c --context */
extern "C" void func_00159E8C__00159E50(s32) __asm__("func_00159E8C");
extern "C" void func_00159E50(void *arg0) {
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0x1C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x18));
    func_00159E8C__00159E50((s32) arg0);
}

extern "C" void func_00159E8C(void) {
}

extern "C" void func_00159E94(void *arg0)
{
  void *temp_4;
  *((u32 *) (4 + ((u8 *) arg0))) = 0;
  temp_4 = arg0 + 4;
  *((u32 *) (4 + ((u8 *) temp_4))) = 0;
  *((u32 *) (((s8 *) temp_4) + 8)) = 0;
}

extern "C" M2C_UNK func_00159E94__ext() __asm__("func_00159E94");

extern "C" void func_00159EA8(s32 *arg0, s32, s32 arg2) {
    *arg0 = arg2;
    func_00159E94__ext();
}
