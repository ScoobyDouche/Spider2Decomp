#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 33/33 seeds, cover 0.98; arm 24/24 states, cover 0.97 (drafted by LLM) */
extern "C" u8 *D_005E20C4__00371D40 __asm__("D_005E20C4");
extern "C" u8 D_00652060__00371D40[] __asm__("D_00652060");
extern "C" u8 D_00654E98__00371D40[] __asm__("D_00654E98");
extern "C" u8 D_00654EA8__00371D40[] __asm__("D_00654EA8");
extern "C" u8 D_00654EC0__00371D40[] __asm__("D_00654EC0");
extern "C" u8 D_00654ED8__00371D40[] __asm__("D_00654ED8");
extern "C" u8 D_00654EE8__00371D40[] __asm__("D_00654EE8");
extern "C" u8 D_00654F00__00371D40[] __asm__("D_00654F00");
extern "C" u8 D_00654F10__00371D40[] __asm__("D_00654F10");
extern "C" u8 D_00654F28__00371D40[] __asm__("D_00654F28");
extern "C" u8 D_00654F40__00371D40[] __asm__("D_00654F40");
extern "C" u8 D_00654F60__00371D40[] __asm__("D_00654F60");
extern "C" u8 D_00654F70__00371D40[] __asm__("D_00654F70");
extern "C" u8 D_00654F88__00371D40[] __asm__("D_00654F88");
extern "C" u8 D_00654FA0__00371D40[] __asm__("D_00654FA0");
extern "C" u8 D_00654FB8__00371D40[] __asm__("D_00654FB8");
extern "C" u8 D_00654FD0__00371D40[] __asm__("D_00654FD0");
extern "C" u8 D_00654FF0__00371D40[] __asm__("D_00654FF0");
extern "C" u8 D_00655000__00371D40[] __asm__("D_00655000");
extern "C" u8 D_00655018__00371D40[] __asm__("D_00655018");
extern "C" u8 D_00655028__00371D40[] __asm__("D_00655028");
extern "C" u8 D_00655038__00371D40[] __asm__("D_00655038");
extern "C" u8 D_00655050__00371D40[] __asm__("D_00655050");

extern "C" s32 func_0034A930__00371D40(void *, void *) __asm__("func_0034A930");
extern "C" s32 func_0034A9DC__00371D40(void *, void *) __asm__("func_0034A9DC");
extern "C" s32 func_0034AA94__00371D40(void *, s32) __asm__("func_0034AA94");
extern "C" void func_00386B50__00371D40(void *) __asm__("func_00386B50");
extern "C" s32 func_0038E404__00371D40(void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_0038E404");
extern "C" void func_003B2608__00371D40(void *, void *, s32) __asm__("func_003B2608");
extern "C" s32 func_003B2A8C__00371D40(void *, void *, s32) __asm__("func_003B2A8C");
extern "C" void *func_00457D84__00371D40(void *, s32) __asm__("func_00457D84");
extern "C" void func_00457DD0__00371D40(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__00371D40(void *, void *) __asm__("func_00457E14");
extern "C" s32 func_00458394__00371D40(void *, void *, void *) __asm__("func_00458394");

extern "C" void func_00371D40(void *arg0)
{
    u8 frame[0x50];
    u8 *p = (u8 *)arg0;
    u8 *obj;
    u8 *previous;
    u8 *vt;
    u8 *number = frame + 0x20;
    u8 *name = frame + 0x30;
    s32 result;
    s32 i;

    func_003B2608__00371D40(frame, D_00654E98__00371D40, 0xE);
    result = func_003B2A8C__00371D40(frame, frame + 0x40, 0);
    func_0038E404__00371D40(p + 0x54, result, 0, 0, 0, 0, 0, 0);

    *(s32 *)(p + 0x58) = func_0034AA94__00371D40(*(void **)(p + 0x54), 1);
    *(s32 *)(p + 0x5C) = func_0034AA94__00371D40(*(void **)(p + 0x54), 2);
    *(s32 *)(p + 0x60) = func_0034AA94__00371D40(*(void **)(p + 0x54), 3);
    *(s32 *)(p + 0x64) = func_0034AA94__00371D40(*(void **)(p + 0x54), 4);

    for (i = 0; i <= 0x2C; i += 4) {
        if (i == 0x10)
            continue;
        obj = *(u8 **)(p + i);
        if (obj) {
            vt = *(u8 **)(obj + 0x04);
            ((void (*)(void *, void *, void *))*(u32 *)(vt + 0x14))(
                obj + *(s16 *)(vt + 0x10), *(void **)(p + 0x54), obj);
        }
    }

    previous = *(u8 **)(p + 0x44);
    if (previous) {
        vt = *(u8 **)(previous + 0x04);
        ((void (*)(void *, void *, void *))*(u32 *)(vt + 0x14))(
            previous + *(s16 *)(vt + 0x10), *(void **)(p + 0x54), previous);
    }

    obj = *(u8 **)(p + 0x30);
    if (obj) {
        vt = *(u8 **)(obj + 0x2C);
        ((void (*)(void *, void *, void *))*(u32 *)(vt + 0x14))(
            obj + *(s16 *)(vt + 0x10), obj, previous);
    }

    obj = *(u8 **)(p + 0x3C);
    if (obj) {
        vt = *(u8 **)(obj + 0x04);
        ((void (*)(void *, void *, void *))*(u32 *)(vt + 0x14))(
            obj + *(s16 *)(vt + 0x10), *(void **)(p + 0x54), obj);
    }

    obj = *(u8 **)(p + 0x48);
    if (obj) {
        vt = *(u8 **)(obj + 0x04);
        ((void (*)(void *, void *, void *))*(u32 *)(vt + 0x14))(
            obj + *(s16 *)(vt + 0x10), *(void **)(p + 0x54), obj);
    }

    obj = *(u8 **)(p + 0x50);
    if (obj)
        func_00386B50__00371D40(obj);

    obj = *(u8 **)(*(u8 **)(D_005E20C4__00371D40 + 0x0C) + 0x30);
    vt = *(u8 **)(obj + 0x5C);
    ((void (*)(void *, void *, void *))*(u32 *)(vt + 0x174))(
        obj + *(s16 *)(vt + 0x170), *(void **)(p + 0x54), obj);

    *(s32 *)(p + 0xA0) = func_0034A930__00371D40(*(void **)(p + 0x54), D_00654EA8__00371D40);
    *(s32 *)(p + 0xA4) = func_0034A930__00371D40(*(void **)(p + 0x54), D_00654EC0__00371D40);
    *(s32 *)(p + 0xA8) = func_0034A930__00371D40(*(void **)(p + 0x54), D_00654ED8__00371D40);
    *(s32 *)(p + 0xAC) = func_0034A930__00371D40(*(void **)(p + 0x54), D_00654EE8__00371D40);
    *(s32 *)(p + 0xB0) = func_0034A930__00371D40(*(void **)(p + 0x54), D_00654F00__00371D40);
    *(s32 *)(p + 0xB4) = func_0034A930__00371D40(*(void **)(p + 0x54), D_00654F10__00371D40);
    *(s32 *)(p + 0xB8) = func_0034A930__00371D40(*(void **)(p + 0x54), D_00654F28__00371D40);
    *(s32 *)(p + 0xBC) = func_0034A930__00371D40(*(void **)(p + 0x54), D_00654F40__00371D40);
    *(s32 *)(p + 0xC0) = func_0034A930__00371D40(*(void **)(p + 0x54), D_00654F60__00371D40);
    *(s32 *)(p + 0xC4) = func_0034A930__00371D40(*(void **)(p + 0x54), D_00654F70__00371D40);
    *(s32 *)(p + 0xCC) = func_0034A930__00371D40(*(void **)(p + 0x54), D_00654ED8__00371D40);
    *(s32 *)(p + 0xD0) = func_0034A930__00371D40(*(void **)(p + 0x54), D_00654F88__00371D40);
    *(s32 *)(p + 0xD4) = func_0034A930__00371D40(*(void **)(p + 0x54), D_00654FA0__00371D40);
    *(s32 *)(p + 0xD8) = func_0034A930__00371D40(*(void **)(p + 0x54), D_00654FB8__00371D40);
    *(s32 *)(p + 0xDC) = func_0034A930__00371D40(*(void **)(p + 0x54), D_00654FD0__00371D40);
    *(s32 *)(p + 0xE0) = func_0034A930__00371D40(*(void **)(p + 0x54), D_00654FF0__00371D40);

    for (i = 1; i < 11; ++i) {
        func_00457D84__00371D40(number, i);
        if (i < 10) {
            func_00458394__00371D40(name, D_00652060__00371D40, number);
            func_00457E14__00371D40(number, name);
            func_00457DD0__00371D40(name, 2);
        }
        func_00458394__00371D40(name, D_00655000__00371D40, number);
        *(s32 *)(p + 0xE0 + i * 4) =
            func_0034A930__00371D40(*(void **)(p + 0x54), *(void **)name);
        func_00457DD0__00371D40(name, 2);
        func_00457DD0__00371D40(number, 2);
    }

    *(s32 *)(p + 0x80) = func_0034A9DC__00371D40(*(void **)(p + 0x54), D_00655018__00371D40);
    *(s32 *)(p + 0x7C) = func_0034A9DC__00371D40(*(void **)(p + 0x54), D_00655028__00371D40);
    *(s32 *)(p + 0x84) = func_0034A9DC__00371D40(*(void **)(p + 0x54), D_00655038__00371D40);
    *(s32 *)(p + 0x88) = func_0034A9DC__00371D40(*(void **)(p + 0x54), D_00655050__00371D40);

    obj = *(u8 **)(p + 0x90);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32, void *))*(u32 *)(vt + 0xEC))(
        obj + *(s16 *)(vt + 0xE8), 0x2C, obj);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00371D40", func_00371D40);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 133/133 seeds, cover 0.78 */
extern "C" M2C_UNK func_0034BC58__003722C0(s32, f32) __asm__("func_0034BC58");
extern "C" M2C_UNK func_0034BE34__003722C0(void *, M2C_UNK, M2C_UNK) __asm__("func_0034BE34");
extern "C" M2C_UNK func_00373F84__003722C0(void *) __asm__("func_00373F84");
extern "C" M2C_UNK func_0037418C__003722C0(void *, f32) __asm__("func_0037418C");
extern "C" M2C_UNK func_00374514__003722C0(void *) __asm__("func_00374514");
extern "C" M2C_UNK func_003748E4__003722C0() __asm__("func_003748E4");
extern "C" s32 func_0037DB00__003722C0() __asm__("func_0037DB00");
extern "C" M2C_UNK func_00385904__003722C0(void *, f32) __asm__("func_00385904");
extern "C" M2C_UNK func_00386B6C__003722C0(s32, f32) __asm__("func_00386B6C");
extern "C" M2C_UNK func_0038A720__003722C0(s32, f32, s32) __asm__("func_0038A720");
extern "C" M2C_UNK func_0038BDA4__003722C0(void *, f32) __asm__("func_0038BDA4");
extern "C" M2C_UNK func_00457D84__003722C0(void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00457D84");
extern "C" void *D_005E20CC__003722C0 __asm__("D_005E20CC");
extern "C" void *D_00608314__003722C0 __asm__("D_00608314");

extern "C" void func_003722C0(void *arg0, f32 fparg0) {
    f32 sp0;
    s32 sp[1];
    f32 sp4;
    f32 sp10;
    f32 sp14;
    f32 sp20;
    f32 sp24;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f0_8;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f13;
    f32 temp_f13_2;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f20_3;
    f32 temp_f20_4;
    f32 temp_f20_5;
    f32 temp_f21;
    f32 temp_f2;
    s32 temp_4;
    s32 temp_4_3;
    s32 var_18;
    s32 var_2;
    u32 var_16;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_12;
    void *temp_2_13;
    void *temp_2_14;
    void *temp_2_15;
    void *temp_2_16;
    void *temp_2_17;
    void *temp_2_18;
    void *temp_2_19;
    void *temp_2_20;
    void *temp_2_21;
    void *temp_2_22;
    void *temp_2_23;
    void *temp_2_24;
    void *temp_2_25;
    void *temp_2_26;
    void *temp_2_27;
    void *temp_2_28;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_4_2;
    void *temp_5;
    void *temp_5_10;
    void *temp_5_11;
    void *temp_5_12;
    void *temp_5_13;
    void *temp_5_14;
    void *temp_5_15;
    void *temp_5_16;
    void *temp_5_17;
    void *temp_5_18;
    void *temp_5_19;
    void *temp_5_20;
    void *temp_5_21;
    void *temp_5_22;
    void *temp_5_23;
    void *temp_5_2;
    void *temp_5_3;
    void *temp_5_4;
    void *temp_5_5;
    void *temp_5_6;
    void *temp_5_7;
    void *temp_5_8;
    void *temp_5_9;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_6_4;
    void *temp_6_5;

    func_00374514__003722C0(arg0);
    func_003748E4__003722C0();
    if (M2C_FIELD(D_005E20CC__003722C0, s8 *, 0x1E) != 0) {
        goto block_2;
    }
    goto block_5;
block_2:
    func_0038BDA4__003722C0(D_005E20CC__003722C0, fparg0);
    temp_5 = M2C_FIELD(arg0, void **, 0x110);
    if (temp_5 == NULL) {
        goto block_100;
    }
    temp_2 = M2C_FIELD(temp_5, void **, 0x4C);
    M2C_FIELD(temp_2, void (**)(void *, void *, f32), 0x8C)((void *)temp_5 + M2C_FIELD(temp_2, s16 *, 0x88), temp_5, fparg0);
    return;
block_5:
    if (M2C_FIELD(arg0, s8 *, 0x17C) != 0) {
        goto block_7;
    }
    goto block_9;
block_7:
    func_00373F84__003722C0(arg0);
    return;
block_9:
    var_18 = 0;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), s8 *, 0x28) != 0) {
        goto block_12;
    }
    if (M2C_FIELD(D_00608314__003722C0, s32 *, 0x200) != 0) {
        goto block_12;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s8 *, 0xC4) == 0) {
        goto block_13;
    }
block_12:
    var_18 = 1;
block_13:
    var_16 = 0;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), u16 *, 4) == 0) {
        goto block_20;
    }
loop_15:
    var_2 = var_16 & 0xFFFF;
    if (var_16 != 1) {
        goto block_18;
    }
    if (var_18 != 0) {
        goto block_19;
    }
    var_2 = var_16 & 0xFFFF;
block_18:
    func_0034BC58__003722C0(M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0) + (var_2 * 0x24), fparg0);
block_19:
    var_16 += 1;
    if (var_16 < (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), u16 *, 4)) {
        goto loop_15;
    }
block_20:
    temp_5_2 = M2C_FIELD(arg0, void **, 0);
    if (temp_5_2 == NULL) {
        goto block_22;
    }
    temp_2_2 = M2C_FIELD(temp_5_2, void **, 4);
    M2C_FIELD(temp_2_2, void (**)(void *, void *, f32), 0x1C)((void *)temp_5_2 + M2C_FIELD(temp_2_2, s16 *, 0x18), temp_5_2, fparg0);
block_22:
    temp_5_3 = M2C_FIELD(arg0, void **, 4);
    if (temp_5_3 == NULL) {
        goto block_24;
    }
    temp_2_3 = M2C_FIELD(temp_5_3, void **, 4);
    M2C_FIELD(temp_2_3, void (**)(void *, void *, f32), 0x1C)((void *)temp_5_3 + M2C_FIELD(temp_2_3, s16 *, 0x18), temp_5_3, fparg0);
block_24:
    temp_5_4 = M2C_FIELD(arg0, void **, 8);
    if (temp_5_4 == NULL) {
        goto block_26;
    }
    temp_2_4 = M2C_FIELD(temp_5_4, void **, 4);
    M2C_FIELD(temp_2_4, void (**)(void *, void *, f32), 0x1C)((void *)temp_5_4 + M2C_FIELD(temp_2_4, s16 *, 0x18), temp_5_4, fparg0);
block_26:
    temp_5_5 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_5_5 == NULL) {
        goto block_28;
    }
    temp_2_5 = M2C_FIELD(temp_5_5, void **, 4);
    M2C_FIELD(temp_2_5, void (**)(void *, void *, f32), 0x1C)((void *)temp_5_5 + M2C_FIELD(temp_2_5, s16 *, 0x18), temp_5_5, fparg0);
block_28:
    temp_5_6 = M2C_FIELD(arg0, void **, 0x18);
    if (temp_5_6 == NULL) {
        goto block_30;
    }
    temp_2_6 = M2C_FIELD(temp_5_6, void **, 4);
    M2C_FIELD(temp_2_6, void (**)(void *, void *, f32), 0x1C)((void *)temp_5_6 + M2C_FIELD(temp_2_6, s16 *, 0x18), temp_5_6, fparg0);
block_30:
    temp_5_7 = M2C_FIELD(arg0, void **, 0x1C);
    if (temp_5_7 == NULL) {
        goto block_32;
    }
    temp_2_7 = M2C_FIELD(temp_5_7, void **, 4);
    M2C_FIELD(temp_2_7, void (**)(void *, void *, f32), 0x1C)((void *)temp_5_7 + M2C_FIELD(temp_2_7, s16 *, 0x18), temp_5_7, fparg0);
block_32:
    temp_5_8 = M2C_FIELD(arg0, void **, 0x14);
    if (temp_5_8 == NULL) {
        goto block_34;
    }
    temp_2_8 = M2C_FIELD(temp_5_8, void **, 4);
    M2C_FIELD(temp_2_8, void (**)(void *, void *, f32), 0x1C)((void *)temp_5_8 + M2C_FIELD(temp_2_8, s16 *, 0x18), temp_5_8, fparg0);
block_34:
    temp_4 = M2C_FIELD(arg0, s32 *, 0x68);
    if (temp_4 == 0) {
        goto block_36;
    }
    func_0038A720__003722C0(temp_4, fparg0, (s32)0);
block_36:
    temp_5_9 = M2C_FIELD(arg0, void **, 0x110);
    if (temp_5_9 == NULL) {
        goto block_38;
    }
    temp_2_9 = M2C_FIELD(temp_5_9, void **, 0x4C);
    M2C_FIELD(temp_2_9, void (**)(void *, void *, f32), 0x8C)((void *)temp_5_9 + M2C_FIELD(temp_2_9, s16 *, 0x88), temp_5_9, fparg0);
block_38:
    temp_5_10 = M2C_FIELD(arg0, void **, 0x30);
    if (temp_5_10 == NULL) {
        goto block_40;
    }
    temp_2_10 = M2C_FIELD(temp_5_10, void **, 0x2C);
    M2C_FIELD(temp_2_10, void (**)(void *, void *, f32), 0x1C)((void *)temp_5_10 + M2C_FIELD(temp_2_10, s16 *, 0x18), temp_5_10, fparg0);
block_40:
    temp_5_11 = M2C_FIELD(arg0, void **, 0x2C);
    if (temp_5_11 == NULL) {
        goto block_42;
    }
    temp_2_11 = M2C_FIELD(temp_5_11, void **, 4);
    M2C_FIELD(temp_2_11, void (**)(void *, void *, f32), 0x1C)((void *)temp_5_11 + M2C_FIELD(temp_2_11, s16 *, 0x18), temp_5_11, fparg0);
block_42:
    temp_5_12 = M2C_FIELD(arg0, void **, 0x34);
    if (temp_5_12 == NULL) {
        goto block_44;
    }
    temp_2_12 = M2C_FIELD(temp_5_12, void **, 4);
    M2C_FIELD(temp_2_12, void (**)(void *, void *, f32), 0x1C)((void *)temp_5_12 + M2C_FIELD(temp_2_12, s16 *, 0x18), temp_5_12, fparg0);
block_44:
    temp_5_13 = M2C_FIELD(arg0, void **, 0x38);
    if (temp_5_13 == NULL) {
        goto block_46;
    }
    temp_2_13 = M2C_FIELD(temp_5_13, void **, 4);
    M2C_FIELD(temp_2_13, void (**)(void *, void *, f32), 0x1C)((void *)temp_5_13 + M2C_FIELD(temp_2_13, s16 *, 0x18), temp_5_13, fparg0);
block_46:
    temp_5_14 = M2C_FIELD(arg0, void **, 0x3C);
    if (temp_5_14 == NULL) {
        goto block_48;
    }
    temp_2_14 = M2C_FIELD(temp_5_14, void **, 4);
    M2C_FIELD(temp_2_14, void (**)(void *, void *, f32), 0x1C)((void *)temp_5_14 + M2C_FIELD(temp_2_14, s16 *, 0x18), temp_5_14, fparg0);
block_48:
    temp_5_15 = M2C_FIELD(arg0, void **, 0x40);
    if (temp_5_15 == NULL) {
        goto block_50;
    }
    temp_2_15 = M2C_FIELD(temp_5_15, void **, 4);
    M2C_FIELD(temp_2_15, void (**)(void *, void *, f32), 0x1C)((void *)temp_5_15 + M2C_FIELD(temp_2_15, s16 *, 0x18), temp_5_15, fparg0);
block_50:
    temp_5_16 = M2C_FIELD(arg0, void **, 0x44);
    if (temp_5_16 == NULL) {
        goto block_52;
    }
    temp_2_16 = M2C_FIELD(temp_5_16, void **, 4);
    M2C_FIELD(temp_2_16, void (**)(void *, void *, f32), 0x1C)((void *)temp_5_16 + M2C_FIELD(temp_2_16, s16 *, 0x18), temp_5_16, fparg0);
block_52:
    temp_5_17 = M2C_FIELD(arg0, void **, 0x48);
    if (temp_5_17 == NULL) {
        goto block_54;
    }
    temp_2_17 = M2C_FIELD(temp_5_17, void **, 4);
    M2C_FIELD(temp_2_17, void (**)(void *, void *, f32), 0x1C)((void *)temp_5_17 + M2C_FIELD(temp_2_17, s16 *, 0x18), temp_5_17, fparg0);
block_54:
    temp_4_2 = M2C_FIELD(arg0, void **, 0x4C);
    if (temp_4_2 == NULL) {
        goto block_56;
    }
    func_00385904__003722C0(temp_4_2, fparg0);
block_56:
    temp_4_3 = M2C_FIELD(arg0, s32 *, 0x50);
    if (temp_4_3 == 0) {
        goto block_58;
    }
    func_00386B6C__003722C0(temp_4_3, fparg0);
block_58:
    if (M2C_FIELD(arg0, void **, 0xC) == NULL) {
        goto block_61;
    }
    if (func_0037DB00__003722C0() == 0) {
        goto block_61;
    }
    temp_5_18 = M2C_FIELD(arg0, void **, 0xC);
    temp_2_18 = M2C_FIELD(temp_5_18, void **, 4);
    M2C_FIELD(temp_2_18, void (**)(void *, void *, f32), 0x1C)((void *)temp_5_18 + M2C_FIELD(temp_2_18, s16 *, 0x18), temp_5_18, fparg0);
block_61:
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x148);
    if (temp_f0 > 0.0f) {
        goto block_63;
    }
    goto block_68;
block_63:
    temp_f0_2 = temp_f0 - fparg0;
    M2C_FIELD(arg0, f32 *, 0x148) = temp_f0_2;
    if (!(temp_f0_2 > 0.0f)) {
        goto block_66;
    }
    func_0037418C__003722C0(arg0, M2C_FIELD(arg0, f32 *, 0x150) + (fparg0 * M2C_FIELD(arg0, f32 *, 0x14C)));
    goto block_67;
block_66:
    func_0037418C__003722C0(arg0, M2C_FIELD(arg0, f32 *, 0x154));
    M2C_FIELD(arg0, f32 *, 0x148) = -1.0f;
block_67:
block_68:
    if (!(M2C_FIELD(arg0, f32 *, 0x13C) > 0.0f)) {
        goto block_71;
    }
    temp_f0_3 = M2C_FIELD(arg0, f32 *, 0x13C) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x13C) = temp_f0_3;
    if (!(temp_f0_3 <= 0.0f)) {
        goto block_71;
    }
    func_0034BE34__003722C0(M2C_FIELD(arg0, void **, 0x60), 1, 0);
block_71:
    temp_f0_4 = M2C_FIELD(arg0, f32 *, 0x144);
    if (temp_f0_4 > 0.0f) {
        goto block_73;
    }
    goto block_77;
block_73:
    temp_f0_5 = temp_f0_4 - fparg0;
    M2C_FIELD(arg0, f32 *, 0x144) = temp_f0_5;
    if (!(temp_f0_5 <= 0.0f)) {
        goto block_76;
    }
    temp_6 = M2C_FIELD(arg0, void **, 0x8C);
    temp_2_19 = M2C_FIELD(temp_6, void **, 0x4C);
    M2C_FIELD(temp_2_19, void (**)(void *, M2C_UNK, void *), 0x1E4)((void *)temp_6 + M2C_FIELD(temp_2_19, s16 *, 0x1E0), 0, temp_6);
block_76:
block_77:
    if (!(M2C_FIELD(arg0, f32 *, 0x140) > 0.0f)) {
        goto block_98;
    }
    temp_f20 = M2C_FIELD(arg0, f32 *, 0x140) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x140) = temp_f20;
    if (M2C_FIELD(arg0, s8 *, 0x176) == 0) {
        goto block_84;
    }
    temp_f20_2 = temp_f20 - 2.5f;
    if (temp_f20_2 <= 0.0f) {
        goto block_81;
    }
    goto block_83;
block_81:
    M2C_FIELD(arg0, s8 *, 0x176) = 0;
    func_00457D84__003722C0(sp, M2C_FIELD(arg0, s32 *, 0x134), (s32)0, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0);
    temp_6_2 = M2C_FIELD(arg0, void **, 0x84);
    temp_2_20 = M2C_FIELD(temp_6_2, void **, 0x4C);
    M2C_FIELD(temp_2_20, void (**)(void *, void *, void *), 0xF4)((void *)temp_6_2 + M2C_FIELD(temp_2_20, s16 *, 0xF0), sp, temp_6_2);
    func_00457D84__003722C0(sp, M2C_FIELD(arg0, s32 *, 0x138), (s32)0, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0);
    temp_6_3 = M2C_FIELD(arg0, void **, 0x88);
    temp_2_21 = M2C_FIELD(temp_6_3, void **, 0x4C);
    M2C_FIELD(temp_2_21, void (**)(void *, void *, void *), 0xF4)((void *)temp_6_3 + M2C_FIELD(temp_2_21, s16 *, 0xF0), sp, temp_6_3);
    goto block_84;
block_83:
    temp_f20_3 = 1.0f - (2.0f * temp_f20_2);
    func_00457D84__003722C0(sp, (s32) ((f32) M2C_FIELD(arg0, s32 *, 0x134) * temp_f20_3), (s32)0, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0);
    temp_6_4 = M2C_FIELD(arg0, void **, 0x84);
    temp_2_22 = M2C_FIELD(temp_6_4, void **, 0x4C);
    M2C_FIELD(temp_2_22, void (**)(void *, void *, void *), 0xF4)((void *)temp_6_4 + M2C_FIELD(temp_2_22, s16 *, 0xF0), sp, temp_6_4);
    func_00457D84__003722C0(sp, (s32) ((f32) M2C_FIELD(arg0, s32 *, 0x138) * temp_f20_3), (s32)0, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0);
    temp_6_5 = M2C_FIELD(arg0, void **, 0x88);
    temp_2_23 = M2C_FIELD(temp_6_5, void **, 0x4C);
    M2C_FIELD(temp_2_23, void (**)(void *, void *, void *), 0xF4)((void *)temp_6_5 + M2C_FIELD(temp_2_23, s16 *, 0xF0), sp, temp_6_5);
block_84:
    temp_f0_6 = M2C_FIELD(arg0, f32 *, 0x158);
    if (temp_f0_6 > 0.0f) {
        goto block_86;
    }
    goto block_93;
block_86:
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x64), s8 *, 0x21) == 0) {
        goto block_89;
    }
    goto block_93;
block_89:
    temp_f0_7 = temp_f0_6 - fparg0;
    M2C_FIELD(arg0, f32 *, 0x158) = temp_f0_7;
    if (!(temp_f0_7 < 0.0f)) {
        goto block_92;
    }
    M2C_FIELD(arg0, f32 *, 0x158) = 0.0f;
block_92:
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x158);
    temp_f20_4 = 1.0f - temp_f1;
    temp_f12 = temp_f1 * M2C_FIELD(arg0, f32 *, 0x164);
    temp_f0_8 = temp_f20_4 * M2C_FIELD(arg0, f32 *, 0x170);
    temp_f2 = temp_f20_4 * M2C_FIELD(arg0, f32 *, 0x16C);
    temp_f13 = temp_f1 * M2C_FIELD(arg0, f32 *, 0x168);
    sp10 = temp_f12;
    sp14 = temp_f13;
    temp_f20_5 = (temp_f1 * M2C_FIELD(arg0, f32 *, 0x15C)) + (temp_f20_4 * M2C_FIELD(arg0, f32 *, 0x160));
    sp24 = temp_f0_8;
    sp20 = temp_f2;
    temp_f13_2 = temp_f13 + temp_f0_8;
    temp_f12_2 = temp_f12 + temp_f2;
    temp_5_19 = M2C_FIELD(arg0, void **, 0x84);
    temp_f21 = temp_f20_5 * 20.0f;
    sp4 = temp_f13_2;
    sp0 = temp_f12_2;
    temp_2_24 = M2C_FIELD(temp_5_19, void **, 0x4C);
    M2C_FIELD(temp_2_24, void (**)(void *, void *, f32, f32), 0xFC)((void *)temp_5_19 + M2C_FIELD(temp_2_24, s16 *, 0xF8), temp_5_19, temp_f12_2, temp_f13_2 - temp_f21);
    temp_5_20 = M2C_FIELD(arg0, void **, 0x88);
    temp_2_25 = M2C_FIELD(temp_5_20, void **, 0x4C);
    M2C_FIELD(temp_2_25, void (**)(void *, void *, f32, f32), 0xFC)((void *)temp_5_20 + M2C_FIELD(temp_2_25, s16 *, 0xF8), temp_5_20, temp_f12_2, temp_f13_2 + temp_f21);
    temp_5_21 = M2C_FIELD(arg0, void **, 0x84);
    temp_2_26 = M2C_FIELD(temp_5_21, void **, 0x4C);
    M2C_FIELD(temp_2_26, void (**)(void *, void *, f32), 0xBC)((void *)temp_5_21 + M2C_FIELD(temp_2_26, s16 *, 0xB8), temp_5_21, temp_f20_5);
    temp_5_22 = M2C_FIELD(arg0, void **, 0x88);
    temp_2_27 = M2C_FIELD(temp_5_22, void **, 0x4C);
    M2C_FIELD(temp_2_27, void (**)(void *, void *, f32), 0xBC)((void *)temp_5_22 + M2C_FIELD(temp_2_27, s16 *, 0xB8), temp_5_22, temp_f20_5);
block_93:
    if (!(M2C_FIELD(arg0, f32 *, 0x140) <= 0.0f)) {
        goto block_98;
    }
    if (M2C_FIELD(arg0, f32 *, 0x158) > 0.0f) {
        goto block_96;
    }
    if (M2C_FIELD(arg0, s8 *, 0x174) == 0) {
        goto block_97;
    }
block_96:
    M2C_FIELD(arg0, f32 *, 0x140) = 0.01f;
    goto block_98;
block_97:
    func_0034BE34__003722C0(M2C_FIELD(arg0, void **, 0x64), 1, 0);
block_98:
    temp_5_23 = M2C_FIELD(arg0, void **, 0x7C);
    if (temp_5_23 == NULL) {
        goto block_100;
    }
    temp_2_28 = M2C_FIELD(temp_5_23, void **, 0x4C);
    M2C_FIELD(temp_2_28, void (**)(void *, void *, f32), 0x7C)((void *)temp_5_23 + M2C_FIELD(temp_2_28, s16 *, 0x78), temp_5_23, fparg0);
block_100:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00371D40", func_003722C0);
#endif

/* m2c --context */
extern "C" void func_00385950__00372A38(void *) __asm__("func_00385950");
extern "C" void func_003871FC__00372A38(void *) __asm__("func_003871FC");
extern "C" void func_0038ACC4__00372A38(void *) __asm__("func_0038ACC4");
struct func_00372A38_V1B { char pad[4]; };
struct func_00372A38_V1 : func_00372A38_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void f(); };
struct func_00372A38_V2B { char pad[4]; };
struct func_00372A38_V2 : func_00372A38_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void f(); };
struct func_00372A38_V3B { char pad[4]; };
struct func_00372A38_V3 : func_00372A38_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void f(); };
extern "C" void func_00372A38(void *arg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_5;
    void *temp_5_2;
    void *temp_5_3;

    temp_5 = M2C_FIELD(arg0, void **, 8);
    if (temp_5 != NULL) {
        temp_2 = M2C_FIELD(temp_5, void **, 4);
        ((func_00372A38_V1 *)temp_5)->f();
    }
    temp_5_2 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_5_2 != NULL) {
        temp_2_2 = M2C_FIELD(temp_5_2, void **, 4);
        ((func_00372A38_V2 *)temp_5_2)->f();
    }
    temp_5_3 = M2C_FIELD(arg0, void **, 0x14);
    if (temp_5_3 != NULL) {
        temp_2_3 = M2C_FIELD(temp_5_3, void **, 4);
        ((func_00372A38_V3 *)temp_5_3)->f();
    }
    temp_4 = M2C_FIELD(arg0, void **, 0x4C);
    if (temp_4 != NULL) {
        func_00385950__00372A38(temp_4);
    }
    temp_4_2 = M2C_FIELD(arg0, void **, 0x68);
    if (temp_4_2 != NULL) {
        func_0038ACC4__00372A38(temp_4_2);
    }
    func_003871FC__00372A38(M2C_FIELD(arg0, void **, 0x50));
}

/* m2c --context */
extern "C" void func_00374514__00372AE8(void) __asm__("func_00374514");
extern "C" void func_00372AE8(void *arg0, f32 fparg0) {
    void *temp_2;
    void *temp_5;

    func_00374514__00372AE8();
    temp_5 = M2C_FIELD(arg0, void **, 0x110);
    if (temp_5 != NULL) {
        temp_2 = M2C_FIELD(temp_5, void **, 0x4C);
        M2C_FIELD(temp_2, void (**)(void *, f32), 0x8C)((char *)temp_5 + M2C_FIELD(temp_2, s16 *, 0x88), fparg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 627/627 seeds, cover 0.90 */
extern "C" s32 func_0037DB00__00372B38() __asm__("func_0037DB00");
extern "C" void func_00385888__00372B38(void *) __asm__("func_00385888");
extern "C" void func_003872E8__00372B38(s32) __asm__("func_003872E8");
extern "C" void func_0038A7A4__00372B38(s32) __asm__("func_0038A7A4");
extern "C" void func_0038BD58__00372B38(void *) __asm__("func_0038BD58");
extern "C" void func_0051A4D0__00372B38(M2C_UNK) __asm__("func_0051A4D0");
extern "C" void func_0051A570__00372B38(M2C_UNK) __asm__("func_0051A570");
extern "C" void func_0051A580__00372B38(M2C_UNK) __asm__("func_0051A580");
extern "C" void func_0051C73C__00372B38(M2C_UNK) __asm__("func_0051C73C");
extern "C" void func_0051C7E0__00372B38() __asm__("func_0051C7E0");
extern "C" M2C_UNK D_005E20A8__00372B38 __asm__("D_005E20A8");
extern "C" void *D_00608314__00372B38 __asm__("D_00608314");

extern "C" void func_00372B38(void *arg0) {
    M2C_UNK (*temp_5_11)(void *);
    M2C_UNK (*temp_5_13)(void *);
    M2C_UNK (*temp_5_15)(void *);
    M2C_UNK (*temp_5_17)(void *);
    M2C_UNK (*temp_5_19)(void *);
    M2C_UNK (*temp_5_21)(void *);
    M2C_UNK (*temp_5_23)(void *);
    M2C_UNK (*temp_5_25)(void *);
    M2C_UNK (*temp_5_27)(void *);
    M2C_UNK (*temp_5_29)(void *);
    M2C_UNK (*temp_5_31)(void *);
    M2C_UNK (*temp_5_33)(void *);
    M2C_UNK (*temp_5_35)(void *);
    M2C_UNK (*temp_5_38)(void *);
    M2C_UNK (*temp_5_4)(void *);
    M2C_UNK (*temp_5_42)(void *);
    M2C_UNK (*temp_5_43)(void *);
    M2C_UNK (*temp_5_44)(void *);
    M2C_UNK (*temp_5_46)(void *);
    M2C_UNK (*temp_5_54)(void *);
    M2C_UNK (*temp_5_6)(void *);
    M2C_UNK (*temp_5_8)(void *);
    M2C_UNK (*temp_6)(void *, void *);
    s32 temp_3_39;
    s32 var_18;
    u32 var_16_2;
    void **var_16;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_12;
    void *temp_2_13;
    void *temp_2_14;
    void *temp_2_15;
    void *temp_2_16;
    void *temp_2_17;
    void *temp_2_18;
    void *temp_2_19;
    void *temp_2_20;
    void *temp_2_21;
    void *temp_2_22;
    void *temp_2_23;
    void *temp_2_24;
    void *temp_2_25;
    void *temp_2_26;
    void *temp_2_27;
    void *temp_2_28;
    void *temp_2_29;
    void *temp_2_2;
    void *temp_2_30;
    void *temp_2_31;
    void *temp_2_32;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_12;
    void *temp_3_13;
    void *temp_3_14;
    void *temp_3_15;
    void *temp_3_16;
    void *temp_3_17;
    void *temp_3_18;
    void *temp_3_19;
    void *temp_3_20;
    void *temp_3_21;
    void *temp_3_22;
    void *temp_3_23;
    void *temp_3_24;
    void *temp_3_25;
    void *temp_3_26;
    void *temp_3_27;
    void *temp_3_28;
    void *temp_3_29;
    void *temp_3_2;
    void *temp_3_30;
    void *temp_3_31;
    void *temp_3_32;
    void *temp_3_33;
    void *temp_3_34;
    void *temp_3_35;
    void *temp_3_36;
    void *temp_3_37;
    void *temp_3_38;
    void *temp_3_3;
    void *temp_3_40;
    void *temp_3_41;
    void *temp_3_42;
    void *temp_3_43;
    void *temp_3_44;
    void *temp_3_45;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_4;
    void *temp_5;
    void *temp_5_10;
    void *temp_5_12;
    void *temp_5_14;
    void *temp_5_16;
    void *temp_5_18;
    void *temp_5_20;
    void *temp_5_22;
    void *temp_5_24;
    void *temp_5_26;
    void *temp_5_28;
    void *temp_5_2;
    void *temp_5_30;
    void *temp_5_32;
    void *temp_5_34;
    void *temp_5_36;
    void *temp_5_37;
    void *temp_5_39;
    void *temp_5_3;
    void *temp_5_40;
    void *temp_5_41;
    void *temp_5_45;
    void *temp_5_47;
    void *temp_5_48;
    void *temp_5_49;
    void *temp_5_50;
    void *temp_5_51;
    void *temp_5_52;
    void *temp_5_53;
    void *temp_5_5;
    void *temp_5_7;
    void *temp_5_9;
    void *var_19;

    if ((M2C_FIELD(M2C_FIELD(&D_005E20A8__00372B38, void **, 0x24), s8 *, 0x1E) != 0) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x110), s32 *, 0x50) == 0)) {
        func_0051C73C__00372B38(0);
        func_0051A580__00372B38(0);
        func_0051A570__00372B38(0);
        temp_5 = M2C_FIELD(arg0, void **, 0x110);
        if (temp_5 != NULL) {
            temp_2 = M2C_FIELD(temp_5, void **, 0x4C);
            M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *), 0x94)((void *)temp_5 + M2C_FIELD(temp_2, s16 *, 0x90), temp_5);
        }
        func_0038BD58__00372B38(M2C_FIELD(&D_005E20A8__00372B38, void **, 0x24));
        func_0051C7E0__00372B38();
        return;
    }
    func_0051C73C__00372B38(0);
    func_0051A4D0__00372B38(2);
    temp_5_2 = M2C_FIELD(arg0, void **, 0x30);
    if (M2C_FIELD(temp_5_2, s8 *, 0x28) != 0) {
        temp_2_2 = M2C_FIELD(temp_5_2, void **, 0x2C);
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *), 0x24)((void *)temp_5_2 + M2C_FIELD(temp_2_2, s16 *, 0x20), temp_5_2);
    } else {
        var_19 = arg0 + 0x6C;
        if (M2C_FIELD(D_00608314__00372B38, s32 *, 0x200) == 0) {
            temp_5_3 = M2C_FIELD(arg0, void **, 0);
            if (temp_5_3 != NULL) {
                temp_3 = M2C_FIELD(temp_5_3, void **, 4);
                if (M2C_FIELD(temp_3, s32 (**)(void *, void *), 0x2C)((void *)temp_5_3 + M2C_FIELD(temp_3, s16 *, 0x28), temp_5_3) != 0) {
                    temp_3_2 = M2C_FIELD(arg0, void **, 0);
                    temp_2_3 = M2C_FIELD(temp_3_2, void **, 4);
                    temp_5_4 = M2C_FIELD(temp_2_3, M2C_UNK (**)(void *), 0x24);
                    temp_5_4((void *)temp_3_2 + M2C_FIELD(temp_2_3, s16 *, 0x20));
                }
            }
            temp_5_5 = M2C_FIELD(arg0, void **, 4);
            if (temp_5_5 != NULL) {
                temp_3_3 = M2C_FIELD(temp_5_5, void **, 4);
                if (M2C_FIELD(temp_3_3, s32 (**)(void *, void *), 0x2C)((void *)temp_5_5 + M2C_FIELD(temp_3_3, s16 *, 0x28), temp_5_5) != 0) {
                    temp_3_4 = M2C_FIELD(arg0, void **, 4);
                    temp_2_4 = M2C_FIELD(temp_3_4, void **, 4);
                    temp_5_6 = M2C_FIELD(temp_2_4, M2C_UNK (**)(void *), 0x24);
                    temp_5_6((void *)temp_3_4 + M2C_FIELD(temp_2_4, s16 *, 0x20));
                }
            }
            temp_5_7 = M2C_FIELD(arg0, void **, 8);
            if (temp_5_7 != NULL) {
                temp_3_5 = M2C_FIELD(temp_5_7, void **, 4);
                if (M2C_FIELD(temp_3_5, s32 (**)(void *, void *), 0x2C)((void *)temp_5_7 + M2C_FIELD(temp_3_5, s16 *, 0x28), temp_5_7) != 0) {
                    temp_3_6 = M2C_FIELD(arg0, void **, 8);
                    temp_2_5 = M2C_FIELD(temp_3_6, void **, 4);
                    temp_5_8 = M2C_FIELD(temp_2_5, M2C_UNK (**)(void *), 0x24);
                    temp_5_8((void *)temp_3_6 + M2C_FIELD(temp_2_5, s16 *, 0x20));
                }
            }
            temp_5_9 = M2C_FIELD(arg0, void **, 0x7C);
            if ((temp_5_9 != NULL) && ((M2C_FIELD(arg0, s8 *, 0x177) != 0) || (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s8 *, 0x21) != 0))) {
                temp_2_6 = M2C_FIELD(temp_5_9, void **, 0x4C);
                M2C_FIELD(temp_2_6, M2C_UNK (**)(void *, void *), 0x84)((void *)temp_5_9 + M2C_FIELD(temp_2_6, s16 *, 0x80), temp_5_9);
            }
            temp_5_10 = M2C_FIELD(arg0, void **, 0x10);
            if (temp_5_10 != NULL) {
                temp_3_7 = M2C_FIELD(temp_5_10, void **, 4);
                if (M2C_FIELD(temp_3_7, s32 (**)(void *, void *), 0x2C)((void *)temp_5_10 + M2C_FIELD(temp_3_7, s16 *, 0x28), temp_5_10) != 0) {
                    temp_3_8 = M2C_FIELD(arg0, void **, 0x10);
                    temp_2_7 = M2C_FIELD(temp_3_8, void **, 4);
                    temp_5_11 = M2C_FIELD(temp_2_7, M2C_UNK (**)(void *), 0x24);
                    temp_5_11((void *)temp_3_8 + M2C_FIELD(temp_2_7, s16 *, 0x20));
                }
            }
            temp_5_12 = M2C_FIELD(arg0, void **, 0x14);
            if (temp_5_12 != NULL) {
                temp_3_9 = M2C_FIELD(temp_5_12, void **, 4);
                if (M2C_FIELD(temp_3_9, s32 (**)(void *, void *), 0x2C)((void *)temp_5_12 + M2C_FIELD(temp_3_9, s16 *, 0x28), temp_5_12) != 0) {
                    temp_3_10 = M2C_FIELD(arg0, void **, 0x14);
                    temp_2_8 = M2C_FIELD(temp_3_10, void **, 4);
                    temp_5_13 = M2C_FIELD(temp_2_8, M2C_UNK (**)(void *), 0x24);
                    temp_5_13((void *)temp_3_10 + M2C_FIELD(temp_2_8, s16 *, 0x20));
                }
            }
            temp_5_14 = M2C_FIELD(arg0, void **, 0x18);
            if (temp_5_14 != NULL) {
                temp_3_11 = M2C_FIELD(temp_5_14, void **, 4);
                if (M2C_FIELD(temp_3_11, s32 (**)(void *, void *), 0x2C)((void *)temp_5_14 + M2C_FIELD(temp_3_11, s16 *, 0x28), temp_5_14) != 0) {
                    temp_3_12 = M2C_FIELD(arg0, void **, 0x18);
                    temp_2_9 = M2C_FIELD(temp_3_12, void **, 4);
                    temp_5_15 = M2C_FIELD(temp_2_9, M2C_UNK (**)(void *), 0x24);
                    temp_5_15((void *)temp_3_12 + M2C_FIELD(temp_2_9, s16 *, 0x20));
                }
            }
            temp_5_16 = M2C_FIELD(arg0, void **, 0x1C);
            if (temp_5_16 != NULL) {
                temp_3_13 = M2C_FIELD(temp_5_16, void **, 4);
                if (M2C_FIELD(temp_3_13, s32 (**)(void *, void *), 0x2C)((void *)temp_5_16 + M2C_FIELD(temp_3_13, s16 *, 0x28), temp_5_16) != 0) {
                    temp_3_14 = M2C_FIELD(arg0, void **, 0x1C);
                    temp_2_10 = M2C_FIELD(temp_3_14, void **, 4);
                    temp_5_17 = M2C_FIELD(temp_2_10, M2C_UNK (**)(void *), 0x24);
                    temp_5_17((void *)temp_3_14 + M2C_FIELD(temp_2_10, s16 *, 0x20));
                }
            }
            temp_5_18 = M2C_FIELD(arg0, void **, 0x20);
            if (temp_5_18 != NULL) {
                temp_3_15 = M2C_FIELD(temp_5_18, void **, 4);
                if (M2C_FIELD(temp_3_15, s32 (**)(void *, void *), 0x2C)((void *)temp_5_18 + M2C_FIELD(temp_3_15, s16 *, 0x28), temp_5_18) != 0) {
                    temp_3_16 = M2C_FIELD(arg0, void **, 0x20);
                    temp_2_11 = M2C_FIELD(temp_3_16, void **, 4);
                    temp_5_19 = M2C_FIELD(temp_2_11, M2C_UNK (**)(void *), 0x24);
                    temp_5_19((void *)temp_3_16 + M2C_FIELD(temp_2_11, s16 *, 0x20));
                }
            }
            temp_5_20 = M2C_FIELD(arg0, void **, 0x24);
            if (temp_5_20 != NULL) {
                temp_3_17 = M2C_FIELD(temp_5_20, void **, 4);
                if (M2C_FIELD(temp_3_17, s32 (**)(void *, void *), 0x2C)((void *)temp_5_20 + M2C_FIELD(temp_3_17, s16 *, 0x28), temp_5_20) != 0) {
                    temp_3_18 = M2C_FIELD(arg0, void **, 0x24);
                    temp_2_12 = M2C_FIELD(temp_3_18, void **, 4);
                    temp_5_21 = M2C_FIELD(temp_2_12, M2C_UNK (**)(void *), 0x24);
                    temp_5_21((void *)temp_3_18 + M2C_FIELD(temp_2_12, s16 *, 0x20));
                }
            }
            temp_5_22 = M2C_FIELD(arg0, void **, 0x28);
            if (temp_5_22 != NULL) {
                temp_3_19 = M2C_FIELD(temp_5_22, void **, 4);
                if (M2C_FIELD(temp_3_19, s32 (**)(void *, void *), 0x2C)((void *)temp_5_22 + M2C_FIELD(temp_3_19, s16 *, 0x28), temp_5_22) != 0) {
                    temp_3_20 = M2C_FIELD(arg0, void **, 0x28);
                    temp_2_13 = M2C_FIELD(temp_3_20, void **, 4);
                    temp_5_23 = M2C_FIELD(temp_2_13, M2C_UNK (**)(void *), 0x24);
                    temp_5_23((void *)temp_3_20 + M2C_FIELD(temp_2_13, s16 *, 0x20));
                }
            }
            temp_5_24 = M2C_FIELD(arg0, void **, 0x2C);
            if (temp_5_24 != NULL) {
                temp_3_21 = M2C_FIELD(temp_5_24, void **, 4);
                if (M2C_FIELD(temp_3_21, s32 (**)(void *, void *), 0x2C)((void *)temp_5_24 + M2C_FIELD(temp_3_21, s16 *, 0x28), temp_5_24) != 0) {
                    temp_3_22 = M2C_FIELD(arg0, void **, 0x2C);
                    temp_2_14 = M2C_FIELD(temp_3_22, void **, 4);
                    temp_5_25 = M2C_FIELD(temp_2_14, M2C_UNK (**)(void *), 0x24);
                    temp_5_25((void *)temp_3_22 + M2C_FIELD(temp_2_14, s16 *, 0x20));
                }
            }
            temp_5_26 = M2C_FIELD(arg0, void **, 0x3C);
            if (temp_5_26 != NULL) {
                temp_3_23 = M2C_FIELD(temp_5_26, void **, 4);
                if (M2C_FIELD(temp_3_23, s32 (**)(void *, void *), 0x2C)((void *)temp_5_26 + M2C_FIELD(temp_3_23, s16 *, 0x28), temp_5_26) != 0) {
                    temp_3_24 = M2C_FIELD(arg0, void **, 0x3C);
                    temp_2_15 = M2C_FIELD(temp_3_24, void **, 4);
                    temp_5_27 = M2C_FIELD(temp_2_15, M2C_UNK (**)(void *), 0x24);
                    temp_5_27((void *)temp_3_24 + M2C_FIELD(temp_2_15, s16 *, 0x20));
                }
            }
            temp_5_28 = M2C_FIELD(arg0, void **, 0x38);
            if (temp_5_28 != NULL) {
                temp_3_25 = M2C_FIELD(temp_5_28, void **, 4);
                if (M2C_FIELD(temp_3_25, s32 (**)(void *, void *), 0x2C)((void *)temp_5_28 + M2C_FIELD(temp_3_25, s16 *, 0x28), temp_5_28) != 0) {
                    temp_3_26 = M2C_FIELD(arg0, void **, 0x38);
                    temp_2_16 = M2C_FIELD(temp_3_26, void **, 4);
                    temp_5_29 = M2C_FIELD(temp_2_16, M2C_UNK (**)(void *), 0x24);
                    temp_5_29((void *)temp_3_26 + M2C_FIELD(temp_2_16, s16 *, 0x20));
                }
            }
            temp_5_30 = M2C_FIELD(arg0, void **, 0x40);
            if (temp_5_30 != NULL) {
                temp_3_27 = M2C_FIELD(temp_5_30, void **, 4);
                if (M2C_FIELD(temp_3_27, s32 (**)(void *, void *), 0x2C)((void *)temp_5_30 + M2C_FIELD(temp_3_27, s16 *, 0x28), temp_5_30) != 0) {
                    temp_3_28 = M2C_FIELD(arg0, void **, 0x40);
                    temp_2_17 = M2C_FIELD(temp_3_28, void **, 4);
                    temp_5_31 = M2C_FIELD(temp_2_17, M2C_UNK (**)(void *), 0x24);
                    temp_5_31((void *)temp_3_28 + M2C_FIELD(temp_2_17, s16 *, 0x20));
                }
            }
            temp_5_32 = M2C_FIELD(arg0, void **, 0x44);
            if (temp_5_32 != NULL) {
                temp_3_29 = M2C_FIELD(temp_5_32, void **, 4);
                if (M2C_FIELD(temp_3_29, s32 (**)(void *, void *), 0x2C)((void *)temp_5_32 + M2C_FIELD(temp_3_29, s16 *, 0x28), temp_5_32) != 0) {
                    temp_3_30 = M2C_FIELD(arg0, void **, 0x44);
                    temp_2_18 = M2C_FIELD(temp_3_30, void **, 4);
                    temp_5_33 = M2C_FIELD(temp_2_18, M2C_UNK (**)(void *), 0x24);
                    temp_5_33((void *)temp_3_30 + M2C_FIELD(temp_2_18, s16 *, 0x20));
                }
            }
            temp_5_34 = M2C_FIELD(arg0, void **, 0x48);
            if (temp_5_34 != NULL) {
                temp_3_31 = M2C_FIELD(temp_5_34, void **, 4);
                if (M2C_FIELD(temp_3_31, s32 (**)(void *, void *), 0x2C)((void *)temp_5_34 + M2C_FIELD(temp_3_31, s16 *, 0x28), temp_5_34) != 0) {
                    temp_3_32 = M2C_FIELD(arg0, void **, 0x48);
                    temp_2_19 = M2C_FIELD(temp_3_32, void **, 4);
                    temp_5_35 = M2C_FIELD(temp_2_19, M2C_UNK (**)(void *), 0x24);
                    temp_5_35((void *)temp_3_32 + M2C_FIELD(temp_2_19, s16 *, 0x20));
                }
            }
            if ((M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(&D_005E20A8__00372B38, void **, 0x1C), void **, 0xC), void **, 8), s8 *, 0x1E5) != 0) && ((M2C_FIELD(arg0, f32 *, 0x140) > 0.0f) || (M2C_FIELD(M2C_FIELD(arg0, void **, 0x64), s8 *, 0x21) != 0))) {
                temp_5_36 = M2C_FIELD(arg0, void **, 0x84);
                if (temp_5_36 != NULL) {
                    temp_2_20 = M2C_FIELD(temp_5_36, void **, 0x4C);
                    M2C_FIELD(temp_2_20, M2C_UNK (**)(void *, void *), 0x84)((void *)temp_5_36 + M2C_FIELD(temp_2_20, s16 *, 0x80), temp_5_36);
                }
                temp_5_37 = M2C_FIELD(arg0, void **, 0x88);
                if (temp_5_37 != NULL) {
                    temp_2_21 = M2C_FIELD(temp_5_37, void **, 0x4C);
                    M2C_FIELD(temp_2_21, M2C_UNK (**)(void *, void *), 0x84)((void *)temp_5_37 + M2C_FIELD(temp_2_21, s16 *, 0x80), temp_5_37);
                }
            }
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s8 *, 0x21) == 0) {
                temp_3_33 = M2C_FIELD(arg0, void **, 0x94);
                temp_2_22 = M2C_FIELD(temp_3_33, void **, 0x4C);
                temp_5_38 = M2C_FIELD(temp_2_22, M2C_UNK (**)(void *), 0x84);
                temp_5_38((void *)temp_3_33 + M2C_FIELD(temp_2_22, s16 *, 0x80));
            }
            temp_5_39 = M2C_FIELD(arg0, void **, 0x94);
            temp_3_34 = M2C_FIELD(temp_5_39, void **, 0x4C);
            if ((M2C_FIELD(temp_3_34, s32 (**)(void *, void *), 0x1EC)((void *)temp_5_39 + M2C_FIELD(temp_3_34, s16 *, 0x1E8), temp_5_39) != 0) || (var_19 = arg0 + 0x6C, (M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s8 *, 0x21) != 0))) {
                var_19 = arg0 + 0x6C;
                if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s8 *, 0xC4) == 0) {
                    var_16 = arg0 + 0xE0;
                    var_18 = 0xA;
                    do {
                        temp_5_40 = *var_16;
                        var_18 -= 1;
                        temp_2_23 = M2C_FIELD(temp_5_40, void **, 0x4C);
                        var_16 += 4;
                        M2C_FIELD(temp_2_23, M2C_UNK (**)(void *, void *), 0x94)((void *)temp_5_40 + M2C_FIELD(temp_2_23, s16 *, 0x90), temp_5_40);
                    } while (var_18 >= 0);
                }
            }
        }
        temp_5_41 = M2C_FIELD(arg0, void **, 0x34);
        if (temp_5_41 != NULL) {
            temp_3_35 = M2C_FIELD(temp_5_41, void **, 4);
            if (M2C_FIELD(temp_3_35, s32 (**)(void *, void *), 0x2C)((void *)temp_5_41 + M2C_FIELD(temp_3_35, s16 *, 0x28), temp_5_41) != 0) {
                temp_3_36 = M2C_FIELD(arg0, void **, 0x34);
                temp_2_24 = M2C_FIELD(temp_3_36, void **, 4);
                temp_5_42 = M2C_FIELD(temp_2_24, M2C_UNK (**)(void *), 0x24);
                temp_5_42((void *)temp_3_36 + M2C_FIELD(temp_2_24, s16 *, 0x20));
            }
        }
        if (M2C_FIELD(arg0, f32 *, 0x144) > 0.0f) {
            temp_3_37 = M2C_FIELD(arg0, void **, 0x8C);
            temp_2_25 = M2C_FIELD(temp_3_37, void **, 0x4C);
            temp_5_43 = M2C_FIELD(temp_2_25, M2C_UNK (**)(void *), 0x84);
            temp_5_43((void *)temp_3_37 + M2C_FIELD(temp_2_25, s16 *, 0x80));
        }
        temp_4 = M2C_FIELD(arg0, void **, 0x4C);
        if (M2C_FIELD(temp_4, s8 *, 0xC4) != 0) {
            func_00385888__00372B38(temp_4);
            temp_3_38 = M2C_FIELD(arg0, void **, 0x94);
            temp_2_26 = M2C_FIELD(temp_3_38, void **, 0x4C);
            temp_5_44 = M2C_FIELD(temp_2_26, M2C_UNK (**)(void *), 0x84);
            temp_5_44((void *)temp_3_38 + M2C_FIELD(temp_2_26, s16 *, 0x80));
        }
        var_16_2 = 0;
        if (((s32) (M2C_FIELD(var_19, s32 *, 4) - M2C_FIELD(arg0, s32 *, 0x6C)) >> 2) != 0) {
            do {
                temp_3_39 = var_16_2 * 4;
                var_16_2 += 1;
                temp_5_45 = *(s32 *)(M2C_FIELD(arg0, s32 *, 0x6C) + temp_3_39);
                temp_3_40 = M2C_FIELD(temp_5_45, void **, 0x4C);
                temp_6 = M2C_FIELD(temp_3_40, M2C_UNK (**)(void *, void *), 0x84);
                temp_6((void *)temp_5_45 + M2C_FIELD(temp_3_40, s16 *, 0x80), temp_5_45);
            } while (var_16_2 < (u32) ((s32) (M2C_FIELD(var_19, s32 *, 4) - M2C_FIELD(arg0, s32 *, 0x6C)) >> 2));
        }
    }
    func_0051C7E0__00372B38();
    if ((M2C_FIELD(arg0, void **, 0xC) != NULL) && (func_0037DB00__00372B38() != 0) && (M2C_FIELD(D_00608314__00372B38, s32 *, 0x200) == 0) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), s8 *, 0x28) == 0)) {
        func_0051C73C__00372B38(0);
        func_0051A4D0__00372B38(0);
        func_0051A580__00372B38(0);
        func_0051A570__00372B38(0);
        temp_3_41 = M2C_FIELD(arg0, void **, 0xC);
        temp_2_27 = M2C_FIELD(temp_3_41, void **, 4);
        temp_5_46 = M2C_FIELD(temp_2_27, M2C_UNK (**)(void *), 0x24);
        temp_5_46((void *)temp_3_41 + M2C_FIELD(temp_2_27, s16 *, 0x20));
        func_0051C7E0__00372B38();
    }
    if ((M2C_FIELD(arg0, s8 *, 0x17B) == 0) && (M2C_FIELD(arg0, s32 *, 0x68) != 0) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), s8 *, 0x28) == 0)) {
        func_0051C73C__00372B38(0);
        func_0051A4D0__00372B38(0);
        func_0051A580__00372B38(0);
        func_0051A570__00372B38(0);
        func_0038A7A4__00372B38(M2C_FIELD(arg0, s32 *, 0x68));
        func_0051C7E0__00372B38();
    }
    temp_5_47 = M2C_FIELD(arg0, void **, 0x110);
    temp_3_42 = M2C_FIELD(temp_5_47, void **, 0x4C);
    if ((M2C_FIELD(temp_3_42, s32 (**)(void *, void *), 0xA4)((void *)temp_5_47 + M2C_FIELD(temp_3_42, s16 *, 0xA0), temp_5_47) != 0) || (temp_5_48 = M2C_FIELD(arg0, void **, 0x114), temp_3_43 = M2C_FIELD(temp_5_48, void **, 0x4C), (M2C_FIELD(temp_3_43, s32 (**)(void *, void *), 0xA4)((void *)temp_5_48 + M2C_FIELD(temp_3_43, s16 *, 0xA0), temp_5_48) != 0)) || (temp_5_49 = M2C_FIELD(arg0, void **, 0x90), temp_3_44 = M2C_FIELD(temp_5_49, void **, 0x4C), (M2C_FIELD(temp_3_44, s32 (**)(void *, void *), 0x1EC)((void *)temp_5_49 + M2C_FIELD(temp_3_44, s16 *, 0x1E8), temp_5_49) != 0))) {
        func_0051C73C__00372B38(0);
        func_0051A4D0__00372B38(0);
        func_0051A580__00372B38(0);
        func_0051A570__00372B38(0);
        if (M2C_FIELD(M2C_FIELD(&D_005E20A8__00372B38, void **, 0x24), s8 *, 0x1E) != 0) {
            func_0038BD58__00372B38(M2C_FIELD(&D_005E20A8__00372B38, void **, 0x24));
        }
        temp_5_50 = M2C_FIELD(arg0, void **, 0x110);
        if (temp_5_50 != NULL) {
            temp_2_28 = M2C_FIELD(temp_5_50, void **, 0x4C);
            M2C_FIELD(temp_2_28, M2C_UNK (**)(void *, void *), 0x94)((void *)temp_5_50 + M2C_FIELD(temp_2_28, s16 *, 0x90), temp_5_50);
        }
        temp_5_51 = M2C_FIELD(arg0, void **, 0x114);
        if (temp_5_51 != NULL) {
            temp_2_29 = M2C_FIELD(temp_5_51, void **, 0x4C);
            M2C_FIELD(temp_2_29, M2C_UNK (**)(void *, void *), 0x94)((void *)temp_5_51 + M2C_FIELD(temp_2_29, s16 *, 0x90), temp_5_51);
        }
        temp_5_52 = M2C_FIELD(arg0, void **, 0x118);
        if (temp_5_52 != NULL) {
            temp_2_30 = M2C_FIELD(temp_5_52, void **, 0x4C);
            M2C_FIELD(temp_2_30, M2C_UNK (**)(void *, void *), 0x94)((void *)temp_5_52 + M2C_FIELD(temp_2_30, s16 *, 0x90), temp_5_52);
        }
        temp_5_53 = M2C_FIELD(arg0, void **, 0x90);
        if ((temp_5_53 != NULL) && (M2C_FIELD(M2C_FIELD(&D_005E20A8__00372B38, void **, 0x24), s8 *, 0x1E) == 0)) {
            temp_2_31 = M2C_FIELD(temp_5_53, void **, 0x4C);
            M2C_FIELD(temp_2_31, M2C_UNK (**)(void *, void *), 0x84)((void *)temp_5_53 + M2C_FIELD(temp_2_31, s16 *, 0x80), temp_5_53);
        }
        func_0051C7E0__00372B38();
    }
    if ((M2C_FIELD(arg0, f32 *, 0x13C) > 0.0f) || (M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), s8 *, 0x21) != 0)) {
        func_0051C73C__00372B38(0);
        func_0051A4D0__00372B38(0);
        func_0051A580__00372B38(0);
        func_0051A570__00372B38(0);
        temp_3_45 = M2C_FIELD(arg0, void **, 0x80);
        temp_2_32 = M2C_FIELD(temp_3_45, void **, 0x4C);
        temp_5_54 = M2C_FIELD(temp_2_32, M2C_UNK (**)(void *), 0x84);
        temp_5_54((void *)temp_3_45 + M2C_FIELD(temp_2_32, s16 *, 0x80));
        func_0051C7E0__00372B38();
    }
    func_003872E8__00372B38(M2C_FIELD(arg0, s32 *, 0x50));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00371D40", func_00372B38);
#endif

/* m2c --context */
struct func_00373504_V1B { char pad[76]; };
struct func_00373504_V1 : func_00373504_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void f(); };
extern "C" void func_00373504(void *arg0) {
    void *temp_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x110);
    if (temp_5 != NULL) {
        temp_2 = M2C_FIELD(temp_5, void **, 0x4C);
        ((func_00373504_V1 *)temp_5)->f();
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 59/59 seeds, cover 0.94 */
/* ghidra */
struct code_00373538 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" s32 func_0058BAD8__00373538(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_00373538(void *param_1,s64 param_2) {
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = *(int **)((int)param_1 + 0x6c);
  if (piVar3 < *(int **)((int)param_1 + 0x70)) {
    iVar2 = *piVar3;
    while (param_2 != iVar2) {
      piVar3 = piVar3 + 1;
      if (*(int **)((int)param_1 + 0x70) <= piVar3) {
        return;
      }
      iVar2 = *piVar3;
    }
    piVar4 = piVar3 + 1;
    piVar1 = *(int **)((int)param_1 + 0x70);
    if (piVar4 == piVar1) {
      iVar2 = *(int *)((int)param_1 + 0x70);
    }
    else if (piVar1 == piVar4) {
      iVar2 = *(int *)((int)param_1 + 0x70);
    }
    else {
      func_0058BAD8__00373538(piVar3,piVar4,(int)piVar1 - (int)piVar4);
      iVar2 = *(int *)((int)param_1 + 0x70);
    }
    *(int *)((int)param_1 + 0x70) = iVar2 + -4;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00371D40", func_00373538);
#endif

/* m2c --context */
extern "C" void func_003738F4__003735B8(void *) __asm__("func_003738F4");
extern "C" void func_003739A4__003735B8(void *) __asm__("func_003739A4");
extern "C" void func_00373BAC__003735B8(void *) __asm__("func_00373BAC");
extern "C" void func_0037599C__003735B8(void *) __asm__("func_0037599C");
extern "C" void func_0037DA74__003735B8(void *) __asm__("func_0037DA74");
extern "C" void func_003859A4__003735B8(void *, s32) __asm__("func_003859A4");
struct func_003735B8_V1B { char pad[76]; };
struct func_003735B8_V1 : func_003735B8_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void f(s32); };
struct func_003735B8_V2B { char pad[76]; };
struct func_003735B8_V2 : func_003735B8_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void f(s32); };
struct func_003735B8_V3B { char pad[4]; };
struct func_003735B8_V3 : func_003735B8_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32); };
struct func_003735B8_V4B { char pad[4]; };
struct func_003735B8_V4 : func_003735B8_V4B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32); };
struct func_003735B8_V5B { char pad[4]; };
struct func_003735B8_V5 : func_003735B8_V5B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32); };
struct func_003735B8_V6B { char pad[4]; };
struct func_003735B8_V6 : func_003735B8_V6B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32); };
struct func_003735B8_V7B { char pad[4]; };
struct func_003735B8_V7 : func_003735B8_V7B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void f(s32, s32); };
struct func_003735B8_V8B { char pad[4]; };
struct func_003735B8_V8 : func_003735B8_V8B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32); };
struct func_003735B8_V9B { char pad[4]; };
struct func_003735B8_V9 : func_003735B8_V9B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32); };
struct func_003735B8_V10B { char pad[4]; };
struct func_003735B8_V10 : func_003735B8_V10B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32); };
struct func_003735B8_V11B { char pad[4]; };
struct func_003735B8_V11 : func_003735B8_V11B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32); };
struct func_003735B8_V12B { char pad[4]; };
struct func_003735B8_V12 : func_003735B8_V12B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32); };
struct func_003735B8_V13B { char pad[4]; };
struct func_003735B8_V13 : func_003735B8_V13B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32); };
struct func_003735B8_V14B { char pad[4]; };
struct func_003735B8_V14 : func_003735B8_V14B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32); };
struct func_003735B8_V15B { char pad[4]; };
struct func_003735B8_V15 : func_003735B8_V15B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32); };
struct func_003735B8_V16B { char pad[4]; };
struct func_003735B8_V16 : func_003735B8_V16B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32); };
extern "C" void func_003735B8(void *arg0) {
    void *temp_2;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_12;
    void *temp_2_13;
    void *temp_2_14;
    void *temp_2_15;
    void *temp_2_16;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_6;
    void *temp_6_10;
    void *temp_6_11;
    void *temp_6_12;
    void *temp_6_13;
    void *temp_6_14;
    void *temp_6_15;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_6_4;
    void *temp_6_5;
    void *temp_6_6;
    void *temp_6_7;
    void *temp_6_8;
    void *temp_6_9;
    void *temp_7;

    func_003738F4__003735B8(arg0);
    func_003739A4__003735B8(arg0);
    temp_6 = M2C_FIELD(arg0, void **, 0x90);
    temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
    ((func_003735B8_V1 *)temp_6)->f(0);
    temp_6_2 = M2C_FIELD(arg0, void **, 0x11C);
    if (temp_6_2 != NULL) {
        temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
        ((func_003735B8_V2 *)temp_6_2)->f(0);
    }
    temp_6_3 = M2C_FIELD(arg0, void **, 4);
    temp_2_3 = M2C_FIELD(temp_6_3, void **, 4);
    ((func_003735B8_V3 *)temp_6_3)->f(0);
    temp_6_4 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_4 = M2C_FIELD(temp_6_4, void **, 4);
    ((func_003735B8_V4 *)temp_6_4)->f(0);
    temp_6_5 = M2C_FIELD(arg0, void **, 0x14);
    temp_2_5 = M2C_FIELD(temp_6_5, void **, 4);
    ((func_003735B8_V5 *)temp_6_5)->f(0);
    temp_6_6 = M2C_FIELD(arg0, void **, 0x18);
    temp_2_6 = M2C_FIELD(temp_6_6, void **, 4);
    ((func_003735B8_V6 *)temp_6_6)->f(0);
    temp_7 = M2C_FIELD(arg0, void **, 0x1C);
    temp_2_7 = M2C_FIELD(temp_7, void **, 4);
    ((func_003735B8_V7 *)temp_7)->f(0, 0);
    temp_6_7 = M2C_FIELD(arg0, void **, 0x20);
    temp_2_8 = M2C_FIELD(temp_6_7, void **, 4);
    ((func_003735B8_V8 *)temp_6_7)->f(0);
    temp_6_8 = M2C_FIELD(arg0, void **, 0x24);
    temp_2_9 = M2C_FIELD(temp_6_8, void **, 4);
    ((func_003735B8_V9 *)temp_6_8)->f(0);
    temp_6_9 = M2C_FIELD(arg0, void **, 0x28);
    temp_2_10 = M2C_FIELD(temp_6_9, void **, 4);
    ((func_003735B8_V10 *)temp_6_9)->f(0);
    temp_6_10 = M2C_FIELD(arg0, void **, 0x2C);
    temp_2_11 = M2C_FIELD(temp_6_10, void **, 4);
    ((func_003735B8_V11 *)temp_6_10)->f(0);
    temp_6_11 = M2C_FIELD(arg0, void **, 0x34);
    temp_2_12 = M2C_FIELD(temp_6_11, void **, 4);
    ((func_003735B8_V12 *)temp_6_11)->f(0);
    temp_6_12 = M2C_FIELD(arg0, void **, 0x38);
    temp_2_13 = M2C_FIELD(temp_6_12, void **, 4);
    ((func_003735B8_V13 *)temp_6_12)->f(0);
    temp_6_13 = M2C_FIELD(arg0, void **, 0x3C);
    temp_2_14 = M2C_FIELD(temp_6_13, void **, 4);
    ((func_003735B8_V14 *)temp_6_13)->f(0);
    temp_6_14 = M2C_FIELD(arg0, void **, 0x44);
    temp_2_15 = M2C_FIELD(temp_6_14, void **, 4);
    ((func_003735B8_V15 *)temp_6_14)->f(0);
    temp_6_15 = M2C_FIELD(arg0, void **, 0x48);
    temp_2_16 = M2C_FIELD(temp_6_15, void **, 4);
    ((func_003735B8_V16 *)temp_6_15)->f(0);
    func_003859A4__003735B8(M2C_FIELD(arg0, void **, 0x4C), 0);
    M2C_FIELD(arg0, s8 *, 0x178) = 0;
    func_0037599C__003735B8(M2C_FIELD(arg0, void **, 0));
    func_0037DA74__003735B8(M2C_FIELD(arg0, void **, 0xC));
    func_00373BAC__003735B8(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0034BE34__003737D8(void *, s32, s32) __asm__("func_0034BE34");
extern "C" s32 func_0034F8F4__003737D8(s32, void *) __asm__("func_0034F8F4");
extern "C" s32 func_00352E78__003737D8(f32, s32) __asm__("func_00352E78");
extern "C" void * func_00457CF8__003737D8(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__003737D8(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__003737D8(s32, void *) __asm__("func_00457E14");
extern "C" M2C_UNK D_00655080__003737D8 __asm__("D_00655080");

extern "C" void func_003737D8(void *arg0, void *arg1) {
    s64 sp[2];
    M2C_UNK sp10[4];
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_6;
    void *temp_6_2;
    void *temp_7;

    func_00457CF8__003737D8(sp10, arg1);
    func_0034F8F4__003737D8((s32) sp, sp10);
    func_00457E14__003737D8((s32) arg1, sp);
    func_00457DD0__003737D8((s32) sp, 2);
    func_00457CF8__003737D8(sp, arg1);
    temp_7 = M2C_FIELD(arg0, void **, 0x94);
    temp_2 = M2C_FIELD(temp_7, void **, 0x4C);
    M2C_FIELD(temp_2, void (**)(void *, void *, M2C_UNK, void *, f32), 0x294)(temp_7 + M2C_FIELD(temp_2, s16 *, 0x290), sp, 0x154, temp_7, -1.0f);
    temp_6 = M2C_FIELD(arg0, void **, 0x94);
    temp_2_2 = M2C_FIELD(temp_6, void **, 0x4C);
    M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK, void *), 0x1E4)(temp_6 + M2C_FIELD(temp_2_2, s16 *, 0x1E0), 1, temp_6);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s8 *, 0xC4) != 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    temp_6_2 = M2C_FIELD(arg0, void **, 0x10C);
    temp_2_3 = M2C_FIELD(temp_6_2, void **, 0x4C);
    M2C_FIELD(temp_2_3, void (**)(void *, M2C_UNK, void *), 0x9C)(temp_6_2 + M2C_FIELD(temp_2_3, s16 *, 0x98), 1, temp_6_2);
    goto block_5;
block_4:
    func_0034BE34__003737D8(M2C_FIELD(arg0, void **, 0x58), 0, 0);
block_5:
    func_00352E78__003737D8(1.0f, (s32) &D_00655080__003737D8);
    func_00457DD0__003737D8((s32) arg1, 2);
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00371D40", func_003737D8);
#endif

/* m2c --context */
extern "C" void func_0034BE34__003738F4(void *, s32, s32) __asm__("func_0034BE34");
extern "C" s32 func_00352E78__003738F4(s32, f32) __asm__("func_00352E78");

struct func_003738F4_V1B { char pad[76]; };
struct func_003738F4_V1 : func_003738F4_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual s32 f(); };
struct func_003738F4_V2B { char pad[76]; };
struct func_003738F4_V2 : func_003738F4_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void f(s32); };
struct func_003738F4_V3B { char pad[76]; };
struct func_003738F4_V3 : func_003738F4_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void f(s32); };
extern "C" void func_003738F4(void *arg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_5;
    void *temp_6;
    void *temp_6_2;

    temp_5 = M2C_FIELD(arg0, void **, 0x94);
    temp_3 = M2C_FIELD(temp_5, void **, 0x4C);
    if (((func_003738F4_V1 *)temp_5)->f() != 0) {
        temp_6 = M2C_FIELD(arg0, void **, 0x94);
        temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
        ((func_003738F4_V2 *)temp_6)->f(0);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s8 *, 0xC4) != 0) {
            temp_6_2 = M2C_FIELD(arg0, void **, 0x10C);
            temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
            ((func_003738F4_V3 *)temp_6_2)->f(0);
        } else {
            func_0034BE34__003738F4(M2C_FIELD(arg0, void **, 0x58), 1, 0);
        }
        func_00352E78__003738F4((s32) ((void *)"FX_PopupCaption_Close"), 1.0f);
    }
}

extern "C" M2C_UNK func_0034BE34(s32, M2C_UNK, M2C_UNK);

extern "C" void func_003739A4(void *arg0) {
    if (M2C_FIELD(arg0, s8 *, 0x177) != 0) {
        M2C_FIELD(arg0, s8 *, 0x177) = 0;
        func_0034BE34(M2C_FIELD(arg0, s32 *, 0x5C), 1, 0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" u32 D_006550BC;
extern "C" void func_0034BE34__003739D8(int *, int, int) __asm__("func_0034BE34");
extern "C" void * func_00457CF8__003739D8(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__003739D8(s32, s32) __asm__("func_00457DD0");

extern "C" void func_003739D8(int param_1,s32 param_2) {
  int iVar1;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_30)[16] = *(u8 (*)[16])(_frame + 0x0);
  
  func_00457CF8__003739D8(auStack_30,(void *)param_2);
  iVar1 = *(int *)(*(int *)(param_1 + 0x80) + 0x4c);
  (**(code **)(iVar1 + 0xf4))(*(int *)(param_1 + 0x80) + (int)*(short *)(iVar1 + 0xf0),auStack_30);
  *(u32 *)(param_1 + 0x13c) = D_006550BC;
  func_0034BE34__003739D8(*(u32 *)(param_1 + 0x60),0,0);
  func_00457DD0__003739D8(param_2,2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00371D40", func_003739D8);
#endif

/* m2c --context */
extern "C" void * func_00457CF8__00373A54(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__00373A54(s32, s32) __asm__("func_00457DD0");
struct func_00373A54_V1B { char pad[76]; };
struct func_00373A54_V1 : func_00373A54_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void f(void *); };
struct func_00373A54_V2B { char pad[76]; };
struct func_00373A54_V2 : func_00373A54_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void f(s32); };
extern "C" void func_00373A54(void *arg0, s32 arg1, f32 fparg0) {
    s64 sp[2];
    void (*temp_6_2)(void *, M2C_UNK);
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_6;

    func_00457CF8__00373A54(sp, (void *) arg1);
    temp_6 = M2C_FIELD(arg0, void **, 0x8C);
    temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
    ((func_00373A54_V1 *)temp_6)->f(sp);
    M2C_FIELD(arg0, f32 *, 0x144) = fparg0;
    temp_3 = M2C_FIELD(arg0, void **, 0x8C);
    temp_2_2 = M2C_FIELD(temp_3, void **, 0x4C);
    temp_6_2 = M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x1E4);
    ((func_00373A54_V2 *)temp_3)->f(1);
    func_00457DD0__00373A54(arg1, 2);
}
