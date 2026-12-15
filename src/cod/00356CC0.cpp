#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00356CC0", func_00356CC0);

struct AB_35702C { char pad[0x5C]; };
struct A_35702C : AB_35702C { virtual void _v1_0();virtual void _v1_1();virtual void _v1_2();virtual void _v1_3();virtual void _v1_4();virtual void _v1_5();virtual void _v1_6();virtual void _v1_7();virtual void _v1_8();virtual void _v1_9();virtual void _v1_10();virtual void _v1_11();virtual void _v1_12();virtual void _v1_13();virtual void _v1_14();virtual void _v1_15();virtual void _v1_16();virtual void _v1_17();virtual void _v1_18();virtual void _v1_19();virtual void _v1_20();virtual void _v1_21();virtual void _v1_22();virtual void _v1_23();virtual void _v1_24();virtual void _v1_25();virtual void _v1_26();virtual void _v1_27();virtual void _v1_28(); virtual void f(s32, s32); };
struct BB_35702C { char pad[0x4C]; };
struct B_35702C : BB_35702C { virtual void _v2_0();virtual void _v2_1();virtual void _v2_2();virtual void _v2_3();virtual void _v2_4();virtual void _v2_5();virtual void _v2_6();virtual void _v2_7();virtual void _v2_8();virtual void _v2_9();virtual void _v2_10();virtual void _v2_11();virtual void _v2_12();virtual void _v2_13();virtual void _v2_14();virtual void _v2_15();virtual void _v2_16();virtual void _v2_17();virtual void _v2_18();virtual void _v2_19();virtual void _v2_20();virtual void _v2_21();virtual void _v2_22();virtual void _v2_23();virtual void _v2_24();virtual void _v2_25();virtual void _v2_26();virtual void _v2_27();virtual void _v2_28(); virtual void g(void *); };
struct H_35702C { B_35702C *obj; char data[4]; };
extern "C" void func_00351594__0035702C(void *) __asm__("func_00351594");
extern "C" void func_0035450C__0035702C(H_35702C *, s32, s32, s32) __asm__("func_0035450C");
extern "C" void func_003545FC__0035702C(H_35702C *, s32, s32, s32) __asm__("func_003545FC");
extern "C" void *func_00457CF8__0035702C(void *, void *) __asm__("func_00457CF8");
extern "C" void func_0035702C(A_35702C *arg0) {
    s64 sp[2];
    s32 st;
    s32 v;
    H_35702C *h;

    func_00351594__0035702C(arg0);
    st = M2C_FIELD(arg0, s32 *, 0x88);
    if (st != 9) {
        v = M2C_FIELD(arg0, s32 *, 0x64);
        if (st == 8) {
            v = M2C_FIELD(arg0, s32 *, 0x84);
        } else if (st == 7) {
            v = M2C_FIELD(arg0, s32 *, 0x7C);
        } else if (st == 1) {
            v = M2C_FIELD(arg0, s32 *, 0x74);
        } else if (st == 5) {
            v = M2C_FIELD(arg0, s32 *, 0x70);
        }
        arg0->f(v, 1);
    }
    h = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), H_35702C **, 0x44);
    if (M2C_FIELD(arg0, s32 *, 0x88) != 9) {
        func_0035450C__0035702C(h, 0, 0, 0);
        func_003545FC__0035702C(h, 0, 0x11, 7);
    } else {
        func_0035450C__0035702C(h, 3, 0, 0);
    }
    func_00457CF8__0035702C(sp, h->data);
    h->obj->g(sp);
}

/* m2c --context */
extern "C" void func_00351328__00357134(void *) __asm__("func_00351328");
struct func_00357134_V1B { char pad[76]; };
struct func_00357134_V1 : func_00357134_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
extern "C" void func_00357134(void *arg0) {
    void (*temp_5)(void *);
    void *temp_2;
    void *temp_3;

    func_00351328__00357134(arg0);
    temp_3 = M2C_FIELD(arg0, void **, 0x60);
    temp_2 = M2C_FIELD(temp_3, void **, 0x4C);
    temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0x84);
    ((func_00357134_V1 *)temp_3)->f();
}

extern "C" void func_00351464__00357170(void *, f32) __asm__("func_00351464");
extern "C" M2C_UNK func_003565F0__00357170(void *) __asm__("func_003565F0");
extern "C" M2C_UNK func_0036B834__00357170(s32) __asm__("func_0036B834");
extern "C" M2C_UNK func_0055B0F4__00357170(s32) __asm__("func_0055B0F4");
extern "C" M2C_UNK D_005E20A8__00357170 __asm__("D_005E20A8");

extern "C" void func_00357170(void *arg0, f32 fparg0) {
    s32 temp_4;
    s8 b;

    func_00351464__00357170(arg0, fparg0);
    func_003565F0__00357170(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__00357170; sm2_s; }), void **, 0x20));
    b = M2C_FIELD(arg0, s8 *, 0x9C);
    if (!((*&b == 0) && (temp_4 = M2C_FIELD(arg0, s32 *, 0x88), (temp_4 != 0)))) {
        return;
    }
    if (temp_4 != 5) {
        func_0055B0F4__00357170(temp_4);
        func_0036B834__00357170(*M2C_FIELD(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__00357170; sm2_s; }), void **, 0x20), s32 **, 0xC));
    }
}
