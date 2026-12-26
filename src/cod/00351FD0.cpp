#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_00351FD0(s32 arg0, s32 arg1, s32 arg2)
{
    u8 *self = (u8 *)arg0;
    u8 *obj;
    u8 *vt;

    if (*(s32 *)(self + 0x14) < 0) {
        return;
    }

    obj = (u8 *)(*(u32 **)(self + 0xC))[*(s32 *)(self + 0x14)];
    vt = *(u8 **)(obj + 0x5C);
    ((void (*)(void *, s32, s32))*(u32 *)(vt + 0xE4))(obj + *(s16 *)(vt + 0xE0), arg2, arg1);

    switch (arg1) {
    case 0:
        obj = (u8 *)(*(u32 **)(self + 0xC))[*(s32 *)(self + 0x14)];
        vt = *(u8 **)(obj + 0x5C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0x74))(obj + *(s16 *)(vt + 0x70), arg2);
        break;
    case 1:
        obj = (u8 *)(*(u32 **)(self + 0xC))[*(s32 *)(self + 0x14)];
        vt = *(u8 **)(obj + 0x5C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0x7C))(obj + *(s16 *)(vt + 0x78), arg2);
        break;
    case 2:
        obj = (u8 *)(*(u32 **)(self + 0xC))[*(s32 *)(self + 0x14)];
        vt = *(u8 **)(obj + 0x5C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0x84))(obj + *(s16 *)(vt + 0x80), arg2);
        break;
    case 3:
        obj = (u8 *)(*(u32 **)(self + 0xC))[*(s32 *)(self + 0x14)];
        vt = *(u8 **)(obj + 0x5C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0x8C))(obj + *(s16 *)(vt + 0x88), arg2);
        break;
    case 4:
        obj = (u8 *)(*(u32 **)(self + 0xC))[*(s32 *)(self + 0x14)];
        vt = *(u8 **)(obj + 0x5C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0x94))(obj + *(s16 *)(vt + 0x90), arg2);
        break;
    case 5:
        obj = (u8 *)(*(u32 **)(self + 0xC))[*(s32 *)(self + 0x14)];
        vt = *(u8 **)(obj + 0x5C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0x9C))(obj + *(s16 *)(vt + 0x98), arg2);
        break;
    case 6:
        obj = (u8 *)(*(u32 **)(self + 0xC))[*(s32 *)(self + 0x14)];
        vt = *(u8 **)(obj + 0x5C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xA4))(obj + *(s16 *)(vt + 0xA0), arg2);
        break;
    case 7:
        obj = (u8 *)(*(u32 **)(self + 0xC))[*(s32 *)(self + 0x14)];
        vt = *(u8 **)(obj + 0x5C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xAC))(obj + *(s16 *)(vt + 0xA8), arg2);
        break;
    case 8:
        obj = (u8 *)(*(u32 **)(self + 0xC))[*(s32 *)(self + 0x14)];
        vt = *(u8 **)(obj + 0x5C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xB4))(obj + *(s16 *)(vt + 0xB0), arg2);
        break;
    case 9:
        obj = (u8 *)(*(u32 **)(self + 0xC))[*(s32 *)(self + 0x14)];
        vt = *(u8 **)(obj + 0x5C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xBC))(obj + *(s16 *)(vt + 0xB8), arg2);
        break;
    case 10:
        obj = (u8 *)(*(u32 **)(self + 0xC))[*(s32 *)(self + 0x14)];
        vt = *(u8 **)(obj + 0x5C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xC4))(obj + *(s16 *)(vt + 0xC0), arg2);
        break;
    case 11:
        obj = (u8 *)(*(u32 **)(self + 0xC))[*(s32 *)(self + 0x14)];
        vt = *(u8 **)(obj + 0x5C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xCC))(obj + *(s16 *)(vt + 0xC8), arg2);
        break;
    case 12:
        obj = (u8 *)(*(u32 **)(self + 0xC))[*(s32 *)(self + 0x14)];
        vt = *(u8 **)(obj + 0x5C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xD4))(obj + *(s16 *)(vt + 0xD0), arg2);
        break;
    case 13:
        obj = (u8 *)(*(u32 **)(self + 0xC))[*(s32 *)(self + 0x14)];
        vt = *(u8 **)(obj + 0x5C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xDC))(obj + *(s16 *)(vt + 0xD8), arg2);
        break;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00351FD0", func_00351FD0);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 270/270 seeds, cover 1.00 */
extern "C" s32 func_003522A0__00352390(M2C_UNK) __asm__("func_003522A0");
extern "C" s32 func_00352308__00352390(M2C_UNK) __asm__("func_00352308");

extern "C" s32 func_00352390(u32 arg0) {
    M2C_UNK var_4;
    s32 var_16;

    switch (arg0) {
    case 0:
        return func_003522A0__00352390(0xB7);
    case 1:
        return func_003522A0__00352390(0xB6);
    case 2:
        var_16 = -1;
block_5:
        var_4 = 0xC4;
        if (func_00352308__00352390(0xC8) != var_16) {
block_6:
            if (func_00352308__00352390(var_4) == var_16) {
                goto block_7;
            }
            return 0;
        }
block_7:
        return 1;
    case 3:
        var_16 = 1;
        goto block_5;
    case 4:
        var_16 = -1;
block_11:
        var_4 = 0xC5;
        if (func_00352308__00352390(0xC9) != var_16) {
            goto block_6;
        }
        goto block_7;
    case 5:
        var_16 = 1;
        goto block_11;
    case 6:
        return func_003522A0__00352390(0xAA);
    case 7:
        return func_003522A0__00352390(0xAC);
    case 9:
        return func_003522A0__00352390(0xAB);
    case 8:
        return func_003522A0__00352390(0xAD);
    case 10:
        return func_003522A0__00352390(0xAE);
    case 11:
        return func_003522A0__00352390(0xB1);
    case 12:
        return func_003522A0__00352390(0xAF);
    case 13:
        return func_003522A0__00352390(0xB2);
    default:
        
        return 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00351FD0", func_00352390);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 266/266 seeds, cover 1.00 */
/* ghidra */
struct code_003524DC {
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
extern "C" bool func_003522BC__003524DC(s32, s32) __asm__("func_003522BC");
extern "C" s32 func_00352308__003524DC(void *, ...) __asm__("func_00352308");

extern "C" s32 func_003524DC(s32 param_1,s32 param_2) {
  s32 lVar1;
  s32 uVar2;
  
  switch(param_1) {
  case 0:
    uVar2 = func_003522BC__003524DC(0xb7,param_2);
    break;
  case 1:
    uVar2 = func_003522BC__003524DC(0xb6,param_2);
    break;
  case 2:
    lVar1 = func_00352308__003524DC(200);
    if (lVar1 != -1) {
      func_00352308__003524DC(0xc4);
      goto switchD_0035250c_caseD_3;
    }
    goto LAB_0035255c;
  case 3:
switchD_0035250c_caseD_3:
LAB_0035255c:
    lVar1 = func_00352308__003524DC(200);
    if (lVar1 != 1) {
      func_00352308__003524DC(0xc4);
switchD_0035250c_caseD_4:;
    }
    lVar1 = func_00352308__003524DC(0xc9);
    if (lVar1 != -1) {
      func_00352308__003524DC(0xc5);
switchD_0035250c_caseD_5:;
    }
    lVar1 = func_00352308__003524DC(0xc9);
    if (lVar1 != 1) {
      func_00352308__003524DC(0xc5,param_2);
switchD_0035250c_caseD_6:;
    }
    uVar2 = func_003522BC__003524DC(0xaa,param_2);
    break;
  case 4:
    goto switchD_0035250c_caseD_4;
  case 5:
    goto switchD_0035250c_caseD_5;
  case 6:
    goto switchD_0035250c_caseD_6;
  case 7:
    uVar2 = func_003522BC__003524DC(0xac,param_2);
    break;
  case 8:
    uVar2 = func_003522BC__003524DC(0xad,param_2);
    break;
  case 9:
    uVar2 = func_003522BC__003524DC(0xab,param_2);
    break;
  case 10:
    uVar2 = func_003522BC__003524DC(0xae,param_2);
    break;
  case 0xb:
    uVar2 = func_003522BC__003524DC(0xb1,param_2);
    break;
  case 0xc:
    uVar2 = func_003522BC__003524DC(0xaf,param_2);
    break;
  case 0xd:
    uVar2 = func_003522BC__003524DC(0xb2,param_2);
    break;
  default:
    uVar2 = 0;
  }
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00351FD0", func_003524DC);
#endif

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
