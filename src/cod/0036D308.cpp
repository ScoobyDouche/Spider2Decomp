#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0036D308", func_0036D308);

extern "C" M2C_UNK func_00328A90(s32);
extern "C" s32 func_00328AAC(s32);
extern "C" M2C_UNK func_0034B09C(s32);
extern "C" M2C_UNK func_0036D94C__ext(void *) __asm__("func_0036D94C");
extern "C" M2C_UNK func_003C7F78(s32);

extern "C" void func_0036D6B4(void *arg0) {
    func_0034B09C(M2C_FIELD(arg0, s32 *, 8));
    if (func_00328AAC(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_003C7F78(M2C_FIELD(arg0, s32 *, 8));
    } else {
        func_00328A90(M2C_FIELD(arg0, s32 *, 8));
    }
    func_0036D94C__ext(arg0);
}

extern "C" M2C_UNK func_0036D9A0();

extern "C" void func_0036D70C(void *arg0) {
    if (M2C_FIELD(arg0, s8 *, 0) != 0) {
        if (M2C_FIELD(arg0, s32 *, 8) != 0) {
            func_0036D9A0();
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0036D308", func_0036D73C);

/* m2c --context */
extern "C" M2C_UNK func_0036D9A0__0036D870(void *) __asm__("func_0036D9A0");

struct func_0036D870_V1B { char pad[76]; };
struct func_0036D870_V1 : func_0036D870_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void f(s32); };
struct func_0036D870_V2B { char pad[76]; };
struct func_0036D870_V2 : func_0036D870_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void f(s32); };
struct func_0036D870_V3B { char pad[76]; };
struct func_0036D870_V3 : func_0036D870_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void f(s32); };
struct func_0036D870_V4B { char pad[76]; };
struct func_0036D870_V4 : func_0036D870_V4B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void f(s32); };
extern "C" void func_0036D870(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_6_4;

    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        M2C_FIELD(arg0, s32 *, 0x58) = arg1;
        temp_6 = M2C_FIELD(arg0, void **, 0x14);
        temp_16 = arg1 == 2;
        temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
        ((func_0036D870_V1 *)temp_6)->f(temp_16);
        temp_6_2 = M2C_FIELD(arg0, void **, 0x18);
        temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
        ((func_0036D870_V2 *)temp_6_2)->f(arg1 != 2);
        temp_6_3 = M2C_FIELD(arg0, void **, 0x1C);
        temp_2_3 = M2C_FIELD(temp_6_3, void **, 0x4C);
        ((func_0036D870_V3 *)temp_6_3)->f(temp_16);
        temp_6_4 = M2C_FIELD(arg0, void **, 0x20);
        temp_2_4 = M2C_FIELD(temp_6_4, void **, 0x4C);
        ((func_0036D870_V4 *)temp_6_4)->f(temp_16);
        M2C_FIELD(arg0, s32 *, 0x50) = arg2;
        M2C_FIELD(arg0, s32 *, 0x54) = arg3;
        func_0036D9A0__0036D870(arg0);
    }
}

/* m2c --context */
extern "C" void func_0036D94C(void *arg0) {
    s32 *var_2;
    s32 var_3;

    var_3 = 7;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    var_2 = arg0 + 0x40;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    do {
        *var_2 = 0;
        var_3 -= 1;
        var_2 -= 1;
    } while (var_3 >= 0);
}

INCLUDE_ASM("asm/nonmatchings/cod/0036D308", func_0036D9A0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_0036E264__0036DD44(void *) __asm__("func_0036E264");
extern "C" int D_00657070__0036DD44 __asm__("D_00657070");
struct S0036DD44 { s8 f0; char p[3]; int *vt; char p2[0x18-8]; s32 f18; s32 f1c; s32 f20; s32 f24; s32 f28; f32 f2c; };
extern "C" S0036DD44 *func_0036DD44(S0036DD44 *p) {
p->vt = &D_00657070__0036DD44;
p->f0 = 1;
p->f18 = 0;
    func_0036E264__0036DD44(p);
p->f20 = 0;
p->f24 = 0;
p->f28 = 0;
p->f1c = 1;
p->f2c = 1.0f;
p->f0 = 0;
    return p;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036D308", func_0036DD44);
#endif

/* m2c --context */
extern "C" void func_003C7EF0__0036DDAC(s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00657070__0036DDAC __asm__("D_00657070");
extern "C" M2C_UNK D_00657100__0036DDAC __asm__("D_00657100");

struct func_0036DDAC_V1B { char pad[76]; };
struct func_0036DDAC_V1 : func_0036DDAC_V1B { virtual ~func_0036DDAC_V1(); };
extern "C" void func_0036DDAC(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0x18);
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00657070__0036DDAC;
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
        delete (func_0036DDAC_V1 *)temp_6;
    }
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00657100__0036DDAC;
    if (arg1 & 1) {
        func_003C7EF0__0036DDAC((s32) arg0);
    }
}
