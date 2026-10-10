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

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042AC18);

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

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042BF80);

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

extern "C" M2C_UNK func_0042C600(void *);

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
            func_0042C600(temp_16);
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

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042C3C0);

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042C4EC);

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042C600);

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042C668);

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042C7A4);

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042C8B8);

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042C95C);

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

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042CA34);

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

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042CB64);

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042CC90);

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042CDA4);

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042CE20);

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042D054);

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042D308);

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042D384);

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042D4EC);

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
