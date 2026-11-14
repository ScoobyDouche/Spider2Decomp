#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002FE174", func_002FE174);

INCLUDE_ASM("asm/nonmatchings/cod/002FE174", func_002FE224);

extern "C" s32 func_0040FD8C(s32);
extern "C" s32 func_002FE2A8(void *arg0)
{
  s32 temp_2;
  s32 var_17;
  var_17 = 0;
  temp_2 = func_0040FD8C(arg0 + 0x78);
  if (!(temp_2 == 0))
  {
    var_17 = temp_2;
  }
  else
  {
    *((s32 *) (((s8 *) arg0) + 0x78)) = 0;
  }
  return var_17;
}

struct V002FE2EC { f32 x, y, z; };
struct O002FE2EC { char pad[0x30]; s8 on; };
extern "C" s32 func_0030184C__002FE2EC(V002FE2EC *, O002FE2EC *, V002FE2EC *) __asm__("func_0030184C");
extern "C" V002FE2EC *func_002FE2EC(V002FE2EC *out, char *arg1, V002FE2EC *in) {
    V002FE2EC v;
    V002FE2EC t;
    O002FE2EC **pp = (O002FE2EC **)(arg1 + 0xEC);
    s32 i = 4;
    v.x = in->x; v.y = in->y; v.z = in->z;
    do {
        O002FE2EC *o = *pp;
        if (o != 0 && o->on != 0) {
            func_0030184C__002FE2EC(&t, o, &v);
            v.x = t.x; v.y = t.y; v.z = t.z;
        }
        i--;
        pp++;
    } while (i >= 0);
    out->x = v.x; out->y = v.y; out->z = v.z;
    return out;
}

INCLUDE_ASM("asm/nonmatchings/cod/002FE174", func_002FE39C);

INCLUDE_ASM("asm/nonmatchings/cod/002FE174", func_002FE784);

/* m2c --context */
extern "C" s32 func_003017DC__002FEA28(void *) __asm__("func_003017DC");
extern "C" s32 func_002FEA28(s32 arg0) {
    s32 var_17;
    s32 var_2;
    void **var_16;
    void *temp_4;

    var_16 = arg0 + 0xEC;
    var_17 = 0;
loop_1:
    temp_4 = *var_16;
    if (!((temp_4 == NULL) || (M2C_FIELD(temp_4, s8 *, 0x30) == 0) || (var_2 = 1, (func_003017DC__002FEA28(temp_4) == 0)))) {
        return var_2;
    }
    var_17 += 1;
    var_16 += 1;
    if (var_17 >= 5) {
        var_2 = 0;
    } else {
        goto loop_1;
    }
    return var_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/002FE174", func_002FEA90);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647DD0);

INCLUDE_ASM("asm/nonmatchings/cod/002FE174", func_002FEFC0);

extern "C" int func_002FF0AC(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/002FE174", func_002FF0B4);

extern "C" void func_002FF56C(void *arg0, void *arg1) {
    void *temp_2;

    temp_2 = arg0 + 0x5C;
    M2C_FIELD(arg0, f32 *, 0x5C) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
}

INCLUDE_ASM("asm/nonmatchings/cod/002FE174", func_002FF58C);

INCLUDE_ASM("asm/nonmatchings/cod/002FE174", func_002FF6A4);

/* m2c --context */
extern "C" void func_002FFD00(void *arg0, s32 arg1) {
    s32 temp_3;
    s32 var_2;

    temp_3 = M2C_FIELD(arg0, s32 *, 0xC);
    s32 sm2_b = temp_3 & 4;
    if ((sm2_b != 0) != arg1) {
        var_2 = temp_3 | 4;
        if (arg1 == 0) {
            var_2 = temp_3 & ~4;
        }
        M2C_FIELD(arg0, s32 *, 0xC) = var_2;
        M2C_FIELD(arg0, s32 *, 0x98) = 0;
    }
}

struct Unk002FFD34_0;
struct Unk002FFD34_0 {
    char pad0[0x98];
    float f98;
};

extern "C" void func_002FFD34(Unk002FFD34_0* a4, float f12) {
    a4->f98 = f12;
}

/* m2c --context */
extern "C" s32 func_003B08A8__002FFD3C(void *, s32) __asm__("func_003B08A8");
extern "C" void *func_003C7EA0__002FFD3C(M2C_UNK) __asm__("func_003C7EA0");

extern "C" s32 func_002FFD3C(void *arg0, s32 arg1) {
    if (arg1 == 1) {
        M2C_FIELD(arg0, s32 *, 0xD0) = func_003B08A8__002FFD3C(func_003C7EA0__002FFD3C(0x94), (s32) arg0);
    }
    return M2C_FIELD(arg0, s32 *, 0xD0);
}

/* m2c --context */
struct func_002FFD80_V1B { char pad[28]; };
struct func_002FFD80_V1 : func_002FFD80_V1B { virtual ~func_002FFD80_V1(); };
extern "C" void func_002FFD80(void *arg0) {
    void *temp_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0xD0);
    if ((M2C_FIELD(temp_6, s8 *, 0x18) != 0) && (temp_6 != NULL)) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x1C);
        delete (func_002FFD80_V1 *)temp_6;
    }
    M2C_FIELD(arg0, void **, 0xD0) = NULL;
}

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647E00);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647E08);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647E10);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647E20);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647E30);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647E40);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647E58);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647E78);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647E98);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647EB8);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647ED8);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647EE8);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647EF0);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647EF8);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647F00);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647F10);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647F18);

INCLUDE_ASM("asm/nonmatchings/cod/002FE174", func_002FFDD0);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647F50);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647F60);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647F78);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647F98);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647FB0);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647FC8);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647FE8);
