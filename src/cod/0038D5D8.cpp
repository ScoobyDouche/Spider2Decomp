#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0038D5D8", func_0038D5D8);

struct Unk0038D6F0_0;
struct Unk0038D6F0_0 {
    char pad0[0x64];
    int f64;
    char f68;
    char f69;
    char f6A;
};

extern "C" Unk0038D6F0_0* func_0038D6F0(Unk0038D6F0_0* a4) {
    a4->f64 = 0;
    a4->f68 = 0;
    a4->f69 = 0;
    a4->f6A = 0;
    return a4;
}

INCLUDE_ASM("asm/nonmatchings/cod/0038D5D8", func_0038D708);

INCLUDE_ASM("asm/nonmatchings/cod/0038D5D8", func_0038D814);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656690);

INCLUDE_ASM("asm/nonmatchings/cod/0038D5D8", func_0038D9F4);

INCLUDE_ASM("asm/nonmatchings/cod/0038D5D8", func_0038DBDC);

INCLUDE_ASM("asm/nonmatchings/cod/0038D5D8", func_0038DDE4);

INCLUDE_ASM("asm/nonmatchings/cod/0038D5D8", func_0038DE88);

extern "C" s32 func_00525798();

extern "C" s32 func_0038E048(void) {
    return func_00525798() == 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0038D5D8", func_0038E068);

INCLUDE_ASM("asm/nonmatchings/cod/0038D5D8", func_0038E298);

/* m2c --context */
extern "C" s32 func_004326D8__0038E3CC(s32, s32) __asm__("func_004326D8");
extern "C" s32 D_00608318__0038E3CC __asm__("D_00608318");
extern "C" s32 D_00608940__0038E3CC __asm__("D_00608940");

extern "C" s32 func_0038E3CC() {
    if (!(func_004326D8__0038E3CC(D_00608940__0038E3CC, 0x41) != 0)) {
        return D_00608318__0038E3CC != 0;
    }
    return 1;
    return D_00608318__0038E3CC != 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0038D5D8", func_0038E404);

extern "C" M2C_UNK func_001395AC(void *, M2C_UNK);

extern "C" void func_0038E480(s32 arg0, void *arg1) {
    void *temp_17;
    void *var_16;

    var_16 = arg1;
    if (var_16 != NULL) {
        do {
            func_0038E480(arg0, M2C_FIELD(var_16, void **, 0xC));
            temp_17 = M2C_FIELD(var_16, void **, 8);
            if (var_16 != NULL) {
                func_001395AC(var_16, 0x18);
            }
            var_16 = temp_17;
        } while (var_16 != NULL);
    }
}

struct Unk0038E4E4_0;
struct Unk0038E4E4_0 {
    int f0;
};

extern "C" void func_0038E4E4(Unk0038E4E4_0* a4, int a5) {
    a4->f0 = a5;
}

extern "C" s32 func_0038E4EC(s32 *arg0, s32 arg1) {
    return (*arg0 & arg1) != 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0038D5D8", func_0038E4FC);

extern "C" void func_0038E4E4__0038E5A4(void *, s32) __asm__("func_0038E4E4");
extern "C" void func_0038E4FC__0038E5A4(void *) __asm__("func_0038E4FC");
struct E_38E5A4 { s32 a, b; };
struct S_38E5A4 { char pad[0xC]; E_38E5A4 *arr; s32 f10; s32 n; char p2[0x38-0x18]; s32 f38; };
extern "C" void func_0038E5A4(S_38E5A4 *s) {
    s32 i;
    s->f10 = 0;
    s->f38 = 0;
    for (i = 0; i < s->n; i++) func_0038E4E4__0038E5A4(&s->arr[i], i);
    func_0038E4FC__0038E5A4(s);
}

INCLUDE_ASM("asm/nonmatchings/cod/0038D5D8", func_0038E610);

extern "C" M2C_UNK func_003C7EF0(void *);
extern "C" M2C_UNK func_003C7F0C(s32);

extern "C" void func_0038E6B0(void *arg0, s32 arg1) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_4 != 0) {
        func_003C7F0C(temp_4);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

extern "C" s32 func_0038E700(void *arg0, s32 *arg1, s32, s32 *arg3) {
    if (*arg1 != M2C_FIELD(arg0, s32 *, 0)) {
        goto block_2;
    }
    goto block_4;
block_2:
    return 0;
block_4:
    *arg3 = M2C_FIELD(arg0, s32 *, 4);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/0038D5D8", func_0038E724);

INCLUDE_ASM("asm/nonmatchings/cod/0038D5D8", func_0038E760);

extern "C" void func_0038E7AC(void *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) ((M2C_FIELD(arg0, s32 *, 0) | arg2) + arg3);
    M2C_FIELD(arg0, s32 *, 4) = (s32) *arg1;
}

INCLUDE_ASM("asm/nonmatchings/cod/0038D5D8", func_0038E7C8);

extern "C" void *func_00139810__0038E820(M2C_UNK) __asm__("func_00139810");
extern "C" M2C_UNK func_0013A4D8__0038E820(void *, void *) __asm__("func_0013A4D8");
extern "C" void **func_0038E820(void **arg0, void *arg1, s32 arg2, void *arg3, void *arg4, s32 arg5)
{
  void *temp_2;
  void *temp_2_2;
  void *temp_3;
  void *temp_3_2;
  void *temp_5;
  void *temp_5_2;
  void *var_16;
  if (arg3 == (*((void **) (((s8 *) arg1) + 4))))
  {
    goto block_4;
  }
  if (arg5 != 0)
  {
    goto block_14;
  }
  if (arg2 != 0)
  {
    goto block_4;
  }
  if (((u32) (*((u32 *) (((s8 *) arg4) + 0)))) >= ((u32) (*((u32 *) (((s8 *) arg3) + 0x10)))))
  {
    goto block_14;
  }
  block_4:
  temp_2 = func_00139810__0038E820(0x18);

  temp_5 = temp_2 + 0x10;
  if (temp_5 == NULL)
  {
    goto block_6;
  }
  *((u32 *) (((s8 *) temp_2) + 0x10)) = (u32) (*((u32 *) (((s8 *) arg4) + 0)));
  *((s32 *) (((s8 *) temp_5) + 4)) = (s32) (*((s32 *) (((s8 *) arg4) + 4)));
  block_6:
  var_16 = temp_2;

  *((void **) (((s8 *) arg3) + 8)) = var_16;
  temp_3 = *((void **) (((s8 *) arg1) + 4));
  if (arg3 == temp_3)
  {
    goto block_8;
  }
  goto block_10;
  block_8:
  *((void **) (((s8 *) arg3) + 4)) = var_16;

  *((void **) (((s8 *) (*((void **) (((s8 *) arg1) + 4)))) + 0xC)) = var_16;
  goto block_18;
  block_10:
  if (arg3 != (*((void **) (((s8 *) temp_3) + 8))))
  {
    goto block_12;
  }

  *((void **) (((s8 *) temp_3) + 8)) = var_16;
  goto block_18;
  block_12:
  goto block_18;

  block_14:
  temp_2_2 = func_00139810__0038E820(0x18);

  temp_5_2 = temp_2_2 + 0x10;
  if (temp_5_2 == NULL)
  {
    goto block_16;
  }
  *((u32 *) (((s8 *) temp_2_2) + 0x10)) = (u32) (*((u32 *) (((s8 *) arg4) + 0)));
  *((s32 *) (((s8 *) temp_5_2) + 4)) = (s32) (*((s32 *) (((s8 *) arg4) + 4)));
  block_16:
  var_16 = temp_2_2;

  *((void **) (((s8 *) arg3) + 0xC)) = var_16;
  temp_3_2 = *((void **) (((s8 *) arg1) + 4));
  if (arg3 != (*((void **) (((s8 *) temp_3_2) + 0xC))))
  {
    goto block_18;
  }
  *((void **) (((s8 *) temp_3_2) + 0xC)) = var_16;
  block_18:
  *((void **) (((s8 *) var_16) + 4)) = arg3;

  *((s32 *) (((s8 *) var_16) + 8)) = 0;
  *((s32 *) (((s8 *) var_16) + 0xC)) = 0;
  func_0013A4D8__0038E820(var_16, (*((void **) (((s8 *) arg1) + 4))) + 4);
  *((s32 *) (((s8 *) arg1) + 8)) = (s32) ((*((s32 *) (((s8 *) arg1) + 8))) + 1);
  *arg0 = var_16;
  return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0038D5D8", func_0038E95C);

INCLUDE_ASM("asm/nonmatchings/cod/0038D5D8", func_0038EA70);

extern "C" void func_0038ECE8(s32 *arg0, s32, s32 arg2) {
    *arg0 &= ~arg2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0038D5D8", func_0038ECFC);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_006566D0);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_006567F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656808);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656980);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656998);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656A30);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656BB0);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656C08);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656C20);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656C50);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656C64);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656C90);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656CD8);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656D18);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656D60);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656DA0);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656DE0);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656E20);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656E60);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656EA0);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656EE0);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656F28);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656F68);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656FA8);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656FE8);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00657028);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00657070);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_006570B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00657100);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00657140);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00657168);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00657198);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_006571B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00657270);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00657278);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_006573F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00657568);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_006576E0);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00657870);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00657A18);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00657B90);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00657D18);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00657E98);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00658010);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00658188);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00658300);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00658480);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_006585F8);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00658770);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_006588E8);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00658980);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00658B18);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00658C90);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00658DE0);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00658FA8);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00659150);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00659420);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_006596F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00659908);
