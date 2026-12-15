#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_00319E24__ext() __asm__("func_00319E24");

extern "C" M2C_UNK func_00313884__00319D90(M2C_UNK **, s32) __asm__("func_00313884");
extern "C" M2C_UNK func_00328B3C__00319D90(M2C_UNK *) __asm__("func_00328B3C");
extern "C" s32 D_005E1CB8__00319D90 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0064C5A0__00319D90 __asm__("D_0064C5A0");

extern "C" void func_00319D90(M2C_UNK **arg0, s32 arg1) {
    *arg0 = &D_0064C5A0__00319D90;
    if (D_005E1CB8__00319D90 == 0) {
        func_00328B3C__00319D90((void *)"conglomerate_clone::~conglomerate_clone()");
    }
    func_00313884__00319D90(arg0, arg1);
}

extern "C" M2C_UNK func_003138CC(s32);
extern "C" M2C_UNK func_00319E24__ext() __asm__("func_00319E24");

extern "C" M2C_UNK func_00319E24__00319DEC(s32) __asm__("func_00319E24");
extern "C" void func_00319DEC(s32 arg0) {
    func_00319E24__00319DEC(arg0);
    func_003138CC(arg0);
}

struct Unk00319E18_0;
struct Unk00319E18_0 {
    char pad0[0xD0];
    int fD0;
    int fD4;
};

extern "C" void func_00319E18(Unk00319E18_0* a4) {
    a4->fD0 = 0;
    a4->fD4 = 0;
}

extern "C" M2C_UNK func_001395AC__00319E24(s32, M2C_UNK) __asm__("func_001395AC");
extern "C" M2C_UNK func_0033D5B8__00319E24(void *) __asm__("func_0033D5B8");
extern "C" M2C_UNK func_003C7EF0__00319E24(void *) __asm__("func_003C7EF0");
extern "C" s32 func_0040FE40__00319E24(void *) __asm__("func_0040FE40");
extern "C" M2C_UNK func_00430ACC__00319E24(s32, s32) __asm__("func_00430ACC");
extern "C" s32 D_005E2710__00319E24 __asm__("D_005E2710");

extern "C" void func_00319E24(void *arg0) {
    s32 temp_2;
    s32 temp_4_2;
    void *temp_16;
    void *temp_3;
    void *temp_4;

    temp_3 = M2C_FIELD(arg0, void **, 0xD0);
    if (temp_3 != NULL) {
        M2C_FIELD(temp_3, s32 *, 0x20) = (s32) (M2C_FIELD(temp_3, s32 *, 0x20) - 1);
        temp_4 = M2C_FIELD(arg0, void **, 0xD0);
        if (M2C_FIELD(temp_4, s32 *, 0x20) <= 0) {
            temp_2 = func_0040FE40__00319E24(temp_4 + 0x24);
            if (temp_2 != 0) {
                func_00430ACC__00319E24(D_005E2710__00319E24 + 0xA8, temp_2);
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xD0), s32 *, 0x24) = 0;
        }
    }
    temp_16 = M2C_FIELD(arg0, void **, 0xD4);
    if (temp_16 != NULL) {
        func_0033D5B8__00319E24(temp_16);
        temp_4_2 = M2C_FIELD(temp_16, s32 *, 4);
        if (temp_4_2 != 0) {
            func_001395AC__00319E24(temp_4_2, 0xC);
        }
        func_003C7EF0__00319E24(temp_16);
        M2C_FIELD(arg0, void **, 0xD4) = NULL;
    }
}

extern "C" void func_00319ED0(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0xAE) = -1;
}

struct Unk00319EDC_0;
struct Unk00319EDC_0 {
    char pad0[0xAE];
    short fAE;
};

extern "C" void func_00319EDC(Unk00319EDC_0* a4, int a5) {
    a4->fAE = a5;
}

extern "C" void func_00319EE4(void) {
}

extern "C" s32 func_0040FE40__00319EEC(void *) __asm__("func_0040FE40");
struct L319 { L319 *next; };
struct H319 { s32 x; L319 *l; };
struct S319 { s32 a; u32 flags; char pad[0xC8]; char *d0; H319 *d4; };

extern "C" s32 func_00319EEC(S319 *p) {
    if (func_0040FE40__00319EEC(p->d0 + 0x24) != 0 && (p->flags & 0x200) != 0) {
        if (p->d4 == 0) return 0;
        L319 *l = p->d4->l;
        if (l->next != l) return 1;
    }
    return 0;
}
