#include "common.h"
#include "m2c_macros.h"
#include "game/ai_locomotion.h"

INCLUDE_ASM("asm/nonmatchings/cod/001A7138", func_001A7138);

void ai_locomotion::vfunc_06() {
}

void ai_locomotion::vfunc_07() {
}

void ai_locomotion::vfunc_12() {
}

void ai_locomotion::vfunc_14() {
}

int ai_locomotion::vfunc_16() {
    return 1;
}

bool ai_locomotion::vfunc_26() {
    return f148 != 0;
}

bool ai_locomotion::vfunc_27() {
    return f14D != 0;
}

vector3d ai_locomotion::vfunc_29() {
    return f07C;
}

void ai_locomotion::vfunc_30(int) {
}

int ai_locomotion::vfunc_31() {
    return 0;
}

int ai_locomotion::vfunc_32() {
    return 0;
}

int ai_locomotion::vfunc_33() {
    return 0;
}

int ai_locomotion::vfunc_34() {
    return 0;
}

void ai_locomotion::vfunc_35() {
}

void ai_locomotion::vfunc_36() {
}

void ai_locomotion::vfunc_37() {
}

void ai_locomotion::vfunc_38() {
}

void ai_locomotion::vfunc_39() {
}

int ai_locomotion::vfunc_40() {
    return 0;
}

void ai_locomotion::vfunc_41() {
}

void ai_locomotion::vfunc_42() {
}

void ai_locomotion::vfunc_43() {
}

f32 ai_locomotion::vfunc_44() {
    return 0.0f;
}

f32 ai_locomotion::vfunc_45() {
    return 0.0f;
}

void ai_locomotion::vfunc_46() {
}

void ai_locomotion::vfunc_49() {
}

void ai_locomotion::vfunc_51() {
}

void ai_locomotion::vfunc_52() {
}

void ai_locomotion::vfunc_56(const vector3d &v) {
    f0AC = v;
}

int ai_locomotion::vfunc_57() {
    return 0;
}

bool ai_locomotion::vfunc_60() {
    return f13D != 0;
}

vector3d ai_locomotion::vfunc_61() {
    return f0F4;
}

bool ai_locomotion::vfunc_62() {
    return f138 != 0;
}

int ai_locomotion::vfunc_63() {
    return 0;
}

int ai_locomotion::vfunc_64() {
    return 0;
}

int ai_locomotion::vfunc_65() {
    return 0;
}

int ai_locomotion::vfunc_66() {
    return 0;
}

int ai_locomotion::vfunc_67() {
    return 0;
}

int ai_locomotion::vfunc_68() {
    return 0;
}

void ai_locomotion::vfunc_69() {
}

int ai_locomotion::vfunc_71() {
    return 0;
}

bool ai_locomotion::vfunc_72() {
    return f146 != 0;
}

void ai_locomotion::vfunc_73(int on) {
    if (on)
        f146 = 1;
    else
        f146 = 0;
}

bool ai_locomotion::vfunc_74() {
    return f149 != 0;
}

void ai_locomotion::vfunc_76(int on) {
    if (on)
        f143 = 1;
    else
        f143 = 0;
}

void ai_locomotion::vfunc_77(const vector3d &v) {
    f10C = v;
}

void ai_locomotion::vfunc_83() {
}

/* m2c --context */
struct func_001A7EF4_V1B { char pad[336]; };
struct func_001A7EF4_V1 : func_001A7EF4_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void f(); };
void ai_locomotion::vfunc_86() {
    vfunc_04();
}

int ai_locomotion::vfunc_88() {
    return 0;
}

int ai_locomotion::vfunc_89() {
    return 5;
}

#ifdef NON_MATCHING
/* equivalent: eq 37/37 seeds, cover 1.00 */
/* ghidra */
struct code_001A7F2C {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" s32 func_0013E174__001A7F2C(void *) __asm__("func_0013E174");

extern "C" void func_001A7F2C(void *param_1,void *param_2,s32 param_3,float param_4) {
  float *pfVar1;
  s32 lVar2;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_40 = *(float *)(_frame + 0x0);
  float &fStack_3c = *(float *)(_frame + 0x4);
  float &fStack_38 = *(float *)(_frame + 0x8);
  
  lVar2 = func_0013E174__001A7F2C(param_1);
  pfVar1 = (float *)lVar2;
  fStack_38 = *(float *)((int)param_2 + 8) - pfVar1[2];
  fStack_40 = *(float *)param_2 - *pfVar1;
  fStack_3c = *(float *)((int)param_2 + 4) - pfVar1[1];
  (**(code_001A7F2C **)(*(int *)((int)param_1 + 0x150) + 0xa4))
            (param_4,(int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x150) + 0xa0),
             &fStack_40,param_3);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A7138", func_001A7F2C);
#endif

struct Unk001A7FC4_0;
struct Unk001A7FC4_0 {
    char pad0[0x164];
    int f164;
};

extern "C" int func_001A7FC4(Unk001A7FC4_0* a4) {
    return a4->f164;
}

/* m2c --context */
struct func_001A7FCC_V1B { char pad[336]; };
struct func_001A7FCC_V1 : func_001A7FCC_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void f(); };
extern "C" void func_001A7FCC(void *arg0) {
    void (*temp_5)(void *);
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x150);
    temp_5 = M2C_FIELD(temp_3, void (**)(void *), 0x2C);
    ((func_001A7FCC_V1 *)arg0)->f();
}

/* m2c --context */
struct func_001A7FF4_V1B { char pad[16]; };
struct func_001A7FF4_V1 : func_001A7FF4_V1B { virtual void v0(); virtual void f(s32); };
extern "C" void func_001A7FF4(void *arg0) {
    void (*temp_6)(void *, M2C_UNK);
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_6 = M2C_FIELD(temp_3, void (**)(void *, M2C_UNK), 0x14);
    ((func_001A7FF4_V1 *)arg0)->f( 0);
}

struct Unk001A8020_0;
struct Unk001A8020_0 {
    int f0;
};

extern "C" int func_001A8020(Unk001A8020_0* a4) {
    return a4->f0;
}

extern "C" int func_001A8028(void) {
    return 0;
}

extern "C" int func_001A8030(void) {
    return 0;
}

extern "C" int func_001A8038(void) {
    return 0;
}

extern "C" void func_001A8040(void) {
}

extern "C" int func_001A8048(void) {
    return 0;
}

extern "C" void func_001A8050(void) {
}

extern "C" int func_001A8058(void) {
    return 0;
}

extern "C" int func_001A8060(void) {
    return 10;
}

extern "C" int func_001A8068(void) {
    return 2;
}

extern "C" s32 func_001A8070(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0x94) != 0;
}

extern "C" void func_001A807C(void) {
}

extern "C" void func_001A8084(void) {
}

extern "C" f32 func_001A808C(void) {
    return 0.0f;
}

extern "C" int func_001A8094(void) {
    return 0;
}

extern "C" void func_001A809C(void) {
}

extern "C" int func_001A80A4(void) {
    return 0;
}

extern "C" void func_001A80AC(void) {
}

struct Unk001A80B4_0;
struct Unk001A80B4_0 {
    int f0;
};
extern "C" Unk001A80B4_0 D_005DF9D0;

extern "C" int func_001A80B4(void) {
    return (&D_005DF9D0)->f0;
}

struct Unk001A80C0_0;
struct Unk001A80C0_0 {
    int f0;
};
extern "C" Unk001A80C0_0 D_005DF9D4;

extern "C" int func_001A80C0(void) {
    return (&D_005DF9D4)->f0;
}

struct Unk001A80CC_0;
struct Unk001A80CC_0 {
    int f0;
};
extern "C" Unk001A80CC_0 D_005DF9D8;

extern "C" int func_001A80CC(void) {
    return (&D_005DF9D8)->f0;
}

extern "C" int func_001A80D8(void) {
    return 0;
}

extern "C" f32 func_001A80E0(void) {
    return 0.0f;
}

extern "C" s32 func_001A80E8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xF4) == 1;
}

extern "C" void func_001A80F8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xF4) = 1;
}

struct Unk001A8104_0;
struct Unk001A8104_0 {
    char pad0[0xE0];
    int fE0;
};

extern "C" int func_001A8104(Unk001A8104_0* a4) {
    return a4->fE0;
}

struct Unk001A810C_0;
struct Unk001A810C_0 {
    int f0;
};
extern "C" Unk001A810C_0 D_005DF950;

extern "C" int func_001A810C(void) {
    return (&D_005DF950)->f0;
}

struct Unk001A8118_0;
struct Unk001A8118_0 {
    int f0;
};
extern "C" Unk001A8118_0 D_005DF954;

extern "C" int func_001A8118(void) {
    return (&D_005DF954)->f0;
}

struct Unk001A8124_0;
struct Unk001A8124_0 {
    int f0;
};
extern "C" Unk001A8124_0 D_005DF958;

extern "C" int func_001A8124(void) {
    return (&D_005DF958)->f0;
}

extern "C" s32 func_001A8130(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0x94) != 0;
}

/* m2c --context */
extern "C" s32 func_001A813C(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0x110) & 0x10) {
        return 1;
    }
    return 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001A7138", D_006306CC);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0058E6C8__001A814C() __asm__("func_0058E6C8");
extern "C" f32 D_006306E0__001A814C __asm__("D_006306E0");

extern "C" f32 func_001A814C(void *arg0) {
    f32 var_f0;

    if (M2C_FIELD(arg0, u16 *, 0x110) & 0x10) {
        return 40.0f;
    }
    var_f0 = 0.0f;
    if (!(((f32) func_0058E6C8__001A814C() * 4.656613e-10f) < 0.3f)) {
        return var_f0;
    }
    var_f0 = D_006306E0__001A814C;
    return var_f0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A7138", func_001A814C);
#endif

extern "C" int func_001A81C4(void) {
    return 0;
}

extern "C" int func_001A81CC(void) {
    return 0;
}

extern "C" void func_001A81D4(void) {
}

struct Unk001A81DC_0;
struct Unk001A81DC_0 {
    char pad0[0x58];
    float f58;
};

extern "C" float func_001A81DC(Unk001A81DC_0* a4) {
    return a4->f58;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0013E0E4__001A81E4(void *) __asm__("func_0013E0E4");
extern "C" void func_0030AD58__001A81E4(void *) __asm__("func_0030AD58");
extern "C" s32 *func_001A81E4(void *arg0, void *arg1) {
    f32 temp_f0;
    void *temp_16;
    void *temp_17;
    void *temp_2;
    void *temp_2_2;

    temp_2 = func_0013E0E4__001A81E4(M2C_FIELD(arg1, void **, 0));
    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__001A81E4(temp_2);
    }
    temp_2_2 = M2C_FIELD(arg1, void **, 0x14);
    temp_16 = M2C_FIELD(temp_2, void **, 0x30);
    temp_17 = temp_16 + 0x20;
    temp_f0 = M2C_FIELD(temp_2_2, f32 (**)(void *), 0xF4)(arg1 + M2C_FIELD(temp_2_2, s16 *, 0xF0));
    M2C_FIELD(arg0, f32 *, 0) = (f32) (temp_f0 * M2C_FIELD(temp_16, f32 *, 0x20));
    M2C_FIELD(arg0, f32 *, 8) = (f32) (temp_f0 * M2C_FIELD(temp_17, f32 *, 8));
    M2C_FIELD(arg0, f32 *, 4) = (f32) (temp_f0 * M2C_FIELD(temp_17, f32 *, 4));
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A7138", func_001A81E4);
#endif

struct Unk001A828C_0;
struct Unk001A828C_0 {
    char pad0[0x14];
    int f14;
};

extern "C" void func_001A828C(Unk001A828C_0* a4, int a5) {
    a4->f14 = a5;
}

extern "C" int func_001A8294(void) {
    return 1;
}

extern "C" int func_001A829C(void) {
    return 0;
}

extern "C" M2C_UNK func_00159650__001A82A4(void *, s32) __asm__("func_00159650");
extern "C" M2C_UNK D_0062F6C8__001A82A4 __asm__("D_0062F6C8");

extern "C" void func_001A82A4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001A82A4;
    func_00159650__001A82A4(arg0, arg1);
}

/* m2c --context */
extern "C" void func_003B239C__001A82CC(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__001A82CC(void *, void *) __asm__("func_003B23C4");
extern "C" s32 func_001A82CC(s32 arg0, s32 arg1) {
    s64 sp[4];
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;
    void *temp_16;

    var_2 = 0;
    if (arg1 != 0) {
        temp_16 = arg1 + 0x18;
        func_003B239C__001A82CC(sp);
        if (temp_16 != sp) {
            func_003B23C4__001A82CC(sp, temp_16);
        }
        var_4 = arg0 + 0x18;
        var_6 = 0;
        var_5 = sp;
loop_4:
        if (*var_5 == *var_4) {
            var_6 += 1;
            var_4 += 1;
            var_5 += 1;
            if (var_6 >= 4U) {
                var_2 = 1;
            } else {
                goto loop_4;
            }
        } else {
                var_2 = 0;
        }
    }
    return var_2;
}

extern "C" void func_00159E20__001A834C(void *) __asm__("func_00159E20");

extern "C" void func_001A834C(void *arg0) {
    func_00159E20__001A834C(arg0);
    M2C_FIELD(arg0, s8 *, 0x44) = 1;
}

extern "C" M2C_UNK func_00159E28();

extern "C" void func_001A8378(void *arg0) {
    func_00159E28();
    M2C_FIELD(arg0, s8 *, 0x44) = 0;
}

extern "C" int func_001A83A0(void) {
    return 1;
}

struct Unk001A83A8_0;
struct Unk001A83A8_1;
struct Unk001A83A8_0 {
    float f0;
    float f4;
    float f8;
};
struct Unk001A83A8_1 {
    float f0;
    float f4;
    float f8;
};

extern "C" Unk001A83A8_1* func_001A83A8(Unk001A83A8_1* a4, int, Unk001A83A8_0* a6) {
    a4->f0 = a6->f0;
    a4->f4 = a6->f4;
    a4->f8 = a6->f8;
    return a4;
}

extern "C" void func_001A83C8(void) {
}

extern "C" M2C_UNK func_00159650__001A83D0(void *, s32) __asm__("func_00159650");
extern "C" M2C_UNK D_0062F6C8__001A83D0 __asm__("D_0062F6C8");

extern "C" void func_001A83D0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001A83D0;
    func_00159650__001A83D0(arg0, arg1);
}

extern "C" s32 func_001A83F8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x64) == 1;
}

extern "C" s32 func_001A8408(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x64) == 2;
}

extern "C" void func_00159650__001A8418(void *, s32) __asm__("func_00159650");
extern "C" void func_003FC198__001A8418(s32) __asm__("func_003FC198");
extern "C" M2C_UNK D_0062F6C8__001A8418 __asm__("D_0062F6C8");

extern "C" void func_001A8418(void *arg0, s32 arg1) {
    func_003FC198__001A8418(arg0 + 0x160);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001A8418;
    func_00159650__001A8418(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A8464(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xA4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xA0));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

/* m2c --context */
extern "C" void func_001395AC__001A84B4(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013A86C__001A84B4(void *) __asm__("func_0013A86C");
extern "C" void func_00159650__001A84B4(void *, s32) __asm__("func_00159650");
extern "C" void func_003FC198__001A84B4(s32) __asm__("func_003FC198");
extern "C" M2C_UNK D_0062F6C8__001A84B4 __asm__("D_0062F6C8");

extern "C" void func_001A84B4(void *arg0, s32 arg1) {
    void *temp_16;
    void *temp_4;

    temp_16 = arg0 + 0x1EC;
    func_0013A86C__001A84B4(temp_16);
    temp_4 = M2C_FIELD(temp_16, void **, 4);
    if (temp_4 != NULL) {
        func_001395AC__001A84B4(temp_4, 0x14);
    }
    func_003FC198__001A84B4((s32) (arg0 + 0x160));
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001A84B4;
    func_00159650__001A84B4(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A8528(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xA4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xA0));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" void func_00159650__001A8578(void *, s32) __asm__("func_00159650");
extern "C" void func_003FC198__001A8578(s32) __asm__("func_003FC198");
extern "C" M2C_UNK D_0062F6C8__001A8578 __asm__("D_0062F6C8");

extern "C" void func_001A8578(void *arg0, s32 arg1) {
    func_003FC198__001A8578(arg0 + 0x160);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001A8578;
    func_00159650__001A8578(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A85C4(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xA4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xA0));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" M2C_UNK func_00159650__001A8614(void *, s32) __asm__("func_00159650");
extern "C" M2C_UNK D_0062F6C8__001A8614 __asm__("D_0062F6C8");

extern "C" void func_001A8614(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001A8614;
    func_00159650__001A8614(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A863C(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xA4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xA0));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" M2C_UNK func_00159650__001A868C(void *, s32) __asm__("func_00159650");
extern "C" M2C_UNK D_0062F6C8__001A868C __asm__("D_0062F6C8");

extern "C" void func_001A868C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001A868C;
    func_00159650__001A868C(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A86B4(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xA4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xA0));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A8704(void) {
    return 1;
}

extern "C" M2C_UNK func_00159650__001A870C(void *, s32) __asm__("func_00159650");
extern "C" M2C_UNK D_0062F6C8__001A870C __asm__("D_0062F6C8");

extern "C" void func_001A870C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001A870C;
    func_00159650__001A870C(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A8734(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xA4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xA0));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" M2C_UNK func_00159650__001A8784(void *, s32) __asm__("func_00159650");
extern "C" M2C_UNK D_0062F6C8__001A8784 __asm__("D_0062F6C8");

extern "C" void func_001A8784(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001A8784;
    func_00159650__001A8784(arg0, arg1);
}

extern "C" M2C_UNK func_00159650__001A87AC(void *, s32) __asm__("func_00159650");
extern "C" M2C_UNK D_0062F6C8__001A87AC __asm__("D_0062F6C8");

extern "C" void func_001A87AC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001A87AC;
    func_00159650__001A87AC(arg0, arg1);
}

extern "C" int func_001A87D4(void) {
    return 1;
}

extern "C" void func_001A87DC(void) {
}

extern "C" M2C_UNK func_00159650__001A87E4(void *, s32) __asm__("func_00159650");
extern "C" M2C_UNK D_0062F6C8__001A87E4 __asm__("D_0062F6C8");

extern "C" void func_001A87E4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001A87E4;
    func_00159650__001A87E4(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A880C(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xA4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xA0));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" M2C_UNK func_00159650__001A885C(void *, s32) __asm__("func_00159650");
extern "C" M2C_UNK D_0062F6C8__001A885C __asm__("D_0062F6C8");

extern "C" void func_001A885C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001A885C;
    func_00159650__001A885C(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A8884(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xA4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xA0));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" M2C_UNK func_00159650__001A88D4(void *, s32) __asm__("func_00159650");
extern "C" M2C_UNK D_0062F6C8__001A88D4 __asm__("D_0062F6C8");

extern "C" void func_001A88D4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001A88D4;
    func_00159650__001A88D4(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A88FC(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xA4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xA0));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A894C(void) {
    return 0;
}

extern "C" M2C_UNK func_00159650__001A8954(void *, s32) __asm__("func_00159650");
extern "C" M2C_UNK D_0062F6C8__001A8954 __asm__("D_0062F6C8");

extern "C" void func_001A8954(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001A8954;
    func_00159650__001A8954(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A897C(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xA4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xA0));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A89CC(void) {
    return 0;
}

extern "C" M2C_UNK func_00159650__001A89D4(void *, s32) __asm__("func_00159650");
extern "C" M2C_UNK D_0062F6C8__001A89D4 __asm__("D_0062F6C8");

extern "C" void func_001A89D4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001A89D4;
    func_00159650__001A89D4(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A89FC(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xA4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xA0));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A8A4C(void) {
    return 1;
}

extern "C" void func_00159650__001A8A54(void *, s32) __asm__("func_00159650");
extern "C" void func_003FC198__001A8A54(s32) __asm__("func_003FC198");
extern "C" M2C_UNK D_0062F6C8__001A8A54 __asm__("D_0062F6C8");

extern "C" void func_001A8A54(void *arg0, s32 arg1) {
    func_003FC198__001A8A54(arg0 + 0x4C);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001A8A54;
    func_00159650__001A8A54(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A8AA0(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xA4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xA0));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A8AF0(void) {
    return 0;
}

extern "C" M2C_UNK func_00159650__001A8AF8(void *, s32) __asm__("func_00159650");
extern "C" M2C_UNK D_0062F6C8__001A8AF8 __asm__("D_0062F6C8");

extern "C" void func_001A8AF8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001A8AF8;
    func_00159650__001A8AF8(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A8B20(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xA4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xA0));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A8B70(void) {
    return 0;
}

extern "C" M2C_UNK func_00159650__001A8B78(void *, s32) __asm__("func_00159650");
extern "C" M2C_UNK D_0062F6C8__001A8B78 __asm__("D_0062F6C8");

extern "C" void func_001A8B78(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001A8B78;
    func_00159650__001A8B78(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A8BA0(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xA4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xA0));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A8BF0(void) {
    return 1;
}

extern "C" int func_001A8BF8(void) {
    return 1;
}

extern "C" M2C_UNK func_001C0A44();

extern "C" void func_001A8C00(void) {
    func_001C0A44();
}

extern "C" int func_001A8C1C(void) {
    return 50;
}

/* m2c --context */
extern "C" void func_001A8C24(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

/* m2c --context */
extern "C" s32 func_00457AB0__001A8C74(s32, s32, s32) __asm__("func_00457AB0");
extern "C" M2C_UNK D_00629598__001A8C74 __asm__("D_00629598");

extern "C" s32 func_001A8C74(s32 arg0) {
    func_00457AB0__001A8C74(arg0, (s32) &D_00629598__001A8C74, -1);
    return arg0;
}

extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_001C0A44__c1031(void *, s32) __asm__("func_001C0A44");
extern "C" void func_001A8CA8(s32 arg0, s32 arg1) {
    func_00457DD0(arg0 + 0x16C, 2);
    func_001C0A44__c1031(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A8CEC(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A8D3C(void) {
    return 51;
}

/* m2c --context */
extern "C" s32 func_00457AB0__001A8D44(s32, s32, s32) __asm__("func_00457AB0");
extern "C" M2C_UNK D_006295A0__001A8D44 __asm__("D_006295A0");

extern "C" s32 func_001A8D44(s32 arg0) {
    func_00457AB0__001A8D44(arg0, (s32) &D_006295A0__001A8D44, -1);
    return arg0;
}

extern "C" M2C_UNK func_003FC198(s32);

extern "C" void func_001C0A44__c1064(void *, s32) __asm__("func_001C0A44");
extern "C" void func_001A8D78(s32 arg0, s32 arg1) {
    func_003FC198(arg0 + 0x7B0);
    func_001C0A44__c1064(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A8DB8(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

/* m2c --context */
extern "C" s32 func_00457AB0__001A8E08(s32, s32, s32) __asm__("func_00457AB0");
extern "C" M2C_UNK D_00629AB8__001A8E08 __asm__("D_00629AB8");

extern "C" s32 func_001A8E08(s32 arg0) {
    func_00457AB0__001A8E08(arg0, (s32) &D_00629AB8__001A8E08, -1);
    return arg0;
}

extern "C" M2C_UNK func_001C0A44();

extern "C" void func_001A8E3C(void) {
    func_001C0A44();
}

/* m2c --context */
extern "C" void func_001A8E58(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A8EA8(void) {
    return 56;
}

extern "C" M2C_UNK func_003F2A00();

extern "C" void func_001A8EB0(void) {
    func_003F2A00();
}

/* m2c --context */
extern "C" void func_001395AC__001A8ECC(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013A79C__001A8ECC(void *) __asm__("func_0013A79C");
extern "C" void func_001C0A44__001A8ECC(void *, s32) __asm__("func_001C0A44");
extern "C" void func_003F2A00__001A8ECC(void *, s32) __asm__("func_003F2A00");
extern "C" void func_001A8ECC(s32 arg0, s32 arg1) {
    void *temp_16;
    void *temp_4;

    temp_16 = arg0 + 0x3C;
    func_0013A79C__001A8ECC(temp_16);
    temp_4 = M2C_FIELD(temp_16, void **, 4);
    if (temp_4 != NULL) {
        func_001395AC__001A8ECC(temp_4, 0xC);
    }
    func_003F2A00__001A8ECC(arg0 + 0x30, 2);
    func_001C0A44__001A8ECC((void *) arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A8F38(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A8F88(void) {
    return 57;
}

extern "C" M2C_UNK func_003F2A00();

extern "C" void func_001A8F90(void) {
    func_003F2A00();
}

extern "C" void func_001C0A44__c1162(void *, s32) __asm__("func_001C0A44");
extern "C" void func_003F2A00__c1162(void *, s32) __asm__("func_003F2A00");
extern "C" void func_001A8FAC(s32 arg0, s32 arg1) {
    func_003F2A00__c1162(arg0 + 0x30, 2);
    func_001C0A44__c1162(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A8FF0(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A9040(void) {
    return 58;
}

extern "C" M2C_UNK func_003F2A00();

extern "C" void func_001A9048(void) {
    func_003F2A00();
}

/* m2c --context */
extern "C" void func_001395AC__001A9064(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013A804__001A9064(void *) __asm__("func_0013A804");
extern "C" void func_001C0A44__001A9064(void *, s32) __asm__("func_001C0A44");
extern "C" void func_003F2A00__001A9064(void *, s32) __asm__("func_003F2A00");
extern "C" void func_001A9064(s32 arg0, s32 arg1) {
    void *temp_16;
    void *temp_4;

    temp_16 = arg0 + 0x38;
    func_0013A804__001A9064(temp_16);
    temp_4 = M2C_FIELD(temp_16, void **, 4);
    if (temp_4 != NULL) {
        func_001395AC__001A9064(temp_4, 0xC);
    }
    func_003F2A00__001A9064(arg0 + 0x2C, 2);
    func_001C0A44__001A9064((void *) arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A90D0(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A9120(void) {
    return 59;
}

extern "C" M2C_UNK func_001C0A44();

extern "C" void func_001A9128(void) {
    func_001C0A44();
}

/* m2c --context */
extern "C" void func_001A9144(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A9194(void) {
    return 44;
}

extern "C" void func_001C0A44__c1250(void *, s32) __asm__("func_001C0A44");
extern "C" void func_001A919C(s32 arg0, s32 arg1) {
    func_00457DD0(arg0 + 0x3C, 2);
    func_00457DD0(arg0 + 0x30, 2);
    func_001C0A44__c1250(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A91EC(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A923C(void) {
    return 45;
}

extern "C" void func_001C0A44__c1274(void *, s32) __asm__("func_001C0A44");
extern "C" void func_001A9244(s32 arg0, s32 arg1) {
    func_00457DD0(arg0 + 0x50, 2);
    func_00457DD0(arg0 + 0x44, 2);
    func_00457DD0(arg0 + 0x38, 2);
    func_001C0A44__c1274(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A92A0(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A92F0(void) {
    return 46;
}

extern "C" void func_001C0A44__c1296(void *, s32) __asm__("func_001C0A44");
extern "C" void func_001A92F8(s32 arg0, s32 arg1) {
    func_00457DD0(arg0 + 0x4C, 2);
    func_001C0A44__c1296(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A933C(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A938C(void) {
    return 52;
}

extern "C" void func_001C0A44__c1318(void *, s32) __asm__("func_001C0A44");
extern "C" void func_001A9394(s32 arg0, s32 arg1) {
    func_003FC198(arg0 + 0x2C);
    func_001C0A44__c1318(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A93D4(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A9424(void) {
    return 22;
}

extern "C" void func_001C0A44__c1340(void *, s32) __asm__("func_001C0A44");
extern "C" void func_001A942C(s32 arg0, s32 arg1) {
    func_003FC198(arg0 + 0x30);
    func_001C0A44__c1340(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A946C(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A94BC(void) {
    return 23;
}

extern "C" M2C_UNK func_001C0A44();

extern "C" void func_001A94C4(void) {
    func_001C0A44();
}

/* m2c --context */
extern "C" void func_001A94E0(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A9530(void) {
    return 24;
}

extern "C" M2C_UNK func_001C0A44();

extern "C" void func_001A9538(void) {
    func_001C0A44();
}

/* m2c --context */
extern "C" void func_001A9554(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A95A4(void) {
    return 1;
}

extern "C" int func_001A95AC(void) {
    return 49;
}

/* m2c --context */
extern "C" void func_001395AC__001A95B4(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013A6CC__001A95B4(void *) __asm__("func_0013A6CC");
extern "C" void func_001C0A44__001A95B4(void *, s32) __asm__("func_001C0A44");
extern "C" void func_00457DD0__001A95B4(s32, s32) __asm__("func_00457DD0");
extern "C" void func_001A95B4(s32 arg0, s32 arg1) {
    void *temp_16;
    void *temp_4;

    temp_16 = arg0 + 0xB0;
    func_0013A6CC__001A95B4(temp_16);
    temp_4 = M2C_FIELD(temp_16, void **, 4);
    if (temp_4 != NULL) {
        func_001395AC__001A95B4(temp_4, 0xC);
    }
    func_00457DD0__001A95B4(arg0 + 0x38, 2);
    func_00457DD0__001A95B4(arg0 + 0x2C, 2);
    func_001C0A44__001A95B4((void *) arg0, arg1);
}

/* m2c --context */
extern "C" void func_001A962C(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/001A7138", func_001A967C);

/* m2c --context */
extern "C" void func_001A97F4(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001A9844(void) {
    return 69;
}

extern "C" M2C_UNK func_001598F4();

extern "C" void func_001A984C(void) {
    func_001598F4();
}

extern "C" M2C_UNK func_001599A8();

extern "C" void func_001A9868(void) {
    func_001599A8();
}

/* m2c --context */
struct func_001A9884_V1B { char pad[16]; };
struct func_001A9884_V1 : func_001A9884_V1B { virtual void v0(); virtual void f(s32); };
extern "C" void func_001A9884(void *arg0) {
    void (*temp_6)(void *, M2C_UNK);
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_6 = M2C_FIELD(temp_3, void (**)(void *, M2C_UNK), 0x14);
    ((func_001A9884_V1 *)arg0)->f( 0);
}

extern "C" M2C_UNK func_00159A28();

extern "C" s32 func_001A98B0(s32 arg0) {
    func_00159A28();
    return arg0;
}

extern "C" int func_001A98D8(void) {
    return 0;
}

extern "C" M2C_UNK func_001A7138(M2C_UNK, M2C_UNK);

extern "C" void func_001A98E0(void) {
    func_001A7138(1, 0xFFFF);
}

extern "C" M2C_UNK func_001A7138(M2C_UNK, M2C_UNK);

extern "C" void func_001A9900(void) {
    func_001A7138(0, 0xFFFF);
}

/* m2c --context */
extern "C" void * func_0013DD94__001A9920(void *, s32, s32) __asm__("func_0013DD94");
extern "C" M2C_UNK D_00638050__001A9920 __asm__("D_00638050");

extern "C" s32 *func_001A9920(void *arg0, s32 arg1, s32 arg2) {
    func_0013DD94__001A9920(arg0, arg1, arg2);
    M2C_FIELD(arg0, s8 *, 0x1D4) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D5) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D6) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x150) = &D_00638050__001A9920;
    M2C_FIELD(arg0, s8 *, 0x1D7) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D8) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D9) = 0;
    M2C_FIELD(arg0, s8 *, 0x1DA) = 0;
    M2C_FIELD(arg0, s8 *, 0x1DB) = 0;
    M2C_FIELD(arg0, s8 *, 0x1DC) = 0;
    M2C_FIELD(arg0, s8 *, 0x1DD) = 0;
    M2C_FIELD(arg0, s8 *, 0x1DE) = 0;
    M2C_FIELD(arg0, s8 *, 0x1DF) = 0;
    M2C_FIELD(arg0, s8 *, 0x1E0) = 0;
    M2C_FIELD(arg0, s8 *, 0x1E1) = 0;
    M2C_FIELD(arg0, s8 *, 0x1E2) = 0;
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_0013DE4C__001A9990(void *, s32) __asm__("func_0013DE4C");
extern "C" M2C_UNK D_00638050__001A9990 __asm__("D_00638050");

extern "C" void func_001A9990(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x150) = &D_00638050__001A9990;
    func_0013DE4C__001A9990(arg0, arg1);
}

/* ghidra */
typedef void code(...);
extern "C" s32 func_003C7EA0__001A99B8(s32) __asm__("func_003C7EA0");
extern "C" s32 * func_0044B418__001A99B8(void *) __asm__("func_0044B418");

extern "C" void func_001A99B8(int param_1) {
    int sm2pad[2];
  s32 uVar1;
  u32 *puVar2;
  u32 uVar3;
  
  puVar2 = (u32 *)func_003C7EA0__001A99B8(0x10);
  *(u32 **)(param_1 + 0x1e4) = puVar2;
  puVar2[1] = 0;
  puVar2[3] = 0;
  *puVar2 = 0;
  uVar1 = func_003C7EA0__001A99B8(0x40);
  uVar3 = func_0044B418__001A99B8(uVar1);
  *(u32 *)(param_1 + 0x17c) = uVar3;
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.96 */
/* ghidra */
struct code__001A9A04 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" void func_001395AC__001A9A04(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__001A9A04(s32) __asm__("func_003C7EF0");

extern "C" void func_001A9A04(int param_1) {
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0x1e4);
  if (piVar1 == (int *)0x0) {
    *(u32 *)(param_1 + 0x1e4) = 0;
  }
  else {
    iVar2 = *piVar1;
    for (iVar3 = iVar2; iVar3 != piVar1[1]; iVar3 = iVar3 + 0x18) {
    }
    if (iVar2 != 0) {
      u32 size = ((piVar1[3] - iVar2) * -0x55555555 >> 3) * 0x18;
      if (size < 0x81) {
        func_001395AC__001A9A04((void *)iVar2, size);
      }
      else {
        func_003C7EF0__001A9A04(iVar2);
      }
    }
    func_003C7EF0__001A9A04(piVar1);
    *(u32 *)(param_1 + 0x1e4) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x17c);
  if (iVar2 != 0) {
    (**(void (**)(int, int))(*(int *)(iVar2 + 0x24) + 0x3c))
              (iVar2 + *(short *)(*(int *)(iVar2 + 0x24) + 0x38),3);
  }
  *(u32 *)(param_1 + 0x17c) = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A7138", func_001A9A04);
#endif

extern "C" M2C_UNK func_0044B4FC(s32);

extern "C" void func_001A9AE0(void *arg0) {
    func_0044B4FC(M2C_FIELD(arg0, s32 *, 0x17C));
}

extern "C" u32 func_0013EFC4__001A9AFC(void *, s32, s32, s32, s32, s32, f32) __asm__("func_0013EFC4");
extern "C" u8 func_001A9AFC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 fparg0)
{
  void *temp_3;
  void *temp_4;
  if (0 == func_0013EFC4__001A9AFC(arg0, arg1, arg2, arg3, arg4, arg5, fparg0))
  {
    goto block_2;
  }
  goto block_4;
  block_2:
  return 0;

  block_4:
  temp_3 = arg0 + 0xC4;

  temp_4 = 0xA0 + arg0;
  *((f32 *) (((u8 *) arg0) + 0xA0)) = (f32) (*((f32 *) (((u8 *) arg0) + 0xC4)));
  *((f32 *) (((u8 *) temp_4) + 4)) = (f32) (*((f32 *) (((s8 *) temp_3) + 4)));
  *((f32 *) (((u8 *) temp_4) + 8)) = (f32) (*((f32 *) (((u8 *) temp_3) + 8)));
  *((u8 *) (0x1D8 + ((s8 *) arg0))) = 0;
  *((u32 *) (0x64 + ((s8 *) arg0))) = 0;
  *((u8 *) (((s8 *) arg0) + 0x144)) = 0;
  return 1;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001A7138", D_006306E0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A7138", D_00630700);

INCLUDE_RODATA("asm/nonmatchings/cod/001A7138", D_00630710);

INCLUDE_RODATA("asm/nonmatchings/cod/001A7138", D_00630770);

INCLUDE_RODATA("asm/nonmatchings/cod/001A7138", D_006307B8);

#ifdef NON_MATCHING
/* equivalent: eq 71/71 seeds, cover 0.76 */
/* ghidra */
struct code_001A9B5C {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" int D_005E2710__001A9B5C __asm__("D_005E2710");
extern "C" float D_00681F60__001A9B5C __asm__("D_00681F60");
extern "C" float D_00681F50__001A9B5C __asm__("D_00681F50");
extern "C" float D_00681F68__001A9B5C __asm__("D_00681F68");
extern "C" float D_00681F64__001A9B5C __asm__("D_00681F64");
extern "C" float D_00681F58__001A9B5C __asm__("D_00681F58");
extern "C" float D_00681F54__001A9B5C __asm__("D_00681F54");
extern "C" float D_00681F40__001A9B5C __asm__("D_00681F40");
extern "C" float D_00681F48__001A9B5C __asm__("D_00681F48");
extern "C" float D_00681F44__001A9B5C __asm__("D_00681F44");
extern "C" float D_006309D4__001A9B5C __asm__("D_006309D4");
extern "C" float D_006309D8__001A9B5C __asm__("D_006309D8");
extern "C" s32 * func_003E6000__001A9B5C(void *, void *, void *) __asm__("func_003E6000");
extern "C" void func_003FC198__001A9B5C(s32) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__001A9B5C(void *, s32, s32, void *) __asm__("func_003FC2C8");

extern "C" s32 func_001A9B5C(void *param_1,void *param_2,float param_3,float param_4) {
  s32 *plVar1;
  s32 lVar2;
  s32 lVar3;
  float fVar4;
  u8 _frame[0xD0] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_d0 = *(float *)(_frame + 0x0);
  float &fStack_cc = *(float *)(_frame + 0x4);
  float &fStack_c8 = *(float *)(_frame + 0x8);
  float &fStack_c4 = *(float *)(_frame + 0xC);
  float &fStack_c0 = *(float *)(_frame + 0x10);
  float &fStack_bc = *(float *)(_frame + 0x14);
  float &fStack_b8 = *(float *)(_frame + 0x18);
  float &fStack_b4 = *(float *)(_frame + 0x1C);
  float &fStack_b0 = *(float *)(_frame + 0x20);
  float &fStack_ac = *(float *)(_frame + 0x24);
  float &fStack_a8 = *(float *)(_frame + 0x28);
  float &fStack_a4 = *(float *)(_frame + 0x2C);
  float &fStack_a0 = *(float *)(_frame + 0x30);
  float &fStack_9c = *(float *)(_frame + 0x34);
  float &fStack_98 = *(float *)(_frame + 0x38);
  float &fStack_94 = *(float *)(_frame + 0x3C);
  float &fStack_90 = *(float *)(_frame + 0x40);
  float &fStack_8c = *(float *)(_frame + 0x44);
  u32 &uStack_88 = *(u32 *)(_frame + 0x48);
  u32 &uStack_84 = *(u32 *)(_frame + 0x4C);
  u32 &uStack_80 = *(u32 *)(_frame + 0x50);
  u32 &uStack_78 = *(u32 *)(_frame + 0x58);
  u32 &uStack_74 = *(u32 *)(_frame + 0x5C);
  char &cStack_70 = *(char *)(_frame + 0x60);
  u8 &uStack_6f = *(u8 *)(_frame + 0x61);
  u8 &uStack_6e = *(u8 *)(_frame + 0x62);
  u8 &uStack_6d = *(u8 *)(_frame + 0x63);
  float &fStack_60 = *(float *)(_frame + 0x70);
  float &fStack_5c = *(float *)(_frame + 0x74);
  float &fStack_58 = *(float *)(_frame + 0x78);
  float &fStack_50 = *(float *)(_frame + 0x80);
  float &fStack_4c = *(float *)(_frame + 0x84);
  float &fStack_48 = *(float *)(_frame + 0x88);
  float &fStack_40 = *(float *)(_frame + 0x90);
  float &fStack_3c = *(float *)(_frame + 0x94);
  float &fStack_38 = *(float *)(_frame + 0x98);
  
  plVar1 = func_003E6000__001A9B5C(*(void **)(D_005E2710__001A9B5C + 0x1c4),param_2,(void *)0x0);
  lVar2 = 0;
  if (plVar1 == (s32 *)0x0) {
    uStack_6d = 0;
    uStack_6e = 0;
    uStack_6f = 0;
    cStack_70 = '\0';
    uStack_74 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_84 = 0;
    uStack_88 = 0;
    fStack_8c = D_00681F58__001A9B5C;
    fStack_90 = D_00681F54__001A9B5C;
    fStack_94 = D_00681F50__001A9B5C;
    fStack_98 = D_00681F68__001A9B5C;
    fStack_9c = D_00681F64__001A9B5C;
    fStack_a0 = D_00681F60__001A9B5C;
    fStack_a4 = D_00681F58__001A9B5C;
    fStack_a8 = D_00681F54__001A9B5C;
    fStack_ac = D_00681F50__001A9B5C;
    fStack_b0 = D_00681F68__001A9B5C;
    fStack_b4 = D_00681F64__001A9B5C;
    fStack_b8 = D_00681F60__001A9B5C;
    fStack_bc = *(float *)((int)param_2 + 8);
    fStack_c4 = *(float *)param_2;
    fStack_c0 = *(float *)((int)param_2 + 4);
    fStack_50 = param_3 * D_00681F40__001A9B5C;
    fStack_48 = param_3 * D_00681F48__001A9B5C;
    fStack_4c = param_3 * D_00681F44__001A9B5C;
    fStack_60 = fStack_c4 + fStack_50;
    fStack_58 = fStack_bc + fStack_48;
    fStack_5c = fStack_c0 + fStack_4c;
    fVar4 = 0.0f;
    while( true ) {
      fStack_d0 = fStack_60;
      fStack_cc = fStack_5c;
      fStack_c8 = fStack_58;
      lVar2 = func_003FC2C8__001A9B5C(&fStack_d0,1,0,(void *)0x0);
      if ((lVar2 != 0) || (param_4 <= fVar4)) break;
      fStack_40 = D_00681F40__001A9B5C * D_006309D4__001A9B5C;
      fStack_38 = D_00681F48__001A9B5C * D_006309D4__001A9B5C;
      fStack_50 = param_3 * D_00681F40__001A9B5C;
      fStack_c4 = fStack_d0 - fStack_40;
      fStack_3c = D_00681F44__001A9B5C * D_006309D4__001A9B5C;
      fStack_bc = fStack_c8 - fStack_38;
      fStack_48 = param_3 * D_00681F48__001A9B5C;
      fStack_4c = param_3 * D_00681F44__001A9B5C;
      fStack_c0 = fStack_cc - fStack_3c;
      fStack_60 = fStack_c4 + fStack_50;
      fStack_58 = fStack_bc + fStack_48;
      fStack_5c = fStack_c0 + fStack_4c;
      fVar4 = fVar4 + param_3;
    }
    if (cStack_70 == '\0') {
      func_003FC198__001A9B5C((s32)(int)&fStack_d0);
      lVar2 = 0;
    }
    else {
      lVar2 = 0;
      fStack_50 = fStack_ac + fStack_ac;
      fStack_4c = fStack_a8 + fStack_a8;
      fStack_48 = fStack_a4 + fStack_a4;
      fStack_d0 = fStack_b8 + fStack_50;
      fStack_cc = fStack_b4 + fStack_4c;
      fStack_c8 = fStack_b0 + fStack_48;
      fStack_bc = *(float *)((int)param_1 + 8);
      fStack_c4 = *(float *)param_1;
      fStack_c0 = *(float *)((int)param_1 + 4);
      fStack_60 = fStack_d0;
      fStack_5c = fStack_cc;
      fStack_58 = fStack_c8;
      if ((fVar4 < D_006309D8__001A9B5C) || (lVar3 = func_003FC2C8__001A9B5C(&fStack_d0,1,0,(void *)0x0), lVar3 == 0))
      {
        lVar2 = 1;
      }
      func_003FC198__001A9B5C((s32)(int)&fStack_d0);
    }
  }
  return lVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A7138", func_001A9B5C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/001A7138", func_001A9E74);

INCLUDE_ASM("asm/nonmatchings/cod/001A7138", func_001AB618);

extern "C" M2C_UNK func_00143A30__001ABC90(void *) __asm__("func_00143A30");

extern "C" void func_001ABC90(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x15C) = 0;
    M2C_FIELD(arg0, s32 *, 0x170) = 0;
    func_00143A30__001ABC90(arg0);
}

extern "C" M2C_UNK func_00143A18();

extern "C" void func_001ABCB4(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x14D) = 0;
    func_00143A18();
}

extern "C" void func_001ABCD0(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/001A7138", D_00630A40);

INCLUDE_RODATA("asm/nonmatchings/cod/001A7138", D_00630A48);

INCLUDE_RODATA("asm/nonmatchings/cod/001A7138", D_00630A50);

INCLUDE_RODATA("asm/nonmatchings/cod/001A7138", D_00630A60);

INCLUDE_RODATA("asm/nonmatchings/cod/001A7138", D_00630A70);

INCLUDE_RODATA("asm/nonmatchings/cod/001A7138", D_00630A80);

INCLUDE_RODATA("asm/nonmatchings/cod/001A7138", D_00630A90);

INCLUDE_RODATA("asm/nonmatchings/cod/001A7138", D_00630AA8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A7138", D_00630AC0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A7138", D_00630AD0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A7138", D_00630AE8);
