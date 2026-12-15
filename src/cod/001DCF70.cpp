#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_001037B4__001DCF70(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" s32 func_00106CC4__001DCF70(void *, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" s32 func_00159BD0__001DCF70(void *) __asm__("func_00159BD0");
extern "C" s32 func_00159D2C__001DCF70(void *) __asm__("func_00159D2C");
extern "C" void func_001C8910__001DCF70(void *, s32) __asm__("func_001C8910");
extern "C" void func_003B2608__001DCF70(void *, s32, s32) __asm__("func_003B2608");
extern "C" M2C_UNK D_00631698__001DCF70 __asm__("D_00631698");
extern "C" M2C_UNK D_00632260__001DCF70 __asm__("D_00632260");

extern "C" void func_001DCF70(void *arg0, s32 arg1) {
    M2C_UNK sp10[8];
    void *temp_16;
    void *temp_16_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;

    func_001C8910__001DCF70(arg0, arg1);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    func_003B2608__001DCF70(sp10, (s32) &D_00632260__001DCF70, 1);
    if (func_00106CC4__001DCF70(temp_16, (s32) sp10, 0, 0x805, 0, 0, 0, 0, 1) == 0) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        temp_16_2 = M2C_FIELD(temp_3_2, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60));
        func_003B2608__001DCF70(sp10, (s32) &D_00631698__001DCF70, 1);
        func_00106CC4__001DCF70(temp_16_2, (s32) sp10, 0, 0x805, 0, 0, 0, 0, 1);
    }
    if (M2C_FIELD(arg0, s8 *, 0x70) == 0) {
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        func_001037B4__001DCF70(M2C_FIELD(temp_3_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60)), arg0 + 0x58, 1, 1, 0, 2.0f);
        M2C_FIELD(arg0, s8 *, 0x71) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x70) = 0;
    M2C_FIELD(arg0, s8 *, 0x71) = 0;
    temp_2 = func_00159BD0__001DCF70(arg0);
    temp_3_4 = arg0 + 0x58;
    M2C_FIELD(arg0, f32 *, 0x58) = (f32) M2C_FIELD(temp_2, f32 *, 0);
    M2C_FIELD(temp_3_4, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(temp_3_4, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    temp_2_2 = func_00159D2C__001DCF70(arg0);
    temp_3_5 = arg0 + 0x64;
    M2C_FIELD(arg0, f32 *, 0x64) = (f32) M2C_FIELD(temp_2_2, f32 *, 0);
    M2C_FIELD(temp_3_5, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
    M2C_FIELD(temp_3_5, f32 *, 8) = (f32) M2C_FIELD(temp_2_2, f32 *, 8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001DCF70", func_001DCF70);
#endif

extern "C" M2C_UNK func_001C895C__001DD0F0(void *, s32) __asm__("func_001C895C");

extern "C" void func_001DD0F0(void *arg0, s32 arg1) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if (!(M2C_FIELD(M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68)), s32 *, 8) & 0x40000)) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        temp_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x68));
        temp_3_3 = *temp_2;
        temp_6 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, M2C_UNK), 0x474);
        temp_6((void *)temp_2 + M2C_FIELD(temp_3_3, s16 *, 0x470), 0);
    }
    func_001C895C__001DD0F0(arg0, arg1);
}

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001DD17C(void) {
    func_001C8BA0();
}

extern "C" M2C_UNK func_001C8BCC();

extern "C" void func_001DD198(void) {
    func_001C8BCC();
}

extern "C" void func_001D54E8__001DD1B4(void *, s32, s32) __asm__("func_001D54E8");
extern "C" M2C_UNK D_00635E38__001DD1B4 __asm__("D_00635E38");
extern "C" M2C_UNK D_00681F60__001DD1B4 __asm__("D_00681F60");

extern "C" void *func_001DD1B4(void *arg0, s32 arg1, s32 arg2) {
    void *temp_5;

    func_001D54E8__001DD1B4(arg0, arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00635E38__001DD1B4;
    temp_5 = arg0 + 0xC0;
    M2C_FIELD(arg0, f32 *, 0xC0) = (f32) M2C_FIELD(&D_00681F60__001DD1B4, f32 *, 0);
    M2C_FIELD(temp_5, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001DD1B4, f32 *, 4);
    M2C_FIELD(temp_5, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001DD1B4, f32 *, 8);
    M2C_FIELD(arg0, s8 *, 0xCC) = 0;
    M2C_FIELD(arg0, s8 *, 0xCD) = 0;
    M2C_FIELD(arg0, s8 *, 0xCE) = 0;
    M2C_FIELD(arg0, s8 *, 0xCF) = 0;
    return arg0;
}

extern "C" M2C_UNK func_001D564C__001DD224(void *, s32) __asm__("func_001D564C");
extern "C" M2C_UNK D_00635E38__001DD224 __asm__("D_00635E38");

extern "C" void func_001DD224(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00635E38__001DD224;
    func_001D564C__001DD224(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/cod/001DCF70", func_001DD24C);

struct VT_1DD768 { u8 pad[0x60]; s16 delta; s16 pad2; void *(*fn)(void *); };
struct O_1DD768 { u8 pad[0x10]; VT_1DD768 *vt; u8 pad2[0x4C - 0x14]; f32 f; };
extern "C" void func_001DD768(O_1DD768 *p) {
    void *r = p->vt->fn((u8 *)p + p->vt->delta);
    f32 v = 0.0f;
    if (M2C_FIELD(r, s32 *, 0x6C) != 0) v = 0.02f;
    p->f = v;
}

INCLUDE_ASM("asm/nonmatchings/cod/001DCF70", func_001DD7B8);

/* m2c --context */
extern "C" void func_00104D80__001DD8A0(void *, s32) __asm__("func_00104D80");
extern "C" void func_001D7B8C__001DD8A0(void *, s32) __asm__("func_001D7B8C");
extern "C" void func_001DD8A0(void *arg0, s32 arg1) {
    void *temp_3;

    func_001D7B8C__001DD8A0(arg0, arg1);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    func_00104D80__001DD8A0(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), 0);
    M2C_FIELD(arg0, s8 *, 0xCC) = 1;
}

extern "C" void func_001DD8EC(void) {
}

extern "C" s32 func_001C89B8__001DD8F4(void *, s64 *, s32, f32) __asm__("func_001C89B8");
extern "C" M2C_UNK func_003B2608__001DD8F4(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00632280__001DD8F4 __asm__("D_00632280");
extern "C" M2C_UNK D_00632290__001DD8F4 __asm__("D_00632290");
extern "C" M2C_UNK D_006322A0__001DD8F4 __asm__("D_006322A0");

extern "C" s32 func_001DD8F4(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s32 var_2_6;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;

    func_003B2608__001DD8F4(sp, &D_00632280__001DD8F4, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_9;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_12;
    }
    var_2_2 = 1;
    if (fparg0 != 0.0f) {
        goto block_7;
    }
    var_2_2 = 0;
block_7:
    if (var_2_2 == 0) {
        goto block_10;
    }
    M2C_FIELD(arg0, s8 *, 0xCE) = 1;
    goto block_33;
block_9:
    var_2 = 0;
    goto block_4;
block_10:
    M2C_FIELD(arg0, s8 *, 0xCE) = 0;
    goto block_33;
block_11:
    var_2_3 = 0;
    goto block_16;
block_12:
    func_003B2608__001DD8F4(sp, &D_00632290__001DD8F4, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_13:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_11;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_13;
    }
    var_2_3 = 1;
block_16:
    if (var_2_3 == 0) {
        goto block_23;
    }
    var_2_4 = 1;
    if (fparg0 != 0.0f) {
        goto block_19;
    }
    var_2_4 = 0;
block_19:
    if (var_2_4 == 0) {
        goto block_21;
    }
    M2C_FIELD(arg0, s8 *, 0xCD) = 1;
    goto block_33;
block_21:
    M2C_FIELD(arg0, s8 *, 0xCD) = 0;
    goto block_33;
block_22:
    var_2_5 = 0;
    goto block_27;
block_23:
    func_003B2608__001DD8F4(sp, &D_006322A0__001DD8F4, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_24:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_22;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_24;
    }
    var_2_5 = 1;
block_27:
    if (var_2_5 == 0) {
        goto block_34;
    }
    var_2_6 = 1;
    if (fparg0 != 0.0f) {
        goto block_30;
    }
    var_2_6 = 0;
block_30:
    if (var_2_6 == 0) {
        goto block_32;
    }
    M2C_FIELD(arg0, s8 *, 0xCF) = 1;
    goto block_33;
block_32:
    M2C_FIELD(arg0, s8 *, 0xCF) = 0;
block_33:
    return 1;
block_34:
    return func_001C89B8__001DD8F4(arg0, arg1, arg2, fparg0);
}

INCLUDE_RODATA("asm/nonmatchings/cod/001DCF70", D_00632280);

INCLUDE_RODATA("asm/nonmatchings/cod/001DCF70", D_00632290);

INCLUDE_RODATA("asm/nonmatchings/cod/001DCF70", D_006322A0);
