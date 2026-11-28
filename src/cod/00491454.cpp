#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00491454", func_00491454);

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00491510(void) {
    func_0041C22C();
}

INCLUDE_ASM("asm/nonmatchings/cod/00491454", func_0049152C);

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004915E4(void) {
    func_0041C22C();
}

INCLUDE_ASM("asm/nonmatchings/cod/00491454", func_00491600);

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00491704(void) {
    func_0041C22C();
}

struct Q_00491720 { char pad[0x170C]; f32 v; };
struct R_00491720 { char pad[0x44]; Q_00491720 *q; };
struct E_00491720 { virtual void _v1_0();virtual void _v1_1();virtual void _v1_2();virtual void _v1_3();virtual void _v1_4();virtual void _v1_5();virtual void _v1_6();virtual void _v1_7();virtual void _v1_8();virtual void _v1_9();virtual void _v1_10();virtual void _v1_11();virtual void _v1_12();virtual void _v1_13();virtual void _v1_14();virtual void _v1_15();virtual void _v1_16();virtual void _v1_17();virtual void _v1_18();virtual void _v1_19();virtual void _v1_20();virtual void _v1_21();virtual void _v1_22();virtual void _v1_23();virtual void _v1_24();virtual void _v1_25();virtual void _v1_26();virtual void _v1_27();virtual void _v1_28();virtual void _v1_29();virtual void _v1_30();virtual void _v1_31();virtual void _v1_32();virtual void _v1_33();virtual void _v1_34();virtual void _v1_35();virtual void _v1_36();virtual void _v1_37();virtual void _v1_38();virtual void _v1_39();virtual void _v1_40();virtual void _v1_41();virtual void _v1_42();virtual void _v1_43();virtual void _v1_44();virtual void _v1_45();virtual void _v1_46();virtual void _v1_47();virtual void _v1_48();virtual void _v1_49();virtual void _v1_50();virtual void _v1_51();virtual void _v1_52();virtual void _v1_53();virtual void _v1_54();virtual void _v1_55();virtual void _v1_56();virtual void _v1_57();virtual void _v1_58();virtual void _v1_59();virtual void _v1_60();virtual void _v1_61();virtual void _v1_62();virtual void _v1_63();virtual void _v1_64(); virtual R_00491720 *get(); };
struct W_00491720 { char pad[0x1C8]; E_00491720 *ents[8]; s32 n; };
struct VM_00491720 { char pad[0x104]; f32 *sp; };
extern "C" W_00491720 *D_005E2710__00491720 __asm__("D_005E2710");
extern "C" s32 func_00491720(void *a0, VM_00491720 *vm) {
    s32 i = 0;
    W_00491720 *w = D_005E2710__00491720;
    f32 *x = --vm->sp;
    if (w->n > 0) {
        do {
            Q_00491720 *q = D_005E2710__00491720->ents[i]->get()->q;
            if (q) q->v = *x;
            i++;
        } while (i < D_005E2710__00491720->n);
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004917C4(void) {
    func_0041C22C();
}

struct Q_004917E0 { char pad[0x1748]; f32 v; };
struct R_004917E0 { char pad[0x44]; Q_004917E0 *q; };
struct E_004917E0 { virtual void _v1_0();virtual void _v1_1();virtual void _v1_2();virtual void _v1_3();virtual void _v1_4();virtual void _v1_5();virtual void _v1_6();virtual void _v1_7();virtual void _v1_8();virtual void _v1_9();virtual void _v1_10();virtual void _v1_11();virtual void _v1_12();virtual void _v1_13();virtual void _v1_14();virtual void _v1_15();virtual void _v1_16();virtual void _v1_17();virtual void _v1_18();virtual void _v1_19();virtual void _v1_20();virtual void _v1_21();virtual void _v1_22();virtual void _v1_23();virtual void _v1_24();virtual void _v1_25();virtual void _v1_26();virtual void _v1_27();virtual void _v1_28();virtual void _v1_29();virtual void _v1_30();virtual void _v1_31();virtual void _v1_32();virtual void _v1_33();virtual void _v1_34();virtual void _v1_35();virtual void _v1_36();virtual void _v1_37();virtual void _v1_38();virtual void _v1_39();virtual void _v1_40();virtual void _v1_41();virtual void _v1_42();virtual void _v1_43();virtual void _v1_44();virtual void _v1_45();virtual void _v1_46();virtual void _v1_47();virtual void _v1_48();virtual void _v1_49();virtual void _v1_50();virtual void _v1_51();virtual void _v1_52();virtual void _v1_53();virtual void _v1_54();virtual void _v1_55();virtual void _v1_56();virtual void _v1_57();virtual void _v1_58();virtual void _v1_59();virtual void _v1_60();virtual void _v1_61();virtual void _v1_62();virtual void _v1_63();virtual void _v1_64(); virtual R_004917E0 *get(); };
struct W_004917E0 { char pad[0x1C8]; E_004917E0 *ents[8]; s32 n; };
struct VM_004917E0 { char pad[0x104]; f32 *sp; };
extern "C" W_004917E0 *D_005E2710__004917E0 __asm__("D_005E2710");
extern "C" s32 func_004917E0(void *a0, VM_004917E0 *vm) {
    s32 i = 0;
    W_004917E0 *w = D_005E2710__004917E0;
    f32 *x = --vm->sp;
    if (w->n > 0) {
        do {
            Q_004917E0 *q = D_005E2710__004917E0->ents[i]->get()->q;
            if (q) q->v = *x;
            i++;
        } while (i < D_005E2710__004917E0->n);
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00491884(void) {
    func_0041C22C();
}

struct Q_004918A0 { char pad[0x176C]; f32 v; };
struct R_004918A0 { char pad[0x44]; Q_004918A0 *q; };
struct E_004918A0 { virtual void _v1_0();virtual void _v1_1();virtual void _v1_2();virtual void _v1_3();virtual void _v1_4();virtual void _v1_5();virtual void _v1_6();virtual void _v1_7();virtual void _v1_8();virtual void _v1_9();virtual void _v1_10();virtual void _v1_11();virtual void _v1_12();virtual void _v1_13();virtual void _v1_14();virtual void _v1_15();virtual void _v1_16();virtual void _v1_17();virtual void _v1_18();virtual void _v1_19();virtual void _v1_20();virtual void _v1_21();virtual void _v1_22();virtual void _v1_23();virtual void _v1_24();virtual void _v1_25();virtual void _v1_26();virtual void _v1_27();virtual void _v1_28();virtual void _v1_29();virtual void _v1_30();virtual void _v1_31();virtual void _v1_32();virtual void _v1_33();virtual void _v1_34();virtual void _v1_35();virtual void _v1_36();virtual void _v1_37();virtual void _v1_38();virtual void _v1_39();virtual void _v1_40();virtual void _v1_41();virtual void _v1_42();virtual void _v1_43();virtual void _v1_44();virtual void _v1_45();virtual void _v1_46();virtual void _v1_47();virtual void _v1_48();virtual void _v1_49();virtual void _v1_50();virtual void _v1_51();virtual void _v1_52();virtual void _v1_53();virtual void _v1_54();virtual void _v1_55();virtual void _v1_56();virtual void _v1_57();virtual void _v1_58();virtual void _v1_59();virtual void _v1_60();virtual void _v1_61();virtual void _v1_62();virtual void _v1_63();virtual void _v1_64(); virtual R_004918A0 *get(); };
struct W_004918A0 { char pad[0x1C8]; E_004918A0 *ents[8]; s32 n; };
struct VM_004918A0 { char pad[0x104]; f32 *sp; };
extern "C" W_004918A0 *D_005E2710__004918A0 __asm__("D_005E2710");
extern "C" s32 func_004918A0(void *a0, VM_004918A0 *vm) {
    s32 i = 0;
    W_004918A0 *w = D_005E2710__004918A0;
    f32 *x = --vm->sp;
    if (w->n > 0) {
        do {
            Q_004918A0 *q = D_005E2710__004918A0->ents[i]->get()->q;
            if (q) q->v = *x;
            i++;
        } while (i < D_005E2710__004918A0->n);
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00491944(void) {
    func_0041C22C();
}

struct Q_00491960 { char pad[0x178C]; s32 v; };
struct R_00491960 { char pad[0x44]; Q_00491960 *q; };
struct E_00491960 { virtual void _v1_0();virtual void _v1_1();virtual void _v1_2();virtual void _v1_3();virtual void _v1_4();virtual void _v1_5();virtual void _v1_6();virtual void _v1_7();virtual void _v1_8();virtual void _v1_9();virtual void _v1_10();virtual void _v1_11();virtual void _v1_12();virtual void _v1_13();virtual void _v1_14();virtual void _v1_15();virtual void _v1_16();virtual void _v1_17();virtual void _v1_18();virtual void _v1_19();virtual void _v1_20();virtual void _v1_21();virtual void _v1_22();virtual void _v1_23();virtual void _v1_24();virtual void _v1_25();virtual void _v1_26();virtual void _v1_27();virtual void _v1_28();virtual void _v1_29();virtual void _v1_30();virtual void _v1_31();virtual void _v1_32();virtual void _v1_33();virtual void _v1_34();virtual void _v1_35();virtual void _v1_36();virtual void _v1_37();virtual void _v1_38();virtual void _v1_39();virtual void _v1_40();virtual void _v1_41();virtual void _v1_42();virtual void _v1_43();virtual void _v1_44();virtual void _v1_45();virtual void _v1_46();virtual void _v1_47();virtual void _v1_48();virtual void _v1_49();virtual void _v1_50();virtual void _v1_51();virtual void _v1_52();virtual void _v1_53();virtual void _v1_54();virtual void _v1_55();virtual void _v1_56();virtual void _v1_57();virtual void _v1_58();virtual void _v1_59();virtual void _v1_60();virtual void _v1_61();virtual void _v1_62();virtual void _v1_63();virtual void _v1_64(); virtual R_00491960 *get(); };
struct W_00491960 { char pad[0x1C8]; E_00491960 *ents[8]; s32 n; };
struct VM_00491960 { char pad[0x104]; f32 *sp; };
extern "C" W_00491960 *D_005E2710__00491960 __asm__("D_005E2710");
extern "C" s32 func_00491960(void *a0, VM_00491960 *vm) {
    s32 i = 0;
    W_00491960 *w = D_005E2710__00491960;
    f32 *x = --vm->sp;
    if (w->n > 0) {
        do {
            Q_00491960 *q = D_005E2710__00491960->ents[i]->get()->q;
            if (q) { f32 f = *x; s32 n = (s32)f; q->v = n; }
            i++;
        } while (i < D_005E2710__00491960->n);
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00491A0C(void) {
    func_0041C22C();
}

struct Q_00491A28 { char pad[0x17A4]; f32 v; };
struct R_00491A28 { char pad[0x44]; Q_00491A28 *q; };
struct E_00491A28 { virtual void _v1_0();virtual void _v1_1();virtual void _v1_2();virtual void _v1_3();virtual void _v1_4();virtual void _v1_5();virtual void _v1_6();virtual void _v1_7();virtual void _v1_8();virtual void _v1_9();virtual void _v1_10();virtual void _v1_11();virtual void _v1_12();virtual void _v1_13();virtual void _v1_14();virtual void _v1_15();virtual void _v1_16();virtual void _v1_17();virtual void _v1_18();virtual void _v1_19();virtual void _v1_20();virtual void _v1_21();virtual void _v1_22();virtual void _v1_23();virtual void _v1_24();virtual void _v1_25();virtual void _v1_26();virtual void _v1_27();virtual void _v1_28();virtual void _v1_29();virtual void _v1_30();virtual void _v1_31();virtual void _v1_32();virtual void _v1_33();virtual void _v1_34();virtual void _v1_35();virtual void _v1_36();virtual void _v1_37();virtual void _v1_38();virtual void _v1_39();virtual void _v1_40();virtual void _v1_41();virtual void _v1_42();virtual void _v1_43();virtual void _v1_44();virtual void _v1_45();virtual void _v1_46();virtual void _v1_47();virtual void _v1_48();virtual void _v1_49();virtual void _v1_50();virtual void _v1_51();virtual void _v1_52();virtual void _v1_53();virtual void _v1_54();virtual void _v1_55();virtual void _v1_56();virtual void _v1_57();virtual void _v1_58();virtual void _v1_59();virtual void _v1_60();virtual void _v1_61();virtual void _v1_62();virtual void _v1_63();virtual void _v1_64(); virtual R_00491A28 *get(); };
struct W_00491A28 { char pad[0x1C8]; E_00491A28 *ents[8]; s32 n; };
struct VM_00491A28 { char pad[0x104]; f32 *sp; };
extern "C" W_00491A28 *D_005E2710__00491A28 __asm__("D_005E2710");
extern "C" s32 func_00491A28(void *a0, VM_00491A28 *vm) {
    s32 i = 0;
    W_00491A28 *w = D_005E2710__00491A28;
    f32 *x = --vm->sp;
    if (w->n > 0) {
        do {
            Q_00491A28 *q = D_005E2710__00491A28->ents[i]->get()->q;
            if (q) q->v = *x;
            i++;
        } while (i < D_005E2710__00491A28->n);
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00491ACC(void) {
    func_0041C22C();
}

struct Q_00491AE8 { char pad[0x17B4]; f32 v; };
struct R_00491AE8 { char pad[0x44]; Q_00491AE8 *q; };
struct E_00491AE8 { virtual void _v1_0();virtual void _v1_1();virtual void _v1_2();virtual void _v1_3();virtual void _v1_4();virtual void _v1_5();virtual void _v1_6();virtual void _v1_7();virtual void _v1_8();virtual void _v1_9();virtual void _v1_10();virtual void _v1_11();virtual void _v1_12();virtual void _v1_13();virtual void _v1_14();virtual void _v1_15();virtual void _v1_16();virtual void _v1_17();virtual void _v1_18();virtual void _v1_19();virtual void _v1_20();virtual void _v1_21();virtual void _v1_22();virtual void _v1_23();virtual void _v1_24();virtual void _v1_25();virtual void _v1_26();virtual void _v1_27();virtual void _v1_28();virtual void _v1_29();virtual void _v1_30();virtual void _v1_31();virtual void _v1_32();virtual void _v1_33();virtual void _v1_34();virtual void _v1_35();virtual void _v1_36();virtual void _v1_37();virtual void _v1_38();virtual void _v1_39();virtual void _v1_40();virtual void _v1_41();virtual void _v1_42();virtual void _v1_43();virtual void _v1_44();virtual void _v1_45();virtual void _v1_46();virtual void _v1_47();virtual void _v1_48();virtual void _v1_49();virtual void _v1_50();virtual void _v1_51();virtual void _v1_52();virtual void _v1_53();virtual void _v1_54();virtual void _v1_55();virtual void _v1_56();virtual void _v1_57();virtual void _v1_58();virtual void _v1_59();virtual void _v1_60();virtual void _v1_61();virtual void _v1_62();virtual void _v1_63();virtual void _v1_64(); virtual R_00491AE8 *get(); };
struct W_00491AE8 { char pad[0x1C8]; E_00491AE8 *ents[8]; s32 n; };
struct VM_00491AE8 { char pad[0x104]; f32 *sp; };
extern "C" W_00491AE8 *D_005E2710__00491AE8 __asm__("D_005E2710");
extern "C" s32 func_00491AE8(void *a0, VM_00491AE8 *vm) {
    s32 i = 0;
    W_00491AE8 *w = D_005E2710__00491AE8;
    f32 *x = --vm->sp;
    if (w->n > 0) {
        do {
            Q_00491AE8 *q = D_005E2710__00491AE8->ents[i]->get()->q;
            if (q) q->v = *x;
            i++;
        } while (i < D_005E2710__00491AE8->n);
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00491B8C(void) {
    func_0041C22C();
}

struct Q_00491BA8 { char pad[0x17DC]; f32 v; };
struct R_00491BA8 { char pad[0x44]; Q_00491BA8 *q; };
struct E_00491BA8 { virtual void _v1_0();virtual void _v1_1();virtual void _v1_2();virtual void _v1_3();virtual void _v1_4();virtual void _v1_5();virtual void _v1_6();virtual void _v1_7();virtual void _v1_8();virtual void _v1_9();virtual void _v1_10();virtual void _v1_11();virtual void _v1_12();virtual void _v1_13();virtual void _v1_14();virtual void _v1_15();virtual void _v1_16();virtual void _v1_17();virtual void _v1_18();virtual void _v1_19();virtual void _v1_20();virtual void _v1_21();virtual void _v1_22();virtual void _v1_23();virtual void _v1_24();virtual void _v1_25();virtual void _v1_26();virtual void _v1_27();virtual void _v1_28();virtual void _v1_29();virtual void _v1_30();virtual void _v1_31();virtual void _v1_32();virtual void _v1_33();virtual void _v1_34();virtual void _v1_35();virtual void _v1_36();virtual void _v1_37();virtual void _v1_38();virtual void _v1_39();virtual void _v1_40();virtual void _v1_41();virtual void _v1_42();virtual void _v1_43();virtual void _v1_44();virtual void _v1_45();virtual void _v1_46();virtual void _v1_47();virtual void _v1_48();virtual void _v1_49();virtual void _v1_50();virtual void _v1_51();virtual void _v1_52();virtual void _v1_53();virtual void _v1_54();virtual void _v1_55();virtual void _v1_56();virtual void _v1_57();virtual void _v1_58();virtual void _v1_59();virtual void _v1_60();virtual void _v1_61();virtual void _v1_62();virtual void _v1_63();virtual void _v1_64(); virtual R_00491BA8 *get(); };
struct W_00491BA8 { char pad[0x1C8]; E_00491BA8 *ents[8]; s32 n; };
struct VM_00491BA8 { char pad[0x104]; f32 *sp; };
extern "C" W_00491BA8 *D_005E2710__00491BA8 __asm__("D_005E2710");
extern "C" s32 func_00491BA8(void *a0, VM_00491BA8 *vm) {
    s32 i = 0;
    W_00491BA8 *w = D_005E2710__00491BA8;
    f32 *x = --vm->sp;
    if (w->n > 0) {
        do {
            Q_00491BA8 *q = D_005E2710__00491BA8->ents[i]->get()->q;
            if (q) q->v = *x;
            i++;
        } while (i < D_005E2710__00491BA8->n);
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00491C4C(void) {
    func_0041C22C();
}

struct Q_00491C68 { char pad[0x17FC]; f32 v; };
struct R_00491C68 { char pad[0x44]; Q_00491C68 *q; };
struct E_00491C68 { virtual void _v1_0();virtual void _v1_1();virtual void _v1_2();virtual void _v1_3();virtual void _v1_4();virtual void _v1_5();virtual void _v1_6();virtual void _v1_7();virtual void _v1_8();virtual void _v1_9();virtual void _v1_10();virtual void _v1_11();virtual void _v1_12();virtual void _v1_13();virtual void _v1_14();virtual void _v1_15();virtual void _v1_16();virtual void _v1_17();virtual void _v1_18();virtual void _v1_19();virtual void _v1_20();virtual void _v1_21();virtual void _v1_22();virtual void _v1_23();virtual void _v1_24();virtual void _v1_25();virtual void _v1_26();virtual void _v1_27();virtual void _v1_28();virtual void _v1_29();virtual void _v1_30();virtual void _v1_31();virtual void _v1_32();virtual void _v1_33();virtual void _v1_34();virtual void _v1_35();virtual void _v1_36();virtual void _v1_37();virtual void _v1_38();virtual void _v1_39();virtual void _v1_40();virtual void _v1_41();virtual void _v1_42();virtual void _v1_43();virtual void _v1_44();virtual void _v1_45();virtual void _v1_46();virtual void _v1_47();virtual void _v1_48();virtual void _v1_49();virtual void _v1_50();virtual void _v1_51();virtual void _v1_52();virtual void _v1_53();virtual void _v1_54();virtual void _v1_55();virtual void _v1_56();virtual void _v1_57();virtual void _v1_58();virtual void _v1_59();virtual void _v1_60();virtual void _v1_61();virtual void _v1_62();virtual void _v1_63();virtual void _v1_64(); virtual R_00491C68 *get(); };
struct W_00491C68 { char pad[0x1C8]; E_00491C68 *ents[8]; s32 n; };
struct VM_00491C68 { char pad[0x104]; f32 *sp; };
extern "C" W_00491C68 *D_005E2710__00491C68 __asm__("D_005E2710");
extern "C" s32 func_00491C68(void *a0, VM_00491C68 *vm) {
    s32 i = 0;
    W_00491C68 *w = D_005E2710__00491C68;
    f32 *x = --vm->sp;
    if (w->n > 0) {
        do {
            Q_00491C68 *q = D_005E2710__00491C68->ents[i]->get()->q;
            if (q) q->v = *x;
            i++;
        } while (i < D_005E2710__00491C68->n);
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00491D0C(void) {
    func_0041C22C();
}

struct Q_00491D28 { char pad[0x17F4]; s32 v; };
struct R_00491D28 { char pad[0x44]; Q_00491D28 *q; };
struct E_00491D28 { virtual void _v1_0();virtual void _v1_1();virtual void _v1_2();virtual void _v1_3();virtual void _v1_4();virtual void _v1_5();virtual void _v1_6();virtual void _v1_7();virtual void _v1_8();virtual void _v1_9();virtual void _v1_10();virtual void _v1_11();virtual void _v1_12();virtual void _v1_13();virtual void _v1_14();virtual void _v1_15();virtual void _v1_16();virtual void _v1_17();virtual void _v1_18();virtual void _v1_19();virtual void _v1_20();virtual void _v1_21();virtual void _v1_22();virtual void _v1_23();virtual void _v1_24();virtual void _v1_25();virtual void _v1_26();virtual void _v1_27();virtual void _v1_28();virtual void _v1_29();virtual void _v1_30();virtual void _v1_31();virtual void _v1_32();virtual void _v1_33();virtual void _v1_34();virtual void _v1_35();virtual void _v1_36();virtual void _v1_37();virtual void _v1_38();virtual void _v1_39();virtual void _v1_40();virtual void _v1_41();virtual void _v1_42();virtual void _v1_43();virtual void _v1_44();virtual void _v1_45();virtual void _v1_46();virtual void _v1_47();virtual void _v1_48();virtual void _v1_49();virtual void _v1_50();virtual void _v1_51();virtual void _v1_52();virtual void _v1_53();virtual void _v1_54();virtual void _v1_55();virtual void _v1_56();virtual void _v1_57();virtual void _v1_58();virtual void _v1_59();virtual void _v1_60();virtual void _v1_61();virtual void _v1_62();virtual void _v1_63();virtual void _v1_64(); virtual R_00491D28 *get(); };
struct W_00491D28 { char pad[0x1C8]; E_00491D28 *ents[8]; s32 n; };
struct VM_00491D28 { char pad[0x104]; f32 *sp; };
extern "C" W_00491D28 *D_005E2710__00491D28 __asm__("D_005E2710");
extern "C" s32 func_00491D28(void *a0, VM_00491D28 *vm) {
    s32 i = 0;
    W_00491D28 *w = D_005E2710__00491D28;
    f32 *x = --vm->sp;
    if (w->n > 0) {
        do {
            Q_00491D28 *q = D_005E2710__00491D28->ents[i]->get()->q;
            if (q) q->v = (s32)*x;
            i++;
        } while (i < D_005E2710__00491D28->n);
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00491DD4(void) {
    func_0041C22C();
}

struct Q_00491DF0 { char pad[0x180C]; f32 v; };
struct R_00491DF0 { char pad[0x44]; Q_00491DF0 *q; };
struct E_00491DF0 { virtual void _v1_0();virtual void _v1_1();virtual void _v1_2();virtual void _v1_3();virtual void _v1_4();virtual void _v1_5();virtual void _v1_6();virtual void _v1_7();virtual void _v1_8();virtual void _v1_9();virtual void _v1_10();virtual void _v1_11();virtual void _v1_12();virtual void _v1_13();virtual void _v1_14();virtual void _v1_15();virtual void _v1_16();virtual void _v1_17();virtual void _v1_18();virtual void _v1_19();virtual void _v1_20();virtual void _v1_21();virtual void _v1_22();virtual void _v1_23();virtual void _v1_24();virtual void _v1_25();virtual void _v1_26();virtual void _v1_27();virtual void _v1_28();virtual void _v1_29();virtual void _v1_30();virtual void _v1_31();virtual void _v1_32();virtual void _v1_33();virtual void _v1_34();virtual void _v1_35();virtual void _v1_36();virtual void _v1_37();virtual void _v1_38();virtual void _v1_39();virtual void _v1_40();virtual void _v1_41();virtual void _v1_42();virtual void _v1_43();virtual void _v1_44();virtual void _v1_45();virtual void _v1_46();virtual void _v1_47();virtual void _v1_48();virtual void _v1_49();virtual void _v1_50();virtual void _v1_51();virtual void _v1_52();virtual void _v1_53();virtual void _v1_54();virtual void _v1_55();virtual void _v1_56();virtual void _v1_57();virtual void _v1_58();virtual void _v1_59();virtual void _v1_60();virtual void _v1_61();virtual void _v1_62();virtual void _v1_63();virtual void _v1_64(); virtual R_00491DF0 *get(); };
struct W_00491DF0 { char pad[0x1C8]; E_00491DF0 *ents[8]; s32 n; };
struct VM_00491DF0 { char pad[0x104]; f32 *sp; };
extern "C" W_00491DF0 *D_005E2710__00491DF0 __asm__("D_005E2710");
extern "C" s32 func_00491DF0(void *a0, VM_00491DF0 *vm) {
    s32 i = 0;
    W_00491DF0 *w = D_005E2710__00491DF0;
    f32 *x = --vm->sp;
    if (w->n > 0) {
        do {
            Q_00491DF0 *q = D_005E2710__00491DF0->ents[i]->get()->q;
            if (q) q->v = (f32)(s32)*x;
            i++;
        } while (i < D_005E2710__00491DF0->n);
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00491EA4(void) {
    func_0041C22C();
}

struct Q_00491EC0 { char pad[0x1820]; f32 v; };
struct R_00491EC0 { char pad[0x44]; Q_00491EC0 *q; };
struct E_00491EC0 { virtual void _v1_0();virtual void _v1_1();virtual void _v1_2();virtual void _v1_3();virtual void _v1_4();virtual void _v1_5();virtual void _v1_6();virtual void _v1_7();virtual void _v1_8();virtual void _v1_9();virtual void _v1_10();virtual void _v1_11();virtual void _v1_12();virtual void _v1_13();virtual void _v1_14();virtual void _v1_15();virtual void _v1_16();virtual void _v1_17();virtual void _v1_18();virtual void _v1_19();virtual void _v1_20();virtual void _v1_21();virtual void _v1_22();virtual void _v1_23();virtual void _v1_24();virtual void _v1_25();virtual void _v1_26();virtual void _v1_27();virtual void _v1_28();virtual void _v1_29();virtual void _v1_30();virtual void _v1_31();virtual void _v1_32();virtual void _v1_33();virtual void _v1_34();virtual void _v1_35();virtual void _v1_36();virtual void _v1_37();virtual void _v1_38();virtual void _v1_39();virtual void _v1_40();virtual void _v1_41();virtual void _v1_42();virtual void _v1_43();virtual void _v1_44();virtual void _v1_45();virtual void _v1_46();virtual void _v1_47();virtual void _v1_48();virtual void _v1_49();virtual void _v1_50();virtual void _v1_51();virtual void _v1_52();virtual void _v1_53();virtual void _v1_54();virtual void _v1_55();virtual void _v1_56();virtual void _v1_57();virtual void _v1_58();virtual void _v1_59();virtual void _v1_60();virtual void _v1_61();virtual void _v1_62();virtual void _v1_63();virtual void _v1_64(); virtual R_00491EC0 *get(); };
struct W_00491EC0 { char pad[0x1C8]; E_00491EC0 *ents[8]; s32 n; };
struct VM_00491EC0 { char pad[0x104]; f32 *sp; };
extern "C" W_00491EC0 *D_005E2710__00491EC0 __asm__("D_005E2710");
extern "C" s32 func_00491EC0(void *a0, VM_00491EC0 *vm) {
    s32 i = 0;
    W_00491EC0 *w = D_005E2710__00491EC0;
    f32 *x = --vm->sp;
    if (w->n > 0) {
        do {
            Q_00491EC0 *q = D_005E2710__00491EC0->ents[i]->get()->q;
            if (q) q->v = (f32)(s32)*x;
            i++;
        } while (i < D_005E2710__00491EC0->n);
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00491F74(void) {
    func_0041C22C();
}

struct Q_00491F90 { char pad[0x1824]; f32 v; };
struct R_00491F90 { char pad[0x44]; Q_00491F90 *q; };
struct E_00491F90 { virtual void _v1_0();virtual void _v1_1();virtual void _v1_2();virtual void _v1_3();virtual void _v1_4();virtual void _v1_5();virtual void _v1_6();virtual void _v1_7();virtual void _v1_8();virtual void _v1_9();virtual void _v1_10();virtual void _v1_11();virtual void _v1_12();virtual void _v1_13();virtual void _v1_14();virtual void _v1_15();virtual void _v1_16();virtual void _v1_17();virtual void _v1_18();virtual void _v1_19();virtual void _v1_20();virtual void _v1_21();virtual void _v1_22();virtual void _v1_23();virtual void _v1_24();virtual void _v1_25();virtual void _v1_26();virtual void _v1_27();virtual void _v1_28();virtual void _v1_29();virtual void _v1_30();virtual void _v1_31();virtual void _v1_32();virtual void _v1_33();virtual void _v1_34();virtual void _v1_35();virtual void _v1_36();virtual void _v1_37();virtual void _v1_38();virtual void _v1_39();virtual void _v1_40();virtual void _v1_41();virtual void _v1_42();virtual void _v1_43();virtual void _v1_44();virtual void _v1_45();virtual void _v1_46();virtual void _v1_47();virtual void _v1_48();virtual void _v1_49();virtual void _v1_50();virtual void _v1_51();virtual void _v1_52();virtual void _v1_53();virtual void _v1_54();virtual void _v1_55();virtual void _v1_56();virtual void _v1_57();virtual void _v1_58();virtual void _v1_59();virtual void _v1_60();virtual void _v1_61();virtual void _v1_62();virtual void _v1_63();virtual void _v1_64(); virtual R_00491F90 *get(); };
struct W_00491F90 { char pad[0x1C8]; E_00491F90 *ents[8]; s32 n; };
struct VM_00491F90 { char pad[0x104]; f32 *sp; };
extern "C" W_00491F90 *D_005E2710__00491F90 __asm__("D_005E2710");
extern "C" s32 func_00491F90(void *a0, VM_00491F90 *vm) {
    s32 i = 0;
    W_00491F90 *w = D_005E2710__00491F90;
    f32 *x = --vm->sp;
    if (w->n > 0) {
        do {
            Q_00491F90 *q = D_005E2710__00491F90->ents[i]->get()->q;
            if (q) q->v = (f32)(s32)*x;
            i++;
        } while (i < D_005E2710__00491F90->n);
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00492044(void) {
    func_0041C22C();
}
