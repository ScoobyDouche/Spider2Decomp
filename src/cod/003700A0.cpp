#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_0034A930__003700A0(s32, M2C_UNK *) __asm__("func_0034A930");

extern "C" void func_003700A0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = func_0034A930__003700A0(arg1, (void *)"btn_hlp_txt_box");
}

/* m2c --context */
struct func_003700D4_V1B { char pad[76]; };
struct func_003700D4_V1 : func_003700D4_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
struct func_003700D4_V2B { char pad[76]; };
struct func_003700D4_V2 : func_003700D4_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
struct func_003700D4_V3B { char pad[76]; };
struct func_003700D4_V3 : func_003700D4_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void f(); };
extern "C" void func_003700D4(void *arg0) {
    void (*temp_5)(void *);
    void (*temp_5_2)(void *);
    void (*temp_5_3)(void *);
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    if (M2C_FIELD(arg0, s8 *, 0) != 0) {
        temp_3 = M2C_FIELD(arg0, void **, 8);
        temp_2 = M2C_FIELD(temp_3, void **, 0x4C);
        temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0x84);
        ((func_003700D4_V1 *)temp_3)->f();
        temp_3_2 = M2C_FIELD(arg0, void **, 0xC);
        temp_2_2 = M2C_FIELD(temp_3_2, void **, 0x4C);
        temp_5_2 = M2C_FIELD(temp_2_2, void (**)(void *), 0x84);
        ((func_003700D4_V2 *)temp_3_2)->f();
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_3 = M2C_FIELD(temp_3_3, void **, 0x4C);
        temp_5_3 = M2C_FIELD(temp_2_3, void (**)(void *), 0x94);
        ((func_003700D4_V3 *)temp_3_3)->f();
    }
}

/* m2c --context */
extern "C" s32 func_00457AB0__00370148(s32, s32, s32) __asm__("func_00457AB0");
struct func_00370148_V1B { char pad[4]; };
struct func_00370148_V1 : func_00370148_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32); };
struct func_00370148_V2B { char pad[76]; };
struct func_00370148_V2 : func_00370148_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void f(void *); };
struct func_00370148_V3B { char pad[76]; };
struct func_00370148_V3 : func_00370148_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void f(void *); };
extern "C" void func_00370148(void *arg0, s32 arg1, s32 arg2) {
    s64 sp[2];
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_6;
    void *temp_6_2;

    temp_2 = M2C_FIELD(arg0, void **, 4);
    ((func_00370148_V1 *)arg0)->f(1);
    func_00457AB0__00370148((s32) sp, arg1, -1);
    temp_6 = M2C_FIELD(arg0, void **, 8);
    temp_2_2 = M2C_FIELD(temp_6, void **, 0x4C);
    ((func_00370148_V2 *)temp_6)->f(sp);
    func_00457AB0__00370148((s32) sp, arg2, -1);
    temp_6_2 = M2C_FIELD(arg0, void **, 0xC);
    temp_2_3 = M2C_FIELD(temp_6_2, void **, 0x4C);
    ((func_00370148_V3 *)temp_6_2)->f(sp);
}

/* m2c --context */
extern "C" M2C_UNK D_00656E20__003701F0 __asm__("D_00656E20");

extern "C" s32 *func_003701F0(void *arg0) {
    s32 var_3;
    void *var_2;

    M2C_FIELD(arg0, s8 *, 0) = 1;
    M2C_FIELD(arg0, s8 *, 0x48) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00656E20__003701F0;
    var_3 = 3;
    var_2 = arg0 + 0x1C;
    do {
        M2C_FIELD(var_2, s32 *, -0x14) = 0;
        var_3 -= 1;
        M2C_FIELD(var_2, s32 *, 0) = 0;
        var_2 += 4;
    } while (var_3 >= 0);
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s8 *, 0x48) = 1;
    M2C_FIELD(arg0, s32 *, 0x44) = -1;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s8 *, 0) = 0;
    return (s32 *) arg0;
}
