#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 103/103 seeds, cover 0.92 */
extern "C" M2C_UNK func_002F6DF4__00309FCC(s32, M2C_UNK *, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" M2C_UNK func_003B2608__00309FCC(M2C_UNK *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 D_005E198C__00309FCC __asm__("D_005E198C");
extern "C" s32 D_005E1990__00309FCC __asm__("D_005E1990");
extern "C" M2C_UNK D_00648420__00309FCC __asm__("D_00648420");
extern "C" M2C_UNK D_00648430__00309FCC __asm__("D_00648430");
extern "C" M2C_UNK D_00684490__00309FCC __asm__("D_00684490");
extern "C" M2C_UNK D_006844B0__00309FCC __asm__("D_006844B0");

extern "C" void func_00309FCC(void *arg0, void *arg1) {
    void (*temp_6)(void *, M2C_UNK);
    s32 temp_2;
    s32 var_3;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;

    var_3 = 0;
    if (arg1 != NULL) {
        var_3 = M2C_FIELD(arg1, s32 *, 0x38);
    }
    M2C_FIELD(arg0, s32 *, 0xFC) = var_3;
    temp_3 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(arg0, s32 *, 0x104) = (s32) (M2C_FIELD(arg0, s32 *, 0x104) | 1);
    temp_6 = M2C_FIELD(temp_3, void (**)(void *, M2C_UNK), 0x2AC);
    temp_6((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x2A8), 0x2B);
    temp_2 = M2C_FIELD(arg0, s32 *, 0xF8) != 1;
    M2C_FIELD(arg0, s32 *, 0xF8) = temp_2;
    if (temp_2 == 1) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x2AC)((void *)arg0 + M2C_FIELD(temp_2_2, s16 *, 0x2A8), 0x2C);
        if (D_005E198C__00309FCC == 0) {
            func_003B2608__00309FCC(&D_00684490__00309FCC, &D_00648420__00309FCC, 0x18);
            D_005E198C__00309FCC = 1;
        }
        temp_3_2 = M2C_FIELD(arg0, void **, 0);
        if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x1C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x18)) != 0) {
            temp_3_3 = M2C_FIELD(arg0, void **, 0);
            func_002F6DF4__00309FCC(M2C_FIELD(temp_3_3, s32 (**)(void *), 0x24)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x20)), &D_00684490__00309FCC, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, (f32)0, (f32)0, (f32)0);
        }
    } else {
        temp_2_3 = M2C_FIELD(arg0, void **, 0);
        M2C_FIELD(temp_2_3, void (**)(void *, M2C_UNK), 0x2AC)((void *)arg0 + M2C_FIELD(temp_2_3, s16 *, 0x2A8), 0x2D);
        if (D_005E1990__00309FCC == 0) {
            func_003B2608__00309FCC(&D_006844B0__00309FCC, &D_00648430__00309FCC, 0x18);
            D_005E1990__00309FCC = 1;
        }
        temp_3_4 = M2C_FIELD(arg0, void **, 0);
        if (M2C_FIELD(temp_3_4, s32 (**)(void *), 0x1C)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x18)) != 0) {
            temp_3_5 = M2C_FIELD(arg0, void **, 0);
            func_002F6DF4__00309FCC(M2C_FIELD(temp_3_5, s32 (**)(void *), 0x24)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x20)), &D_006844B0__00309FCC, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, (f32)0, (f32)0, (f32)0);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00309FCC", func_00309FCC);
#endif

/* m2c --context */
extern "C" void func_0030A190(void *arg0, s32 arg1) {

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x104) = (s32) ((M2C_FIELD(arg0, s32 *, 0x104)) | 8);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x104) = (s32) ((M2C_FIELD(arg0, s32 *, 0x104)) & ~8);
}

extern "C" M2C_UNK func_0030F674__0030A1B4(s32, s32, M2C_UNK) __asm__("func_0030F674");
extern "C" M2C_UNK D_005E1998__0030A1B4 __asm__("D_005E1998");
extern "C" s32 D_005E1AC0__0030A1B4 __asm__("D_005E1AC0");

extern "C" void func_0030A1B4(void) {
    func_0030F674__0030A1B4(D_005E1AC0__0030A1B4, M2C_FIELD(&D_005E1998__0030A1B4, s32 *, 0), 0x2B);
    func_0030F674__0030A1B4(D_005E1AC0__0030A1B4, M2C_FIELD(&D_005E1998__0030A1B4, s32 *, 4), 0x2C);
    func_0030F674__0030A1B4(D_005E1AC0__0030A1B4, M2C_FIELD(&D_005E1998__0030A1B4, s32 *, 8), 0x2D);
}

/* m2c --context */
extern "C" s32 func_003115B4__0030A214(s32, s32) __asm__("func_003115B4");
extern "C" M2C_UNK D_005E1998__0030A214 __asm__("D_005E1998");

extern "C" s32 func_0030A214(void *arg0, s32 arg1) {
    u32 temp_5;

    temp_5 = arg1 & 0xFFFF;
    if (temp_5 >= 0x2BU) {
        return *((M2C_UNK *)((u8 *)&D_005E1998__0030A214 + ((temp_5 - 0x2B) << 2)));
    }
    return func_003115B4__0030A214((s32) arg0, (s32) temp_5);
}

extern "C" M2C_UNK func_00309F14();
extern "C" M2C_UNK func_003138CC(s32);

extern "C" void func_0030A258(s32 arg0) {
    func_00309F14();
    func_003138CC(arg0);
}

struct U30A284 { s32 v; } __attribute__((packed));
/* m2c --context */
extern "C" M2C_UNK func_00319248__0030A284(void *, s32, s32, void *) __asm__("func_00319248");
extern "C" void *D_005E1988__0030A284 __asm__("D_005E1988");

extern "C" void func_0030A284(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    void *temp_6;

    func_00319248__0030A284(arg0, arg1, arg2, arg3);
    ((U30A284 *)((u8 *)arg0 + 0x104))->v = ((U30A284 *)M2C_FIELD(arg3, void **, 4))->v;
    temp_6 = D_005E1988__0030A284;
    M2C_FIELD(arg3, void **, 4) = (void *) (M2C_FIELD(arg3, void **, 4) + 4);
    M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    M2C_FIELD(arg0, s32 *, 0x104) = (s32) (M2C_FIELD(arg0, s32 *, 0x104) & ~1);
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, void **, 0xD0) = temp_6;
    D_005E1988__0030A284 = arg0;
    if (temp_6 != NULL) {
        M2C_FIELD(temp_6, void **, 0xD4) = arg0;
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/00309FCC", D_00648440);

INCLUDE_RODATA("asm/nonmatchings/cod/00309FCC", D_00648460);

INCLUDE_RODATA("asm/nonmatchings/cod/00309FCC", D_00648478);
