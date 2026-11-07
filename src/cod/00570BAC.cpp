#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_00575398__ext(M2C_UNK, M2C_UNK) __asm__("func_00575398");

extern "C" M2C_UNK func_0057591C__ext(M2C_UNK *, M2C_UNK) __asm__("func_0057591C");

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00570BAC);

extern "C" M2C_UNK func_004D34D4__00570D4C(void *, M2C_UNK, M2C_UNK) __asm__("func_004D34D4");

extern "C" void func_00570D4C(void *arg0) {
    func_004D34D4__00570D4C(arg0, 0x40, 0);
}

extern "C" M2C_UNK func_004D3514();

extern "C" void func_00570D6C(void) {
    func_004D3514();
}

extern "C" M2C_UNK func_0058F890(s32, s32);

extern "C" void func_00570D88(s32 *arg0, s32 *arg1) {
    func_0058F890(*arg0, *arg1);
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00570DA8);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00570E1C);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00570EE8);

extern "C" s32 *func_00570EE8();

extern "C" s32 func_00570F5C(void) {
    s32 *temp_2;
    s32 var_3;

    temp_2 = func_00570EE8();
    var_3 = 0;
    if (temp_2 != NULL) {
        var_3 = *temp_2;
    }
    return var_3;
}

extern "C" void *func_00570EE8__00570F88(s32) __asm__("func_00570EE8");
extern "C" s32 func_00570F88(void *arg0) {
    void *p = func_00570EE8__00570F88((s32) arg0);
    return p != 0 ? M2C_FIELD(p, s32 *, 0x10) + 0x108 : 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00570FB4);

/* m2c --context */
extern "C" s32 func_00570EE8__00571124(s32) __asm__("func_00570EE8");
extern "C" s32 func_00571124(void *arg0) {
    s32 temp_2;

    temp_2 = func_00570EE8__00571124((s32) arg0);
    if (!(temp_2 == 0)) {
        return ((u8) M2C_FIELD(temp_2, u8 *, 5) >> 1) & 1;
    }
    return 0;
    return ((u8) M2C_FIELD(temp_2, u8 *, 5) >> 1) & 1;
}

/* m2c --context */
extern "C" s32 func_00570EE8__00571154(s32) __asm__("func_00570EE8");
extern "C" s32 func_00571154(void *arg0) {
    s32 temp_2;

    temp_2 = func_00570EE8__00571154((s32) arg0);
    if (!(temp_2 == 0)) {
        return ((u8) M2C_FIELD(temp_2, u8 *, 5) >> 3) & 1;
    }
    return 0;
    return ((u8) M2C_FIELD(temp_2, u8 *, 5) >> 3) & 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00571184);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005711E4);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00571374);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_0057142C);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00571478);

/* m2c --context */
extern "C" M2C_UNK func_0058BBD4__0057153C(M2C_UNK *, M2C_UNK, M2C_UNK) __asm__("func_0058BBD4");
extern "C" M2C_UNK D_006A1780__0057153C __asm__("D_006A1780");

extern "C" void func_0057153C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 8) = -1;
    M2C_FIELD(arg0, s32 *, 0x10) = arg2;
    M2C_FIELD(arg0, s32 *, 0xC) = -1;
    M2C_FIELD(arg0, s32 *, 0x14) = arg3;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_006A1780__0057153C;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    if (&D_006A1780__0057153C == NULL) {
        M2C_FIELD(arg0, s32 *, 0) = -4;
        return;
    }
    func_0058BBD4__0057153C(&D_006A1780__0057153C, 0xBF, 0x1000);
    M2C_FIELD(arg0, s32 *, 0) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005715A4);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D430);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D438);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D440);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D448);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D450);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D458);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D460);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D468);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D470);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D478);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00571788);

extern "C" void func_005733C8(s32 arg0);
extern "C" M2C_UNK func_00575CD8__ext(s32) __asm__("func_00575CD8");

extern "C" void func_00571A5C(void *arg0) {
    s32 temp_2;
    s32 temp_4;
    s32 temp_4_2;

    temp_2 = M2C_FIELD(arg0, s32 *, 0);
    if ((temp_2 != -1) && (temp_2 != 0x100)) {
        temp_4 = M2C_FIELD(arg0, s32 *, 8);
        if (temp_4 != -1) {
            func_00575CD8__ext(temp_4);
        }
        temp_4_2 = M2C_FIELD(arg0, s32 *, 0xC);
        if (temp_4_2 != -1) {
            func_005733C8(temp_4_2);
        }
        M2C_FIELD(arg0, s32 *, 0) = 0x100;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00571AD0);

extern "C" char D_00619E30;

extern "C" void* func_00571BDC(void) {
    return &D_00619E30;
}

extern "C" char D_00619D08;

extern "C" void* func_00571BE8(void) {
    return &D_00619D08;
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00571BF4);

extern "C" M2C_UNK func_00571BF4__00571C54(void *, M2C_UNK) __asm__("func_00571BF4");

extern "C" void func_00571C54(void *arg0) {
    func_00571BF4__00571C54(arg0, 0);
}

struct B57 { s32 w[3]; };
struct T57 { s64 flags; char pad[0x54 - 8]; B57 b; };
extern "C" T57 *func_00571BDC__00571C70(void) __asm__("func_00571BDC");
extern "C" void func_00571C70(B57 *a) {
    T57 *t = func_00571BDC__00571C70();
    t->b = *a;
    t->flags |= 0x380000;
}

struct B57b { s32 w[3]; };
struct T57b { s64 flags; char pad[0x60 - 8]; B57b b; };
extern "C" T57b *func_00571BDC__00571CBC(void) __asm__("func_00571BDC");
extern "C" void func_00571CBC(B57b *a) {
    T57b *t = func_00571BDC__00571CBC();
    t->b = *a;
    t->flags |= 0x01C00000;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D488);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00571D08);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00571E8C);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00571F54);

extern "C" void func_00576F50__00572164(s32, s32) __asm__("func_00576F50");
extern "C" u8 D_0061AFC0__00572164 __asm__("D_0061AFC0");
extern "C" void func_00572164(s32 arg0) {
    func_00576F50__00572164((s32) &D_0061AFC0__00572164, arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00572188);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00572204);

/* m2c --context */
extern "C" s32 func_00576E28__00572290(M2C_UNK *, s32) __asm__("func_00576E28");
extern "C" M2C_UNK D_0061AF90__00572290 __asm__("D_0061AF90");
extern "C" s32 D_0061AFBC__00572290 __asm__("D_0061AFBC");

extern "C" void func_00572290(s32 arg0) {
    s32 temp_2;
    void *var_3;

    temp_2 = func_00576E28__00572290(&D_0061AF90__00572290, arg0);
    if (temp_2 != -1) {
        var_3 = D_0061AFBC__00572290 + (temp_2 * 0xC0);
    } else {
        var_3 = NULL;
    }
    if (var_3 != NULL) {
        M2C_FIELD(var_3, u8 *, 0x9A) = (u8) (M2C_FIELD(var_3, u8 *, 0x9A) | 1);
    }
}

/* m2c --context */
extern "C" s32 func_00576E28__005722EC(M2C_UNK *, s32) __asm__("func_00576E28");
extern "C" M2C_UNK D_0061AF90__005722EC __asm__("D_0061AF90");
extern "C" s32 D_0061AFBC__005722EC __asm__("D_0061AFBC");

extern "C" void func_005722EC(s32 arg0) {
    s32 temp_2;
    void *var_3;

    temp_2 = func_00576E28__005722EC(&D_0061AF90__005722EC, arg0);
    if (temp_2 != -1) {
        var_3 = D_0061AFBC__005722EC + (temp_2 * 0xC0);
    } else {
        var_3 = NULL;
    }
    if (var_3 != NULL) {
        M2C_FIELD(var_3, u8 *, 0x9A) = (u8) (M2C_FIELD(var_3, u8 *, 0x9A) | 3);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00572348);

extern "C" M2C_UNK func_00572204();

extern "C" void func_00572434(void) {
    func_00572204();
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00572450);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005724E0);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_0057258C);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00572634);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005726A4);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00572734);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005727BC);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00572844);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005728CC);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D4C8);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D4D0);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D4D8);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D4E0);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D4E8);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D4F0);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D4F8);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D500);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D508);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005729DC);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00573110);

extern "C" void func_005731C4(void) {
    func_00572348(&func_00572434);
}

/* m2c --context */
extern "C" s32 func_00576E28__005731E4(M2C_UNK *, s32) __asm__("func_00576E28");
extern "C" M2C_UNK D_0061AF90__005731E4 __asm__("D_0061AF90");
extern "C" s32 D_0061AFBC__005731E4 __asm__("D_0061AFBC");

extern "C" void func_005731E4(s32 arg0) {
    s32 temp_2;
    s32 temp_2_2;
    void *var_3;

    temp_2 = func_00576E28__005731E4(&D_0061AF90__005731E4, arg0);
    if (temp_2 != -1) {
        var_3 = D_0061AFBC__005731E4 + (temp_2 * 0xC0);
    } else {
        var_3 = NULL;
    }
    if (var_3 != NULL) {
        temp_2_2 = M2C_FIELD(var_3, s32 *, 0xB8);
        if (temp_2_2 <= 0) {
            M2C_FIELD(var_3, s32 *, 0xB8) = (s32) (temp_2_2 + 1);
        }
    }
}

/* m2c --context */
extern "C" s32 func_00576E28__00573248(M2C_UNK *, s32) __asm__("func_00576E28");
extern "C" M2C_UNK D_0061AF90__00573248 __asm__("D_0061AF90");
extern "C" s32 D_0061AFBC__00573248 __asm__("D_0061AFBC");

extern "C" void func_00573248(s32 arg0) {
    s32 temp_2;
    void *var_2;

    temp_2 = func_00576E28__00573248(&D_0061AF90__00573248, arg0);
    if (temp_2 != -1) {
        var_2 = D_0061AFBC__00573248 + (temp_2 * 0xC0);
    } else {
        var_2 = NULL;
    }
    if (var_2 != NULL) {
        M2C_FIELD(var_2, s32 *, 0xB8) = 0;
    }
}

/* m2c --context */
extern "C" s32 func_00576E28__0057329C(M2C_UNK *, s32) __asm__("func_00576E28");
extern "C" M2C_UNK D_0061AF90__0057329C __asm__("D_0061AF90");
extern "C" s32 D_0061AFBC__0057329C __asm__("D_0061AFBC");

extern "C" void func_0057329C(s32 arg0) {
    s32 temp_2;
    void *var_3;

    temp_2 = func_00576E28__0057329C(&D_0061AF90__0057329C, arg0);
    if (temp_2 != -1) {
        var_3 = D_0061AFBC__0057329C + (temp_2 * 0xC0);
    } else {
        var_3 = NULL;
    }
    if ((var_3 != NULL) && (M2C_FIELD(var_3, s32 *, 0xB8) <= 0)) {
        M2C_FIELD(var_3, s32 *, 0xB8) = -1;
    }
}

extern "C" M2C_UNK func_00572348(M2C_UNK *);
extern "C" f32 D_0061AFF0;
extern "C" M2C_UNK func_005731E4__ext __asm__("func_005731E4");

extern "C" void func_00573300(f32 fparg0) {
    D_0061AFF0 = fparg0;
    func_00572348(&func_005731E4__ext);
}

extern "C" M2C_UNK func_00572348(M2C_UNK *);
extern "C" M2C_UNK func_00573248__ext __asm__("func_00573248");

extern "C" void func_00573328(void) {
    func_00572348(&func_00573248__ext);
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00573348);

extern "C" M2C_UNK func_00575398__ext(M2C_UNK, M2C_UNK) __asm__("func_00575398");
extern "C" s32 D_0061AFF4;
extern "C" s32 D_0061AFF8;
extern "C" void func_005733C8(s32 arg0)
{
  if ((D_0061AFF4 == arg0) && (D_0061AFF8 == 1))
  {
    func_00575398__ext(0x1041, 0);
  }
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00573408);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_0057346C);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00574220);

extern "C" void func_0057450C(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00574514);

extern "C" M2C_UNK func_00576200(M2C_UNK *);
extern "C" M2C_UNK D_0061B000;

extern "C" void func_005745AC(s32 arg0, s32 arg1) {
    if (arg1 == 0xFFFF) {
        if (arg0 != 0) {
            func_00576200(&D_0061B000);
        }
    }
}

extern "C" void func_005745DC(void) {
    func_005745AC(1, 0xFFFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005745FC);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00574764);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00574858);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005748B4);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00574A0C);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00574B58);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00574BA8);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00574EA0);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575350);

/* m2c --context */
extern "C" void func_00575408__00575398(s32, s32, s32, s32, s32) __asm__("func_00575408");
extern "C" void func_00575398(void *arg0, s32 arg1) {
    func_00575408__00575398((s32) arg0, 0, 0, 0x40, arg1);
}

/* m2c --context */
extern "C" void func_00575408__005753C0(s32, s32, s32, s32, s32) __asm__("func_00575408");
extern "C" void func_005753C0(void *arg0, s32 arg1, s32 arg2) {
    func_00575408__005753C0((s32) arg0, arg1, 0x40, 0x40, arg2);
}

/* m2c --context */
extern "C" void func_00575408__005753E4(s32, s32, s32, s32, s32) __asm__("func_00575408");
extern "C" void func_005753E4(void *arg0, s32 arg1, s32 arg2) {
    func_00575408__005753E4((s32) arg0, arg1, 0xC0, 0xC0, arg2);
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575408);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575448);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575634);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575758);

/* m2c --context */
extern "C" s32 * func_00576200__005758B0(void *) __asm__("func_00576200");
extern "C" s32 *func_005758B0(void *arg0) {
    s32 var_18;
    void *var_16;

    var_18 = 0x1F;
    var_16 = arg0;
    do {
        var_18 -= 1;
        func_00576200__005758B0(var_16);
        var_16 += 0x20;
    } while (var_18 != -1);
    M2C_FIELD(arg0, s32 *, 0x404) = 0;
    M2C_FIELD(arg0, s32 *, 0x400) = 0;
    M2C_FIELD(arg0, s32 *, 0x490) = 0;
    M2C_FIELD(arg0, s32 *, 0x48C) = 0;
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_003C7EF0__0057591C(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_0057591C(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__0057591C(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_005758B0__ext(M2C_UNK *) __asm__("func_005758B0");
extern "C" M2C_UNK func_0057591C__ext(M2C_UNK *, M2C_UNK) __asm__("func_0057591C");
extern "C" M2C_UNK D_0061E688;

extern "C" void func_00575940(s32 arg0, s32 arg1) {
    if (arg1 == 0xFFFF) {
        if (arg0 != 0) {
            func_005758B0__ext(&D_0061E688);
            return;
        }
        func_0057591C__ext(&D_0061E688, 2);
    }
}

extern "C" void func_00575980(void) {
    func_00575940(1, 0xFFFF);
}

extern "C" void func_005759A0(void) {
    func_00575940(0, 0xFFFF);
}

extern "C" M2C_UNK func_0058BBD4__005759C0(void *, M2C_UNK, M2C_UNK) __asm__("func_0058BBD4");

extern "C" void func_005759C0(void *arg0) {
    func_0058BBD4__005759C0(arg0, 0, 0x40);
    M2C_FIELD(arg0, s32 *, 4) = -1;
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005759F4);

extern "C" void func_0057631C__00575A94(void *, s32) __asm__("func_0057631C");
extern "C" char D_0061EBB8__00575A94[] __asm__("D_0061EBB8");
extern "C" s32 D_00621030__00575A94 __asm__("D_00621030");

extern "C" s32 func_00575A94(s32 *arg0) {
    s32 *g = &D_00621030__00575A94;
    if (arg0 != 0) {
        *g = *arg0;
    }
    func_0057631C__00575A94(D_0061EBB8__00575A94, *g);
    return 1;
}

extern "C" M2C_UNK func_005763FC__ext(M2C_UNK *) __asm__("func_005763FC");
extern "C" M2C_UNK D_0061EBB8;

extern "C" void func_00575ACC(void) {
    func_005763FC__ext(&D_0061EBB8);
}

extern "C" void func_00575AEC(void) {
}

extern "C" M2C_UNK func_0057644C();

extern "C" void func_00575AF4(void) {
    func_0057644C();
}

extern "C" M2C_UNK func_00575AF4__00575B10(M2C_UNK *) __asm__("func_00575AF4");
extern "C" M2C_UNK D_0061EBB8__00575B10 __asm__("D_0061EBB8");
extern "C" void func_00575B10(void)
{
  func_00575AF4__00575B10(&D_0061EBB8__00575B10);
}

/* m2c --context */
extern "C" void func_00575B4C__00575B30(s32, s32, s32) __asm__("func_00575B4C");
extern "C" void func_00575B30(void *arg0, s32 arg1) {
    func_00575B4C__00575B30((s32) arg0, arg1, 0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575B4C);

extern "C" void func_005769AC__00575B7C(s32, s32) __asm__("func_005769AC");
extern "C" u8 D_0061EBB8__00575B7C __asm__("D_0061EBB8");
extern "C" void func_00575B7C(s32 arg0) {
    func_005769AC__00575B7C((s32) &D_0061EBB8__00575B7C, arg0);
}

/* m2c --context */
extern "C" s32 func_00576A1C__00575BA0(s32, s32) __asm__("func_00576A1C");
extern "C" M2C_UNK D_0061EBB8__00575BA0 __asm__("D_0061EBB8");

extern "C" s32 func_00575BA0(s32 arg0) {
    return func_00576A1C__00575BA0((s32) &D_0061EBB8__00575BA0, arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575BC4);

/* m2c --context */
extern "C" s32 func_005766F8__00575C90(s32, void *) __asm__("func_005766F8");
extern "C" M2C_UNK D_0061EBB8__00575C90 __asm__("D_0061EBB8");

extern "C" void func_00575C90(s32 arg0) {
    func_005766F8__00575C90((s32) &D_0061EBB8__00575C90, (void *) arg0);
}

/* m2c --context */
extern "C" s32 func_0057678C__00575CB4(void *, void *) __asm__("func_0057678C");
extern "C" M2C_UNK D_0061EBB8__00575CB4 __asm__("D_0061EBB8");

extern "C" void func_00575CB4(s32 arg0) {
    func_0057678C__00575CB4(&D_0061EBB8__00575CB4, (void *) arg0);
}

/* m2c --context */
extern "C" void func_005768A4__00575CD8(s32, s32) __asm__("func_005768A4");
extern "C" M2C_UNK D_0061EBB8__00575CD8 __asm__("D_0061EBB8");

extern "C" void func_00575CD8(s32 arg0) {
    func_005768A4__00575CD8((s32) &D_0061EBB8__00575CD8, arg0);
}

/* m2c --context */
extern "C" s32 func_00576AB8__00575CFC(void *, s32) __asm__("func_00576AB8");
extern "C" M2C_UNK D_0061EBB8__00575CFC __asm__("D_0061EBB8");

extern "C" void func_00575CFC(s32 arg0) {
    func_00576AB8__00575CFC(&D_0061EBB8__00575CFC, arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575D20);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575D4C);

extern "C" M2C_UNK func_00575D4C(M2C_UNK, M2C_UNK);

extern "C" void func_00575DC0(void) {
    func_00575D4C(1, 0xFFFF);
}

extern "C" M2C_UNK func_00575758(M2C_UNK *);
extern "C" M2C_UNK func_00575E0C(M2C_UNK *);
extern "C" M2C_UNK D_0061E688;
extern "C" M2C_UNK D_006A5800;

extern "C" void func_00575DE0(void) {
    func_00575E0C(&D_006A5800);
    func_00575758(&D_0061E688);
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575E0C);

extern "C" M2C_UNK func_00575F24(M2C_UNK *);
extern "C" M2C_UNK D_006A5800;

extern "C" void func_00575F04(void) {
    func_00575F24(&D_006A5800);
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575F24);

extern "C" M2C_UNK func_00595D10(s32);

extern "C" void func_00575FB8(void) {
    func_00595D10(D_006A5800);
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575FD8);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00576070);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00576194);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005761F0);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00576200);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00576248);

extern "C" M2C_UNK func_00576274__00576254(void *, s32) __asm__("func_00576274");

extern "C" void func_00576254(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    func_00576274__00576254(arg0, arg2);
}

struct Unk00576274_0;
struct Unk00576274_0 {
    char pad0[0x14];
    int f14;
};

extern "C" void func_00576274(Unk00576274_0* a4, int a5) {
    a4->f14 = a5;
}

extern "C" M2C_UNK func_0057629C__0057627C(void *, s32) __asm__("func_0057629C");

extern "C" void func_0057627C(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    func_0057629C__0057627C(arg0, arg2);
}

struct Unk0057629C_0;
struct Unk0057629C_0 {
    char pad0[0x1C];
    int f1C;
};

extern "C" void func_0057629C(Unk0057629C_0* a4, int a5) {
    a4->f1C = a5;
}

extern "C" s32 func_005762A4(void *arg0, s32 arg1)
{
  *((u32 *) (0xC + ((u8 *) arg0))) = arg1;
  if (!(!(0x1000 & arg1)))
  {
    *((u32 *) (8 + ((u8 *) arg0))) = 1;
  }
  else
  {
    *((s32 *) (8 + ((s8 *) arg0))) = 0;
  }
  return 0 == (*((s32 *) (((s8 *) arg0) + 8)));
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005762C8);

/* m2c --context */
extern "C" M2C_UNK D_006A5800__005762D4 __asm__("D_006A5800");

extern "C" void func_005762D4(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_006A5800__005762D4; sm2_s; }), s32 *, 0x10) = 0;
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_006A5800__005762D4; sm2_s; }), s32 *, 0xC) = 0;
    }
}

extern "C" M2C_UNK func_005762D4__ext(M2C_UNK, M2C_UNK) __asm__("func_005762D4");

extern "C" void func_005762FC(void) {
    func_005762D4__ext(1, 0xFFFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_0057631C);

/* m2c --context */
extern "C" void func_00575F04__005763FC(s32) __asm__("func_00575F04");
extern "C" s32 D_00621040__005763FC __asm__("D_00621040");

extern "C" void func_005763FC(void *arg0) {
    s32 var_3;
    void *var_4;

    var_3 = 0xF;
    M2C_FIELD(arg0, s32 *, 0x2428) = -1;
    var_4 = arg0 + 0x100;
    do {
        var_3 -= 1;
        M2C_FIELD(var_4, s32 *, 0xC) = 0;
        M2C_FIELD(var_4, s32 *, 4) = (s32) M2C_FIELD(var_4, s32 *, 0);
        var_4 += 0x10;
    } while (var_3 >= 0);
    func_00575F04__005763FC((s32) var_4);
    D_00621040__005763FC = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_0057644C);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005766F8);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_0057678C);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005768A4);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005768CC);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005769AC);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00576A1C);

extern "C" void *func_00576B20();

extern "C" void *func_00576A44(s32, s32, void *arg2, s32 *arg3) {
    void *temp_2;
    void *var_2;

    temp_2 = func_00576B20();
    var_2 = NULL;
    if (temp_2 == NULL) {
        goto block_8;
    }
    if (M2C_FIELD(temp_2, u8 *, 0x36) == 0) {
        goto block_3;
    }
    goto block_5;
block_3:
    return NULL;
block_5:
    M2C_FIELD(arg2, s32 *, 0) = (s32) M2C_FIELD(temp_2, s32 *, 0x1C);
    M2C_FIELD(arg2, s32 *, 4) = (s32) M2C_FIELD(temp_2, s32 *, 0x24);
    M2C_FIELD(arg2, s32 *, 8) = (s32) M2C_FIELD(temp_2, s32 *, 0x28);
    if (arg3 == NULL) {
        goto block_7;
    }
    *arg3 = M2C_FIELD(temp_2, s32 *, 0x14);
block_7:
    var_2 = arg2;
block_8:
    return var_2;
}

struct X576 { char pad[0x35]; u8 b35, b36, b37, b38, b39; };
extern "C" X576 *func_00576B20__00576AB8(void *) __asm__("func_00576B20");

extern "C" s32 func_00576AB8(void *arg0) {
    X576 *x = func_00576B20__00576AB8(arg0);
    if (x == 0) return -1;
    if (x->b36 == 0) return -1;
    if (x->b38 != 0) return 2;
    if (x->b39 != 0) return 3;
    if (x->b37 == 0) return x->b35 ? 0 : 4;
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00576B20);
