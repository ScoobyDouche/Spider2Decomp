#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" M2C_UNK D_0062E150__0015E520 __asm__("D_0062E150");

extern "C" s32 func_0015E520(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = ((void *)"SHOCK CONE");
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0062E150__0015E520;
    return (s32) arg0;
}

extern "C" void func_0015E540(void) {
}

extern "C" f32 func_0015E548(void *arg0) {
    f32 var_f0;
    void **temp_2;
    void *temp_3;

    temp_2 = M2C_FIELD(arg0, void ***, 0x40);
    temp_3 = *temp_2;
    var_f0 = 0.0f;
    if (temp_3 != temp_2) {
        var_f0 = M2C_FIELD(temp_3, f32 *, 8);
    }
    return var_f0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_0015E564);

INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_0015E744);

extern "C" M2C_UNK func_001C0A84();
extern "C" M2C_UNK func_003F2A38(s32);

extern "C" void func_0015EBD0(s32 arg0) {
    func_001C0A84();
    func_003F2A38(arg0 + 0x30);
}

INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_0015EBFC);

INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_0015ECAC);

extern "C" M2C_UNK func_00136540__0015EE44(void *) __asm__("func_00136540");
extern "C" M2C_UNK D_0062E050__0015EE44 __asm__("D_0062E050");

extern "C" void func_0015EE44(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_0062E050__0015EE44;
    func_00136540__0015EE44(arg0);
}

extern "C" M2C_UNK func_001366AC();
extern "C" M2C_UNK func_0015EEA0(s32);

extern "C" void func_0015EE6C(s32 arg0) {
    func_001366AC();
    func_0015EEA0(arg0);
}

extern "C" void func_0015EE98(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_0015EEA0);

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A478);

INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_0015F174);

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A4A0);

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A4B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A4C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A4D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A4F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A508);

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A528);

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A548);

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A560);

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A578);

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A594);

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A598);

INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_0015F684);

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A5A0);

INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_0015F9B4);

extern "C" M2C_UNK func_003B2608__0015FAD8(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_0062A5A0__0015FAD8 __asm__("D_0062A5A0");

extern "C" s32 func_0015FAD8(void *arg0, s64 *arg1, void *arg2) {
    s64 sp[4];
    s32 var_2;
    s64 *var_16;
    s64 *var_4;
    u32 var_5;
    void *temp_3;

    var_16 = arg1;
    func_003B2608__0015FAD8(sp, &D_0062A5A0__0015FAD8, 0x33);
    var_5 = 0;
    var_4 = sp;
loop_1:
    var_5 += 1;
    if (*var_16 != *var_4) {
        goto block_8;
    }
    var_4 += 1;
    var_16 += 1;
    if (var_5 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_6;
    }
    goto block_9;
block_6:
    return 0;
block_8:
    var_2 = 0;
    goto block_4;
block_9:
    temp_3 = arg0 + 0x24;
    M2C_FIELD(arg2, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x24);
    M2C_FIELD(arg2, f32 *, 4) = (f32) M2C_FIELD(temp_3, f32 *, 4);
    M2C_FIELD(arg2, f32 *, 8) = (f32) M2C_FIELD(temp_3, f32 *, 8);
    return 1;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0043F88C__0015FB84(void *, f32) __asm__("func_0043F88C");
extern "C" void func_0043FE44__0015FB84(void *, f32) __asm__("func_0043FE44");
extern "C" M2C_UNK func_004141F0__0015FB84(void *, M2C_UNK *, f32) __asm__("func_004141F0");
extern "C" f32 func_00584E48__0015FB84(f32, f32) __asm__("func_00584E48");

extern "C" void func_0015FB84(void *arg0, f32 fparg0) {
    s32 sp[1];
    M2C_UNK sp4[3];
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 var_f0;
    void *var_17;

    if (M2C_FIELD(arg0, s32 *, 0xDC) == 0) {
        func_0043F88C__0015FB84(arg0 + 0x60, fparg0);
        func_0043F88C__0015FB84(arg0 + 0x80, fparg0);
        func_0043F88C__0015FB84(arg0 + 0xA0, fparg0);
        func_0043FE44__0015FB84(arg0 + 0xC, fparg0);
        temp_f0 = M2C_FIELD(arg0, f32 *, 0xC0);
        var_17 = arg0 + 0xC4;
        if (temp_f0 > 0.0f) {
            temp_f0_2 = temp_f0 - fparg0;
            M2C_FIELD(arg0, f32 *, 0xC0) = temp_f0_2;
            if (temp_f0_2 < 0.0f) {
                M2C_FIELD(arg0, f32 *, 0xC0) = 0.0f;
                goto block_4;
            }
        }
    } else {
block_4:
        var_17 = arg0 + 0xC4;
    }
    if (fabsf(M2C_FIELD(var_17, f32 *, 4)) > 0.0001f) {
        temp_f0_3 = M2C_FIELD(var_17, f32 *, 0x10) + (M2C_FIELD(var_17, f32 *, 8) * fparg0);
        if (temp_f0_3 >= 0.0f) {
            var_f0 = func_00584E48__0015FB84(temp_f0_3, 6.2831855f);
        } else {
            var_f0 = 6.2831855f - func_00584E48__0015FB84(-temp_f0_3, 6.2831855f);
        }
        M2C_FIELD(var_17, f32 *, 0x10) = var_f0;
        func_004141F0__0015FB84(sp, sp4, var_f0);
        M2C_FIELD(var_17, f32 *, 0xC) = (f32) (M2C_FIELD(var_17, f32 *, 0) + (M2C_FIELD(var_17, f32 *, 4) * (*(f32 *)((u8 *)sp + 0x0))));
        return;
    }
    M2C_FIELD(var_17, f32 *, 0xC) = (f32) M2C_FIELD(arg0, f32 *, 0xC4);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_0015FB84);
#endif

/* m2c --context */
extern "C" void * func_001C09C8__0015FCD8(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK D_00629EC8__0015FCD8 __asm__("D_00629EC8");
extern "C" M2C_UNK D_0062DF68__0015FCD8 __asm__("D_0062DF68");
extern "C" M2C_UNK D_0062E030__0015FCD8 __asm__("D_0062E030");
extern "C" M2C_UNK D_00663700__0015FCD8 __asm__("D_00663700");

extern "C" s32 *func_0015FCD8(void *arg0, s32 arg1) {
    void *temp_5;

    func_001C09C8__0015FCD8(arg0, arg1);
    temp_5 = arg0 + 0x30;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062DF68__0015FCD8;
    M2C_FIELD(temp_5, M2C_UNK **, 4) = &D_00663700__0015FCD8;
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &D_00629EC8__0015FCD8;
    M2C_FIELD(temp_5, void **, 8) = arg0;
    M2C_FIELD(temp_5, M2C_UNK **, 4) = &D_0062E030__0015FCD8;
    M2C_FIELD(temp_5, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    return (s32 *) arg0;
}

struct Unk0015FD40_0;
struct Unk0015FD40_0 {
    char pad0[0x2C];
    int f2C;
    char pad30[0x10];
    short f40;
    char pad42[0x2];
    int f44;
};

extern "C" void func_0015FD40(Unk0015FD40_0* a4, int a5, int a6) {
    a4->f2C = a5;
    a4->f44 = a6;
    a4->f40 = 0;
}

extern "C" void func_0015FD50(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_0015FD58);

INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_00160268);

extern "C" M2C_UNK func_001C0A84();
extern "C" M2C_UNK func_003F2A38(s32);

extern "C" void func_001605F0(s32 arg0) {
    func_001C0A84();
    func_003F2A38(arg0 + 0x30);
}

extern "C" M2C_UNK func_001C0AB0();

extern "C" void func_0016061C(void) {
    func_001C0AB0();
}

/* m2c --context */
extern "C" s32 * func_00139810__00160638(s32) __asm__("func_00139810");
extern "C" s32 * func_001C09C8__00160638(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK D_00629EE0__00160638 __asm__("D_00629EE0");
extern "C" M2C_UNK D_0062DE80__00160638 __asm__("D_0062DE80");
extern "C" M2C_UNK D_0062DF48__00160638 __asm__("D_0062DF48");
extern "C" M2C_UNK D_00663700__00160638 __asm__("D_00663700");

extern "C" s32 *func_00160638(void *arg0, s32 arg1) {
    char sm2_pad[24];
    s32 *temp_2;
    void *temp_17;
    void *temp_18;

    temp_17 = arg0 + 0x2C;
    temp_18 = arg0 + 0x38;
    func_001C09C8__00160638(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062DE80__00160638;
    M2C_FIELD(temp_17, M2C_UNK **, 4) = &D_00663700__00160638;
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &D_00629EE0__00160638;
    M2C_FIELD(temp_17, M2C_UNK **, 4) = &D_0062DF48__00160638;
    M2C_FIELD(temp_18, s32 **, 4) = NULL;
    temp_2 = func_00139810__00160638(0xC);
    M2C_FIELD(temp_2, s32 **, 0) = temp_2;
    M2C_FIELD(temp_2, s32 **, 4) = temp_2;
    M2C_FIELD(temp_18, s32 **, 4) = temp_2;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(temp_17, void **, 8) = arg0;
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_0013A804(s32);

extern "C" void func_001606D0(void *arg0, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4) {
    M2C_FIELD(arg0, f32 *, 0x44) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x40) = fparg1;
    M2C_FIELD(arg0, f32 *, 0x50) = fparg2;
    M2C_FIELD(arg0, f32 *, 0x54) = fparg3;
    M2C_FIELD(arg0, f32 *, 0x4C) = fparg4;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    func_0013A804(arg0 + 0x38);
}

extern "C" void func_00160708(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_00160710);

extern "C" M2C_UNK func_001C0A84();
extern "C" M2C_UNK func_003F2A38(s32);

extern "C" void func_00160F14(s32 arg0) {
    func_001C0A84();
    func_003F2A38(arg0 + 0x2C);
}

extern "C" M2C_UNK func_001C0AB0();
extern "C" M2C_UNK func_003F2A30(s32);

extern "C" void func_00160F40(s32 arg0) {
    func_001C0AB0();
    func_003F2A30(arg0 + 0x2C);
}

extern "C" M2C_UNK func_001C0A84();

extern "C" void func_00160F6C(void) {
    func_001C0A84();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code(...);
extern "C" s32 func_00106CC4__00160F88(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_001C0AB0__00160F88(void *) __asm__("func_001C0AB0");
extern "C" void func_003B2608__00160F88(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_0062A668;
extern "C" void func_00160F88(void *param_1) {
  s32 uVar1;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  func_001C0AB0__00160F88(param_1);
  uVar1 = (**(code **)(*(int *)((int)param_1 + 0x10) + 100))
                    ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
  func_003B2608__00160F88(auStack_40,((s32)&D_0062A668),1);
  func_00106CC4__00160F88(uVar1,auStack_40,9,9,0,0,0,0);
  *(u32 *)((int)param_1 + 0x2c) = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_00160F88);
#endif

struct Unk00161018_0;
struct Unk00161018_0 {
    char pad0[0x30];
    float f30;
};

extern "C" void func_00161018(Unk00161018_0* a4, float f12) {
    a4->f30 = f12;
}

INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_00161020);

INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_00161230);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_00161414(...);
extern "C" s32 func_00106CC4__00161414(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_001C0AB0__00161414() __asm__("func_001C0AB0");
extern "C" void func_003B2608__00161414(s32, s32, u8) __asm__("func_003B2608");

extern "C" void func_00161414(int param_1) {
  s32 uVar1;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  func_001C0AB0__00161414();
  *(u32 *)(param_1 + 0x4c) = 0;
  uVar1 = (**(code_00161414 **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  func_003B2608__00161414(auStack_40,*(u32 *)(param_1 + 0x3c),1);
  func_00106CC4__00161414(uVar1,auStack_40,9,9,0,0,0,0);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_00161414);
#endif

/* m2c --context */
extern "C" s32 func_00457E14__001614A0(s32, void *) __asm__("func_00457E14");
extern "C" void func_001614A0(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0) {
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    func_00457E14__001614A0((s32) (arg0 + 0x30), (void *) arg2);
    func_00457E14__001614A0((s32) (arg0 + 0x3C), (void *) arg3);
    M2C_FIELD(arg0, f32 *, 0x48) = fparg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_001614F8);

INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_00161668);

INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_001617A0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00457E14__0016197C(s32, void *) __asm__("func_00457E14");
extern "C" void func_0016197C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_FIELD(arg0, s32 *, 0x30) = arg1;
    M2C_FIELD(arg0, s32 *, 0x34) = arg2;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    func_00457E14__0016197C((s32) (arg0 + 0x38), (void *) arg3);
    func_00457E14__0016197C((s32) (arg0 + 0x44), (void *) arg4);
    func_00457E14__0016197C((s32) (arg0 + 0x50), (void *) arg5);
    M2C_FIELD(arg0, s8 *, 0x5C) = 0;
    M2C_FIELD(arg0, s8 *, 0x5D) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_0016197C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_001619EC);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.82 */
/* m2c --context */
extern "C" void func_00466C90__00161E68(s32, void *) __asm__("func_00466C90");
extern "C" s32 func_00466FA0__00161E68(s32) __asm__("func_00466FA0");
extern "C" s32 func_0058E6C8__00161E68() __asm__("func_0058E6C8");

extern "C" void func_00161E68(void *arg0) {
    s32 temp_2;
    s32 temp_3_2;
    s32 var_17;
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    var_17 = 8;
    if (!(((f32) func_0058E6C8__00161E68() * 4.656613e-10f) < 0.65f)) {
        var_17 = 2;
        if (((f32) func_0058E6C8__00161E68() * 4.656613e-10f) < 0.8f) {
            var_17 = 4;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x80) < var_17) {
loop_5:
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        func_00466C90__00161E68(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x68)), void **, 0xA4), void **, 0x10));
        func_00466FA0__00161E68((s32) (arg0 + ((M2C_FIELD(arg0, s32 *, 0x80) * 4) + 0x60)));
        temp_3_2 = M2C_FIELD(arg0, s32 *, 0x80);
        temp_2 = temp_3_2 + 1;
        if (*(s32 *)(arg0 + 0x60 + (temp_3_2 * 4)) >= 0.0f) {
            M2C_FIELD(arg0, s32 *, 0x80) = temp_2;
            if (temp_2 < var_17) {
                goto loop_5;
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_00161E68);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_00161F88);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" int func_001C09C8__001620F0(void *) __asm__("func_001C09C8");
extern "C" void func_00457A7C__001620F0(void *) __asm__("func_00457A7C");
extern "C" int D_0062DB60__001620F0 __asm__("D_0062DB60");
struct R_001620F0 { char pad[0x10]; int *vt; char p2[0x30-0x14]; int x30; char p3[0x4C-0x34]; char m[0x58-0x4C]; char b[8]; };
extern "C" R_001620F0 *func_001620F0(R_001620F0 *p) {
  func_001C09C8__001620F0(p); p->vt = &D_0062DB60__001620F0; p->x30 = 0; func_00457A7C__001620F0(p->m);
  p->b[0]=0; p->b[1]=0; p->b[2]=0; p->b[3]=0; p->b[4]=0; p->b[5]=0; p->b[6]=0; p->b[7]=0; return p; }
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_001620F0);
#endif

extern "C" M2C_UNK func_00457E14(s32, s32);

extern "C" void func_00162150(void *arg0, s32 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) *arg1;
    func_00457E14(arg0 + 0x4C, arg2);
    if (arg3 != 0) {
        M2C_FIELD(arg0, s8 *, 0x5C) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x5C) = 0;
    }
    if (arg4 != 0) {
        M2C_FIELD(arg0, s8 *, 0x5D) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x5D) = 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A700);
