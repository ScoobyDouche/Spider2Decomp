#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0030AA60", func_0030AA60);

INCLUDE_ASM("asm/nonmatchings/cod/0030AA60", func_0030AD58);

INCLUDE_ASM("asm/nonmatchings/cod/0030AA60", func_0030AFF4);

extern "C" void func_0030B168(void *arg0, s32 arg1) {
    void *var_16;

    var_16 = M2C_FIELD(arg0, void **, 0x40);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 0x10000040);
    if (var_16 != NULL) {
        do {
            if (!(M2C_FIELD(var_16, s32 *, 8) & 0x10000000) || (arg1 != 0)) {
                func_0030B168(var_16, arg1);
            }
            var_16 = M2C_FIELD(var_16, void **, 0x44);
        } while (var_16 != NULL);
    }
}

extern "C" void func_0030B218(void *);

extern "C" void func_0030B1E4(void *arg0) {
    s32 temp_3;

    temp_3 = M2C_FIELD(arg0, s32 *, 4);
    if (!(temp_3 & 0x8000)) {
        if (temp_3 & 4) {
            goto block_2;
        }
    } else {
block_2:
        func_0030B218(arg0);
    }
}

extern "C" void func_0030B218(void *arg0) {
    void *var_16;

    if (!(M2C_FIELD(arg0, s32 *, 4) & 4)) {
        var_16 = M2C_FIELD(arg0, void **, 0x40);
        M2C_FIELD(arg0, u8 *, 0x5A) = (u8) (M2C_FIELD(arg0, u8 *, 0x5A) | 2);
        if (var_16 != NULL) {
            do {
                if ((M2C_FIELD(var_16, s32 *, 4) & 0x8000) && (M2C_FIELD(var_16, s32 *, 0x50) == M2C_FIELD(arg0, s32 *, 0x50))) {
                    func_0030B218(var_16);
                }
                var_16 = M2C_FIELD(var_16, void **, 0x44);
            } while (var_16 != NULL);
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.77 */
/* m2c --context */
extern "C" void func_0030B298(void *arg0, s32 arg1) {
    void *temp_3;
    void *var_16;

    if ((arg1 == 0) && !(M2C_FIELD(arg0, s32 *, 4) & 4) && !(M2C_FIELD(arg0, s32 *, 8) & 0x20000000)) {
        M2C_FIELD(arg0, u8 *, 0x5A) = (u8) ((M2C_FIELD(arg0, u8 *, 0x5A) & 0xFD) | 1);
    }
    var_16 = M2C_FIELD(arg0, void **, 0x40);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 0x10000040);
    if (var_16 != NULL) {
        do {
            if ((M2C_FIELD(var_16, s32 *, 4) & 0x8000) && (temp_3 = M2C_FIELD(var_16, void **, 0x50), ((s32) (temp_3) == (s32) (M2C_FIELD(arg0, s32 *, 0x50)))) && ((s32) ((M2C_FIELD(var_16, u8 *, 0x5E) - 1)) < (s32) ((s32) M2C_FIELD(temp_3, u16 *, 0xF4)))) {
                if (arg1 != 0) {
                    if (!(M2C_FIELD(var_16, s32 *, 8) & 0x10000000)) {
                        goto block_12;
                    }
                } else {
block_12:
                    func_0030B298(var_16, arg1);
                }
            } else if (arg1 != 0) {
                if (!(M2C_FIELD(var_16, s32 *, 8) & 0x10000000)) {
                    goto block_16;
                }
            } else {
block_16:
                func_0030B298(var_16, 1);
            }
            var_16 = M2C_FIELD(var_16, void **, 0x44);
        } while (var_16 != NULL);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030AA60", func_0030B298);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0030AA60", func_0030B3C0);

extern "C" s32 func_0030B570(void *arg0)
{
  __typeof__((s8 *) arg0) xtmp_2 = (s8 *) arg0;
  __typeof__((*((u8 *) (((s8 *) arg0) + 0x5E))) - 1) xtmp_0 = (*((u8 *) (((s8 *) arg0) + 0x5E))) - 1;
  __typeof__((s8 *) (*((void **) (xtmp_2 + 0x50)))) xtmp_4 = (s8 *) (*((void **) (xtmp_2 + 0x50)));
  __typeof__(*((s32 *) (xtmp_4 + 0xF0))) xtmp_6 = *((s32 *) (xtmp_4 + 0xF0));
  return xtmp_6 + ((xtmp_0 & 0xFFFF) << 6);
}

extern "C" u32 func_0030B590(void *arg0)
{
  __typeof__((s8 *) (*((void **) (((s8 *) arg0) + 0x50)))) xtmp_2 = (u8 *) (*((void **) (((s8 *) arg0) + 0x50)));
  __typeof__(*((s32 *) (0xF0 + xtmp_2))) xtmp_4 = *((u32 *) (xtmp_2 + 0xF0));
  __typeof__(((*((u8 *) (((s8 *) arg0) + 0x5E))) - 1) & 0xFFFF) xtmp_0 = 0xFFFF & ((*((u8 *) (0x5E + ((s8 *) arg0)))) - 1);
  __typeof__(xtmp_0 << 6) xtmp_6 = xtmp_0 << 6;
  return xtmp_4 + xtmp_6;
}

extern "C" M2C_UNK func_0030AD58(void *);

extern "C" void *func_0030B5B0(void *arg0, void *arg1) {
    void *temp_3;
    void *temp_3_2;

    if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
        func_0030AD58(arg1);
    }
    temp_3 = M2C_FIELD(arg1, void **, 0x30);
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(temp_3, f32 *, 0x30);
    temp_3_2 = temp_3 + 0x30;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_3_2, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_3_2, f32 *, 8);
    return arg0;
}

struct O_30B618 { s32 a; u32 flags; u8 pad[0x3C - 8]; O_30B618 *parent; u8 pad2[0x50 - 0x40]; O_30B618 *x50; };
extern "C" O_30B618 *func_0030B618__self(O_30B618 *) __asm__("func_0030B618");
extern "C" O_30B618 *func_0030B618(O_30B618 *o) {
    u32 f = o->flags;
    s32 b = f & 0x8000;
    if (b || (f & 4)) {
        if (o->x50 != 0) return o->x50;
        if (f & 4) return o;
        if (b && o->parent != 0) return func_0030B618__self(o->parent);
    }
    return 0;
}

extern "C" void *func_0030B684(void *arg0) {
    void *temp_2;
    void *var_2;

    var_2 = arg0;
    if (M2C_FIELD(arg0, s32 *, 4) & 0x8000) {
        temp_2 = M2C_FIELD(arg0, void **, 0x3C);
        if (temp_2 == NULL) {
            return arg0;
        }
        var_2 = func_0030B684(temp_2);
        
        return var_2;
    }
    return var_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0030AA60", func_0030B6C4);
