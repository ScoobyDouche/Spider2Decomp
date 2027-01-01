#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* 2026-12-15: pointer stepped too far (stride_lint.py) */
/* equivalent: eq 143/143 seeds, cover 0.75 */
/* m2c --context */
extern "C" void func_003B239C__0010922C(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__0010922C(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__0010922C(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_00457AB0__0010922C(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0010922C(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_004583F4__0010922C(void *, s32, s32) __asm__("func_004583F4");
extern "C" M2C_UNK func_0058BAD8__0010922C(void **, void *, s32, u32, s32, s64 *) __asm__("func_0058BAD8");
extern "C" s32 D_005DED70__0010922C __asm__("D_005DED70");
extern "C" s32 D_005E0528__0010922C __asm__("D_005E0528");
extern "C" M2C_UNK D_00626308__0010922C __asm__("D_00626308");
extern "C" M2C_UNK D_00626318__0010922C __asm__("D_00626318");
extern "C" s64 D_00680778__0010922C __asm__("D_00680778");

extern "C" s32 func_0010922C(void *arg0, void *arg1, s32 arg2) {
    s64 sp[4];
    M2C_UNK sp20[8];
    s32 sp40[4];
    M2C_UNK sp50[4];
    s32 temp_21;
    s32 temp_6;
    s32 temp_8;
    s32 var_2;
    s32 var_2_2;
    s64 *var_17;
    s64 *var_4;
    s64 *var_5_2;
    s64 *var_6;
    u32 var_5;
    u32 var_7;
    void **var_4_2;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_5;

    temp_21 = D_005E0528__0010922C;
    D_005E0528__0010922C = 1;
    if (D_005DED70__0010922C == 0) {
        func_003B239C__0010922C(&D_00680778__0010922C);
        func_003B2608__0010922C(&D_00680778__0010922C, (s32) &D_00626308__0010922C, 0x2F);
        D_005DED70__0010922C = 1;
    }
    func_003B239C__0010922C(sp);
    if (arg1 != sp) {
        func_003B23C4__0010922C(sp, arg1);
    }
    var_17 = &D_00680778__0010922C;
    var_5 = 0;
    var_4 = sp;
loop_5:
    var_2 = 0;
    if (*var_4 == *var_17) {
        var_5 += 1;
        var_17 += 1;
        var_4 += 1;
        if (var_5 >= 4U) {
            var_2 = 1;
        } else {
            goto loop_5;
        }
    }
    if (var_2 != 0) {
        func_00457AB0__0010922C((s32) sp50, (s32) &D_00626318__0010922C, -1);
        func_004583F4__0010922C(sp40, (s32) sp50, arg2);
        func_003B239C__0010922C(sp20);
        func_003B2608__0010922C(sp20, sp40[0], 0x2F);
        if (sp20 != sp) {
            func_003B23C4__0010922C(sp, sp20);
        }
        func_00457DD0__0010922C((s32) sp40, 2);
        func_00457DD0__0010922C((s32) sp50, 2);
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x48);
    var_4_2 = M2C_FIELD(temp_2, void ***, 0);
    temp_8 = M2C_FIELD(temp_2, s32 *, 4);
    if ((s32) (var_4_2) != (s32) (temp_8)) {
loop_14:
        temp_16 = *var_4_2;
        var_7 = 0;
        var_6 = sp;
        var_5_2 = temp_16 + 0x20;
loop_15:
        var_7 += 1;
        if (*var_5_2 == *var_6) {
            var_6 += 1;
            var_5_2 += 1;
            if (var_7 >= 4U) {
                var_2_2 = 1;
            } else {
                goto loop_15;
            }
        } else {
            var_2_2 = 0;
        }
        if (var_2_2 == 0) {
            var_4_2 += 1;
            if ((s32) (var_4_2) == (s32) (temp_8)) {
                goto block_42;
            }
            goto loop_14;
        }
        temp_5 = var_4_2 + 1;
        if (((s32) M2C_FIELD(temp_16, s32 *, 0x18) >> 1) & 1) {
            temp_6 = M2C_FIELD(temp_2, s32 *, 4);
            if ((s32) (temp_5) == (s32) (temp_6)) {

            } else if ((s32) (temp_6) == (s32) (temp_5)) {

            } else {
                func_0058BAD8__0010922C(var_4_2, temp_5,(s32) (temp_6) - (s32) (temp_5), var_7, temp_8, sp);
            }
            M2C_FIELD(temp_2, s32 *, 4) = (s32) (M2C_FIELD(temp_2, s32 *, 4) - 4);
            if (((s32) M2C_FIELD(temp_16, s32 *, 0x18) >> 3) & 1) {
                temp_2_2 = M2C_FIELD(temp_16, void **, 0x10);
                M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK), 0xDC)((void *)temp_16 + M2C_FIELD(temp_2_2, s16 *, 0xD8), 0);
            }
            if ((s32) (M2C_FIELD(arg0, s32 *, 0x4C)) == (s32) (temp_16)) {
                M2C_FIELD(arg0, s32 *, 0x4C) = 0;
            }
            if ((s32) (M2C_FIELD(arg0, s32 *, 0x50)) == (s32) (temp_16)) {
                M2C_FIELD(arg0, s32 *, 0x50) = 0;
            }
            if ((s32) (M2C_FIELD(arg0, s32 *, 0x54)) == (s32) (temp_16)) {
                M2C_FIELD(arg0, s32 *, 0x54) = 0;
            }
            if (temp_16 != NULL) {
                temp_2_3 = M2C_FIELD(temp_16, void **, 0x10);
                M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, M2C_UNK), 0x5C)((void *)temp_16 + M2C_FIELD(temp_2_3, s16 *, 0x58), 3);
            }
            D_005E0528__0010922C = temp_21;
            return 1;
        }
        goto block_42;
    }
block_42:
    D_005E0528__0010922C = temp_21;
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0010922C", func_0010922C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.83 */
/* ghidra */
typedef void code__001094C8(...);

extern "C" int func_001094C8__def(int param_1,s32 *param_2) __asm__("func_001094C8");
extern "C" int func_001094C8__def(int param_1,s32 *param_2) {
  bool bVar1;
  int iVar2;
  int iVar3;
  u64 *plVar4;
  u64 *plVar5;
  u32 uVar6;
  
  iVar2 = *(int *)(param_1 + 0x3c);
  if (iVar2 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = iVar2 + (u32)*(u16 *)(param_1 + 0x40) * 0x88;
  }
  do {
    if (iVar2 == iVar3) {
      return 0;
    }
    uVar6 = 0;
    plVar4 = (u64 *)((s32 *)(iVar2 + 0x10));
    plVar5 = (u64 *)(param_2);
    do {
      uVar6 = uVar6 + 1;
      if (*plVar4 != *plVar5) {
        bVar1 = false;
        goto LAB_0010953c;
      }
      plVar5 = plVar5 + 1;
      plVar4 = plVar4 + 1;
    } while (uVar6 < 4);
    bVar1 = true;
LAB_0010953c:
    if (bVar1) {
      return iVar2;
    }
    iVar2 = iVar2 + 0x88;
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0010922C", func_001094C8);
#endif

extern "C" s32 func_001094C8();
extern "C" M2C_UNK func_0012CC84(s32, s32);

extern "C" void func_0010956C(s32, s32, s32 arg2) {
    s32 temp_2;

    temp_2 = func_001094C8();
    if (temp_2 != 0) {
        func_0012CC84(temp_2, arg2);
    }
}

/* m2c --context */
extern "C" s32 func_001094C8__001095A0(void *, void *) __asm__("func_001094C8");
extern "C" void func_0012CC84__001095A0(void *, s32) __asm__("func_0012CC84");
extern "C" void func_0012CD54__001095A0(void *, s32) __asm__("func_0012CD54");
extern "C" M2C_UNK D_005DEBC0__001095A0 __asm__("D_005DEBC0");

static inline s32 fa(s32 f) { return f & 0x40000; }
static inline s32 fb(s32 f) { return f & 0x40000000; }
extern "C" void func_001095A0(void *arg0, void *arg1, s32 arg2) {
    s32 temp_2;
    s32 temp_3;
    s32 var_5;
    void *temp_2_2;

    temp_2 = func_001094C8__001095A0(arg0, &D_005DEBC0__001095A0);
    if (temp_2 != 0) {
        temp_3 = M2C_FIELD(arg0, s32 *, 0x18);
        { bool b = fa(temp_3) || fb(temp_3); var_5 = !b; }
        func_0012CC84__001095A0((void *) temp_2, var_5);
        func_0012CD54__001095A0((void *) temp_2, arg2);
        temp_2_2 = temp_2 + 0x38;
        M2C_FIELD(temp_2, f32 *, 0x38) = (f32) M2C_FIELD(arg1, f32 *, 0);
        M2C_FIELD(temp_2_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
        M2C_FIELD(temp_2_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x20000);
}

/* m2c --context */
extern "C" void func_001095A0__00109660(void *, void *, s32) __asm__("func_001095A0");
extern "C" void func_0010B3AC__00109660(void *, void *, s32) __asm__("func_0010B3AC");
extern "C" void func_00109660(s32 arg0, s32 arg1, s32 arg2) {
    s64 sp[2];
    if (arg1 != 0) {
        func_0010B3AC__00109660(sp, (void *) arg1, 1);
        func_001095A0__00109660((void *) arg0, sp, arg2);
    }
}

/* m2c --context */
extern "C" s32 func_001094C8__001096AC(void *, void *) __asm__("func_001094C8");
extern "C" void func_0012CD54__001096AC(void *, s32) __asm__("func_0012CD54");
extern "C" M2C_UNK D_005DEBC0__001096AC __asm__("D_005DEBC0");

extern "C" void func_001096AC(void *arg0) {
    s32 temp_2;

    if (M2C_FIELD(arg0, s32 *, 0x18) & 0x20000) {
        temp_2 = func_001094C8__001096AC(arg0, &D_005DEBC0__001096AC);
        if (temp_2 != 0) {
            func_0012CD54__001096AC((void *) temp_2, 0);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) & 0xFFFDFFFF);
}

#ifdef NON_MATCHING
/* equivalent: eq 470/470 seeds, cover 0.97; arm 24/24 states, cover 0.63 (drafted by LLM) */
extern "C" u8 D_00626328__00109710[] __asm__("D_00626328");
extern "C" u8 D_00626338__00109710[] __asm__("D_00626338");
extern "C" u8 D_00626348__00109710[] __asm__("D_00626348");
extern "C" u8 D_00626358__00109710[] __asm__("D_00626358");
extern "C" u8 D_00626368__00109710[] __asm__("D_00626368");
extern "C" u8 D_00626378__00109710[] __asm__("D_00626378");
extern "C" u8 D_00626398__00109710[] __asm__("D_00626398");
extern "C" u8 D_006263B0__00109710[] __asm__("D_006263B0");
extern "C" u8 D_006263C8__00109710[] __asm__("D_006263C8");
extern "C" u8 D_006263D8__00109710[] __asm__("D_006263D8");
extern "C" f32 D_006263E4__00109710 __asm__("D_006263E4");
extern "C" void func_003B2608__00109710(void *, void *, s32) __asm__("func_003B2608");
extern "C" s32 func_00103540__00109710(void *, void *) __asm__("func_00103540");
extern "C" s32 func_00112CD4__00109710(void *) __asm__("func_00112CD4");
extern "C" s32 func_0012B380__00109710(void *, void *, void *, s32) __asm__("func_0012B380");
extern "C" s32 func_00127518__00109710(void *, void *, void *, s32) __asm__("func_00127518");

extern "C" s32 func_00109710(void *arg0, void *arg1, void *arg2, s32 arg3)
{
    u64 temp[4];
    u8 *obj = (u8 *)arg0;
    u8 *key = (u8 *)arg1;
    f32 *out = (f32 *)arg2;
    u8 *vt;
    void *child;
    u32 i;
    s32 result;

    func_003B2608__00109710(temp, D_00626328__00109710, 0x33);
    for (i = 0; i < 4; ++i) {
        if (*(u64 *)(key + i * 8) != temp[i])
            break;
    }
    if (i == 4) {
        result = 0;
        if (*(s32 *)(obj + 0x18) & 1)
            result = *(s32 *)(obj + 0x04) != 0;
        goto store_result;
    }

    func_003B2608__00109710(temp, D_00626338__00109710, 0x33);
    for (i = 0; i < 4; ++i) {
        if (*(u64 *)(key + i * 8) != temp[i])
            break;
    }
    if (i == 4) {
        result = *(u8 *)(obj + 0x18) >> 7;
        goto store_result;
    }

    func_003B2608__00109710(temp, D_00626348__00109710, 0x33);
    for (i = 0; i < 4; ++i) {
        if (*(u64 *)(key + i * 8) != temp[i])
            break;
    }
    if (i == 4) {
        result = func_00103540__00109710(obj, 0);
        goto store_result;
    }

    func_003B2608__00109710(temp, D_00626358__00109710, 0x33);
    for (i = 0; i < 4; ++i) {
        if (*(u64 *)(key + i * 8) != temp[i])
            break;
    }
    if (i == 4) {
        result = *(s32 *)(obj + 0x18) & 0x01000000;
        goto store_result;
    }

    func_003B2608__00109710(temp, D_00626368__00109710, 0x33);
    for (i = 0; i < 4; ++i) {
        if (*(u64 *)(key + i * 8) != temp[i])
            break;
    }
    if (i == 4) {
        *out = (f32)*(u8 *)(obj + 0x24);
        return 1;
    }

    func_003B2608__00109710(temp, D_00626378__00109710, 0x33);
    for (i = 0; i < 4; ++i) {
        if (*(u64 *)(key + i * 8) != temp[i])
            break;
    }
    if (i == 4) {
        result = *(s32 *)(obj + 0x1C) & 0x400;
        goto store_result;
    }

    func_003B2608__00109710(temp, D_00626398__00109710, 0x33);
    for (i = 0; i < 4; ++i) {
        if (*(u64 *)(key + i * 8) != temp[i])
            break;
    }
    if (i == 4) {
        result = *(s32 *)(obj + 0x1C) & 0x20000;
        goto store_result;
    }

    func_003B2608__00109710(temp, D_006263B0__00109710, 0x33);
    for (i = 0; i < 4; ++i) {
        if (*(u64 *)(key + i * 8) != temp[i])
            break;
    }
    if (i == 4) {
        result = *(s32 *)(obj + 0x1C) & 0x800000;
        goto store_result;
    }

    func_003B2608__00109710(temp, D_006263C8__00109710, 0x33);
    for (i = 0; i < 4; ++i) {
        if (*(u64 *)(key + i * 8) != temp[i])
            break;
    }
    if (i == 4) {
        result = func_00112CD4__00109710(obj);
        goto store_result;
    }

    func_003B2608__00109710(temp, D_006263D8__00109710, 0x33);
    for (i = 0; i < 4; ++i) {
        if (*(u64 *)(key + i * 8) != temp[i])
            break;
    }
    if (i == 4) {
        vt = *(u8 **)(obj + 0x00);
        result = ((s32 (*)(void *, void *, s32))*(u32 *)(vt + 0xE4))(
            obj + *(s16 *)(vt + 0xE0), key + 0x20, 4);
        goto store_result;
    }

    child = *(void **)(obj + 0x38);
    if (child != 0 && func_0012B380__00109710(child, key, out, arg3) != 0)
        return 1;

    child = *(void **)(obj + 0x34);
    if (child != 0 && func_00127518__00109710(child, key, out, arg3) != 0)
        return 1;

    return 0;

store_result:
    *out = result != 0 ? D_006263E4__00109710 : 0.0f;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0010922C", func_00109710);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0010922C", D_00626368);

INCLUDE_RODATA("asm/nonmatchings/cod/0010922C", D_00626378);

INCLUDE_RODATA("asm/nonmatchings/cod/0010922C", D_00626398);

INCLUDE_RODATA("asm/nonmatchings/cod/0010922C", D_006263B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010922C", D_006263C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010922C", D_006263D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010922C", D_006263E4);

INCLUDE_RODATA("asm/nonmatchings/cod/0010922C", D_006263E8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010922C", D_006263F0);
