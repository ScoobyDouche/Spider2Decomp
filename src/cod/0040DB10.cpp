#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003ED044__0040DB10(void *) __asm__("func_003ED044");
extern "C" M2C_UNK D_00664378__0040DB10 __asm__("D_00664378");

extern "C" void func_0040DB10(M2C_UNK **arg0) {
    *arg0 = &D_00664378__0040DB10;
    func_003ED044__0040DB10(arg0);
}

extern "C" int func_0040DB38(void) {
    return 216;
}

extern "C" int func_0040DB40(void) {
    return 1;
}

extern "C" M2C_UNK func_003ED044__0040DB48(void *) __asm__("func_003ED044");
extern "C" M2C_UNK D_00664E90__0040DB48 __asm__("D_00664E90");

extern "C" void func_0040DB48(M2C_UNK **arg0) {
    *arg0 = &D_00664E90__0040DB48;
    func_003ED044__0040DB48(arg0);
}

extern "C" int func_0040DB70(void) {
    return 24;
}

extern "C" int func_0040DB78(void) {
    return 1;
}

struct Unk0040DB80_0;
struct Unk0040DB80_0 {
    char pad0[0x208];
    float f208;
};

extern "C" float func_0040DB80(Unk0040DB80_0* a4) {
    return a4->f208;
}

extern "C" M2C_UNK func_003ED044__0040DB88(void *) __asm__("func_003ED044");
extern "C" M2C_UNK D_00664E90__0040DB88 __asm__("D_00664E90");

extern "C" void func_0040DB88(M2C_UNK **arg0) {
    *arg0 = &D_00664E90__0040DB88;
    func_003ED044__0040DB88(arg0);
}

extern "C" int func_0040DBB0(void) {
    return 25;
}

extern "C" int func_0040DBB8(void) {
    return 1;
}

extern "C" s32 func_0040DBC0(s32 arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_3;
    s32 temp_6;
    void *temp_4;

    temp_4 = arg0 + 8;
    temp_3 = M2C_FIELD(temp_4, s32 *, 4);
    temp_2 = ((arg1 + temp_3) - 1) & -temp_3;
    temp_6 = M2C_FIELD(temp_4, s32 *, 0xC) + temp_2;
    M2C_FIELD(temp_4, s32 *, 0xC) = temp_6;
    return temp_6 - temp_2;
}

extern "C" void func_0040DBEC(void) {
}

extern "C" int func_0040DBF4(void) {
    return 3;
}

extern "C" int func_0040DBFC(void) {
    return 3;
}

extern "C" int func_0040DC04(void) {
    return 3;
}

extern "C" int func_0040DC0C(void) {
    return 3;
}

extern "C" void func_0040DC14(void) {
}

extern "C" void func_001395AC__0040DC1C(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__0040DC1C(void *) __asm__("func_003C7EF0");
extern "C" void func_00217768__0040DC1C(void *, s32) __asm__("func_00217768");
struct Alloc_0040DC1C {
    static void deallocate(void *p, u32 n) {
        if (n > 128) func_003C7EF0__0040DC1C(p);
        else func_001395AC__0040DC1C(p, n);
    }
};
struct Vec_0040DC1C {
    s32 *start, *finish, *x, *end_of_storage;
    ~Vec_0040DC1C() { if (start) Alloc_0040DC1C::deallocate(start, (((s32)end_of_storage - (s32)start) >> 2) * 4); }
};
extern "C" void func_0040DC1C(char *arg0, s32 arg1) {
    ((Vec_0040DC1C *)(arg0 + 0x28))->~Vec_0040DC1C();
    func_00217768__0040DC1C(arg0, arg1);
}

extern "C" M2C_UNK func_003D8F14();

extern "C" void func_0040DC94(void) {
    func_003D8F14();
}

INCLUDE_ASM("asm/nonmatchings/cod/0040DB10", func_0040DCB0);

extern "C" M2C_UNK func_003D8F14();

extern "C" void func_0040DEBC(void) {
    func_003D8F14();
}

INCLUDE_ASM("asm/nonmatchings/cod/0040DB10", func_0040DED8);

extern "C" int func_0040E2B8(void) {
    return 1;
}

extern "C" int func_0040E2C0(void) {
    return 8;
}

extern "C" int func_0040E2C8(void) {
    return 200;
}

extern "C" s32 func_0040E2D0(void *arg0, void *arg1) { s32 a = M2C_FIELD(arg0, s32 *, 0x80); s32 b = M2C_FIELD(arg1, s32 *, 0x80); if (b >= a) return a < b; return -1; }

extern "C" u32 func_0040E2F4(void *arg0, void *arg1)
{
  f32 temp_f0;
  f32 temp_f1;
  s16 var_2;
  temp_f1 = *((f32 *) (8 + ((u8 *) arg0)));
  temp_f0 = *((f32 *) (8 + ((s8 *) arg1)));
  var_2 = 1;
  if (!(temp_f0 > temp_f1))
  {
    var_2 = -1;
    if (!(temp_f0 < temp_f1))
    {
      return 0;
    }
    return var_2;
  }
  return var_2;
}

extern "C" void func_0040E32C(void) {
}

extern "C" M2C_UNK func_003D8F14();

extern "C" void func_0040E334(void) {
    func_003D8F14();
}

INCLUDE_ASM("asm/nonmatchings/cod/0040DB10", func_0040E350);

extern "C" M2C_UNK func_003D8F14();

extern "C" void func_0040E430(void) {
    func_003D8F14();
}

INCLUDE_ASM("asm/nonmatchings/cod/0040DB10", func_0040E44C);

extern "C" M2C_UNK func_003D8F14();

extern "C" void func_0040E570(void) {
    func_003D8F14();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0040E58C(...);
extern "C" int D_005E4FF0__0040E58C __asm__("D_005E4FF0");
extern "C" s32 func_003DCB2C__0040E58C(s32, s32) __asm__("func_003DCB2C");

extern "C" u32 func_0040E58C(int param_1,s32 param_2) {
  s32 lVar1;
  
  if (*(int *)((int)param_2 + 0x10) != D_005E4FF0__0040E58C) {
    *(int *)((int)param_2 + 0x10) = D_005E4FF0__0040E58C;
    lVar1 = func_003DCB2C__0040E58C(param_2,param_1 + 0xc);
    if (lVar1 != 0) {
      *(u32 *)(param_1 + 8) = 1;
      return 3;
    }
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040DB10", func_0040E58C);
#endif

extern "C" M2C_UNK func_003D8F14();

extern "C" void func_0040E5EC(void) {
    func_003D8F14();
}

extern "C" s16 func_0040E608(f32 *arg0, f32 *arg1)
{
  f32 temp_f0;
  f32 temp_f1;
  s32 var_2;
  temp_f1 = *arg0;
  temp_f0 = *arg1;
  var_2 = -1;
  if (!(temp_f0 > temp_f1))
  {
    var_2 = 1;
    if (!(temp_f1 > temp_f0))
    {
      return 0;
    }
    return var_2;
  }
  return var_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0040DB10", func_0040E640);

extern "C" s8 func_0040E6BC(f32 *arg0, f32 *arg1)
{
  f32 temp_f0;
  f32 temp_f1;
  s32 var_2;
  temp_f1 = *arg0;
  temp_f0 = *arg1;
  var_2 = -1;
  if (!(temp_f0 > temp_f1))
  {
    var_2 = 1;
    if (!(temp_f1 > temp_f0))
    {
      return 0;
    }
    return var_2;
  }
  return var_2;
}

extern "C" M2C_UNK func_003D8F14();

extern "C" void func_0040E6F4(void) {
    func_003D8F14();
}

INCLUDE_ASM("asm/nonmatchings/cod/0040DB10", func_0040E710);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code__0040E774(...);

extern "C" bool func_0040E774(s32 param_1,int param_2) {
  int iVar1;
  bool bVar2;
  s32 lVar3;
  
  if (*(int *)(param_2 + 0x10) == 0) {
    bVar2 = (*(u8 *)(*(int *)(param_2 + 4) + 0x14) & 0x10) == 0;
  }
  else {
    iVar1 = **(int **)(param_2 + 4);
    lVar3 = (**(code__0040E774 **)(iVar1 + 0x324))((int)*(int **)(param_2 + 4) + (int)*(short *)(iVar1 + 800))
    ;
    bVar2 = lVar3 != 0;
  }
  return bVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040DB10", func_0040E774);
#endif

extern "C" int func_0040E7D0(void) {
    return 19;
}

extern "C" int func_0040E7D8(void) {
    return 1;
}

extern "C" int func_0040E7E0(void) {
    return 672;
}

extern "C" int func_0040E7E8(void) {
    return 1;
}

struct Unk0040E7F0_0;
struct Unk0040E7F0_0 {
    char pad0[0xDC];
    float fDC;
};

extern "C" float func_0040E7F0(Unk0040E7F0_0* a4) {
    return a4->fDC;
}

extern "C" int func_0040E7F8(void) {
    return 20;
}

extern "C" int func_0040E800(void) {
    return 1;
}

extern "C" int func_0040E808(void) {
    return 224;
}
