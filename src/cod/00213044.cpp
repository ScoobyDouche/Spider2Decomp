#include "common.h"
#include "m2c_macros.h"

INCLUDE_RODATA("asm/nonmatchings/cod/00213044", D_006390C0);

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00213044);

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_0021398C);

INCLUDE_RODATA("asm/nonmatchings/cod/00213044", D_006390F8);

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00213B20);

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_002140F8);

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_0021422C);

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_002142E8);

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00214370);

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_002143F8);

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00214480);

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00214508);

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

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00214E88);

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00214F54);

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

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00217E14);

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
