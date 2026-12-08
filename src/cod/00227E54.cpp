#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00227E54", func_00227E54);

INCLUDE_ASM("asm/nonmatchings/cod/00227E54", func_00227F68);

/* m2c --context */
extern "C" s32 func_001EB8D0__002280E0(void *, s32, s32, s32) __asm__("func_001EB8D0");
extern "C" M2C_UNK D_0063CDC8__002280E0 __asm__("D_0063CDC8");

extern "C" s32 *func_002280E0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_001EB8D0__002280E0(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, s32 *, 0x184) = 0;
    M2C_FIELD(arg0, s32 *, 0x188) = 0;
    M2C_FIELD(arg0, s32 *, 0x18C) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063CDC8__002280E0;
    M2C_FIELD(arg0, s32 *, 0x190) = 0;
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_001EBC44__00228124(void *) __asm__("func_001EBC44");
extern "C" M2C_UNK D_0063CDC8__00228124 __asm__("D_0063CDC8");

extern "C" void func_00228124(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063CDC8__00228124;
    func_001EBC44__00228124(arg0);
}

extern "C" M2C_UNK (*D_005E06B4)();

extern "C" void func_0022814C(void) {
    D_005E06B4();
}

extern "C" M2C_UNK (*D_005E06B8)();

extern "C" void func_00228170(void) {
    D_005E06B8();
}

extern "C" void func_00228194(void) {
}

extern "C" M2C_UNK func_001ECF58();

extern "C" void func_0022819C(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;

    temp_f0 = M2C_FIELD(arg0, f32 *, 0x184) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x184) = temp_f0;
    if (temp_f0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x184) = 0.0f;
    }
    temp_f0_2 = M2C_FIELD(arg0, f32 *, 0x188) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x188) = temp_f0_2;
    if (temp_f0_2 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x188) = 0.0f;
    }
    temp_f0_3 = M2C_FIELD(arg0, f32 *, 0x18C) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x18C) = temp_f0_3;
    if (temp_f0_3 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x18C) = 0.0f;
    }
    temp_f0_4 = M2C_FIELD(arg0, f32 *, 0x190) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x190) = temp_f0_4;
    if (temp_f0_4 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x190) = 0.0f;
    }
    func_001ECF58();
}

extern "C" M2C_UNK func_001EC830();
extern "C" void func_00228274(void *arg0);

extern "C" void func_0022822C(s32 arg0) {
    func_001EC830();
    func_00228274(arg0);
}

extern "C" M2C_UNK func_001ECDF4();

extern "C" void func_00228258(void) {
    func_001ECDF4();
}

extern "C" void func_00228274(void *arg0)
{
  *((s32 *) (((s8 *) arg0) + 0x168)) = 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/00227E54", func_00228280);

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 0.95 */
extern "C" void func_00457AB0__00228460(void *, M2C_UNK *, M2C_UNK) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00228460(void *, M2C_UNK) __asm__("func_00457DD0");
extern "C" s32 func_00466C58__00228460(void *, s32, M2C_UNK) __asm__("func_00466C58");
extern "C" s32 func_00466C90__00228460(s32, void *) __asm__("func_00466C90");
extern "C" void func_00466ED0__00228460(M2C_UNK) __asm__("func_00466ED0");
extern "C" void *D_006090E0__00228460 __asm__("D_006090E0");

extern "C" void func_00228460(void *arg0) {
    s64 sp[2];
    s32 var_2;
    s32 var_4;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_5;
    void *temp_5_2;
    void *var_17;
    void *var_5;

    var_17 = NULL;
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s32 *, 0x168) = 2;
    M2C_FIELD(arg0, s32 *, 0x17C) = 0;
    M2C_FIELD(arg0, s32 *, 0x180) = 0;
    temp_2 = M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    M2C_FIELD(temp_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2, s32 *, 0x18) & 0xFDFFFFFF);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_2, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60));
    M2C_FIELD(temp_2_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x18) & ~0x200);
    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_5, void *(**)(void *, void *), 0x6C)(arg0 + M2C_FIELD(temp_5, s16 *, 0x68), temp_5);
    M2C_FIELD(temp_2_3, s32 *, 8) = (s32) (M2C_FIELD(temp_2_3, s32 *, 8) | 0x4000);
    temp_5_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = M2C_FIELD(temp_5_2, void *(**)(void *, void *), 0x6C)(arg0 + M2C_FIELD(temp_5_2, s16 *, 0x68), temp_5_2);
    func_00457AB0__00228460(sp, (void *)"calypso_begin_teleport()", -1);
    var_4 = -1;
    if (temp_16 != NULL) {
        temp_2_4 = M2C_FIELD(temp_16, void **, 0xA4);
        var_5 = NULL;
        if (temp_2_4 != NULL) {
            var_5 = M2C_FIELD(temp_2_4, void **, 0x10);
        }
        var_17 = var_5;
        if (var_17 != NULL) {
            var_4 = func_00466C58__00228460(sp, M2C_FIELD(var_17, s32 *, 0x20), 1);
        }
    }
    if (var_4 < 0) {
        var_17 = D_006090E0__00228460;
        if (var_17 != NULL) {
            var_4 = func_00466C58__00228460(sp, M2C_FIELD(var_17, s32 *, 0x20), 0);
        }
        var_2 = 0;
        if (var_4 >= 0) {
            goto block_9;
        }
    } else {
block_9:
        var_2 = func_00466C90__00228460(var_4, var_17);
    }
    if (var_2 != 0) {
        func_00466ED0__00228460(1);
    }
    func_00457DD0__00228460(sp, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00227E54", func_00228460);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00227E54", func_002285CC);
