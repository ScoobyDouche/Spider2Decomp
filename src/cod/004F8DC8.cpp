#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004F8DC8);

extern "C" u8 D_0060A530;
extern "C" u8 D_0069B4E2;

extern "C" void func_004F9078(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        D_0069B4E2 = D_0060A530;
    }
}

extern "C" M2C_UNK func_004D3514__004F90A0(s32) __asm__("func_004D3514");
extern "C" M2C_UNK func_004F8C20__004F90A0(void *, M2C_UNK) __asm__("func_004F8C20");

extern "C" void func_004F90A0(s32 arg0, s32 arg1) {
    func_004F8C20__004F90A0(arg0, 0);
    if (arg1 & 1) {
        func_004D3514__004F90A0(arg0);
    }
}

extern "C" void func_004F90E8(void) {
    func_004F9078(1, 0xFFFF);
}

/* m2c --context */
extern "C" void **D_0060A830__004F9108 __asm__("D_0060A830");

struct func_004F9108_V1 { virtual void v0(); virtual void v1(); virtual s32 f(s32); };
extern "C" void func_004F9108(s32 arg0) {
    void *temp_3;

    temp_3 = *D_0060A830__004F9108;
    ((func_004F9108_V1 *)D_0060A830__004F9108)->f(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code__004F913C(...);
extern "C" s32 * func_004D31FC__004F913C(void *, void *) __asm__("func_004D31FC");

extern "C" u8 D_0060A538__004F913C __asm__("D_0060A538");
struct func_004F913C_GV1 { virtual void v0(); virtual void v1(); virtual void f(); };
extern "C" s32 func_004F913C(s32 param_1) {
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1;
  iVar1 = func_004D31FC__004F913C(((s32)&D_0060A538__004F913C),piVar2 + 10);
  iVar1 = *(int *)(*(int *)(iVar1 + 0x20) + 0x2c);
  *piVar2 = iVar1;
  (**(code__004F913C **)(iVar1 + 0x2c))((int)piVar2 + (int)*(short *)(iVar1 + 0x28));
  ((func_004F913C_GV1 *)(piVar2))->f();
  piVar2[0x14] = 0;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004F913C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004F91A4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code__004F9250(...);
extern "C" void func_004D3480__004F9250(void *) __asm__("func_004D3480");

struct func_004F9250_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void f(); };
extern "C" int func_004F9250(int *param_1,s32 param_2,s32 param_3) {
  int iVar1;
  int *piVar2;
  
  if (param_2 != 0) {
    piVar2 = (int *)param_2;
    if (param_3 == 0) {
      iVar1 = piVar2[0x12] + -1;
      piVar2[0x12] = iVar1;
      if (0 < iVar1) {
        return iVar1;
      }
      iVar1 = *param_1;
    }
    else {
      iVar1 = *param_1;
    }
    (**(code__004F9250 **)(iVar1 + 0x2c))((int)param_1 + (int)*(short *)(iVar1 + 0x28),param_2);
    ((func_004F9250_GV1 *)(piVar2))->f();
    if (piVar2[0x14] == 0) {
      return 0;
    }
    func_004D3480__004F9250(piVar2 + 0x14);
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004F9250);
#endif

/* m2c --context */
extern "C" void **D_0060A830__004F92D4 __asm__("D_0060A830");

struct func_004F92D4_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void f(s32, s32, s32); };
extern "C" void func_004F92D4() {
    void *temp_2;

    temp_2 = *D_0060A830__004F92D4;
    ((func_004F92D4_V1 *)D_0060A830__004F92D4)->f(0, 0, 1);
}

extern "C" u8 D_0060A530;
extern "C" u8 D_0069B4E3;

extern "C" void func_004F9310(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        D_0069B4E3 = D_0060A530;
    }
}

extern "C" void func_004F9338(void) {
    func_004F9310(1, 0xFFFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004F9358);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004F93B8);

/* m2c --context */
struct func_004F9488_V1 { virtual void v0(); virtual void v1(); virtual void f(void *, s32); };
extern "C" void func_004F9488(void *arg0, void *arg1) {
    s32 *temp_2;
    void **temp_7;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_5;

    if (arg1 != NULL) {
        temp_2 = M2C_FIELD(arg1, s32 **, -0x10);
        temp_5 = arg1 - 0x10;
        if (temp_2 != NULL) {
            *temp_2 = 0;
        }
        temp_3 = M2C_FIELD(temp_5, void **, 4);
        temp_2_2 = M2C_FIELD(temp_5, void **, 8);
        if (temp_3 != NULL) {
            M2C_FIELD(temp_3, void **, 8) = temp_2_2;
        } else {
            M2C_FIELD(arg0, void **, 8) = temp_2_2;
        }
        temp_3_2 = M2C_FIELD(temp_5, void **, 8);
        temp_2_3 = M2C_FIELD(temp_5, void **, 4);
        if (temp_3_2 != NULL) {
            M2C_FIELD(temp_3_2, void **, 4) = temp_2_3;
        } else {
            M2C_FIELD(arg0, void **, 4) = temp_2_3;
        }
        temp_7 = M2C_FIELD(arg0, void ***, 0);
        temp_2_4 = *temp_7;
        ((func_004F9488_V1 *)temp_7)->f(temp_5, M2C_FIELD(temp_5, s32 *, 0xC));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004F94FC);

extern "C" u8 D_0060A530;
extern "C" u8 D_0069B4E4;

extern "C" void func_004F9568(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        D_0069B4E4 = D_0060A530;
    }
}

extern "C" void func_004F9590(void) {
    func_004F9568(1, 0xFFFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004F95B0);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004F9718);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004F98AC);

struct Unk004F99AC_0;
struct Unk004F99AC_1;
struct Unk004F99AC_0 {
    char pad0[0x90];
    int f90;
};
struct Unk004F99AC_1 {
    Unk004F99AC_0* f0;
};

extern "C" int func_004F99AC(Unk004F99AC_1* a4) {
    return a4->f0->f90;
}

struct Unk004F99B8_0;
struct Unk004F99B8_1;
struct Unk004F99B8_0 {
    char pad0[0x94];
    int f94;
};
struct Unk004F99B8_1 {
    Unk004F99B8_0* f0;
};

extern "C" int func_004F99B8(Unk004F99B8_1* a4) {
    return a4->f0->f94;
}

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004F99C4);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004F9A50);

extern "C" void func_004F9CFC(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_004F9D04(void **arg0) {
    void *temp_5;

    temp_5 = *arg0 + 1;
    *arg0 = temp_5;
    *arg0 = temp_5 + 1;
    *arg0 = temp_5 + 2;
    *arg0 = temp_5 + 3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004F9D04);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004F9D58);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004FCA4C);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004FDDC4);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004FDE04);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004FDF10);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.89 */
/* m2c --context */
extern "C" s32 func_004FE0DC(s32 arg0, s32 arg1) {
    return (s32) ((u32) (((u32) arg0 >> 3) ^ ((u32) arg1 >> 6)) % 67U);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004FE0DC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004FE100);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004FE5B4);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004FE6C0);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004FEBE4);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004FF09C);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004FF1E8);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004FF2C0);

extern "C" u8 D_0060A530;
extern "C" u8 D_0069B4F0;

extern "C" void func_004FF384(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        D_0069B4F0 = D_0060A530;
    }
}

extern "C" M2C_UNK func_004D3514__004FF3AC(void *, s32) __asm__("func_004D3514");
extern "C" M2C_UNK D_006797C8__004FF3AC __asm__("D_006797C8");

extern "C" void func_004FF3AC(void *arg0, s32 arg1) {
    s32 temp_5;
    void *temp_3;

    temp_5 = arg1 & 1;
    temp_3 = M2C_FIELD(arg0, void **, 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006797C8__004FF3AC;
    M2C_FIELD(temp_3, s32 *, 0x3C) = (s32) (M2C_FIELD(temp_3, s32 *, 0x3C) - 1);
    if (temp_5 != 0) {
        func_004D3514__004FF3AC(arg0, temp_5);
    }
}

extern "C" void func_004D3514__004FF3EC(M2C_UNK **) __asm__("func_004D3514");
extern "C" void func_004F98AC__004FF3EC(s32, M2C_UNK) __asm__("func_004F98AC");
extern "C" M2C_UNK D_00679398__004FF3EC __asm__("D_00679398");

extern "C" void func_004FF3EC(M2C_UNK **arg0, s32 arg1) {
    func_004F98AC__004FF3EC((s32) ((u8 *)arg0 + 0xCC), 2);
    *arg0 = &D_00679398__004FF3EC;
    if (arg1 & 1) {
        func_004D3514__004FF3EC(arg0);
    }
}

extern "C" s32 func_004FF440(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4) == 0x10200;
}

struct Unk004FF458_0;
struct Unk004FF458_0 {
    char pad0[0x60];
    int f60;
};

extern "C" int func_004FF458(Unk004FF458_0* a4) {
    return a4->f60;
}

extern "C" M2C_UNK func_004F9D58();

extern "C" void func_004FF460(void) {
    func_004F9D58();
}

extern "C" M2C_UNK func_004FDDC4();

extern "C" void func_004FF47C(void) {
    func_004FDDC4();
}

extern "C" M2C_UNK func_004FCA4C();

extern "C" void func_004FF498(void) {
    func_004FCA4C();
}

extern "C" int func_004FF4B4(int a4) {
    return (a4 + 204);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_004D34D4__004FF4BC(M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_004D34D4");
extern "C" M2C_UNK func_004F95B0__004FF4BC(s32, s32) __asm__("func_004F95B0");

extern "C" void func_004FF4BC(s32 arg0) {
    func_004F95B0__004FF4BC(func_004D34D4__004FF4BC(0xC, 4, 0), arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004FF4BC);
#endif

extern "C" M2C_UNK func_004F98AC(s32, M2C_UNK);

extern "C" void func_004FF4F8(s32, s32 arg1) {
    if (arg1 != 0) {
        func_004F98AC(arg1, 3);
    }
}

extern "C" M2C_UNK func_004F99C4(s32, s32);

extern "C" void func_004FF51C(s32, s32 arg1, s32 arg2) {
    func_004F99C4(arg1, arg2);
}

extern "C" M2C_UNK func_004FF2C0(s32, s32, s32);

extern "C" void func_004FF53C(s32, s32 arg1, s32 arg2, s32 arg3) {
    func_004FF2C0(arg1, arg2, arg3);
}

extern "C" s32 func_004FF560(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2C) == 0x10200;
}

extern "C" M2C_UNK func_004FE6C0();

extern "C" void func_004FF578(void) {
    func_004FE6C0();
}

extern "C" s32 func_004D34D4(M2C_UNK, M2C_UNK, M2C_UNK);
extern "C" M2C_UNK func_004FE100(s32, void *, s32);

extern "C" void func_004FF594(void *arg0, s32 arg1) {
    s32 var_16;

    var_16 = arg1;
    if (var_16 == 0) {
        var_16 = M2C_FIELD(arg0, s32 *, 0x30);
    }
    func_004FE100(func_004D34D4(0x2C, 4, 0), arg0, var_16);
}

extern "C" void func_004FF5E8(void) {
    func_004FF384(1, 0xFFFF);
}

extern "C" s32 func_004FF608(s32, char *arg1, s32 arg2, s32 arg3) { while (arg3 != 0) { *(s32 *) arg1 = 0; arg3--; arg1 += arg2; } return 0; }

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004FF634);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004FF72C);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004FF944);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004FFAD8);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004FFCEC);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004FFE14);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004FFF18);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00500014);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00500234);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050033C);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00500460);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00500568);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00500690);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_005007E8);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00500934);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00500ACC);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00500C2C);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00500E5C);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00500FB4);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00501188);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00501338);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00501578);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00501710);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_005018E0);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00501A80);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00501C2C);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00501DCC);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00501FAC);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050218C);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050230C);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00502430);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_005025D0);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_005027A4);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_005028B4);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_005029D8);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00502BA0);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00502CF8);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00502E1C);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00502F40);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00503068);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00503190);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_005032B8);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_005033E0);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00503514);

extern "C" M2C_UNK func_004FF608__ext() __asm__("func_004FF608");

extern "C" void func_00503638(void) {
    func_004FF608__ext();
}

extern "C" u8 D_0060A530;
extern "C" u8 D_0069F500;

extern "C" void func_00503654(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        D_0069F500 = D_0060A530;
    }
}

extern "C" void func_0050367C(void) {
    func_00503654(1, 0xFFFF);
}

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_006796F0);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679710);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679748);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_006797C8);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_006797F0);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679800);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679810);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679820);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679900);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050369C);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050384C);

extern "C" u8 D_0060A530;
extern "C" u8 D_0069F501;

extern "C" void func_00503CC8(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        D_0069F501 = D_0060A530;
    }
}

extern "C" void func_00503CF0(void) {
    func_00503CC8(1, 0xFFFF);
}

struct F503 { u32 b0 : 1; u32 b1 : 1; u32 b2 : 1; u32 b3 : 5; u32 b8 : 1; u32 b9 : 1; };
extern "C" F503 *D_0060A960;
extern "C" void func_00503D10() { F503 *p = D_0060A960; p->b1 = 0; p->b2 = 1; p->b8 = 0; p->b9 = 0; }

extern "C" M2C_UNK func_00578488(M2C_UNK, M2C_UNK);

extern "C" void func_00503D40(void) {
    func_00578488(0, 0);
}

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00503D60);

extern "C" M2C_UNK func_00503D60(M2C_UNK, M2C_UNK);

extern "C" void func_00503E80(void) {
    func_00503D60(1, 0xFFFF);
}

struct T503 { s32 a[3]; };
extern "C" s32 D_0060A9A0__00503EA0 __asm__("D_0060A9A0");
extern "C" T503 D_00679930__00503EA0 __asm__("D_00679930");

extern "C" void func_00503EA0(s32 arg0) {
    T503 t = D_00679930__00503EA0;
    D_0060A9A0__00503EA0 = t.a[arg0];
}

extern "C" void func_005084D8__00503EE0(s32) __asm__("func_005084D8");
extern "C" s32 D_0060A9AC__00503EE0 __asm__("D_0060A9AC");
extern "C" s32 D_0060A9B0__00503EE0 __asm__("D_0060A9B0");
extern "C" s32 D_0060A9B4__00503EE0 __asm__("D_0060A9B4");
extern "C" s32 D_0060AA40__00503EE0 __asm__("D_0060AA40");

extern "C" void func_00503EE0(void) {
    func_005084D8__00503EE0(D_0060A9AC__00503EE0);
    func_005084D8__00503EE0(D_0060A9B0__00503EE0);
    func_005084D8__00503EE0(D_0060AA40__00503EE0);
    func_005084D8__00503EE0(D_0060A9B4__00503EE0);
}

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00503F24);

struct Unk005044A4_0;
struct Unk005044A4_0 {
    int f0;
};
extern "C" Unk005044A4_0 D_0060A9AC;

extern "C" int func_005044A4(void) {
    return (&D_0060A9AC)->f0;
}

struct Unk005044B0_0;
struct Unk005044B0_0 {
    int f0;
};
extern "C" Unk005044B0_0 D_0060A9B0;

extern "C" int func_005044B0(void) {
    return (&D_0060A9B0)->f0;
}

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_005044BC);

extern "C" void func_005176C8__00504648(void) __asm__("func_005176C8");
extern "C" volatile s32 D_0060A99C__00504648 __asm__("D_0060A99C");
extern "C" void (*D_00612024__00504648)(s32) __asm__("D_00612024");
extern "C" s32 D_00612028__00504648 __asm__("D_00612028");

extern "C" void func_00504648(void) {
    func_005176C8__00504648();
    if (D_00612024__00504648 != NULL) {
        D_00612024__00504648(D_00612028__00504648);
    }
    while (D_0060A99C__00504648 != 0) {
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00504698);

extern "C" M2C_UNK func_00504698();
extern "C" s32 D_0060A99C;
extern "C" s32 D_0060A9A0;

extern "C" void func_00504738(void) {
    if (D_0060A9A0 == 0) {
        func_00504698();
        return;
    }
    D_0060A99C = 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00504774);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_0067990C);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_0067991C);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679930);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679940);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679950);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679960);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679968);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00504860);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00504A34);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00504C50);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00503F24__00504CFC(void) __asm__("func_00503F24");
extern "C" void func_00504C50__00504CFC(void) __asm__("func_00504C50");
extern "C" void func_00508978__00504CFC(void) __asm__("func_00508978");
extern "C" s32 D_0060A9A0__00504CFC __asm__("D_0060A9A0");

extern "C" void func_00504CFC() {
    D_0060A9A0__00504CFC = 1;
    *(s32 *)0x10003010 = 4;
    M2C_SYNC();
    func_00503F24__00504CFC();
    func_00508978__00504CFC();
    func_00504C50__00504CFC();
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00504CFC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00504D4C);

struct Unk00504DD8_0;
struct Unk00504DD8_0 {
    int f0;
};
extern "C" Unk00504DD8_0 D_0060A98C;

extern "C" int func_00504DD8(void) {
    return (&D_0060A98C)->f0;
}

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00504DE4);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00504E6C);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679988);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679990);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00504EDC);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_005052D4);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00505934);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00505A0C);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00505B00);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050641C);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00506C40);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void *D_00611FFC__00506D48 __asm__("D_00611FFC");

extern "C" s32 func_00506D48(f32 fparg0) {
    f32 temp_f2;
    f32 var_f0;
    f32 var_f1;

    temp_f2 = M2C_FIELD(D_00611FFC__00506D48, f32 *, 0x354);
    if (temp_f2 < fparg0) {
        goto block_2;
    }
    goto block_4;
block_2:
    var_f1 = fparg0 - temp_f2;
    var_f0 = M2C_FIELD(D_00611FFC__00506D48, f32 *, 0x368) - temp_f2;
    goto block_5;
block_4:
    var_f1 = temp_f2 - fparg0;
    var_f0 = temp_f2 - M2C_FIELD(D_00611FFC__00506D48, f32 *, 0x364);
block_5:
    return ((s32) (((var_f1 / var_f0) * 255.0f) + 1.0f) >> 1) << 0x18;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00506D48);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00506DBC);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_005079A0);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00507A64);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00507F78(...);
extern "C" u32 D_0060A9A4__00507F78 __asm__("D_0060A9A4");
extern "C" u32 D_0060A9A8__00507F78 __asm__("D_0060A9A8");
extern "C" int D_0060A980__00507F78 __asm__("D_0060A980");
extern "C" int D_0060A984__00507F78 __asm__("D_0060A984");
extern "C" u32 D_0069F5D4__00507F78 __asm__("D_0069F5D4");
extern "C" s32 * func_0050869C__00507F78(s32, s32, s32, s32) __asm__("func_0050869C");

extern "C" void func_00507F78() {
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = 2;
  D_0060A9A4__00507F78 = func_0050869C__00507F78(7,0,0,0);
  D_0060A9A8__00507F78 = func_0050869C__00507F78(7,0,0,0);
  piVar4 = &D_0069F5D4__00507F78;
  iVar3 = D_0060A980__00507F78;
  iVar2 = D_0060A984__00507F78;
  do {
    iVar3 = iVar3 >> 1;
    iVar2 = iVar2 >> 1;
    iVar1 = func_0050869C__00507F78(0x1101,iVar3,iVar2,0);
    iVar5 = iVar5 + -1;
    *piVar4 = iVar1;
    piVar4 = piVar4 + 1;
    *(u32 *)(iVar1 + 0x70) = *(u32 *)(iVar1 + 0x70) | 2;
  } while (-1 < iVar5);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00507F78);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050803C);

extern "C" M2C_UNK func_0050803C(M2C_UNK, M2C_UNK);

extern "C" void func_0050815C(void) {
    func_0050803C(1, 0xFFFF);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.85 */
/* ghidra */
typedef void code__0050817C(...);

extern "C" u32 func_0050817C(int param_1,int param_2) {
  int iVar1;
  u32 uVar2;
  
  iVar1 = param_2 + 0x7e;
  if (-1 < param_2 + 0x3f) {
    iVar1 = param_2 + 0x3f;
  }
  uVar2 = iVar1 >> 6;
  if (param_1 - 0x13U < 2) {
    uVar2 = uVar2 + (uVar2 & 1);
  }
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050817C);
#endif

struct Unk005081B0_0;
struct Unk005081B0_0 {
    int f0;
};
extern "C" Unk005081B0_0 D_0060AA30;

extern "C" int func_005081B0(void) {
    return (&D_0060AA30)->f0;
}

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_005081BC);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679A94);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679AA4);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_005082DC);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_005084D8);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050869C);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00508978);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.91 */
/* ghidra */
typedef void code_00508B30(...);

extern "C" s32 func_00508B30(void *param_1) {
  s32 lVar1;
  
  if ((*(int *)param_1 == 0x324d4954) || (lVar1 = 0, *(int *)param_1 == 0x4d324d54)) {
    lVar1 = 1;
  }
  return lVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00508B30);
#endif

/* m2c --context */
extern "C" s32 *func_00508B5C(void *arg0, s32 arg1) {
    char *var_4;
    s32 var_5;

    var_5 = arg1;
    var_4 = (M2C_FIELD(arg0, u8 *, 5) == 0) ? ((char *)arg0 + 0x10) : ((char *)arg0 + 0x80);
    if (var_5 > 0) {
        do {
            var_5 -= 1;
            var_4 += *(s32 *)var_4;
        } while (var_5 != 0);
    }
    return (s32 *)var_4;
}

/* ghidra */
typedef void code(...);
extern "C" u8 D_00679B20;

extern "C" int func_00508B94(int param_1) {
  if (!((u32)*(u16 *)(param_1 + 0xc) == (s32)(char)(&D_00679B20)[*(u8 *)(param_1 + 0x11)])) {
    return param_1 + (char)(&D_00679B20)[*(u8 *)(param_1 + 0x11)];
  }
  return 0;
  return param_1 + (char)(&D_00679B20)[*(u8 *)(param_1 + 0x11)];
}

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00508BC8);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679B20);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00509218);

/* m2c --context */
extern "C" s32 func_005093E8(s32 arg0) {
    switch (arg0) {
    case 20:
    case 36:
    case 44:
        return 4;
    case 19:
    case 27:
        return 8;
    case 2:
    case 10:
        return 0x10;
    case 1:
        return 0x18;
    case 0:
        return 0x20;
    default:
        return 0;
    }
}
__asm__(".section .rodata\n"
        "    .word 0x00000000\n"
        "    .word 0x00000000\n"
        ".section .text");

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050943C);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00509578);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00509688);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_005098BC);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00509CF8);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050A0B0);

extern "C" M2C_UNK func_0050BD94();

extern "C" void func_0050A16C(void) {
    func_0050BD94();
}

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050A188);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0050A2D0(...);
extern "C" void func_0050A358__0050A2D0(s32, void *, s32) __asm__("func_0050A358");

extern "C" void func_0050A2D0(s32 param_1,u32 param_2) {
  u32 auStack_20 [4];
  
  auStack_20[0] = param_2;
  func_0050A358__0050A2D0(param_1,auStack_20,1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050A2D0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0050A358__0050A2F4(s32, void *, s32) __asm__("func_0050A358");
extern "C" M2C_UNK D_0069F668__0050A2F4 __asm__("D_0069F668");

extern "C" void func_0050A2F4(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(&D_0069F668__0050A2F4, s32 *, 0) = arg1;
    M2C_FIELD(&D_0069F668__0050A2F4, s32 *, 4) = arg2;
    func_0050A358__0050A2F4((s32) arg0, &D_0069F668__0050A2F4, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050A2F4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0050A358__0050A324(s32, void *, s32) __asm__("func_0050A358");
extern "C" M2C_UNK D_0069F670__0050A324 __asm__("D_0069F670");

extern "C" void func_0050A324(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(&D_0069F670__0050A324, s32 *, 0) = arg1;
    M2C_FIELD(&D_0069F670__0050A324, s32 *, 4) = arg2;
    M2C_FIELD(&D_0069F670__0050A324, s32 *, 8) = arg3;
    func_0050A358__0050A324((s32) arg0, &D_0069F670__0050A324, 3);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050A324);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050A358);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050A570);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050A9E8);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050ABF0);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050ADF0);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050AFF8);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050B1F8);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050B300);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050B5F8);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050B69C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0050B8BC(s32 arg0) {

}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050B8BC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050B8FC);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050BD94);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050BEDC);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050BF70);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050C040);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK func_00578488__0050C1F8(M2C_UNK, M2C_UNK) __asm__("func_00578488");
extern "C" M2C_UNK func_00578D98__0050C1F8(void *, s16, u32, M2C_UNK, M2C_UNK, M2C_UNK, s16, s16) __asm__("func_00578D98");
extern "C" M2C_UNK func_00578ED8__0050C1F8(void *, s32) __asm__("func_00578ED8");
extern "C" M2C_UNK func_00595F60__0050C1F8(M2C_UNK) __asm__("func_00595F60");

extern "C" void func_0050C1F8(void *arg0, void *arg1) {
    s64 sp[14];
    func_00578D98__0050C1F8(sp, M2C_FIELD(arg1, s16 *, 0x14), (u16) M2C_FIELD(arg0, s16 *, 0x5E) >> 6, 0, 0, 0, M2C_FIELD(arg0, s16 *, 0x5E), M2C_FIELD(arg0, s16 *, 0x60));
    func_00595F60__0050C1F8(0);
    func_00578ED8__0050C1F8(sp, M2C_FIELD(arg0, s32 *, 0xA0));
    func_00578488__0050C1F8(0, 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050C1F8);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050C260);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050C448);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050C760);

extern "C" void func_0050C808(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050C810);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050C904);

extern "C" M2C_UNK func_0050C904(M2C_UNK, M2C_UNK);

extern "C" void func_0050CA38(void) {
    func_0050C904(1, 0xFFFF);
}

extern "C" int func_0050CA58(void) {
    return 640;
}

extern "C" int func_0050CA60(void) {
    return 480;
}

extern "C" s32 D_0060AAF8__0050CA68 __asm__("D_0060AAF8");
extern "C" void func_0050CA68(s32 arg0)
{
  D_0060AAF8__0050CA68 = arg0;
}

struct Unk0050CA74_0;
struct Unk0050CA74_0 {
    int f0;
};
extern "C" Unk0050CA74_0 D_0060AAF8;

extern "C" int func_0050CA74(void) {
    return (&D_0060AAF8)->f0;
}

extern "C" M2C_UNK func_005173C8(M2C_UNK, M2C_UNK, M2C_UNK);
extern "C" s32 D_0060AA20;
extern "C" s32 D_0060AAC4;
extern "C" s32 D_00611FA0;
extern "C" s32 D_0061200C;

extern "C" void func_0050CA80(void) {
    if (D_00611FA0 == 0) {
        func_005173C8(0, 0x80000, 0);
    }
    if (D_0060AA20 == 0) {
        func_005173C8(1, 0x40000, 0);
    }
    if (D_0060AAC4 == 0) {
        func_005173C8(2, 0x100000, 0);
    }
    if (D_0061200C == 0) {
        func_005173C8(3, 0x60000, 0);
    }
}

/* m2c --context */
extern "C" s32 func_005959C0__0050CB14(M2C_UNK, M2C_UNK *, M2C_UNK) __asm__("func_005959C0");
extern "C" M2C_UNK func_00596750__0050CB14(M2C_UNK) __asm__("func_00596750");
extern "C" s32 D_0060AAFC__0050CB14 __asm__("D_0060AAFC");
extern "C" s32 D_0060AB00__0050CB14 __asm__("D_0060AB00");
extern "C" M2C_UNK func_00504774__0050CB14 __asm__("func_00504774");
extern "C" M2C_UNK func_005179D4__0050CB14 __asm__("func_005179D4");

extern "C" void func_0050CB14() {
    if (D_0060AAFC__0050CB14 == -1) {
        D_0060AAFC__0050CB14 = func_005959C0__0050CB14(5, &func_005179D4__0050CB14, -1);
        func_00596750__0050CB14(5);
    }
    if (D_0060AB00__0050CB14 == -1) {
        D_0060AB00__0050CB14 = func_005959C0__0050CB14(2, &func_00504774__0050CB14, 0);
        func_00596750__0050CB14(2);
    }
}

extern "C" M2C_UNK func_004D32BC__0050CB9C() __asm__("func_004D32BC");
extern "C" M2C_UNK func_00504CFC__0050CB9C() __asm__("func_00504CFC");
extern "C" M2C_UNK func_0050CA80__0050CB9C() __asm__("func_0050CA80");
extern "C" M2C_UNK func_0050CB14__0050CB9C() __asm__("func_0050CB14");
extern "C" M2C_UNK func_00513F24__0050CB9C() __asm__("func_00513F24");
extern "C" M2C_UNK func_005163C8__0050CB9C() __asm__("func_005163C8");
extern "C" M2C_UNK func_0051E308__0050CB9C() __asm__("func_0051E308");
extern "C" s32 D_0060AAC0__0050CB9C __asm__("D_0060AAC0");

extern "C" void func_0050CB9C(void) {
    func_0050CA80__0050CB9C();
    func_005163C8__0050CB9C();
    func_0051E308__0050CB9C();
    func_0050CB14__0050CB9C();
    func_00513F24__0050CB9C();
    func_00504CFC__0050CB9C();
    func_004D32BC__0050CB9C();
    D_0060AAC0__0050CB9C = 1;
}

extern "C" void func_0050CBF4(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050CBFC);

extern "C" M2C_UNK func_0050CBFC(M2C_UNK, M2C_UNK);

extern "C" void func_0050CD1C(void) {
    func_0050CBFC(1, 0xFFFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050CD3C);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050D1E0);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050D340);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050D414);

extern "C" void func_0050D4E4(void *arg0, s32 **arg1) {
    s32 *p = *arg1;
    *p = 0x31000000;
    p++;
    *p = M2C_FIELD(arg0, s32 *, 4);
    p++;
    *p = M2C_FIELD(arg0, s32 *, 8);
    p++;
    *p = M2C_FIELD(arg0, s32 *, 0xC);
    p++;
    *p = M2C_FIELD(arg0, s32 *, 0x10);
    p++;
    *arg1 = p;
}

extern "C" void func_0050D52C(void *arg0, s32 **arg1, s32, void **arg3) {
    void *temp_7 = *arg3;
    s32 temp_6 = M2C_FIELD(arg0, s32 *, 4);
    if ((M2C_FIELD(temp_7, s32 *, 0x38) == 0) || (M2C_FIELD(temp_7, s32 *, 0x3C) != temp_6)) {
        s32 *p = *arg1;
        *p = 0x20000000;
        p++;
        *p = temp_6;
        p++;
        *arg1 = p;
        M2C_FIELD(temp_7, s32 *, 0x38) = 1;
        M2C_FIELD(temp_7, s32 *, 0x3C) = temp_6;
    }
}

/* ghidra */
typedef void code(...);

extern "C" void func_0050D578(int param_1, u32 *param_2, s32 param_3, int *param_4)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  iVar1 = *param_4;
  iVar2 = *((int *) (param_1 + 4));
  if (((*((int *) (iVar1 + 0x30))) == 0) || ((*((int *) (iVar1 + 0x34))) != iVar2))
  {
    piVar3 = (int *) (*param_2);
    *piVar3 = iVar2;
    *param_2 = piVar3 + 1;
    *((u32 *) (iVar1 + 0x30)) = 1;
    *((int *) (iVar1 + 0x34)) = iVar2;
  }
  return;
}

extern "C" void func_0050D5B8(void *arg0, s32 **arg1, s32, void **arg3)
{
  s32 *temp_2;
  void *temp_7;
  u32 temp_4;
  temp_4 = *((s32 *) (4 + ((s8 *) arg0)));
  temp_7 = *arg3;
  if ((0 == (*((u32 *) (((s8 *) temp_7) + 0x40)))) || ((*((s32 *) (((s8 *) temp_7) + 0x44))) != temp_4))
  {
    temp_2 = *arg1;
    *temp_2 = temp_4;
    *arg1 = temp_2 + 1;
    *((s32 *) (((s8 *) temp_7) + 0x40)) = 1;
    *((s32 *) (((s8 *) temp_7) + 0x44)) = temp_4;
  }
}

extern "C" void func_0050D5F8(void *arg0, s32 **arg1) {
    s32 *temp_2;

    temp_2 = *arg1;
    *temp_2 = M2C_FIELD(arg0, s32 *, 4);
    *arg1 = temp_2 + 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050D610);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050D6C4);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679F50);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679F8C);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050D788);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050D954);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK func_0058BA2C__0050DA5C(s32, s32, s32, void *) __asm__("func_0058BA2C");

extern "C" void func_0050DA5C(void *arg0, s32 arg1, void *arg2, s32 arg3) {
    void *temp_3;
    void *temp_7;

    temp_7 = (arg3 * 8) + M2C_FIELD(arg2, s32 *, 0xC);
    temp_3 = M2C_FIELD(((arg1 * 8) + M2C_FIELD(arg0, s32 *, 0xC)), void **, 4);
    func_0058BA2C__0050DA5C(M2C_FIELD(temp_3, s32 *, 0), *M2C_FIELD(temp_7, s32 **, 4), M2C_FIELD(temp_3, s32 *, 4) * 0x10, temp_7);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050DA5C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050DAA4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 D_0060AAD0__0050DB48 __asm__("D_0060AAD0");

extern "C" void func_0050DB48(s32 arg0, s32 arg1) {
    D_0060AAD0__0050DB48 = ((D_0060AAD0__0050DB48 - 1 + arg1) & -arg1) + arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050DB48);
#endif

extern "C" M2C_UNK func_004D34D4__0050DB6C() __asm__("func_004D34D4");
extern "C" void func_0050DB6C(void)
{
  func_004D34D4__0050DB6C();
}

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050DB88);

struct Unk0050DD40_0;
struct Unk0050DD40_0 {
    int f0;
};
extern "C" Unk0050DD40_0 D_0060AB04;

extern "C" int func_0050DD40(void) {
    return (&D_0060AB04)->f0;
}

/* m2c --context */
extern "C" void func_004D3514__0050DD4C(s32) __asm__("func_004D3514");
struct func_0050DD4C_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void f(); };
extern "C" void func_0050DD4C(void *arg0) {
    void (*temp_5)(void *);
    void **temp_3;
    void *temp_2;

    func_004D3514__0050DD4C(M2C_FIELD(arg0, s32 *, 0));
    temp_3 = M2C_FIELD(arg0, void ***, 0x3C);
    temp_2 = *temp_3;
    temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0x24);
    ((func_0050DD4C_V1 *)temp_3)->f();
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_004D3514__0050DD4C(M2C_FIELD(arg0, s32 *, 0xC));
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    func_004D3514__0050DD4C((s32) arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050DDAC);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050DE48);

struct E_50DF { s32 flags; s32 p; };
struct T_50DF { s32 x[2]; u32 n; E_50DF *tbl; };
extern "C" void func_0050DA5C__0050DFD8(T_50DF *, s32, void *, s32) __asm__("func_0050DA5C");
extern "C" void func_0050DFD8(T_50DF *arg0, void *arg1) {
    u32 i;
    for (i = 0; i < arg0->n; i++) {
        if (arg0->tbl[i].flags & 1) func_0050DA5C__0050DFD8(arg0, i, arg1, i);
    }
}

extern "C" s32 func_0050D954(s32);

extern "C" void func_0050E058(void *arg0, s32 arg1) {
    s32 *temp_4;
    s32 temp_17;
    void *temp_3;

    temp_17 = arg1 * 8;
    temp_3 = temp_17 + M2C_FIELD(arg0, s32 *, 0xC);
    if (M2C_FIELD(temp_3, s32 *, 0) & 1) {
        goto block_2;
    }
    M2C_FIELD((temp_17 + M2C_FIELD(arg0, s32 *, 0xC)), s32 *, 4) = func_0050D954(M2C_FIELD(temp_3, s32 *, 4));
    temp_4 = temp_17 + M2C_FIELD(arg0, s32 *, 0xC);
    *temp_4 |= 1;
block_2:
    return;
}

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050E0C4);

extern "C" M2C_UNK func_0050E0C4(M2C_UNK, M2C_UNK);

extern "C" void func_0050E1E4(void) {
    func_0050E0C4(1, 0xFFFF);
}

extern "C" void *D_00611FFC;

extern "C" void func_0050E204(s32 arg0) {
    M2C_FIELD(D_00611FFC, s32 *, 0x300) = arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050E214);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050E2DC);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679FA8);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679FC0);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679FD8);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_0067A020);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_0067A068);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_0067A080);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_0067A098);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_0067A0B0);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_0067A0C4);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050E354);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050E420);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050E6C0);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050EA9C);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_0067A0D4);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050EB18);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050FD90);

extern "C" M2C_UNK func_0050FD90(M2C_UNK, M2C_UNK);

extern "C" void func_0050FEB0(void) {
    func_0050FD90(1, 0xFFFF);
}

extern "C" u32 func_0058BBD4__0050FED0(void *, M2C_UNK, u8) __asm__("func_0058BBD4");
extern "C" void func_0050FED0(void *arg0)
{
  func_0058BBD4__0050FED0(arg0, 0, 0x30);
  *((s32 *) (((s8 *) arg0) + 0x1C)) = 2;
  *((s32 *) (((u8 *) arg0) + 0x20)) = 2;
}

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050FF08);

extern "C" s64 func_00593978__0050FFE8(char *, char **, s32) __asm__("func_00593978");

extern "C" s32 func_0050FFE8(char **pp, s32 base) {
    u8 c = **pp;
    while (c != 0 && (u32)(c - '0') > 9) c = *++*pp;
    return func_00593978__0050FFE8(*pp, pp, base);
}

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_0067A104);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00510044);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_003FCFB8__0051031C(void *, M2C_UNK, M2C_UNK *, M2C_UNK *, s32) __asm__("func_003FCFB8");
extern "C" M2C_UNK func_004D2E74__0051031C(M2C_UNK *, s32, s32 *) __asm__("func_004D2E74");
extern "C" void *func_004D31FC__0051031C(M2C_UNK *, s32) __asm__("func_004D31FC");
extern "C" s32 func_004D3358__0051031C(void *, s32 *, M2C_UNK, M2C_UNK) __asm__("func_004D3358");
extern "C" M2C_UNK func_004D3480__0051031C(s32 *) __asm__("func_004D3480");
extern "C" s32 *func_004D34D4__0051031C(M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_004D34D4");
extern "C" M2C_UNK func_0050FED0__0051031C(s32 *) __asm__("func_0050FED0");
extern "C" M2C_UNK func_00510044__0051031C(s32, s32 *) __asm__("func_00510044");
extern "C" s32 func_0051473C__0051031C(s32) __asm__("func_0051473C");
extern "C" M2C_UNK D_00611088__0051031C __asm__("D_00611088");
extern "C" M2C_UNK D_00611D78__0051031C __asm__("D_00611D78");
extern "C" M2C_UNK D_0067A198__0051031C __asm__("D_0067A198");

extern "C" s32 *func_0051031C(s32 arg0) {
    s64 sp[32];
    s32 sp100;
    s32 *temp_2;
    s32 temp_2_3;
    void *temp_2_2;

    temp_2_2 = func_004D31FC__0051031C(&D_00611088__0051031C, arg0);
    if (temp_2_2 != NULL) {
        M2C_FIELD(temp_2_2, s32 *, 0x24) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x24) + 1);
        return M2C_FIELD(temp_2_2, s32 **, 0x20);
    }
    temp_2 = func_004D34D4__0051031C(0x30, 4, 0);
    func_0050FED0__0051031C(temp_2);
    temp_2_3 = func_0051473C__0051031C(arg0);
    *temp_2 = temp_2_3;
    if (temp_2_3 != 0) {
        func_003FCFB8__0051031C(sp, 0x100, &D_0067A198__0051031C, &D_00611D78__0051031C, arg0 + 4);
        if (func_004D3358__0051031C(sp, &sp100, 1, 0) != 0) {
            func_00510044__0051031C(sp100, temp_2);
            func_004D3480__0051031C(&sp100);
            func_004D2E74__0051031C(&D_00611088__0051031C, *temp_2 + 0x80, temp_2);
            return temp_2;
        }
    }
    return NULL;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0051031C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_004D2E74__00510418(M2C_UNK *, s32, s32 *) __asm__("func_004D2E74");
extern "C" void *func_004D31FC__00510418(M2C_UNK *, s32) __asm__("func_004D31FC");
extern "C" s32 *func_004D34D4__00510418(M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_004D34D4");
extern "C" M2C_UNK func_0050FED0__00510418(s32 *) __asm__("func_0050FED0");
extern "C" M2C_UNK func_00510044__00510418(s32, s32 *) __asm__("func_00510044");
extern "C" s32 func_0051473C__00510418(s32) __asm__("func_0051473C");
extern "C" M2C_UNK D_00611088__00510418 __asm__("D_00611088");

extern "C" s32 *func_00510418(s32 arg0, s32 arg1) {
    s32 *temp_2;
    s32 temp_2_3;
    void *temp_2_2;

    temp_2_2 = func_004D31FC__00510418(&D_00611088__00510418, arg0);
    if (temp_2_2 != NULL) {
        M2C_FIELD(temp_2_2, s32 *, 0x24) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x24) + 1);
        return M2C_FIELD(temp_2_2, s32 **, 0x20);
    }
    temp_2 = func_004D34D4__00510418(0x30, 4, 0);
    func_0050FED0__00510418(temp_2);
    temp_2_3 = func_0051473C__00510418(arg0);
    *temp_2 = temp_2_3;
    if (temp_2_3 != 0) {
        func_00510044__00510418(arg1, temp_2);
        func_004D2E74__00510418(&D_00611088__00510418, *temp_2 + 0x80, temp_2);
        return temp_2;
    }
    return NULL;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00510418);
#endif

extern "C" s32 func_004D3040(M2C_UNK *, s32);
extern "C" M2C_UNK func_004D3514(void *);
extern "C" M2C_UNK func_005148CC(s32);
extern "C" M2C_UNK D_00611088;

extern "C" void func_005104DC(void *arg0) {
    if (func_004D3040(&D_00611088, M2C_FIELD(arg0, s32 *, 0) + 0x80) == 0) {
        func_005148CC(M2C_FIELD(arg0, s32 *, 0));
        func_004D3514(M2C_FIELD(arg0, void **, 0x28));
        func_004D3514(M2C_FIELD(arg0, void **, 4));
        func_004D3514(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00510538);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_005108E8);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_005117B0);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00511858);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_0067A2BC);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_0067A2C4);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00511BC0);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00511EE4);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_0067A308);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_0067A318);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_0067A328);
