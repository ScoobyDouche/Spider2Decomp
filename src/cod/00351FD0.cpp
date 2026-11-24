#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00351FD0", func_00351FD0);

extern "C" M2C_UNK func_003522BC__003522A0(void *, M2C_UNK) __asm__("func_003522BC");

extern "C" void func_003522A0(void *arg0) {
    func_003522BC__003522A0(arg0, 1);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 func_004484EC__003522BC(void *, s32, s32) __asm__("func_004484EC");
extern "C" void *D_00608D28__003522BC __asm__("D_00608D28");

extern "C" s32 func_003522BC(s32 arg0, s32 arg1) {
    s32 var_2;

    var_2 = 1;
    if (!(func_004484EC__003522BC(D_00608D28__003522BC, arg0, arg1) != 1.0f)) {
        return var_2;
    }
    var_2 = 0;
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00351FD0", func_003522BC);
#endif

extern "C" M2C_UNK func_00352324__00352308(void *, M2C_UNK) __asm__("func_00352324");

extern "C" void func_00352308(void *arg0) {
    func_00352324__00352308(arg0, 1);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00352324(...);
extern "C" void * D_00608D28;
extern "C" float D_0065214C;
extern "C" f32 func_004484EC__00352324(void *, s32, s32) __asm__("func_004484EC");

extern "C" s32 func_00352324(s32 param_1,s32 param_2) {
  s32 lVar1;
  float fVar2;
  
  fVar2 = func_004484EC__00352324(D_00608D28,param_1,param_2);
  lVar1 = 1;
  if ((fVar2 <= D_0065214C) && (lVar1 = -1, -D_0065214C <= fVar2)) {
    lVar1 = 0;
  }
  return lVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00351FD0", func_00352324);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00351FD0", func_00352390);

INCLUDE_ASM("asm/nonmatchings/cod/00351FD0", func_003524DC);

/* m2c --context */
extern "C" s32 * func_0038BB58__00352664(void *) __asm__("func_0038BB58");
extern "C" void *func_003C7EA0__00352664(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK D_00656980__00352664 __asm__("D_00656980");

extern "C" s32 *func_00352664(void *arg0) {
    s32 *var_2;
    s32 var_3;

    M2C_FIELD(arg0, s8 *, 0x30) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x34) = &D_00656980__00352664;
    M2C_FIELD(arg0, s8 *, 0x31) = 0;
    M2C_FIELD(arg0, s8 *, 0x32) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 **, 0x24) = func_0038BB58__00352664(func_003C7EA0__00352664(0x24));
    var_3 = 5;
    M2C_FIELD(arg0, s8 *, 0x31) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    var_2 = arg0 + 0x14;
    M2C_FIELD(arg0, s8 *, 0x32) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    do {
        *var_2 = 0;
        var_3 -= 1;
        var_2 -= 1;
    } while (var_3 >= 0);
    return (s32 *) arg0;
}

/* m2c --context */
extern "C" void func_003C7EF0__003526F4(s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00656980__003526F4 __asm__("D_00656980");

struct func_003526F4_V1B { char pad[388]; };
struct func_003526F4_V1 : func_003526F4_V1B { virtual ~func_003526F4_V1(); };
struct func_003526F4_V2B { char pad[60]; };
struct func_003526F4_V2 : func_003526F4_V2B { virtual ~func_003526F4_V2(); };
struct func_003526F4_V3B { char pad[60]; };
struct func_003526F4_V3 : func_003526F4_V3B { virtual ~func_003526F4_V3(); };
struct func_003526F4_V4B { char pad[76]; };
struct func_003526F4_V4 : func_003526F4_V4B { virtual ~func_003526F4_V4(); };
struct func_003526F4_V5B { char pad[76]; };
struct func_003526F4_V5 : func_003526F4_V5B { virtual ~func_003526F4_V5(); };
extern "C" void func_003526F4(void *arg0, s32 arg1) {
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_6_4;
    void *temp_6_5;

    temp_6 = M2C_FIELD(arg0, void **, 0x18);
    M2C_FIELD(arg0, M2C_UNK **, 0x34) = &D_00656980__003526F4;
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x184);
        delete (func_003526F4_V1 *)temp_6;
    }
    temp_6_2 = M2C_FIELD(arg0, void **, 0x1C);
    if (temp_6_2 != NULL) {
        temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x3C);
        delete (func_003526F4_V2 *)temp_6_2;
    }
    temp_6_3 = M2C_FIELD(arg0, void **, 0x20);
    if (temp_6_3 != NULL) {
        temp_2_3 = M2C_FIELD(temp_6_3, void **, 0x3C);
        delete (func_003526F4_V3 *)temp_6_3;
    }
    temp_16 = M2C_FIELD(arg0, void **, 0x24);
    if (temp_16 != NULL) {
        temp_6_4 = M2C_FIELD(temp_16, void **, 0xC);
        if (temp_6_4 != NULL) {
            temp_2_4 = M2C_FIELD(temp_6_4, void **, 0x4C);
            delete (func_003526F4_V4 *)temp_6_4;
        }
        func_003C7EF0__003526F4((s32) temp_16);
    }
    temp_6_5 = M2C_FIELD(arg0, void **, 0x28);
    if (temp_6_5 != NULL) {
        temp_2_5 = M2C_FIELD(temp_6_5, void **, 0x4C);
        delete (func_003526F4_V5 *)temp_6_5;
    }
    if (arg1 & 1) {
        func_003C7EF0__003526F4((s32) arg0);
    }
}
