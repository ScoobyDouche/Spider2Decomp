#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 210/210 seeds, cover 1.00 */
extern "C" M2C_UNK func_003B2608__00306690(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00648300__00306690 __asm__("D_00648300");
extern "C" M2C_UNK D_00648310__00306690 __asm__("D_00648310");

extern "C" s32 func_00306690(void *arg0, s64 *arg1, void *arg2) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_5;
    s64 *var_5_2;
    u32 var_6;
    u32 var_6_2;
    void *var_3;

    func_003B2608__00306690(sp, &D_00648300__00306690, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_6;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    var_3 = arg0 + 0x64;
    if (var_2 == 0) {
        goto block_8;
    }
    M2C_FIELD(arg0, f32 *, 0x64) = (f32) M2C_FIELD(arg2, f32 *, 0);
    goto block_17;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__00306690(sp, &D_00648310__00306690, 0x33);
    var_5_2 = arg1;
    var_6_2 = 0;
    var_4_2 = sp;
loop_9:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_7;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_9;
    }
    var_2_2 = 1;
block_12:
    if (var_2_2 == 0) {
        goto block_14;
    }
    goto block_16;
block_14:
    return 0;
block_16:
    var_3 = arg0 + 0x70;
    M2C_FIELD(arg0, f32 *, 0x70) = (f32) M2C_FIELD(arg2, f32 *, 0);
block_17:
    M2C_FIELD(var_3, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(var_3, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00306690", func_00306690);
#endif

extern "C" void func_003067A4(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* m2c --context */
extern "C" s32 func_00457A7C__003067AC(s32) __asm__("func_00457A7C");
extern "C" s32 func_00457E60__003067AC(s32, s32) __asm__("func_00457E60");
extern "C" void func_003067AC(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    M2C_UNK temp_5;
    M2C_UNK temp_6;
    M2C_UNK temp_7;
    u32 temp_2;
    u32 temp_2_10;
    u32 temp_2_4;
    u32 temp_2_7;
    void *temp_18;
    void *temp_19;
    void *temp_2_11;
    void *temp_2_12;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_4;
    void *temp_4_10;
    void *temp_4_11;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_4_5;
    void *temp_4_6;
    void *temp_4_7;
    void *temp_4_8;
    void *temp_4_9;
    void *var_20;
    void *var_21;

    temp_18 = arg0 + 0x34;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s8 *, 8) = 0;
    if (temp_18 != NULL) {
        func_00457A7C__003067AC((s32) temp_18);
    }
    temp_19 = arg0 + 0x40;
    var_20 = arg0 + 0x4C;
    if (temp_19 != NULL) {
        func_00457A7C__003067AC((s32) temp_19);
        var_20 = arg0 + 0x4C;
    }
    var_21 = arg0 + 0x58;
    if (var_20 != NULL) {
        func_00457A7C__003067AC((s32) var_20);
        var_21 = arg0 + 0x58;
    }
    if (var_21 != NULL) {
        func_00457A7C__003067AC((s32) var_21);
    }
    M2C_FIELD(arg0, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(M2C_FIELD(arg4, void **, 4), M2C_UNK *, 0));
    temp_3 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_3 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x10) = M2C_UNALIGNED32(M2C_FIELD(temp_3, M2C_UNK *, 4));
    temp_4 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_4 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x14) = M2C_UNALIGNED32(M2C_FIELD(temp_4, M2C_UNK *, 4));
    temp_3_2 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_3_2 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x18) = M2C_UNALIGNED32(M2C_FIELD(temp_3_2, M2C_UNK *, 4));
    temp_4_2 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_4_2 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x1C) = M2C_UNALIGNED32(M2C_FIELD(temp_4_2, M2C_UNK *, 4));
    temp_3_3 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_3_3 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x20) = M2C_UNALIGNED32(M2C_FIELD(temp_3_3, M2C_UNK *, 4));
    temp_4_3 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_4_3 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x24) = M2C_UNALIGNED32(M2C_FIELD(temp_4_3, M2C_UNK *, 4));
    temp_3_4 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_3_4 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x28) = M2C_UNALIGNED32(M2C_FIELD(temp_3_4, M2C_UNK *, 4));
    temp_4_4 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_4_4 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x2C) = M2C_UNALIGNED32(M2C_FIELD(temp_4_4, M2C_UNK *, 4));
    temp_3_5 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_3_5 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x30) = M2C_UNALIGNED32(M2C_FIELD(temp_3_5, M2C_UNK *, 4));
    temp_4_5 = M2C_FIELD(arg4, void **, 4) + 4;
    temp_2 = 4 - ((s32) temp_4_5 & 3);
    M2C_FIELD(arg4, void **, 4) = temp_4_5;
    if (temp_2 < 4U) {
        M2C_FIELD(arg4, void **, 4) = (void *) (temp_4_5 + temp_2);
    }
    temp_2_2 = M2C_FIELD(arg4, void **, 4);
    sp0 = M2C_UNALIGNED32(M2C_FIELD(temp_2_2, M2C_UNK *, 0));
    temp_2_3 = temp_2_2 + 4;
    M2C_FIELD(arg4, void **, 4) = temp_2_3;
    func_00457E60__003067AC((s32) temp_18, (s32) temp_2_3);
    temp_4_6 = M2C_FIELD(arg4, void **, 4) + sp0;
    temp_2_4 = 4 - ((s32) temp_4_6 & 3);
    M2C_FIELD(arg4, void **, 4) = temp_4_6;
    if (temp_2_4 < 4U) {
        M2C_FIELD(arg4, void **, 4) = (void *) (temp_4_6 + temp_2_4);
    }
    temp_2_5 = M2C_FIELD(arg4, void **, 4);
    sp4 = M2C_UNALIGNED32(M2C_FIELD(temp_2_5, M2C_UNK *, 0));
    temp_2_6 = temp_2_5 + 4;
    M2C_FIELD(arg4, void **, 4) = temp_2_6;
    func_00457E60__003067AC((s32) temp_19, (s32) temp_2_6);
    temp_4_7 = M2C_FIELD(arg4, void **, 4) + sp4;
    temp_2_7 = 4 - ((s32) temp_4_7 & 3);
    M2C_FIELD(arg4, void **, 4) = temp_4_7;
    if (temp_2_7 < 4U) {
        M2C_FIELD(arg4, void **, 4) = (void *) (temp_4_7 + temp_2_7);
    }
    temp_2_8 = M2C_FIELD(arg4, void **, 4);
    sp8 = M2C_UNALIGNED32(M2C_FIELD(temp_2_8, M2C_UNK *, 0));
    temp_2_9 = temp_2_8 + 4;
    M2C_FIELD(arg4, void **, 4) = temp_2_9;
    func_00457E60__003067AC((s32) var_20, (s32) temp_2_9);
    temp_4_8 = M2C_FIELD(arg4, void **, 4) + sp8;
    temp_2_10 = 4 - ((s32) temp_4_8 & 3);
    M2C_FIELD(arg4, void **, 4) = temp_4_8;
    if (temp_2_10 < 4U) {
        M2C_FIELD(arg4, void **, 4) = (void *) (temp_4_8 + temp_2_10);
    }
    temp_2_11 = M2C_FIELD(arg4, void **, 4);
    spC = M2C_UNALIGNED32(M2C_FIELD(temp_2_11, M2C_UNK *, 0));
    temp_2_12 = temp_2_11 + 4;
    M2C_FIELD(arg4, void **, 4) = temp_2_12;
    func_00457E60__003067AC((s32) var_21, (s32) temp_2_12);
    temp_3_6 = M2C_FIELD(arg4, void **, 4) + spC;
    M2C_FIELD(arg4, void **, 4) = temp_3_6;
    M2C_FIELD(arg0, M2C_UNK *, 0x64) = M2C_UNALIGNED32(M2C_FIELD(temp_3_6, M2C_UNK *, 0));
    temp_4_9 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_4_9 + 4);
    temp_5 = M2C_UNALIGNED32(M2C_FIELD(temp_4_9, M2C_UNK *, 4));
    M2C_FIELD(arg0, M2C_UNK *, 0x68) = temp_5;
    temp_3_7 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_3_7 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x6C) = M2C_UNALIGNED32(M2C_FIELD(temp_3_7, M2C_UNK *, 4));
    temp_4_10 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_4_10 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x70) = M2C_UNALIGNED32(M2C_FIELD(temp_4_10, M2C_UNK *, 4));
    temp_3_8 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_3_8 + 4);
    temp_7 = M2C_UNALIGNED32(M2C_FIELD(temp_3_8, M2C_UNK *, 4));
    M2C_FIELD(arg0, M2C_UNK *, 0x74) = temp_7;
    temp_4_11 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_4_11 + 4);
    temp_6 = M2C_UNALIGNED32(M2C_FIELD(temp_4_11, M2C_UNK *, 4));
    M2C_FIELD(arg0, M2C_UNK *, 0x78) = temp_6;
    M2C_FIELD(arg4, void **, 4) = (void *) (M2C_FIELD(arg4, void **, 4) + 4);
    temp_3_9 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(temp_3_9, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_3_9, s16 *, 0x58), temp_5, temp_6, temp_7);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00306690", func_003067AC);
#endif

extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_00306B70(s32 arg0) {
    func_00457DD0(arg0 + 0x34, 2);
    func_00457DD0(arg0 + 0x40, 2);
    func_00457DD0(arg0 + 0x4C, 2);
    func_00457DD0(arg0 + 0x58, 2);
}

extern "C" void func_00306C20__00306BC0(void *) __asm__("func_00306C20");
extern "C" void *D_005E1978__00306BC0 __asm__("D_005E1978");
extern "C" void *D_005E197C__00306BC0 __asm__("D_005E197C");

extern "C" void func_00306BC0(void *arg0) {
    void *temp_2;

    func_00306C20__00306BC0(arg0);
    if (M2C_FIELD(arg0, s32 *, 4) & 0x200) {
        M2C_FIELD(arg0, void **, 0xD0) = (void *) D_005E197C__00306BC0;
        D_005E197C__00306BC0 = arg0;
    } else {
        M2C_FIELD(arg0, void **, 0xD0) = (void *) D_005E1978__00306BC0;
        D_005E1978__00306BC0 = arg0;
    }
    temp_2 = M2C_FIELD(arg0, void **, 0xD0);
    if (temp_2 != NULL) {
        M2C_FIELD(temp_2, void **, 0xD4) = arg0;
    }
}

/* ghidra */
typedef void code(...);
extern "C" int D_005E1978;
extern "C" int D_005E197C;

extern "C" void func_00306C20(int param_1)
{
  int iVar1;
  if (!(0 == (*((int *) (param_1 + 0xd4)))))
  {
    *((s32 *) ((*((int *) (param_1 + 0xd4))) + 0xd0)) = *((s32 *) (0xd0 + param_1));
  }
  else
  {
    if (D_005E1978 == param_1)
    {
      D_005E1978 = *((int *) (0xd0 + param_1));
    }
    else
    {
      if (D_005E197C != param_1)
      {
        iVar1 = *((int *) (0xd0 + param_1));
        goto LAB_00306c68;
      }
      D_005E197C = *((int *) (0xd0 + param_1));
    }
  }
  iVar1 = *((int *) (0xd0 + param_1));
  LAB_00306c68:
  if (!(!(!(iVar1 == 0))))
  {
    *((s32 *) (iVar1 + 0xd4)) = *((s32 *) (param_1 + 0xd4));
    *((s32 *) (param_1 + 0xd4)) = 0;
  }
  else
  {
    *((s32 *) (param_1 + 0xd4)) = 0;
  }

  *((u32 *) (param_1 + 0xd0)) = 0;
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq 624/624 seeds, cover 0.97; arm 24/24 states, cover 0.12 (drafted by LLM) */
extern "C" u8 *D_005E197C__00306C84 __asm__("D_005E197C");
extern "C" u8 *D_005E1978__00306C84 __asm__("D_005E1978");
extern "C" u8 *D_005E2710__00306C84 __asm__("D_005E2710");
extern "C" f32 D_0064831C__00306C84 __asm__("D_0064831C");
extern "C" void func_00338EBC__00306C84(void *, f32) __asm__("func_00338EBC");

extern "C" void func_00306C84(f32 dt)
{
    u8 *obj;
    u8 *next;
    u8 *vt;
    u8 *entry;
    u8 *target;
    u8 *data;
    u8 *global;
    s32 delta;
    s32 mode;
    s32 flag;
    s32 apply;
    f32 scale;

    next = D_005E197C__00306C84;
    while (next != 0) {
        obj = next;
        vt = *(u8 **)obj;
        next = *(u8 **)(obj + 0xD0);
        delta = *(s16 *)(vt + 0x330);
        entry = vt + 0x330;
        target = obj + delta;

        if (((s32 (*)(void *, s32))*(u32 *)(vt + 0x1FC))
                (obj + *(s16 *)(vt + 0x1F8), delta)) {
            vt = *(u8 **)obj;
            data = ((u8 *(*)(void *))*(u32 *)(vt + 0x204))
                (obj + *(s16 *)(vt + 0x200));
            mode = *(s32 *)(data + 0x2C);

            switch (mode) {
            case 0:
                global = D_005E2710__00306C84;
                flag = *(s32 *)(data + 0x30);
                scale = *(f32 *)(global + 0x1A4) *
                        *(f32 *)(global + 0x1A8) *
                        *(f32 *)(global + 0x1AC);
                apply = flag != 0 && flag != 2;
                delta = apply;
                if (apply) {
                    scale *= *(f32 *)(data + 0x10);
                }
                break;

            case 1:
                scale = *(f32 *)(data + 0x0C);
                flag = *(s32 *)(data + 0x30);
                if (flag != 0 && flag != 2) {
                    scale *= *(f32 *)(data + 0x10);
                }
                break;

            case 2:
                global = D_005E2710__00306C84;
                scale = *(f32 *)(global + 0x1A4) *
                        *(f32 *)(global + 0x1A8) *
                        *(f32 *)(global + 0x1AC) *
                        *(f32 *)(data + 0x0C);
                flag = *(s32 *)(data + 0x30);
                if (flag != 0 && flag != 2) {
                    scale *= *(f32 *)(data + 0x10);
                }
                break;

            default:
                flag = *(s32 *)(data + 0x30);
                scale = D_0064831C__00306C84;
                if (flag != 0 && flag != 2) {
                    scale = *(f32 *)(data + 0x10);
                }
                break;
            }

            ((void (*)(void *, s32, s32, f32))*(u32 *)(entry + 0x04))
                (target, delta, 1, dt * scale);
        } else {
            global = D_005E2710__00306C84;
            scale = *(f32 *)(global + 0x1A4) *
                    *(f32 *)(global + 0x1A8) *
                    *(f32 *)(global + 0x1AC);

            ((void (*)(void *, f32))*(u32 *)(entry + 0x04))
                (target, dt * scale);
        }
    }

    next = D_005E1978__00306C84;
    while (next != 0) {
        obj = next;
        vt = *(u8 **)obj;
        target = obj + 0x120;
        next = *(u8 **)(obj + 0xD0);

        if (((s32 (*)(void *))*(u32 *)(vt + 0x1FC))
                (obj + *(s16 *)(vt + 0x1F8))) {
            vt = *(u8 **)obj;
            data = ((u8 *(*)(void *))*(u32 *)(vt + 0x204))
                (obj + *(s16 *)(vt + 0x200));
            mode = *(s32 *)(data + 0x2C);

            switch (mode) {
            case 0:
                global = D_005E2710__00306C84;
                flag = *(s32 *)(data + 0x30);
                scale = *(f32 *)(global + 0x1A4) *
                        *(f32 *)(global + 0x1A8) *
                        *(f32 *)(global + 0x1AC);
                if (flag != 0 && flag != 2) {
                    scale *= *(f32 *)(data + 0x10);
                }
                break;

            case 1:
                scale = *(f32 *)(data + 0x0C);
                flag = *(s32 *)(data + 0x30);
                if (flag != 0 && flag != 2) {
                    scale *= *(f32 *)(data + 0x10);
                }
                break;

            case 2:
                global = D_005E2710__00306C84;
                scale = *(f32 *)(global + 0x1A4) *
                        *(f32 *)(global + 0x1A8) *
                        *(f32 *)(global + 0x1AC) *
                        *(f32 *)(data + 0x0C);
                flag = *(s32 *)(data + 0x30);
                if (flag != 0 && flag != 2) {
                    scale *= *(f32 *)(data + 0x10);
                }
                break;

            default:
                flag = *(s32 *)(data + 0x30);
                scale = D_0064831C__00306C84;
                if (flag != 0 && flag != 2) {
                    scale = *(f32 *)(data + 0x10);
                }
                break;
            }
        } else {
            global = D_005E2710__00306C84;
            scale = *(f32 *)(global + 0x1A4) *
                    *(f32 *)(global + 0x1A8) *
                    *(f32 *)(global + 0x1AC);
        }

        func_00338EBC__00306C84(target, dt * scale);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00306690", func_00306C84);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own p, p2, p3 on to func_00310D24 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 27/27 seeds, cover 1.00 */
extern "C" f32 D_00648320__00306FF4 __asm__("D_00648320");
extern "C" f32 D_006852C8__00306FF4[3] __asm__("D_006852C8");
extern "C" void func_002FB0C8__00306FF4(void *) __asm__("func_002FB0C8");
extern "C" void func_0030201C__00306FF4(void *, s32) __asm__("func_0030201C");
extern "C" s32 func_00302130__00306FF4(void *) __asm__("func_00302130");
extern "C" void func_00303644__00306FF4(void *, s32) __asm__("func_00303644");
extern "C" void func_00306BC0__00306FF4(void *, s32, s32, void *) __asm__("func_00306BC0");
extern "C" void func_00310D24__00306FF4(u8 *, s32, s32) __asm__("func_00310D24");
extern "C" u8 *func_0040FD8C__00306FF4(void *) __asm__("func_0040FD8C");
typedef u8 *(*vf_00306FF4)(u8 *, s32, s32, void *);

extern "C" void func_00306FF4(u8 *p, s32 p2, s32 p3) {
  func_00310D24__00306FF4(p, p2, p3);
  u8 *r = func_0040FD8C__00306FF4(p + 0x198);
  u8 *vt;
  if (r != 0) {
    vt = *(u8 **)r;
    ((vf_00306FF4)*(void **)(vt + 0x7c))(r + *(s16 *)(vt + 0x78), p2, p3, r);
  }
  if (p2 != 0) {
    *(u8 *)(p + 0xf7) = 0;
    *(f32 *)(p + 0x118) = D_00648320__00306FF4;
  } else {
#define GET ((vf_00306FF4)*(void **)(*(u8 **)p + 0x234))(p + *(s16 *)(*(u8 **)p + 0x230), 0, p3, r)
    if (func_00302130__00306FF4(GET) != 0) {
      func_0030201C__00306FF4(GET, 0);
    }
    func_002FB0C8__00306FF4(GET);
    u8 *m = GET;
    f32 *d = (f32 *)(m + 0x2c);
    d[0] = D_006852C8__00306FF4[0];
    d[1] = D_006852C8__00306FF4[1];
    d[2] = D_006852C8__00306FF4[2];
    func_00303644__00306FF4(GET, 0);
  }
  func_00306BC0__00306FF4(p, p2, p3, r);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00306690", func_00306FF4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.98; ARM 24/24 states, cover 0.97 */
/* m2c --context */
extern "C" void func_002FB0C8__00307134(void *) __asm__("func_002FB0C8");
extern "C" void func_002FFD00__00307134(void *, s32) __asm__("func_002FFD00");
extern "C" void func_0030201C__00307134(void *, s32) __asm__("func_0030201C");
extern "C" s32 func_00302130__00307134(void *) __asm__("func_00302130");
extern "C" void func_00303644__00307134(void *, s32) __asm__("func_00303644");
extern "C" void func_00306BC0__00307134(void *) __asm__("func_00306BC0");
extern "C" void func_0030AD58__00307134(void *) __asm__("func_0030AD58");
extern "C" void func_00312A38__00307134(void *) __asm__("func_00312A38");
extern "C" M2C_UNK D_006852C8__00307134 __asm__("D_006852C8");

extern "C" void func_00307134(void *arg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_12;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_4;
    void *temp_5;
    void *temp_5_2;
    void *temp_7;

    temp_3 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x22C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x228)) == 0) {
        func_00312A38__00307134(arg0);
    }
    temp_3_2 = M2C_FIELD(arg0, void **, 0);
    func_002FFD00__00307134(M2C_FIELD(temp_3_2, void *(**)(...), 0x234)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x230)), 1);
    temp_3_3 = M2C_FIELD(arg0, void **, 0);
    temp_2 = M2C_FIELD(temp_3_3, void *(**)(...), 0x234)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x230));
    M2C_FIELD(temp_2, s32 *, 0xC) = (s32) (M2C_FIELD(temp_2, s32 *, 0xC) | 0x10000000);
    temp_5 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(M2C_FIELD(temp_5, void *(**)(void *, void *), 0x234)((void *)arg0 + M2C_FIELD(temp_5, s16 *, 0x230), temp_5), f32 *, 0x10) = 1.0f;
    temp_3_4 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(M2C_FIELD(temp_3_4, void *(**)(...), 0x234)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x230)), f32 *, 0x14) = 1.0f;
    temp_3_5 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(M2C_FIELD(temp_3_5, void *(**)(...), 0x234)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x230)), f32 *, 0x84) = 0.75f;
    temp_3_6 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(M2C_FIELD(temp_3_6, void *(**)(...), 0x234)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x230)), f32 *, 0x80) = 0.75f;
    temp_3_7 = M2C_FIELD(arg0, void **, 0);
    if (func_00302130__00307134(M2C_FIELD(temp_3_7, void *(**)(...), 0x234)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x230))) != 0) {
        temp_3_8 = M2C_FIELD(arg0, void **, 0);
        func_0030201C__00307134(M2C_FIELD(temp_3_8, void *(**)(...), 0x234)((void *)arg0 + M2C_FIELD(temp_3_8, s16 *, 0x230)), 0);
    }
    func_002FB0C8__00307134(M2C_FIELD(M2C_FIELD(arg0, void **, 0), void *(**)(void *), 0x234)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s16 *, 0x230)));
    temp_3_9 = M2C_FIELD(arg0, void **, 0);
    temp_2_2 = M2C_FIELD(temp_3_9, void *(**)(...), 0x234)((void *)arg0 + M2C_FIELD(temp_3_9, s16 *, 0x230));
    temp_4 = temp_2_2 + 0x2C;
    M2C_FIELD(temp_2_2, f32 *, 0x2C) = (f32) M2C_FIELD(&D_006852C8__00307134, f32 *, 0);
    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(&D_006852C8__00307134, f32 *, 4);
    M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(&D_006852C8__00307134, f32 *, 8);
    temp_3_10 = M2C_FIELD(arg0, void **, 0);
    func_00303644__00307134(M2C_FIELD(temp_3_10, void *(**)(...), 0x234)((void *)arg0 + M2C_FIELD(temp_3_10, s16 *, 0x230)), 0);
    temp_7 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) ((M2C_FIELD(arg0, s32 *, 4) & ~0x40) | 0x1000);
    M2C_FIELD(temp_7, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, void *), 0x7C)((void *)arg0 + M2C_FIELD(temp_7, s16 *, 0x78), 1, 0, temp_7);
    temp_2_3 = arg0 + 0xF8;
    M2C_FIELD(arg0, s8 *, 0xF0) = 1;
    temp_3_11 = arg0 + 0x104;
    M2C_FIELD(arg0, s8 *, 0xF1) = 1;
    temp_5_2 = arg0 + 0xE4;
    M2C_FIELD(arg0, s8 *, 0xF2) = 1;
    M2C_FIELD(arg0, f32 *, 0xF8) = (f32) M2C_FIELD(&D_006852C8__00307134, f32 *, 0);
    M2C_FIELD(temp_2_3, f32 *, 4) = (f32) M2C_FIELD(&D_006852C8__00307134, f32 *, 4);
    M2C_FIELD(temp_2_3, f32 *, 8) = (f32) M2C_FIELD(&D_006852C8__00307134, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x104) = (f32) M2C_FIELD(&D_006852C8__00307134, f32 *, 0);
    M2C_FIELD(temp_3_11, f32 *, 4) = (f32) M2C_FIELD(&D_006852C8__00307134, f32 *, 4);
    M2C_FIELD(temp_3_11, f32 *, 8) = (f32) M2C_FIELD(&D_006852C8__00307134, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xE4) = (f32) M2C_FIELD(&D_006852C8__00307134, f32 *, 0);
    M2C_FIELD(temp_5_2, f32 *, 4) = (f32) M2C_FIELD(&D_006852C8__00307134, f32 *, 4);
    M2C_FIELD(temp_5_2, f32 *, 8) = (f32) M2C_FIELD(&D_006852C8__00307134, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x110) = 0x1E;
    M2C_FIELD(arg0, f32 *, 0x114) = -1.0f;
    M2C_FIELD(arg0, s8 *, 0xF5) = 1;
    M2C_FIELD(arg0, s32 *, 0x188) = 0;
    M2C_FIELD(arg0, s8 *, 0xF3) = 0;
    M2C_FIELD(arg0, s8 *, 0xF4) = 1;
    M2C_FIELD(arg0, s8 *, 0xF6) = 0;
    M2C_FIELD(arg0, s8 *, 0xF7) = 0;
    if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
        func_0030AD58__00307134(arg0);
    }
    temp_2_4 = M2C_FIELD(arg0, void **, 0x30);
    temp_3_12 = arg0 + 0xD8;
    M2C_FIELD(arg0, f32 *, 0xD8) = (f32) M2C_FIELD(temp_2_4, f32 *, 0x20);
    temp_2_5 = temp_2_4 + 0x20;
    M2C_FIELD(temp_3_12, f32 *, 4) = (f32) M2C_FIELD(temp_2_5, f32 *, 4);
    M2C_FIELD(temp_3_12, f32 *, 8) = (f32) M2C_FIELD(temp_2_5, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x118) = 0.25f;
    func_00306BC0__00307134(arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00306690", func_00307134);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_00313808__00307424(void *, s32, s32) __asm__("func_00313808");
extern "C" void func_003B239C__00307424(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_00307134__00307424(void *) __asm__("func_00307134");
extern "C" s32 D_005E1CB8__00307424 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0064B9D0__00307424 __asm__("D_0064B9D0");

extern "C" s32 *func_00307424(void *arg0, s32 arg1, s32 arg2) {
    void *temp_16;
    void *temp_17;

    temp_16 = arg0 + 0x120;
    func_00313808__00307424(arg0, arg1, arg2);
    temp_17 = arg0 + 0x140;
    M2C_FIELD(arg0, s8 *, 0xF0) = 0;
    M2C_FIELD(arg0, s8 *, 0xF1) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0064B9D0__00307424;
    M2C_FIELD(arg0, s8 *, 0xF2) = 0;
    M2C_FIELD(arg0, s8 *, 0xF3) = 0;
    M2C_FIELD(arg0, s8 *, 0xF4) = 0;
    M2C_FIELD(arg0, s8 *, 0xF5) = 0;
    M2C_FIELD(arg0, s8 *, 0xF6) = 0;
    M2C_FIELD(arg0, s8 *, 0xF7) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    func_003B239C__00307424(temp_16);
    func_003B239C__00307424(temp_17);
    M2C_FIELD(arg0, s32 *, 0x170) = 0;
    M2C_FIELD(arg0, s32 *, 0x174) = 0;
    M2C_FIELD(arg0, s8 *, 0x184) = 0;
    M2C_FIELD(temp_16, s32 *, 0x44) = 0;
    M2C_FIELD(temp_16, f32 *, 0x40) = 1.0f;
    M2C_FIELD(temp_16, s32 *, 0x48) = 0;
    func_003B239C__00307424(temp_17);
    M2C_FIELD(temp_17, s8 *, 0x1F) = 3;
    M2C_FIELD(temp_16, s32 *, 0x4C) = 0;
    func_003B239C__00307424(temp_16);
    M2C_FIELD(temp_16, s16 *, 0x5C) = 0;
    M2C_FIELD(temp_16, s16 *, 0x5E) = 0;
    M2C_FIELD(temp_16, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x174) = 0;
    M2C_FIELD(temp_16, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s8 *, 0x184) = 0;
    M2C_FIELD(temp_16, s32 *, 0x60) = 5;
    M2C_FIELD(arg0, s32 *, 0x198) = 0;
    if (D_005E1CB8__00307424 == 0) {
        M2C_FIELD(arg0, s32 *, 0xD0) = 0;
        M2C_FIELD(arg0, s32 *, 0xD4) = 0;
        func_00307134__00307424(arg0);
    }
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00306690", func_00307424);
#endif

extern "C" int func_00307524(void) {
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_0030AD58__0030752C(void *) __asm__("func_0030AD58");
extern "C" u8 * func_0030B684__0030752C(void *) __asm__("func_0030B684");
extern "C" void func_0030C9E8__0030752C(void *, void *) __asm__("func_0030C9E8");
extern "C" void func_00449180__0030752C(void *, void *, void *) __asm__("func_00449180");
extern "C" void func_0044A024__0030752C(void *, void *) __asm__("func_0044A024");
extern "C" f32 D_006853B0__0030752C[] __asm__("D_006853B0");

static inline u8 *call_0030752C(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void put_0030752C(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void add_0030752C(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] + b[0], y = a[1] + b[1], z = a[2] + b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_0030752C(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void times_0030752C(f32 *to, f32 *a, f32 k) {
    f32 x = a[0] * k, y = a[1] * k, z = a[2] * k;
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_0030752C(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
/* a body's matrix, brought up to date */
static inline f32 *place_0030752C(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__0030752C(o);
    return *(f32 **)(o + 0x30);
}
/* a point brought into a body's own space */
static inline void into_0030752C(f32 *to, f32 *m, f32 *d) {
    f32 x = dot_0030752C(m, d), y = dot_0030752C(m + 4, d), z = dot_0030752C(m + 8, d);
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
struct Matrix_0030752C { f32 m[16]; };
struct Work_0030752C {
    Matrix_0030752C m;
    f32 at[4], v[4], w[10][4];
};
/* o's scale, a vector it returns through a pointer */
static inline f32 *scale_0030752C(u8 *o, f32 *to) {
    u8 *vt = *(u8 **)o;
    ((void (*)(void *, void *))*(u32 *)(vt + 0x3AC))(to, o + *(s16 *)(vt + 0x3A8));
    return to;
}
/* puts a thing where what it is fixed to has it, or remembers which way it faces */
extern "C" void func_0030752C(u8 *self) {
    Work_0030752C f __attribute__((aligned(16)));
    f32 *off = (f32 *)(self + 0xF8), *m;
    u8 *base;
    if (*(u8 **)(self + 0x3C) == 0) {
        if (!(*(s32 *)(call_0030752C(self, 0x230) + 0xC) & 1)) put_0030752C((f32 *)(self + 0xD8), place_0030752C(self) + 8);
        return;
    }
    base = func_0030B684__0030752C(*(u8 **)(self + 0x3C));
    f.m = *(Matrix_0030752C *)D_006853B0__0030752C;
    if (*(s8 *)(self + 0xF0) != 0) func_0044A024__0030752C(&f.m, self + 0xD8);
    put_0030752C(f.at, place_0030752C(*(u8 **)(self + 0x3C)) + 12);
    if (base != 0 && call_0030752C(base, 0xA8) != 0) {
        m = place_0030752C(base);
        sub_0030752C(f.w[0], f.at, m + 12);
        into_0030752C(f.at, m, f.w[0]);
        put_0030752C(f.v, f.at);
        f.at[0] *= scale_0030752C(base, f.v)[0];
        f.at[1] *= scale_0030752C(base, f.v)[1];
        f.at[2] *= scale_0030752C(base, f.v)[2];
        func_00449180__0030752C(f.v, place_0030752C(base), f.at);
        put_0030752C(f.at, f.v);
        times_0030752C(f.w[4], place_0030752C(base), off[0]);
        times_0030752C(f.w[3], f.w[4], scale_0030752C(base, f.w[5])[0]);
        add_0030752C(f.w[2], f.at, f.w[3]);
        times_0030752C(f.w[6], place_0030752C(base) + 4, off[1]);
        add_0030752C(f.w[1], f.w[2], f.w[6]);
        times_0030752C(f.w[8], place_0030752C(base) + 8, off[2]);
        times_0030752C(f.w[7], f.w[8], scale_0030752C(base, f.w[9])[2]);
        add_0030752C(f.v, f.w[1], f.w[7]);
    } else {
        times_0030752C(f.w[2], place_0030752C(base), off[0]);
        add_0030752C(f.w[1], f.at, f.w[2]);
        times_0030752C(f.w[3], place_0030752C(base) + 4, off[1]);
        add_0030752C(f.w[0], f.w[1], f.w[3]);
        times_0030752C(f.w[4], place_0030752C(base) + 8, off[2]);
        add_0030752C(f.v, f.w[0], f.w[4]);
    }
    put_0030752C(f.m.m + 12, f.v);
    func_0030C9E8__0030752C(self, &f.m);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00306690", func_0030752C);
#endif
