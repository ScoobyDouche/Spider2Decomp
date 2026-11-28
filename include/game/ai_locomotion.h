/* ai_locomotion: base class of the AI movement controllers
 * (ai_locomotion_spiderman, ai_locomotion_command_processor, ...).
 *
 * Names come from the game's own __PRETTY_FUNCTION__ strings (names.txt);
 * fields and virtuals not yet understood keep their offset / vtable slot as
 * their name. Layout notes: gcc 2.9 puts the vptr after the data members of
 * the first class that has virtuals, here at 0x150, and `bool` is 4 bytes
 * on this target, so the byte flags are s8.
 *
 * Methods carry their game address as an asm label, so the rest of the
 * (still mostly anonymous) code links against them unchanged. gcc 2.9
 * ignores asm labels on destructors, so those, the vtable symbol
 * (_vt$13ai_locomotion = D_00630290) and operator delete are aliased by
 * build/names.ld (from names.txt / names_manual.txt) instead.
 *
 * The virtuals are declared in vtable-slot order (gcc assigns slots by
 * declaration order): the slot numbers are the game's. Calls between them
 * in the game's code confirm several signatures (slot 30 takes an int).
 */
#ifndef GAME_AI_LOCOMOTION_H
#define GAME_AI_LOCOMOTION_H

/* The vtable is the game's (D_00630290): never emit a copy of it, even in
 * the file that defines the first virtual function. */
#ifndef SM2_PORT
#pragma interface
#endif

#include "common.h"
#include "game/vector3d.h"
#include "game/class_00457A7C.h"

class ai_interface;
enum eLocomotionType { LOCOMOTION_TYPE_0 };

class ai_locomotion {
public:
    ai_locomotion(ai_interface *ai, eLocomotionType type) __asm__("func_0013DD94");

    /* BEGIN VIRTUALS (tools/classgen.py) */
    virtual void vfunc_00() __asm__("func_0013DB84");                 /*   0 new */
    virtual void vfunc_01() __asm__("func_0013DC90");                 /*   1 new */
    virtual void vfunc_02() __asm__("func_00140228");                 /*   2 new */
    virtual void vfunc_03() __asm__("func_0014508C");                 /*   3 new */
    virtual void vfunc_04() __asm__("func_00143A18");                 /*   4 new */
    virtual void vfunc_05() __asm__("func_00143A30");                 /*   5 new */
    virtual void vfunc_06() __asm__("func_001A7CDC");                 /*   6 new */
    virtual void vfunc_07() __asm__("func_001A7CE4");                 /*   7 new */
    virtual void vfunc_08() __asm__("func_0014221C");                 /*   8 new */
    virtual void vfunc_09() __asm__("func_00142768");                 /*   9 new */
    virtual void vfunc_10() __asm__("func_00140DE4");                 /*  10 new */
    virtual void vfunc_11() __asm__("func_001414F8");                 /*  11 new */
    virtual void vfunc_12() __asm__("func_001A7CEC");                 /*  12 new */
    virtual void vfunc_13() __asm__("func_0013F8C4");                 /*  13 new */
    virtual void vfunc_14() __asm__("func_001A7CF4");                 /*  14 new */
    virtual void vfunc_15() __asm__("func_00140220");                 /*  15 new */
    virtual int vfunc_16() __asm__("func_001A7CFC");                  /*  16 new */
    virtual void vfunc_17() __asm__("func_0013EFC4");                 /*  17 new */
    virtual void vfunc_18() __asm__("func_0013F2FC");                 /*  18 new */
    virtual void vfunc_19() __asm__("func_0013F48C");                 /*  19 new */
    virtual void vfunc_20() __asm__("func_0013F68C");                 /*  20 new */
    virtual void vfunc_21() __asm__("func_00142224");                 /*  21 new */
    virtual void vfunc_22() __asm__("func_001423C8");                 /*  22 new */
    virtual void vfunc_23() __asm__("func_00142554");                 /*  23 new */
    virtual void vfunc_24() __asm__("func_001444A4");                 /*  24 new */
    virtual void vfunc_25() __asm__("func_001446F0");                 /*  25 new */
    virtual bool vfunc_26() __asm__("func_001A7D04");                 /*  26 new */
    virtual bool vfunc_27() __asm__("func_001A7D10");                 /*  27 new */
    virtual void vfunc_28() __asm__("func_00144754");                 /*  28 new */
    virtual vector3d vfunc_29() __asm__("func_001A7D1C");             /*  29 new */
    virtual void vfunc_30(int) __asm__("func_001A7D40");              /*  30 new */
    virtual int vfunc_31() __asm__("func_001A7D48");                  /*  31 new */
    virtual int vfunc_32() __asm__("func_001A7D50");                  /*  32 new */
    virtual int vfunc_33() __asm__("func_001A7D58");                  /*  33 new */
    virtual int vfunc_34() __asm__("func_001A7D60");                  /*  34 new */
    virtual void vfunc_35() __asm__("func_001A7D68");                 /*  35 new */
    virtual void vfunc_36() __asm__("func_001A7D70");                 /*  36 new */
    virtual void vfunc_37() __asm__("func_001A7D78");                 /*  37 new */
    virtual void vfunc_38() __asm__("func_001A7D80");                 /*  38 new */
    virtual void vfunc_39() __asm__("func_001A7D88");                 /*  39 new */
    virtual int vfunc_40() __asm__("func_001A7D90");                  /*  40 new */
    virtual void vfunc_41() __asm__("func_001A7D98");                 /*  41 new */
    virtual void vfunc_42() __asm__("func_001A7DA0");                 /*  42 new */
    virtual void vfunc_43() __asm__("func_001A7DA8");                 /*  43 new */
    virtual f32 vfunc_44() __asm__("func_001A7DB0");                  /*  44 new */
    virtual f32 vfunc_45() __asm__("func_001A7DB8");                  /*  45 new */
    virtual void vfunc_46() __asm__("func_001A7DC0");                 /*  46 new */
    virtual void vfunc_47() __asm__("func_00140230");                 /*  47 new */
    virtual void vfunc_48() __asm__("func_00143904");                 /*  48 new */
    virtual void vfunc_49() __asm__("func_001A7DC8");                 /*  49 new */
    virtual void vfunc_50() __asm__("func_00144948");                 /*  50 new */
    virtual void vfunc_51() __asm__("func_001A7DD0");                 /*  51 new */
    virtual void vfunc_52() __asm__("func_001A7DD8");                 /*  52 new */
    virtual void vfunc_53() __asm__("func_00145A54");                 /*  53 new */
    virtual void vfunc_54() __asm__("func_00145A88");                 /*  54 new */
    virtual ~ai_locomotion();                                         /*  55 new: func_0013DE4C */
    virtual void vfunc_56(const vector3d &v) __asm__("func_001A7DE0");/*  56 new */
    virtual int vfunc_57() __asm__("func_001A7E00");                  /*  57 new */
    virtual void vfunc_58() __asm__("func_00141BDC");                 /*  58 new */
    virtual void vfunc_59() __asm__("func_00142120");                 /*  59 new */
    virtual bool vfunc_60() __asm__("func_001A7E08");                 /*  60 new */
    virtual vector3d vfunc_61() __asm__("func_001A7E14");             /*  61 new */
    virtual bool vfunc_62() __asm__("func_001A7E38");                 /*  62 new */
    virtual int vfunc_63() __asm__("func_001A7E44");                  /*  63 new */
    virtual int vfunc_64() __asm__("func_001A7E4C");                  /*  64 new */
    virtual int vfunc_65() __asm__("func_001A7E54");                  /*  65 new */
    virtual int vfunc_66() __asm__("func_001A7E5C");                  /*  66 new */
    virtual int vfunc_67() __asm__("func_001A7E64");                  /*  67 new */
    virtual int vfunc_68() __asm__("func_001A7E6C");                  /*  68 new */
    virtual void vfunc_69() __asm__("func_001A7E74");                 /*  69 new */
    virtual void vfunc_70() __asm__("func_0013E454");                 /*  70 new */
    virtual int vfunc_71() __asm__("func_001A7E7C");                  /*  71 new */
    virtual bool vfunc_72() __asm__("func_001A7E84");                 /*  72 new */
    virtual void vfunc_73(int on) __asm__("func_001A7E90");           /*  73 new */
    virtual bool vfunc_74() __asm__("func_001A7EA8");                 /*  74 new */
    virtual void vfunc_75() __asm__("func_00142728");                 /*  75 new */
    virtual void vfunc_76(int on) __asm__("func_001A7EB4");           /*  76 new */
    virtual void vfunc_77(const vector3d &v) __asm__("func_001A7ECC");/*  77 new */
    virtual f32 vfunc_78(const vector3d &p) __asm__("func_001447B0"); /*  78 new */
    virtual f32 vfunc_79(const vector3d &p) __asm__("func_0014481C"); /*  79 new */
    virtual f32 vfunc_80(const vector3d &p) __asm__("func_0014487C"); /*  80 new */
    virtual f32 vfunc_81(const vector3d &p) __asm__("func_001448E8"); /*  81 new */
    virtual void vfunc_82() __asm__("func_0013E44C");                 /*  82 new */
    virtual void vfunc_83() __asm__("func_001A7EEC");                 /*  83 new */
    virtual void vfunc_84() __asm__("func_00143A44");                 /*  84 new */
    virtual void vfunc_85() __asm__("func_00143FC8");                 /*  85 new */
    virtual void vfunc_86() __asm__("func_001A7EF4");                 /*  86 new */
    virtual void vfunc_87() __asm__("func_00145B28");                 /*  87 new */
    virtual int vfunc_88() __asm__("func_001A7F1C");                  /*  88 new */
    virtual int vfunc_89() __asm__("func_001A7F24");                  /*  89 new */
    /* END VIRTUALS */

    /* non-virtual */
    vector3d *func_0013E174() __asm__("func_0013E174");   /* the position compared against */
    void func_0013E08C() __asm__("func_0013E08C");
    void func_0013DFC8() __asm__("func_0013DFC8");

    char f000[0x14];
    class_00457A7C f014;     /* string-like; 0x20 is ai_locomotion's own */
    s32 f020;
    s32 f024;                   /* owned object, released via func_0021A054(p, 3) */
    s32 f028;
    char pad02C[0x6C - 0x2C];
    s32 f06C;
    vector3d f070;
    vector3d f07C;
    char pad088[0xAC - 0x88];
    vector3d f0AC;
    char pad0B8[0xF4 - 0xB8];
    vector3d f0F4;
    char pad100[0x10C - 0x100];
    vector3d f10C;
    char pad118[0x12C - 0x118];
    s32 f12C;
    s32 f130;
    s32 f134;
    s8 f138, f139, f13A, f13B, f13C, f13D, f13E, f13F;
    s8 f140, f141, f142, f143, f144, f145, f146, f147;
    s8 f148, f149, f14A, f14B, f14C, f14D, f14E, f14F;
    /* 0x150: vptr (_vt$13ai_locomotion = D_00630290) */
};

#endif
