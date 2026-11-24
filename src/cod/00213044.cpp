#include "common.h"
#include "m2c_macros.h"

INCLUDE_RODATA("asm/nonmatchings/cod/00213044", D_006390C0);

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00213044);

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_0021398C);

INCLUDE_RODATA("asm/nonmatchings/cod/00213044", D_006390F8);

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00213B20);

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_002140F8);

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_0021422C);

struct W_002142E8;
struct A_002142E8 { char pad0[0x10]; virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9();virtual void a10(); virtual W_002142E8 *getW(); };
extern "C" void func_003B2608__002142E8(char *, const char *, s32) __asm__("func_003B2608");
extern "C" s32 func_00106CC4__002142E8(W_002142E8 *, char *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" const char D_006390F8__002142E8[] __asm__("D_006390F8");
extern "C" void func_002142E8(A_002142E8 *o, s32 a1) {
    s32 one = 1;
    char buf[32];
    W_002142E8 *w = o->getW();
    func_003B2608__002142E8(buf, D_006390F8__002142E8, 1);
    func_00106CC4__002142E8(w, buf, a1, 0x209, 0, 0, 0, 0, one);
}

struct W_00214370;
struct A_00214370 { char pad0[0x10]; virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9();virtual void a10(); virtual W_00214370 *getW(); };
extern "C" void func_003B2608__00214370(char *, const char *, s32) __asm__("func_003B2608");
extern "C" s32 func_00106CC4__00214370(W_00214370 *, char *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_00214370(A_00214370 *o, s32 a1) {
    s32 one = 1;
    char buf[32];
    W_00214370 *w = o->getW();
    func_003B2608__00214370(buf, "GRAPPLE_ATTACK_HIT", 1);
    func_00106CC4__00214370(w, buf, a1, 0x209, 0, 0, 0, 0, one);
}

struct W_002143F8;
struct A_002143F8 { char pad0[0x10]; virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9();virtual void a10(); virtual W_002143F8 *getW(); };
extern "C" void func_003B2608__002143F8(char *, const char *, s32) __asm__("func_003B2608");
extern "C" s32 func_00106CC4__002143F8(W_002143F8 *, char *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_002143F8(A_002143F8 *o, s32 a1) {
    s32 one = 1;
    char buf[32];
    W_002143F8 *w = o->getW();
    func_003B2608__002143F8(buf, "GRAPPLE_ATTACK_MISS", 1);
    func_00106CC4__002143F8(w, buf, a1, 0x209, 0, 0, 0, 0, one);
}

struct W_00214480;
struct A_00214480 { char pad0[0x10]; virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9();virtual void a10(); virtual W_00214480 *getW(); };
extern "C" void func_003B2608__00214480(char *, const char *, s32) __asm__("func_003B2608");
extern "C" s32 func_00106CC4__00214480(W_00214480 *, char *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_00214480(A_00214480 *o, s32 a1) {
    s32 one = 1;
    char buf[32];
    W_00214480 *w = o->getW();
    func_003B2608__00214480(buf, "GRAPPLE_ATTACK_IDLE", 1);
    func_00106CC4__00214480(w, buf, a1, 0x205, 0, 0, 0, 0, one);
}

struct W_00214508;
struct A_00214508 { char pad0[0x10]; virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9();virtual void a10(); virtual W_00214508 *getW(); };
extern "C" void func_003B2608__00214508(char *, const char *, s32) __asm__("func_003B2608");
extern "C" s32 func_00106CC4__00214508(W_00214508 *, char *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_00214508(A_00214508 *o, s32 a1) {
    s32 one = 1;
    char buf[32];
    W_00214508 *w = o->getW();
    func_003B2608__00214508(buf, "GRAPPLE_ATTACK_RELEASE", 1);
    func_00106CC4__00214508(w, buf, a1, 0x209, 0, 0, 0, 0, one);
}

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00214590);

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00214748);

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_002147B0);

extern "C" s32 func_0040FD8C();

extern "C" s32 func_00214818(void) {
    return func_0040FD8C() != 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00214838);

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00214984);

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00214AD0);

struct Unk00214CD8_S { float a, b, c, d, e, g; };
extern "C" Unk00214CD8_S* func_00214CD8(Unk00214CD8_S* s, float a, float b, float c, float d, float e, float g) { s->a = a; s->b = b; s->c = c; s->d = d; s->e = e; s->g = g; return s; }

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00214CF8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_0021742C__00214E88(void *, void *, void *, void *, void *, void *) __asm__("func_0021742C");
extern "C" void func_0030AD58__00214E88(void *) __asm__("func_0030AD58");
extern "C" void func_00214E88(s32 arg0, void *arg1, s32 arg2, s32 arg3, void *arg4) {
    s64 sp[6];
    void *temp_18;

    if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
        func_0030AD58__00214E88(arg1);
    }
    temp_18 = M2C_FIELD(arg1, s32 *, 0x30) + 0x30;
    if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
        func_0030AD58__00214E88(arg1);
    }
    func_0021742C__00214E88(sp, (void *) arg0, temp_18, M2C_FIELD(arg1, s32 *, 0x30) + 0x20, (void *) arg2, (void *) arg3);
    M2C_FIELD(arg4, f32 *, 0) = (*(f32 *)((u8 *)sp + 0x18));
    M2C_FIELD(arg4, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x20));
    M2C_FIELD(arg4, f32 *, 4) = (*(f32 *)((u8 *)sp + 0x1C));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00214E88);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00214F54(...);
extern "C" int func_002162D4__00214F54(void *, void *, void *, void *, u32 *, u32 *, u32 *, u32 *) __asm__("func_002162D4");

extern "C" void func_00214F54(void *param_1,s32 param_2,s32 param_3,s32 param_4,s32 param_5,s32 param_6,
                  s32 param_7) {
  func_002162D4__00214F54(param_1,param_2,param_3,0x6829a0,param_4,param_5,param_6,param_7);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00214F54);
#endif

extern "C" s32 func_00214F8C(void *arg0, void *arg1) {
    s32 var_2;

    var_2 = 1;
    if (!(M2C_FIELD(arg0, f32 *, 0x18) < M2C_FIELD(arg1, f32 *, 0x18))) {
        var_2 = 0;
    }
    return var_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00214FB0);

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_0021622C);

INCLUDE_RODATA("asm/nonmatchings/cod/00213044", D_006391B4);

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_002162D4);

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00216E70);

extern "C" void func_00217400(void) {
}

extern "C" void func_00217408(void) {
}

extern "C" M2C_UNK func_00217400__00217410(void *, M2C_UNK) __asm__("func_00217400");

extern "C" void func_00217410(void *arg0) {
    func_00217400__00217410(arg0, 0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_0021742C);

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00217694);

extern "C" void func_001395AC__00217768(void *, s32) __asm__("func_001395AC");
extern "C" void func_00217A14__00217768(void *) __asm__("func_00217A14");
extern "C" void func_003C7EF0__00217768(void *) __asm__("func_003C7EF0");
extern "C" char D_0063F960__00217768 __asm__("D_0063F960");
struct Alloc_00217768 {
    static void deallocate(void *p, u32 n) {
        if (n > 128) func_003C7EF0__00217768(p);
        else func_001395AC__00217768(p, n);
    }
};
struct Vec_00217768 {
    s32 *start, *finish, *x, *end_of_storage;
    ~Vec_00217768() { if (start) Alloc_00217768::deallocate(start, (((s32)end_of_storage - (s32)start) >> 2) * 4); }
};
extern "C" void func_00217768(char *arg0, s32 arg1) {
    *(char **)(arg0 + 0x24) = &D_0063F960__00217768;
    func_00217A14__00217768(arg0);
    ((Vec_00217768 *)(arg0 + 4))->~Vec_00217768();
    if (arg1 & 1) {
        func_003C7EF0__00217768(arg0);
    }
}

/* ghidra */
typedef void code(...);
extern "C" u8 D_005E0668;
extern "C" void func_00217AA0__002177F8(float, u32 *, s32, int) __asm__("func_00217AA0");

extern "C" void func_002177F8(s32 param_1,s32 param_2,u32 param_3,u32 param_4,
                  s32 param_5) {
  u32 *puVar1;
  
  puVar1 = (u32 *)param_1;
  *puVar1 = param_3;
  if (param_5 == 0) {
    puVar1[5] = &D_005E0668;
  }
  else {
    puVar1[5] = (int)param_5;
  }
  puVar1[8] = param_4;
  puVar1[2] = puVar1[1];
  puVar1[6] = 0;
  puVar1[7] = 0;
  func_00217AA0__002177F8(0,param_1,param_2,0);
  return;
}

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00217850);

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00217A14);

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00217AA0);

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00217C50);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" s32 func_00251824__00217E14(s32, s32, s32) __asm__("func_00251824");

extern "C" u32 func_00217E14(u32 *param_1) {
  u32 uVar1;
  
  uVar1 = *(u32 *)*param_1;
  func_00251824__00217E14((u32 *)*param_1,param_1[1],0);
  param_1[1] = param_1[1] + -4;
  return uVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00217E14);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00217E60);

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00217FE8);

extern "C" s32 func_0021804C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0) == M2C_FIELD(arg0, s32 *, 4);
}

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00218060);

extern "C" s32 func_002180D4(s32 arg0, s32 arg1) {
    s32 temp_2;

    temp_2 = arg0 + 1;
    return (temp_2 >= arg1) ? 0 : temp_2;
}

/* m2c --context */
extern "C" s32 func_002180D4__002180E4(s32, s32) __asm__("func_002180D4");
extern "C" void func_002180E4(s32 arg0, s32 arg1, void *arg2, void *arg3) {
    void *temp_2;

    temp_2 = (func_002180D4__002180E4(arg1, 4) * 0xC) + arg0;
    M2C_FIELD(arg2, f32 *, 0) = (f32) M2C_FIELD(((arg1 * 0xC) + arg0), f32 *, 0);
    M2C_FIELD(arg2, f32 *, 4) = (f32) M2C_FIELD(((arg1 * 0xC) + arg0), f32 *, 4);
    M2C_FIELD(arg2, f32 *, 8) = (f32) M2C_FIELD(((arg1 * 0xC) + arg0), f32 *, 8);
    M2C_FIELD(arg3, f32 *, 0) = (f32) M2C_FIELD(temp_2, f32 *, 0);
    M2C_FIELD(arg3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(arg3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
}

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00218178);

INCLUDE_RODATA("asm/nonmatchings/cod/00213044", D_00639200);

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00218200);

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00218508);

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00218574);

INCLUDE_RODATA("asm/nonmatchings/cod/00213044", D_00639214);

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_002186B8);
