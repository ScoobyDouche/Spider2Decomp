#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" s32 func_00352E78__0036CF5C(s32, f32) __asm__("func_00352E78");
extern "C" M2C_UNK D_00652A30__0036CF5C __asm__("D_00652A30");

extern "C" void func_0036CF5C(void *arg0) {
    s32 temp_16;
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x60);
    if (M2C_FIELD(temp_3, s8 *, 0x276) != 0) {
        M2C_FIELD(temp_3, s8 *, 0x275) = 1;
        return;
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x5C);
    temp_16 = M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(temp_2, void (**)(void *), 0x15C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x158));
    if (temp_16 != M2C_FIELD(arg0, s32 *, 0xC)) {
        func_00352E78__0036CF5C((s32) &D_00652A30__0036CF5C, 1.0f);
    }
}

extern "C" M2C_UNK func_0034BE34(s32, M2C_UNK, M2C_UNK, void *);
extern "C" void *D_005E20C4;

extern "C" void func_0036CFD4(void *arg0) {
    void *temp_7;

    M2C_FIELD(arg0, s8 *, 0x71) = 1;
    temp_7 = M2C_FIELD(M2C_FIELD(D_005E20C4, void **, 0xC), void **, 0x30);
    func_0034BE34(M2C_FIELD(temp_7, s32 *, 0x9C), 1, 0, temp_7);
}

extern "C" M2C_UNK func_0036C5B8(void *);

extern "C" void func_0036D010(void *arg0, s32, s32 arg2) {
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0x60);
    if (M2C_FIELD(temp_4, s8 *, 0x276) != 0) {
        if (((u32) (arg2 - 2) >= 2U) && (arg2 != 6)) {
            func_0036C5B8(temp_4);
        }
    }
}

/* m2c --context */
extern "C" void func_0036D0F0__0036D054(void *, s32) __asm__("func_0036D0F0");
extern "C" void *D_005E20C4__0036D054 __asm__("D_005E20C4");

struct func_0036D054_V1B { char pad[60]; };
struct func_0036D054_V1 : func_0036D054_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void f(s32, s32, s32, s32, s32); };
extern "C" void func_0036D054(void *arg0) {
    void *temp_2;

    temp_2 = M2C_FIELD(D_005E20C4__0036D054, void **, 0x3C);
    ((func_0036D054_V1 *)D_005E20C4__0036D054)->f(0, 0xD, 0, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x70) = 1;
    func_0036D0F0__0036D054(arg0, 2);
}

/* m2c --context */
extern "C" void *D_005E20C4__0036D0B8 __asm__("D_005E20C4");

struct func_0036D0B8_V1B { char pad[60]; };
struct func_0036D0B8_V1 : func_0036D0B8_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual s32 f(); };
extern "C" void func_0036D0B8(void *arg0) {
    void *temp_3;

    if (M2C_FIELD(arg0, s8 *, 0x70) != 0) {
        temp_3 = M2C_FIELD(D_005E20C4__0036D0B8, void **, 0x3C);
        ((func_0036D0B8_V1 *)D_005E20C4__0036D0B8)->f();
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 132/132 seeds, cover 0.90 */
/* m2c --context */
extern "C" void func_0034BE34__0036D0F0(void *, s32, s32) __asm__("func_0034BE34");
extern "C" void func_0036C418__0036D0F0(void *) __asm__("func_0036C418");
extern "C" void func_0038D814__0036D0F0(s32, s32, s32) __asm__("func_0038D814");
extern "C" void *D_005E20C4__0036D0F0 __asm__("D_005E20C4");
extern "C" s32 D_00609160__0036D0F0 __asm__("D_00609160");
extern "C" M2C_UNK D_00652588__0036D0F0 __asm__("D_00652588");
extern "C" M2C_UNK D_00652598__0036D0F0 __asm__("D_00652598");
extern "C" M2C_UNK D_006525A8__0036D0F0 __asm__("D_006525A8");
extern "C" M2C_UNK D_006525B8__0036D0F0 __asm__("D_006525B8");
extern "C" M2C_UNK D_006525C8__0036D0F0 __asm__("D_006525C8");
extern "C" M2C_UNK D_00654508__0036D0F0 __asm__("D_00654508");
extern "C" M2C_UNK D_00654518__0036D0F0 __asm__("D_00654518");

extern "C" void func_0036D0F0(void *arg0, s32 arg1) {
    M2C_UNK *var_4;

    if (D_00609160__0036D0F0 != 0) {
        M2C_FIELD(arg0, s32 *, 0x6C) = arg1;
        return;
    }
    switch (arg1) {
    case 0:
        func_0038D814__0036D0F0((s32) &D_00654508__0036D0F0, (s32) &D_00652588__0036D0F0, 0);
        break;
    case 1:
        func_0038D814__0036D0F0((s32) &D_00654518__0036D0F0, (s32) &D_00652598__0036D0F0, 0);
        break;
    case 2:
        func_0036C418__0036D0F0(M2C_FIELD(arg0, void **, 0x60));
        break;
    case 5:
        var_4 = &D_006525C8__0036D0F0;
block_10:
        func_0038D814__0036D0F0((s32) var_4, (s32) var_4, 1);
        break;
    case 3:
        var_4 = &D_006525A8__0036D0F0;
        goto block_10;
    case 4:
        var_4 = &D_006525B8__0036D0F0;
        goto block_10;
    case 6:
        M2C_FIELD(arg0, s8 *, 0x71) = 1;
        func_0034BE34__0036D0F0(M2C_FIELD(M2C_FIELD(M2C_FIELD(D_005E20C4__0036D0F0, void **, 0xC), void **, 0x30), void **, 0x9C), 1, 0);
        break;
    }
    M2C_FIELD(arg0, s32 *, 0x6C) = -1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036CF5C", func_0036D0F0);
#endif

extern "C" s8 func_0036D94C__0036D204(void *) __asm__("func_0036D94C");
extern "C" M2C_UNK D_006570B0__0036D204 __asm__("D_006570B0");
extern "C" void *func_0036D204(void *arg0)
{
  *((M2C_UNK **) (4 + ((u8 *) arg0))) = &D_006570B0__0036D204;
  *((u8 *) (((s8 *) arg0) + 0)) = 1;
  *((s32 *) (((u8 *) arg0) + 0x50)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x54)) = 0;
  func_0036D94C__0036D204(arg0);
  *((u8 *) (0 + ((u8 *) arg0))) = 0;
  *((s32 *) (((u8 *) arg0) + 0x58)) = 8;
  return arg0;
}

/* m2c --context */
extern "C" void func_003C7EF0__0036D254(s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006570B0__0036D254 __asm__("D_006570B0");
extern "C" M2C_UNK D_00657100__0036D254 __asm__("D_00657100");

struct func_0036D254_V1B { char pad[76]; };
struct func_0036D254_V1 : func_0036D254_V1B { virtual ~func_0036D254_V1(); };
struct func_0036D254_V2B { char pad[76]; };
struct func_0036D254_V2 : func_0036D254_V2B { virtual ~func_0036D254_V2(); };
struct func_0036D254_V3B { char pad[76]; };
struct func_0036D254_V3 : func_0036D254_V3B { virtual ~func_0036D254_V3(); };
extern "C" void func_0036D254(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;

    temp_6 = M2C_FIELD(arg0, void **, 0x44);
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006570B0__0036D254;
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
        delete (func_0036D254_V1 *)temp_6;
    }
    temp_6_2 = M2C_FIELD(arg0, void **, 0x48);
    if (temp_6_2 != NULL) {
        temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
        delete (func_0036D254_V2 *)temp_6_2;
    }
    temp_6_3 = M2C_FIELD(arg0, void **, 0x4C);
    if (temp_6_3 != NULL) {
        temp_2_3 = M2C_FIELD(temp_6_3, void **, 0x4C);
        delete (func_0036D254_V3 *)temp_6_3;
    }
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00657100__0036D254;
    if (arg1 & 1) {
        func_003C7EF0__0036D254((s32) arg0);
    }
}
