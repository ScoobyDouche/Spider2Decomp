#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" void sm2v_free__00447B7C(void *) __asm__("func_003C7EF0");
extern "C" void sm2v_pool__00447B7C(void *, s32) __asm__("func_001395AC");
struct Alloc_00447B7C {
    static void deallocate(void *p, u32 n) {
        if (n > 128) sm2v_free__00447B7C(p);
        else sm2v_pool__00447B7C(p, n);
    }
};
struct Vec_00447B7C {
    s32 *start, *finish, *x, *end_of_storage;
    ~Vec_00447B7C() { if (start) Alloc_00447B7C::deallocate(start, (((s32)end_of_storage - (s32)start) >> 2) * 4); }
};
extern "C" void func_001395AC__00447B7C(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__00447B7C(s32) __asm__("func_003C7EF0");
extern "C" void func_0043C270__00447B7C(s32, s32) __asm__("func_0043C270");
extern "C" void func_0045BE50__00447B7C(s32, void *) __asm__("func_0045BE50");
extern "C" M2C_UNK D_00651C90__00447B7C __asm__("D_00651C90");
extern "C" M2C_UNK D_0066A9D0__00447B7C __asm__("D_0066A9D0");

extern "C" void func_00447B7C(void *arg0, s32 arg1) {
    s32 temp_4;
    s32 temp_4_3;
    u32 temp_5;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_4_2;

    temp_4 = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0066A9D0__00447B7C;
    if (temp_4 != 0) {
        func_0043C270__00447B7C(temp_4, 3);
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp_16 = arg0 + 0x18;
    if (M2C_FIELD(temp_16, s32 *, 8) != 0) {
        func_0045BE50__00447B7C((s32) temp_16, M2C_FIELD(M2C_FIELD(temp_16, void **, 4), void **, 4));
        temp_2 = M2C_FIELD(temp_16, void **, 4);
        M2C_FIELD(temp_2, void **, 8) = temp_2;
        M2C_FIELD(M2C_FIELD(temp_16, void **, 4), void **, 4) = NULL;
        temp_2_2 = M2C_FIELD(temp_16, void **, 4);
        M2C_FIELD(temp_2_2, void **, 0xC) = temp_2_2;
        M2C_FIELD(temp_16, s32 *, 8) = 0;
    }
    temp_4_2 = M2C_FIELD(temp_16, void **, 4);
    if (temp_4_2 != NULL) {
        func_001395AC__00447B7C(temp_4_2, 0x24);
    }
    ((Vec_00447B7C *)((char *)arg0 + 8))->~Vec_00447B7C();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00651C90__00447B7C;
    if (arg1 & 1) {
        func_003C7EF0__00447B7C((s32) arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00447B7C", func_00447C78);

struct func_00447DC4_V1B { char pad[4]; };
struct func_00447DC4_V1 : func_00447DC4_V1B { virtual void v0(); virtual void v1(); virtual s32 f(); };
extern "C" void *func_00447DC4(void *arg0, s32 arg1) {
    s32 temp_17;
    void **var_16;
    void *temp_3;
    void *temp_5;

    temp_17 = M2C_FIELD(arg0, s32 *, 0xC);
    var_16 = M2C_FIELD(arg0, void ***, 8);
    if ((s32) (var_16) == (s32) (temp_17)) {
        goto block_9;
    }
loop_1:
    temp_5 = *var_16;
    if (temp_5 != NULL) {
        goto block_3;
    }
    var_16 += 1;
    goto block_8;
block_3:
    temp_3 = M2C_FIELD(temp_5, void **, 4);
    if (((func_00447DC4_V1 *)temp_5)->f() == arg1) {
        goto block_6;
    }
    var_16 += 1;
    goto block_8;
block_6:
    return *var_16;
block_8:
    if ((s32) (var_16) != (s32) (temp_17)) {
        goto loop_1;
    }
block_9:
    return NULL;
}

INCLUDE_ASM("asm/nonmatchings/cod/00447B7C", func_00447E3C);

INCLUDE_ASM("asm/nonmatchings/cod/00447B7C", func_00448128);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.75 */
extern "C" M2C_UNK *func_00139810__00448280(M2C_UNK, s32 *, void *, void *) __asm__("func_00139810");

extern "C" void func_00448280(s32 arg0, s32 arg1, void *arg2) {
    M2C_UNK *sp20;
    s32 sp30;
    M2C_UNK *temp_2_2;
    M2C_UNK *temp_3;
    void *temp_2;
    void *temp_4;
    void *var_3;
    void *var_7;

    temp_4 = arg0 + 0x18;
    sp30 = arg1;
    var_7 = M2C_FIELD(temp_4, void **, 4);
    var_3 = M2C_FIELD(var_7, void **, 4);
    if (var_3 != NULL) {
        do {
            if (M2C_FIELD(var_3, s32 *, 0x10) < arg1) {
                var_3 = M2C_FIELD(var_3, void **, 0xC);
            } else {
                var_7 = var_3;
                var_3 = M2C_FIELD(var_7, void **, 8);
            }
        } while (var_3 != NULL);
    }
    temp_2 = M2C_FIELD(temp_4, void **, 4);
    if ((var_7 == temp_2) || (sp30 < M2C_FIELD(var_7, s32 *, 0x10))) {
        var_7 = temp_2;
    }
    sp20 = M2C_FIELD(var_7, M2C_UNK **, 0x20);
    temp_2_2 = func_00139810__00448280(0x14, &sp30, var_7, var_7);
    if ((temp_2_2 + 8) != 0) {
        M2C_UFIELD(temp_2_2, 8) = M2C_UFIELD(arg2, 0);
        M2C_FIELD(temp_2_2, s32 *, 0x10) = (s32) M2C_FIELD(arg2, s32 *, 8);
    }
    temp_3 = M2C_FIELD(sp20, M2C_UNK **, 4);
    M2C_FIELD(temp_2_2, M2C_UNK **, 0) = sp20;
    M2C_FIELD(temp_2_2, M2C_UNK **, 4) = temp_3;
    *temp_3 = temp_2_2;
    M2C_FIELD(sp20, M2C_UNK **, 4) = temp_2_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00447B7C", func_00448280);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00447B7C", func_00448354);

INCLUDE_ASM("asm/nonmatchings/cod/00447B7C", func_004483E4);

/* ghidra */
typedef void code(...);

extern "C" void func_00448494(int param_1) {
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_1 + 0xc);
  piVar3 = *(int **)(param_1 + 8);
  if (piVar3 != piVar1) {
    iVar2 = *piVar3;
    while( true ) {
      piVar3 = piVar3 + 1;
      (**(code **)(*(int *)(iVar2 + 4) + 0x4c))(iVar2 + *(short *)(*(int *)(iVar2 + 4) + 0x48));
      if (piVar3 == piVar1) break;
      iVar2 = *piVar3;
    }
  }
  return;
}
