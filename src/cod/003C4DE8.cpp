#include "common.h"
#include "m2c_macros.h"

INCLUDE_RODATA("asm/nonmatchings/cod/003C4DE8", D_0065C480);

INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C4DE8);

INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C6708);

extern "C" void * func_003C69CC__003C67EC(void *, s32) __asm__("func_003C69CC");
extern "C" void *func_003C7EA0__003C67EC(s32) __asm__("func_003C7EA0");
struct N3C { s32 key; s32 a, b; u8 ref; u8 p[3]; N3C *next; };
extern "C" N3C *D_005E3AA0__003C67EC __asm__("D_005E3AA0");

extern "C" N3C *func_003C67EC(s32 arg0) {
    N3C *n;
    for (n = D_005E3AA0__003C67EC; n != 0; n = n->next) {
        if (n->key == arg0) goto found;
    }
    n = (N3C *)func_003C69CC__003C67EC(func_003C7EA0__003C67EC(0x14), arg0);
    if (D_005E3AA0__003C67EC != 0) {
        n->next = D_005E3AA0__003C67EC;
    }
    goto store;
found:
    n->ref++;
    return n;
store:
    D_005E3AA0__003C67EC = n;
    return n;
}

INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C687C);

extern "C" void *D_005E3AA0;
extern "C" void *func_003C6908(s32 arg0)
{
  void *var_3;
  var_3 = D_005E3AA0;
  if (var_3 == NULL)
  {
    goto block_6;
  }
  loop_1:
  if ((*((s32 *) (((s8 *) var_3) + 0))) == arg0)
  {
    goto block_3;
  }

  var_3 = *((void **) (((s8 *) var_3) + 0x10));
  goto block_5;
  block_3:
  return var_3;

  block_5:
  if (var_3 != NULL)
  {
    goto loop_1;
  }

  block_6:
  return NULL;

}

extern "C" s32 func_003C67EC__ext(s32) __asm__("func_003C67EC");
extern "C" M2C_UNK func_003C6AD8(s32, s32, s32);

extern "C" void func_003C693C(s32 arg0, s32 arg1, s32 arg2) {
    func_003C6AD8(func_003C67EC__ext(arg1), arg0, arg2);
}

struct Unk003C6980_A;
struct Unk003C6980_B;
struct Unk003C6980_C;
extern "C" void *func_003C6908(s32 arg0);
extern "C" void func_003C6C54(Unk003C6980_C*, Unk003C6980_A*);
extern "C" void func_003C687C(Unk003C6980_B*);

extern "C" void func_003C6980(Unk003C6980_A* a, Unk003C6980_B* b) {
    Unk003C6980_C* c = func_003C6908(b);
    if (c) {
        func_003C6C54(c, a);
    }
    func_003C687C(b);
}

extern "C" s32 func_003C7F28__003C69CC(...) __asm__("func_003C7F28");
extern "C" M2C_UNK func_0058BBD4__003C69CC(s32, M2C_UNK, u32) __asm__("func_0058BBD4");
extern "C" s32 D_00611D64__003C69CC __asm__("D_00611D64");

extern "C" void *func_003C69CC(void *arg0, void *arg1) {
    s32 temp_2;
    s32 temp_3;
    u32 var_5;

    M2C_FIELD(arg0, void **, 0) = arg1;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 0x6C);
    M2C_FIELD(arg1, s32 *, 0x6C) = func_003C7F28__003C69CC(M2C_FIELD(arg1, u32 *, 0x68) * 4);
    var_5 = 0;
    if (M2C_FIELD(arg1, u32 *, 0x68) != 0) {
        do {
            temp_3 = var_5 * 4;
            var_5 += 1;
            *(s32 *)(temp_3 + M2C_FIELD(arg1, s32 *, 0x6C)) = D_00611D64__003C69CC;
        } while (var_5 < (u32) M2C_FIELD(arg1, u32 *, 0x68));
    }
    temp_2 = func_003C7F28__003C69CC(M2C_FIELD(arg1, u32 *, 0x68), var_5);
    M2C_FIELD(arg0, s32 *, 8) = temp_2;
    func_0058BBD4__003C69CC(temp_2, 0, M2C_FIELD(arg1, u32 *, 0x68));
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return arg0;
}

/* m2c --context */
extern "C" void func_003C7EF0__003C6A78(s32) __asm__("func_003C7EF0");
extern "C" void func_003C7F94__003C6A78(s32) __asm__("func_003C7F94");
extern "C" void func_003C6A78(void *arg0, s32 arg1) {
    func_003C7F94__003C6A78(M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x6C));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x6C) = (s32) M2C_FIELD(arg0, s32 *, 4);
    func_003C7F94__003C6A78(M2C_FIELD(arg0, s32 *, 8));
    if (arg1 & 1) {
        func_003C7EF0__003C6A78((s32) arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C6AD8);

INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C6C54);

extern "C" M2C_UNK func_003C6D94();
extern "C" f32 D_005E3AA8;

extern "C" void func_003C6D40(f32 fparg0) {
    f32 temp_f0;

    temp_f0 = D_005E3AA8 - fparg0;
    D_005E3AA8 = temp_f0;
    if (temp_f0 < 0.0f) {
        D_005E3AA8 = 0.0f;
    }
    if (D_005E3AA8 <= 0.0f) {
        func_003C6D94();
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C6D94);

/* m2c --context */
extern "C" void func_003C70AC(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_3;

    if ((arg0 != NULL) && (M2C_FIELD(arg0, s32 *, 0x70) != 0)) {
        temp_3 = M2C_FIELD(arg0, void **, 0);
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0xAC)(arg0 + M2C_FIELD(temp_3, s16 *, 0xA8)) != 0) {
            temp_2 = M2C_FIELD(arg0, void **, 0);
            M2C_FIELD(temp_2, void (**)(void *, s32), 0x4EC)(arg0 + M2C_FIELD(temp_2, s16 *, 0x4E8), arg1);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C7118);

INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C715C);

extern "C" s32 func_004326D8__003C725C(s32, M2C_UNK) __asm__("func_004326D8");
extern "C" s32 D_005E3AB4__003C725C __asm__("D_005E3AB4");
extern "C" s32 D_00608940__003C725C __asm__("D_00608940");
extern "C" s32 func_003C725C(void)
{
  s32 var_5;
  var_5 = 0;
  if (D_005E3AB4__003C725C != (-1))
  {
    var_5 = func_004326D8__003C725C(D_00608940__003C725C, 0x80) != 0;
  }
  return var_5;
}

extern "C" s32 D_005E3AB4__003C729C __asm__("D_005E3AB4");
extern "C" void func_003C729C(s32 arg0)
{
  D_005E3AB4__003C729C = arg0;
}

struct Unk003C72A8_0;
struct Unk003C72A8_0 {
    int f0;
};
extern "C" Unk003C72A8_0 D_005E3AB4;

extern "C" int func_003C72A8(void) {
    return (&D_005E3AB4)->f0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C72B4);

/* m2c --context */
extern "C" s32 func_003C74EC__003C74B4(s32) __asm__("func_003C74EC");
extern "C" s32 func_003C725C__003C74B4() __asm__("func_003C725C");

extern "C" s32 func_003C74B4(s32 arg0) {
    if (!(func_003C725C__003C74B4() == 0)) {
        return func_003C74EC__003C74B4(arg0) != 0;
    }
    return 1;
    return func_003C74EC__003C74B4(arg0) != 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C74EC);

INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C759C);

INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C76EC);

INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C774C);

extern "C" M2C_UNK func_003C77E8();

extern "C" void func_003C77CC(void) {
    func_003C77E8();
}

INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C77E8);

INCLUDE_RODATA("asm/nonmatchings/cod/003C4DE8", D_0065C4B0);

INCLUDE_RODATA("asm/nonmatchings/cod/003C4DE8", D_0065C4C4);
