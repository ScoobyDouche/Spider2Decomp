#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00301418);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00301594);

/* m2c --context */
extern "C" s32 *func_00301784(void *arg0) {
    void *temp_3;
    void *temp_5;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    temp_3 = arg0 + 4;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp_5 = arg0 + 0x10;
    M2C_FIELD(temp_3, s32 *, 4) = 0;
    M2C_FIELD(temp_3, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(temp_5, s32 *, 4) = 0;
    M2C_FIELD(temp_5, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x30) = 0;
    return (s32 *) arg0;
}

extern "C" void func_003017C8(void *arg0, u32 arg1) {
    if (arg1 < 0xAU) {
        M2C_FIELD(arg0, u32 *, 0x2C) = arg1;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_003017DC);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_0030184C);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_003019FC);

/* m2c --context */
extern "C" s32 func_00302900__00301BC4(void *) __asm__("func_00302900");
extern "C" void func_0055D818__00301BC4(void *, s32) __asm__("func_0055D818");
extern "C" void func_0055DACC__00301BC4(void *, s32) __asm__("func_0055DACC");
extern "C" void func_00301BC4(void *arg0, void *arg1) {
    if ((arg1 != NULL) && (M2C_FIELD(arg1, s32 *, 0xC) & 0x80000)) {
        if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
            func_0055D818__00301BC4(M2C_FIELD(func_00302900__00301BC4(arg1), void **, 0x440), M2C_FIELD(arg0, s32 *, 0x20));
            M2C_FIELD(arg0, s32 *, 0x20) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
            func_0055DACC__00301BC4(M2C_FIELD(func_00302900__00301BC4(arg1), void **, 0x440), M2C_FIELD(arg0, s32 *, 0x24));
            M2C_FIELD(arg0, s32 *, 0x24) = 0;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00301C50);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.88 */
/* ghidra */
typedef void code(...);
extern "C" void func_00301BC4__00301E0C(void *, void *) __asm__("func_00301BC4");

extern "C" void func_00301E0C(s32 param_1,int param_2,int param_3) {
  int iVar1;
  
  iVar1 = *(int *)((int)param_1 + param_2 * 4 + 0xec);
  if ((iVar1 != 0) && (iVar1 != param_3)) {
    func_00301BC4__00301E0C(iVar1,param_1);
  }
  iVar1 = (int)param_1 + 0xec;
  if ((param_3 != 0) && (*(int *)(iVar1 + param_2 * 4) != param_3)) {
    *(u32 *)(param_3 + 0x20) = 0;
    *(u32 *)(param_3 + 0x24) = 0;
  }
  *(int *)(iVar1 + param_2 * 4) = param_3;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00301E0C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00301E90);

INCLUDE_RODATA("asm/nonmatchings/cod/00301418", D_00648068);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00301F4C);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_0030201C);

extern "C" s32 D_005E1144;

extern "C" s32 func_00302130(void *arg0) {
    s32 var_2;

    var_2 = 0;
    if (D_005E1144 != 0) {
        var_2 = M2C_FIELD(arg0, s32 *, 0x14C) != 0;
    }
    return var_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00302150);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_0030245C);

extern "C" M2C_UNK func_004256D0();
extern "C" M2C_UNK func_00425748(f32);
extern "C" M2C_UNK func_0055E5F4(f32);

extern "C" s32 func_00302680(f32 fparg0) {
    func_004256D0();
    func_0055E5F4(fparg0);
    func_00425748(fparg0);
    return 1;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00301418", D_0064807C);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_003026B8);

/* m2c --context */
extern "C" s32 func_00302900(void *arg0) {
    if (!(M2C_FIELD(arg0, s32 *, 0xC) & 0x80000)) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x150);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00302924);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00302A60);

extern "C" void func_00302DFC(void *arg0, void *arg1) {
    void *temp_2;

    temp_2 = arg0 + 0x38;
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
}

extern "C" void func_00302E1C(void *arg0, void *arg1) {
    void *temp_2;

    temp_2 = arg0 + 0x38;
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) (M2C_FIELD(arg0, f32 *, 0x38) + M2C_FIELD(arg1, f32 *, 0));
    M2C_FIELD(temp_2, f32 *, 4) = (f32) (M2C_FIELD(temp_2, f32 *, 4) + M2C_FIELD(arg1, f32 *, 4));
    M2C_FIELD(temp_2, f32 *, 8) = (f32) (M2C_FIELD(temp_2, f32 *, 8) + M2C_FIELD(arg1, f32 *, 8));
}

extern "C" s32 func_00302E54(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0x156) != 0;
}

extern "C" s32 func_00302900__00302E60(void *) __asm__("func_00302900");

extern "C" void func_00302E60(s32 arg0) {
    if (func_00302900__00302E60(arg0) != 0) {
        func_00302900__00302E60(arg0);
    }
}

extern "C" s32 func_00302900__00302E94(void *) __asm__("func_00302900");

extern "C" void func_00302E94(s32 arg0) {
    if (func_00302900__00302E94(arg0) != 0) {
        func_00302900__00302E94(arg0);
    }
}

/* m2c --context */
extern "C" s32 func_00302900__00302EC8(void *) __asm__("func_00302900");
extern "C" s32 func_00302EC8(s32 arg0) {
    if (!(func_00302900__00302EC8((void *) arg0) != 0)) {
        return 0;
    }
    func_00302900__00302EC8((void *) arg0);
    return 0;
}

extern "C" M2C_UNK func_00424A30();

extern "C" void func_00302F00(void) {
    func_00424A30();
}

extern "C" void func_00302F1C(void *arg0)
{
  *((u32 *) (((s8 *) arg0) + 0)) = 1;
  *((u32 *) (((s8 *) arg0) + 0x10)) = 0xA;
  *((s32 *) (((s8 *) arg0) + 4)) = 0x64;
  *((u32 *) (8 + ((u8 *) arg0))) = 0x64;
}

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00302F3C);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00303118);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00303278);

/* m2c --context */
extern "C" void func_00304208__00303424(void *, s32) __asm__("func_00304208");
extern "C" M2C_UNK func_0058BAD8__00303424(void **, void *, s32) __asm__("func_0058BAD8");
extern "C" void *D_005E114C__00303424 __asm__("D_005E114C");

extern "C" void func_00303424(s32 arg0) {
    s32 temp_6;
    void **var_16;
    void *temp_17;
    void *temp_4;
    void *temp_5;

    var_16 = M2C_FIELD(D_005E114C__00303424, void ***, 0);
    if ((s32) (var_16) != (s32) (M2C_FIELD(D_005E114C__00303424, s32 *, 4))) {
loop_1:
        temp_4 = *var_16;
        if ((s32) (temp_4) == (s32) (arg0)) {
            func_00304208__00303424(temp_4, 0);
            temp_17 = D_005E114C__00303424;
            temp_5 = var_16 + 1;
            temp_6 = M2C_FIELD(temp_17, s32 *, 4);
            if ((s32) (temp_5) != (s32) (temp_6)) {
                if ((s32) (temp_6) != (s32) (temp_5)) {
                    func_0058BAD8__00303424(var_16, temp_5,(s32) (temp_6) - (s32) (temp_5));
                }
            }
            M2C_FIELD(temp_17, s32 *, 4) = (s32) (M2C_FIELD(temp_17, s32 *, 4) - 4);
            return;
        }
        var_16 += 1;
        if ((s32) (var_16) == (s32) (M2C_FIELD(D_005E114C__00303424, s32 *, 4))) {

        } else {
            goto loop_1;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_003034BC);

/* m2c --context */
extern "C" void func_00303644(void *arg0, s32 arg1) {

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) ((M2C_FIELD(arg0, s32 *, 0xC)) | 1);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) ((M2C_FIELD(arg0, s32 *, 0xC)) & ~1);
}

/* m2c --context */
extern "C" void func_00303668(void *arg0, s32 arg1) {

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) ((M2C_FIELD(arg0, s32 *, 0xC)) | 2);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) ((M2C_FIELD(arg0, s32 *, 0xC)) & ~2);
}

extern "C" void func_0030368C(void *arg0, void *arg1) {
    void *temp_2;

    temp_2 = arg0 + 0x68;
    M2C_FIELD(arg0, f32 *, 0x68) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
}

/* m2c --context */
extern "C" M2C_UNK func_0058BBD4__003036AC(M2C_UNK *, M2C_UNK, M2C_UNK) __asm__("func_0058BBD4");
extern "C" M2C_UNK D_005E1158__003036AC __asm__("D_005E1158");
extern "C" s32 D_005E1958__003036AC __asm__("D_005E1958");

extern "C" void func_003036AC() {
    func_0058BBD4__003036AC(&D_005E1158__003036AC, 0, 0x800);
    D_005E1958__003036AC = 0;
}

/* ghidra */
typedef void code(...);
extern "C" int D_005E1958;
extern "C" u32 D_005E1164;

extern "C" int func_003036DC(int param_1) {
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < D_005E1958) {
    piVar2 = &D_005E1164;
    do {
      if (*piVar2 == param_1) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 4;
    } while (iVar1 < D_005E1958);
  }
  return -1;
}

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00303720);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_003038B4);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00303914);

extern "C" M2C_UNK D_006852C8;

extern "C" void func_00303C70(void *arg0) {
    void *temp_5;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    temp_5 = arg0 + 0x20;
    temp_6 = arg0 + 0x2C;
    temp_7 = arg0 + 0x38;
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(&D_006852C8, f32 *, 0);
    temp_8 = arg0 + 0x44;
    temp_9 = arg0 + 0x50;
    M2C_FIELD(temp_5, f32 *, 4) = (f32) M2C_FIELD(&D_006852C8, f32 *, 4);
    M2C_FIELD(temp_5, f32 *, 8) = (f32) M2C_FIELD(&D_006852C8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) M2C_FIELD(&D_006852C8, f32 *, 0);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(&D_006852C8, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(&D_006852C8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(&D_006852C8, f32 *, 0);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(&D_006852C8, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(&D_006852C8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x44) = (f32) M2C_FIELD(&D_006852C8, f32 *, 0);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(&D_006852C8, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(&D_006852C8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x50) = (f32) M2C_FIELD(&D_006852C8, f32 *, 0);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(&D_006852C8, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(&D_006852C8, f32 *, 8);
}

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00303D08);

/* ghidra */
typedef void code(...);

extern "C" int func_00303D88(int param_1) {
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 + 0xec);
  iVar2 = 0;
  iVar3 = 4;
  do {
    iVar3 = iVar3 + -1;
    if (*piVar1 != 0) {
      if (*(char *)(*piVar1 + 0x30) != '\0') {
        iVar2 = iVar2 + 1;
      }
    }
    piVar1 = piVar1 + 1;
  } while (-1 < iVar3);
  return iVar2;
}

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00303DBC);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00303F28);

extern "C" M2C_UNK func_00302924__00304134(void *, void *) __asm__("func_00302924");
extern "C" M2C_UNK func_00302A60__00304134(void *, void *, M2C_UNK) __asm__("func_00302A60");
extern "C" s32 func_00302E54__00304134(void *) __asm__("func_00302E54");
extern "C" void *D_005E1148__00304134 __asm__("D_005E1148");

extern "C" void func_00304134(void) {
    f32 sp[4];
    s32 temp_17;
    void **var_16;
    void *temp_4;
    void *temp_5;

    temp_17 = M2C_FIELD(D_005E1148__00304134, s32 *, 4);
    var_16 = M2C_FIELD(D_005E1148__00304134, void ***, 0);
    if ((s32) (var_16) != (s32) (temp_17)) {
        do {
            temp_4 = *var_16;
            if (!(M2C_FIELD(M2C_FIELD(temp_4, void **, 4), s32 *, 8) & 0x40000) && (func_00302E54__00304134(temp_4) != 0)) {
                temp_5 = *var_16;
                if (!(M2C_FIELD(temp_5, s32 *, 0xC) & 0x80000)) {
                    func_00302924__00304134(sp, temp_5);
                    sp[0] = sp[2] = 0.0f;
                    func_00302A60__00304134(*var_16, sp, 0);
                }
            }
            var_16 += 1;
        } while ((s32) (var_16) != (s32) (temp_17));
    }
}

/* m2c --context */
extern "C" s32 func_003041F8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) & 0x10) {
        return 1;
    }
    return 0;
}

/* m2c --context */
extern "C" void func_00304208(void *arg0, s32 arg1) {
    s32 var_2;

    var_2 = 0;
    if (arg1 != 0) {
        var_2 = ({ s32 sm2_b = M2C_FIELD(arg0, s32 *, 0xC) & 0x80000; sm2_b; }) != 0;
    }
    if (var_2 != 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) ((M2C_FIELD(arg0, s32 *, 0xC)) | 0x10);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) ((M2C_FIELD(arg0, s32 *, 0xC)) & ~0x10);
}

/* m2c --context */
extern "C" void func_00328B3C__00304244(s32) __asm__("func_00328B3C");
extern "C" s32 D_005E1CB8__00304244 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0064BF18__00304244 __asm__("D_0064BF18");

extern "C" s32 *func_00304244(void *arg0, s32 arg1) {
    M2C_SFIELD(arg0, s8 *, 8) = 1;
    M2C_SFIELD(arg0, M2C_UNK **, 0) = &D_0064BF18__00304244;
    M2C_SFIELD(arg0, s32 *, 4) = arg1;
    if (D_005E1CB8__00304244 == 0) {
        func_00328B3C__00304244((s32) ((void *)"skeleton_interface::skeleton_interface(conglomerate *)"));
    }
    return (s32 *) arg0;
}
