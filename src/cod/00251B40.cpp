#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00251B40", func_00251B40);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" u8 D_006636A0__00252110 __asm__("D_006636A0");

extern "C" s32 func_00252110(s32 param_1) {
  u32 *puVar1;
  
  puVar1 = (u32 *)param_1;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[9] = &D_006636A0__00252110;
  puVar1[2] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  puVar1[0xd] = 0;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00251B40", func_00252110);
#endif

/* m2c --context */
struct func_00252154_V1B { char pad[24]; };
struct func_00252154_V1 : func_00252154_V1B { virtual ~func_00252154_V1(); };
extern "C" void func_00252154(void *arg0, void *arg1) {
    void *temp_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0x14);
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x18);
        delete (func_00252154_V1 *)temp_6;
    }
    M2C_FIELD(arg0, void **, 0x14) = arg1;
}

extern "C" void func_002521A4(void) {
}

extern "C" int func_002521AC(void) {
    return 0;
}

extern "C" int func_002521B4(void) {
    return 1;
}

extern "C" int func_002521BC(void) {
    return 2;
}

extern "C" int func_002521C4(void) {
    return 3;
}

extern "C" int func_002521CC(void) {
    return 4;
}

extern "C" int func_002521D4(void) {
    return 5;
}

extern "C" int func_002521DC(void) {
    return 6;
}

struct Unk002521E4_0;
struct Unk002521E4_0 {
    char pad0[0x2C];
    float f2C;
};

extern "C" float func_002521E4(Unk002521E4_0* a4) {
    return a4->f2C;
}

extern "C" void func_002521EC(void *arg0, f32 fparg0) {
    M2C_FIELD(arg0, f32 *, 0x2C) = fparg0;
    if (fparg0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x2C) = 0.0f;
    }
}

extern "C" int func_0025220C(void) {
    return 7;
}

extern "C" f32 func_00252214(void) {
    return 0.0f;
}

extern "C" void func_0025221C(void) {
}

extern "C" int func_00252224(void) {
    return 8;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00251B40", D_0063FABC);

INCLUDE_RODATA("asm/nonmatchings/cod/00251B40", D_0063FB00);

INCLUDE_RODATA("asm/nonmatchings/cod/00251B40", D_0063FB10);

INCLUDE_RODATA("asm/nonmatchings/cod/00251B40", D_0063FB20);

INCLUDE_RODATA("asm/nonmatchings/cod/00251B40", D_0063FB30);

INCLUDE_RODATA("asm/nonmatchings/cod/00251B40", D_0063FB40);

INCLUDE_RODATA("asm/nonmatchings/cod/00251B40", D_0063FB50);

INCLUDE_RODATA("asm/nonmatchings/cod/00251B40", D_0063FB60);

INCLUDE_RODATA("asm/nonmatchings/cod/00251B40", D_0063FB70);

INCLUDE_RODATA("asm/nonmatchings/cod/00251B40", D_0063FC10);

INCLUDE_RODATA("asm/nonmatchings/cod/00251B40", D_0063FC18);
