#include "common.h"
#include "m2c_macros.h"

extern "C" void func_004288D8__0042A378(void *) __asm__("func_004288D8");
extern "C" void func_0056AB90__0042A378(void *) __asm__("func_0056AB90");

extern "C" void func_0042A378(void *arg0, s32, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x1A40) = arg2;
    func_004288D8__0042A378(arg0);
    M2C_FIELD(arg0, s32 *, 0x1A44) = 0;
    M2C_FIELD(arg0, f32 *, 0x1A48) = 0.15f;
    func_0056AB90__0042A378(arg0);
}

extern "C" M2C_UNK func_00425E4C(s32);
extern "C" M2C_UNK func_00426244(s32);
extern "C" M2C_UNK func_0056B0B8();

extern "C" void func_0042A3BC(s32 arg0) {
    s32 temp_16;

    temp_16 = arg0 + 0x480;
    func_0056B0B8();
    func_00425E4C(temp_16);
    func_00426244(temp_16);
}

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042A3F0);

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042A7A4);

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042A844);

extern "C" void func_0042A8E8(void) {
}

extern "C" void func_0042A8F0(void *arg0, void *arg1, void *arg2, f32 fparg0) {
    void *temp_2;

    temp_2 = arg0 + 0xC;
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18) = fparg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042A92C);

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042AA24);

/* m2c --context */
extern "C" void func_0042ACA0__0042AC18(void *) __asm__("func_0042ACA0");
extern "C" void func_0042AC18(void *arg0, s32 arg1, void *arg2, f32 fparg0) {
    f32 temp_f1;
    s32 temp_2;
    void *temp_3;
    void *var_3;

    temp_3 = arg0 + 0xC8;
    M2C_FIELD(arg0, s32 *, 0xE4) = arg1;
    M2C_FIELD(arg0, f32 *, 0xC8) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    var_3 = M2C_FIELD(arg0, void **, 0x58);
    M2C_FIELD(arg0, f32 *, 0xC0) = fparg0;
    M2C_FIELD(arg0, f32 *, 0xC4) = fparg0;
    temp_2 = (s32)(M2C_FIELD(arg0, s32 *, 0x5C) * 0x2C) + (s32)var_3;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    if ((s32) (temp_2) != (s32) (var_3)) {
        do {
            temp_f1 = M2C_FIELD(var_3, f32 *, 0x24);
            if (temp_f1 < M2C_FIELD(arg0, f32 *, 0xC4)) {
                M2C_FIELD(arg0, f32 *, 0xC4) = temp_f1;
            }
            var_3 += 0x2C;
        } while ((s32) (temp_2) != (s32) (var_3));
    }
    func_0042ACA0__0042AC18(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042ACA0);

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042AE8C);

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042B010);

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042B328);

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042B5A0);

struct Unk0042B640_0;
struct Unk0042B640_0 {
    int f0;
    char pad4[0xA4C];
    int fA50;
};

extern "C" void func_0042B640(Unk0042B640_0* a4, int a5) {
    a4->f0 = a5;
    a4->fA50 = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042B64C);

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042B958);

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042BCCC);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
struct E_42BF80 { char pad[0x58]; E_42BF80 *self; s32 a; char p2[0xE4-0x60]; s32 b; s32 c; };
struct C_42BF80 {
    char pad[0x970]; E_42BF80 *pool[0x15]; s32 n;
    E_42BF80 *alloc() {
        if (n >= 10) return NULL;
        E_42BF80 *e = pool[n++];
        if (e != NULL) { e->a = 0; e->b = 0; e->self = e; }
        return e;
    }
};
extern "C" void func_0042BF80(C_42BF80 *arg0, s32 arg1) {
    arg0->alloc()->c = arg1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042BF80);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042BFC4);

extern "C" void func_0042C00C(void) {
}

extern "C" void func_0042C014(void) {
}

extern "C" M2C_UNK func_004244F0(s32);

extern "C" void func_0042C01C(void *arg0) {
    func_004244F0(M2C_FIELD(arg0, s32 *, 0x30));
}

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042C038);

extern "C" M2C_UNK func_001395AC(void *, M2C_UNK);

extern "C" void func_0042C2D0(s32 arg0, void *arg1) {
    void *temp_17;
    void *var_16;

    var_16 = arg1;
    if (var_16 != NULL) {
        do {
            func_0042C2D0(arg0, M2C_FIELD(var_16, void **, 0xC));
            temp_17 = M2C_FIELD(var_16, void **, 8);
            if (var_16 != NULL) {
                func_001395AC(var_16, 0x14);
            }
            var_16 = temp_17;
        } while (var_16 != NULL);
    }
}

extern "C" M2C_UNK func_0042C600__ext(void *) __asm__("func_0042C600");

extern "C" void func_0042C334(s32 arg0, void *arg1) {
    void *temp_16;
    void *temp_18;
    void *temp_4;
    void *var_17;

    var_17 = arg1;
    if (var_17 != NULL) {
        do {
            temp_16 = var_17 + 0x18;
            func_0042C334(arg0, M2C_FIELD(var_17, void **, 0xC));
            temp_18 = M2C_FIELD(var_17, void **, 8);
            func_0042C600__ext(temp_16);
            temp_4 = M2C_FIELD(temp_16, void **, 4);
            if (temp_4 != NULL) {
                func_001395AC(temp_4, 0xC);
            }
            if (var_17 != NULL) {
                func_001395AC(var_17, 0x20);
            }
            var_17 = temp_18;
        } while (var_17 != NULL);
    }
}

extern "C" void *func_00139810__0042C3C0(M2C_UNK) __asm__("func_00139810");
extern "C" M2C_UNK func_0013A4D8__0042C3C0(void *, void *) __asm__("func_0013A4D8");
extern "C" void **func_0042C3C0(void **arg0, void *arg1, s32 arg2, void *arg3, u32 *arg4, s32 arg5)
{
  void *temp_2;
  void *temp_2_2;
  void *temp_3;
  void *temp_3_2;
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
  if (((u32) (*arg4)) >= ((u32) (*((u32 *) (((s8 *) arg3) + 0x10)))))
  {
    goto block_14;
  }
  block_4:
  temp_2 = func_00139810__0042C3C0(0x14);

  if ((temp_2 + 0x10) == 0)
  {
    goto block_6;
  }
  *((u32 *) (((s8 *) temp_2) + 0x10)) = (u32) (*arg4);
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
  temp_2_2 = func_00139810__0042C3C0(0x14);

  if ((temp_2_2 + 0x10) == 0)
  {
    goto block_16;
  }
  *((u32 *) (((s8 *) temp_2_2) + 0x10)) = (u32) (*arg4);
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
  func_0013A4D8__0042C3C0(var_16, (*((void **) (((s8 *) arg1) + 4))) + 4);
  *((s32 *) (((s8 *) arg1) + 8)) = (s32) ((*((s32 *) (((s8 *) arg1) + 8))) + 1);
  *arg0 = var_16;
  return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042C4EC);

/* m2c --context */
extern "C" void func_001395AC__0042C600(void *, s32) __asm__("func_001395AC");
extern "C" void func_0042C600(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0042C600(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

extern "C" void *func_00139810__0042C668(M2C_UNK) __asm__("func_00139810");
extern "C" M2C_UNK func_0013A4D8__0042C668(void *, void *) __asm__("func_0013A4D8");
extern "C" M2C_UNK func_0042DECC__0042C668(void *, void *) __asm__("func_0042DECC");

extern "C" void **func_0042C668(void **arg0, void *arg1, s32 arg2, void *arg3, s32 *arg4, s32 arg5) {
    void *temp_3;
    void *temp_3_2;
    void *var_16;

    if (arg3 == M2C_FIELD(arg1, void **, 4)) {
        goto block_4;
    }
    if (arg5 != 0) {
        goto block_14;
    }
    if (arg2 != 0) {
        goto block_4;
    }
    if (*arg4 >= M2C_FIELD(arg3, s32 *, 0x10)) {
        goto block_14;
    }
block_4:
    var_16 = func_00139810__0042C668(0x20);
    if ((var_16 + 0x10) == NULL) {
        goto block_6;
    }
    M2C_FIELD(var_16, s32 *, 0x10) = (s32) *arg4;
    func_0042DECC__0042C668(var_16 + 0x14, arg4 + 1);
block_6:
    M2C_FIELD(arg3, void **, 8) = var_16;
    temp_3 = M2C_FIELD(arg1, void **, 4);
    if (arg3 == temp_3) {
        goto block_8;
    }
    goto block_10;
block_8:
    M2C_FIELD(arg3, void **, 4) = var_16;
    M2C_FIELD(M2C_FIELD(arg1, void **, 4), void **, 0xC) = var_16;
    goto block_18;
block_10:
    if (arg3 != M2C_FIELD(temp_3, void **, 8)) {
        goto block_12;
    }
    M2C_FIELD(temp_3, void **, 8) = var_16;
    goto block_18;
block_12:
    goto block_18;
block_14:
    var_16 = func_00139810__0042C668(0x20);
    if ((var_16 + 0x10) == NULL) {
        goto block_16;
    }
    M2C_FIELD(var_16, s32 *, 0x10) = (s32) *arg4;
    func_0042DECC__0042C668(var_16 + 0x14, arg4 + 1);
block_16:
    M2C_FIELD(arg3, void **, 0xC) = var_16;
    temp_3_2 = M2C_FIELD(arg1, void **, 4);
    if (arg3 != M2C_FIELD(temp_3_2, void **, 0xC)) {
        goto block_18;
    }
    M2C_FIELD(temp_3_2, void **, 0xC) = var_16;
block_18:
    M2C_FIELD(var_16, void **, 4) = arg3;
    M2C_FIELD(var_16, s32 *, 8) = 0;
    M2C_FIELD(var_16, s32 *, 0xC) = 0;
    func_0013A4D8__0042C668(var_16, M2C_FIELD(arg1, void **, 4) + 4);
    M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
    *arg0 = var_16;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042C7A4);

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042C8B8);

/* m2c --context */
extern "C" void func_001395AC__0042C95C(void *, s32) __asm__("func_001395AC");
extern "C" void func_0042C95C(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0042C95C(var_4, 0x24);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

extern "C" M2C_UNK func_00457DD0(void *, M2C_UNK);

extern "C" void func_0042C9C4(s32 arg0, void *arg1) {
    void *temp_17;
    void *var_16;

    var_16 = arg1;
    if (var_16 != NULL) {
        do {
            func_0042C9C4(arg0, M2C_FIELD(var_16, void **, 0xC));
            temp_17 = M2C_FIELD(var_16, void **, 8);
            func_00457DD0(var_16 + 0x10, 2);
            if (var_16 != NULL) {
                func_001395AC(var_16, 0x20);
            }
            var_16 = temp_17;
        } while (var_16 != NULL);
    }
}

/* m2c --context */
extern "C" void func_001395AC__0042CA34(void *, s32) __asm__("func_001395AC");
extern "C" void func_0042CA34(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0042CA34(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

extern "C" M2C_UNK func_001395AC(void *, M2C_UNK);

extern "C" void func_0042CA9C(s32 arg0, void *arg1) {
    void *temp_17;
    void *var_16;

    var_16 = arg1;
    if (var_16 != NULL) {
        do {
            func_0042CA9C(arg0, M2C_FIELD(var_16, void **, 0xC));
            temp_17 = M2C_FIELD(var_16, void **, 8);
            if (var_16 != NULL) {
                func_001395AC(var_16, 0x60);
            }
            var_16 = temp_17;
        } while (var_16 != NULL);
    }
}

extern "C" M2C_UNK func_001395AC(void *, M2C_UNK);

extern "C" void func_0042CB00(s32 arg0, void *arg1) {
    void *temp_17;
    void *var_16;

    var_16 = arg1;
    if (var_16 != NULL) {
        do {
            func_0042CB00(arg0, M2C_FIELD(var_16, void **, 0xC));
            temp_17 = M2C_FIELD(var_16, void **, 8);
            if (var_16 != NULL) {
                func_001395AC(var_16, 0x14);
            }
            var_16 = temp_17;
        } while (var_16 != NULL);
    }
}

extern "C" void *func_00139810__0042CB64(M2C_UNK) __asm__("func_00139810");
extern "C" M2C_UNK func_0013A4D8__0042CB64(void *, void *) __asm__("func_0013A4D8");
extern "C" void **func_0042CB64(void **arg0, void *arg1, s32 arg2, void *arg3, u32 *arg4, s32 arg5)
{
  void *temp_2;
  void *temp_2_2;
  void *temp_3;
  void *temp_3_2;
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
  if (((u32) (*arg4)) >= ((u32) (*((u32 *) (((s8 *) arg3) + 0x10)))))
  {
    goto block_14;
  }
  block_4:
  temp_2 = func_00139810__0042CB64(0x14);

  if ((temp_2 + 0x10) == 0)
  {
    goto block_6;
  }
  *((u32 *) (((s8 *) temp_2) + 0x10)) = (u32) (*arg4);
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
  temp_2_2 = func_00139810__0042CB64(0x14);

  if ((temp_2_2 + 0x10) == 0)
  {
    goto block_16;
  }
  *((u32 *) (((s8 *) temp_2_2) + 0x10)) = (u32) (*arg4);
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
  func_0013A4D8__0042CB64(var_16, (*((void **) (((s8 *) arg1) + 4))) + 4);
  *((s32 *) (((s8 *) arg1) + 8)) = (s32) ((*((s32 *) (((s8 *) arg1) + 8))) + 1);
  *arg0 = var_16;
  return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042CC90);

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042CDA4);

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042CE20);

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042D054);

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042D308);

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042D384);

/* m2c --context */
extern "C" s32 func_0042D4EC(s32 arg0) {
    s32 var_3;

    var_3 = 3;
    do {
        var_3 -= 1;
    } while (var_3 != -1);
    return arg0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/0042A378", D_00667E78);

INCLUDE_RODATA("asm/nonmatchings/cod/0042A378", D_00667EA0);

INCLUDE_RODATA("asm/nonmatchings/cod/0042A378", D_00667EC0);

INCLUDE_RODATA("asm/nonmatchings/cod/0042A378", D_00667ED8);

INCLUDE_RODATA("asm/nonmatchings/cod/0042A378", D_00667F70);

INCLUDE_RODATA("asm/nonmatchings/cod/0042A378", D_00668030);

INCLUDE_RODATA("asm/nonmatchings/cod/0042A378", D_006680F8);

INCLUDE_RODATA("asm/nonmatchings/cod/0042A378", D_00668118);

INCLUDE_RODATA("asm/nonmatchings/cod/0042A378", D_00668158);

INCLUDE_RODATA("asm/nonmatchings/cod/0042A378", D_00668178);

INCLUDE_RODATA("asm/nonmatchings/cod/0042A378", D_00668198);

INCLUDE_RODATA("asm/nonmatchings/cod/0042A378", D_006681C0);

INCLUDE_RODATA("asm/nonmatchings/cod/0042A378", D_006681E8);
