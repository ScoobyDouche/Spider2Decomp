#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004EC8B0);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004EDED4);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004EDF90);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004EE1AC);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004EE21C);

extern "C" void func_004EE28C(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x10;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004EE2D4(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x10;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004EE31C(s8, void *arg1, s32 *arg2, s32 *arg3)
{
  s16 temp_4;
  s32 var_8;
  s16 temp_3;
  var_8 = 0;
  *arg2 = (3 + (*arg2)) & (~3);
  *arg3 = (~3) & (3 + (*arg3));
  if (0 < (*((s32 *) (((s8 *) arg1) + 0x28))))
  {
    do
    {
      var_8 += 1;
      M2C_UCOPY(*arg2, 0, *arg3, 0, 16);
      *arg2 += 0x10;
      *arg3 += 0x10;
    }
    while ((*((s32 *) (((u8 *) arg1) + 0x28))) > var_8);
  }
}

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004EE3A8);

extern "C" void func_004EE444(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x10;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004EE48C);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004EE62C);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004EFC38);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004EFCE0);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004EFEE8);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004EFF58);

extern "C" void func_004EFFC8(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x10;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004F0010(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x10;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004F0058(s32, void *arg1, s32 *arg2, s32 *arg3)
{
  s32 var_8;
  s32 temp_4;
  s32 temp_3;
  var_8 = 0;
  *arg2 = (~3) & ((*arg2) + 3);
  *arg3 = (3 + (*arg3)) & (~3);
  if ((*((s32 *) (0x28 + ((s8 *) arg1)))) > 0)
  {
    do
    {
      var_8 += 1;
      M2C_UCOPY(*arg2, 0, *arg3, 0, 16);
      *arg2 += 0x10;
      *arg3 += 0x10;
    }
    while ((*((s32 *) (((s8 *) arg1) + 0x28))) > var_8);
  }
}

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F00E4);

extern "C" void func_004F016C(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x10;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F01B4);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F0354);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F1780);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F183C);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F19A8);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F1A18);

extern "C" void func_004F1A88(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x10;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004F1AD0(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x10;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004F1B18(u32, void *arg1, s32 *arg2, s32 *arg3)
{
  s32 temp_3;
  s32 temp_4;
  s32 var_8;
  *arg2 = ((*arg2) + 3) & (~3);
  var_8 = 0;
  *arg3 = ((*arg3) + 3) & (~3);
  if ((*((s32 *) (((s8 *) arg1) + 0x28))) > 0)
  {
    do
    {
      var_8 += 1;
      temp_4 = *arg2;
      temp_3 = *arg3;
      M2C_UCOPY(temp_4, 0, temp_3, 0, 16);
      *arg2 += 0x10;
      *arg3 += 0x10;
    }
    while ((*((s32 *) (0x28 + ((u8 *) arg1)))) > var_8);
  }
}

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F1BA4);

extern "C" void func_004F1C40(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x10;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F1C88);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F1D58);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F1E60);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F1F10);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F2044);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F2084);

extern "C" void func_004F20C4(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x10;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004F210C(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x10;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004F2154(s32, void *arg1, s32 *arg2, s32 *arg3)
{
  s32 temp_4;
  s32 temp_3;
  s32 var_8;
  *arg2 = ((*arg2) + 3) & (~3);
  var_8 = 0;
  *arg3 = (~3) & (3 + (*arg3));
  if ((*((s32 *) (0x28 + ((s8 *) arg1)))) > 0)
  {
    do
    {
      var_8 += 1;
      temp_4 = *arg2;
      M2C_UCOPY(temp_4, 0, *arg3, 0, 16);
      *arg2 += 0x10;
      *arg3 += 0x10;
    }
    while ((*((s32 *) (((u8 *) arg1) + 0x28))) > var_8);
  }
}

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F21E0);

extern "C" void func_004F227C(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0xC;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F22C4);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F2434);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F3538);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F35F4);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F37D0);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F3840);

extern "C" void func_004F38B0(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0xC;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004F38F8(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0xC;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

struct S12_4F3940 { s32 a, b, c; };
extern "C" void func_004F3940(s32, void *arg1, s32 *dst, s32 *src) {
    *dst = (*dst + 3) & ~3;
    *src = (*src + 3) & ~3;
    for (s32 i = 0; i < M2C_FIELD(arg1, s32 *, 0x28); i++) {
        *(S12_4F3940 *)*dst = *(S12_4F3940 *)*src;
        *dst += 0xC;
        *src += 0xC;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F39C4);

extern "C" void func_004F3A60(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0xC;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F3AA8);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F3C18);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F4D04);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F4DAC);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F4F74);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F4FE4);

extern "C" void func_004F5054(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0xC;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004F509C(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0xC;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

struct S12_4F50E4 { s32 a, b, c; };
extern "C" void func_004F50E4(s32, void *arg1, s32 *dst, s32 *src) {
    *dst = (*dst + 3) & ~3;
    *src = (*src + 3) & ~3;
    for (s32 i = 0; i < M2C_FIELD(arg1, s32 *, 0x28); i++) {
        *(S12_4F50E4 *)*dst = *(S12_4F50E4 *)*src;
        *dst += 0xC;
        *src += 0xC;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F5168);

extern "C" void func_004F51F0(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0xC;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F5238);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F53A8);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F6308);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F63C4);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F6520);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F6590);

extern "C" void func_004F6600(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0xC;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F6648);

struct S12_4F6698 { s32 a, b, c; };
extern "C" void func_004F6698(s32, void *arg1, s32 *dst, s32 *src) {
    *dst = (*dst + 3) & ~3;
    *src = (*src + 3) & ~3;
    for (s32 i = 0; i < M2C_FIELD(arg1, s32 *, 0x28); i++) {
        *(S12_4F6698 *)*dst = *(S12_4F6698 *)*src;
        *dst += 0xC;
        *src += 0xC;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F671C);

extern "C" void func_004F67B8(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0xC;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F6800);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F68D4);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F69D4);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F6A84);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F6BA8);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F6BE8);

extern "C" void func_004F6C28(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0xC;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004F6C70(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0xC;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

struct S12_4F6CB8 { s32 a, b, c; };
extern "C" void func_004F6CB8(s32, void *arg1, s32 *dst, s32 *src) {
    *dst = (*dst + 3) & ~3;
    *src = (*src + 3) & ~3;
    for (s32 i = 0; i < M2C_FIELD(arg1, s32 *, 0x28); i++) {
        *(S12_4F6CB8 *)*dst = *(S12_4F6CB8 *)*src;
        *dst += 0xC;
        *src += 0xC;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F6D3C);

extern "C" void func_004F6DD8(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 4;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F6E20);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F6F10);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F700C);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F70B8);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F71E8);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F7240);

extern "C" void func_004F7298(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 4;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004F72E0(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 4;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004F7328(s32, void *arg1, s32 *arg2, s32 *arg3) {
    s32 var_8;

    *arg2 = (*arg2 + 3) & ~3;
    *arg3 = (*arg3 + 3) & ~3;
    var_8 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_8 += 1;
            *(f32 *)*arg2 = *(f32 *)*arg3;
            *arg2 += 4;
            *arg3 += 4;
        } while (var_8 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F739C);

extern "C" void func_004F7424(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 4;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F746C);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F757C);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F7B84);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F7C40);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F7D7C);

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F7DEC);

extern "C" void func_004F7E5C(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 4;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004F7EA4(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 4;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004F7EEC(s32, void *arg1, s32 *arg2, s32 *arg3) {
    s32 var_8;

    *arg2 = (*arg2 + 3) & ~3;
    *arg3 = (*arg3 + 3) & ~3;
    var_8 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_8 += 1;
            *(f32 *)*arg2 = *(f32 *)*arg3;
            *arg2 += 4;
            *arg3 += 4;
        } while (var_8 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F7F60);

extern "C" void func_004F7FFC(void) {
}

extern "C" M2C_UNK func_004D3514__004F8004(void *, s32) __asm__("func_004D3514");
extern "C" M2C_UNK D_00679398__004F8004 __asm__("D_00679398");

extern "C" void func_004F8004(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_00679398__004F8004;
    if (temp_5 != 0) {
        func_004D3514__004F8004(arg0, temp_5);
    }
}

extern "C" void func_004F8034(void) {
}

extern "C" void func_004F803C(void) {
}

extern "C" int func_004F8044(void) {
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_004D2E74__004F804C(void *, s32, s32) __asm__("func_004D2E74");
extern "C" char D_0060A538__004F804C[] __asm__("D_0060A538");
extern "C" void func_004F804C(s32 param_1) {
  func_004D2E74__004F804C(D_0060A538__004F804C, param_1 + 8, param_1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F804C);
#endif

extern "C" M2C_UNK func_004D3514__004F8078(void *, s32) __asm__("func_004D3514");
extern "C" M2C_UNK D_00679558__004F8078 __asm__("D_00679558");

extern "C" void func_004F8078(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_00679558__004F8078;
    if (temp_5 != 0) {
        func_004D3514__004F8078(arg0, temp_5);
    }
}
