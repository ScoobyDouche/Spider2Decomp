#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 67/67 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_003108AC__003EC94C(...) __asm__("func_003108AC");
extern "C" void *D_00608314__003EC94C __asm__("D_00608314");

extern "C" void func_003EC94C(void *arg0, f32 fparg0) {
    s32 sp[1];
    f32 sp4;
    f32 sp8;
    f32 spC;
    f32 *var_2;
    f32 *var_3;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 var_f0;
    s32 temp_16;

    temp_16 = func_003108AC__003EC94C();
    temp_f0 = M2C_FIELD(arg0, f32 *, 0xC0);
    if (temp_16 == func_003108AC__003EC94C(M2C_FIELD(M2C_FIELD(D_00608314__003EC94C, void **, 0x60), s32 *, 0x1C8))) {
        if (temp_f0 < 1.0f) {
            sp4 = 1.0f;
            var_3 = (f32 *) (sp);
            if ((temp_f0 + fparg0) > 1.0f) {
                var_3 = &sp4;
            }
            var_f0 = *var_3;
            goto block_9;
        }
    } else if (temp_f0 > 0.0f) {
        temp_f0_2 = temp_f0 - fparg0;
        spC = 0.0f;
        var_2 = &sp8;
        sp8 = temp_f0_2;
        if (temp_f0_2 < 0.0f) {
            var_2 = &spC;
        }
        var_f0 = *var_2;
block_9:
        M2C_FIELD(arg0, f32 *, 0xC0) = var_f0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EC94C", func_003EC94C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_005E52E0__003ECA24 __asm__("D_005E52E0");
extern "C" s32 D_005E53E0__003ECA24 __asm__("D_005E53E0");

extern "C" s32 *func_003ECA24(void *arg0) {
    s32 *temp_3;

    temp_3 = (M2C_UNK *)((u8 *)&D_005E52E0__003ECA24 + (D_005E53E0__003ECA24 * 0x10));
    M2C_SFIELD(temp_3, f32 *, 0) = M2C_SFIELD(arg0, f32 *, 0);
    D_005E53E0__003ECA24 = (D_005E53E0__003ECA24 + 1) & 0xF;
    M2C_SFIELD(temp_3, f32 *, 4) = (f32) M2C_SFIELD(arg0, f32 *, 4);
    M2C_SFIELD(temp_3, s32 *, 0xC) = 0;
    M2C_SFIELD(temp_3, f32 *, 8) = (f32) M2C_SFIELD(arg0, f32 *, 8);
    return temp_3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EC94C", func_003ECA24);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_005E52E0__003ECA6C __asm__("D_005E52E0");
extern "C" s32 D_005E53E0__003ECA6C __asm__("D_005E53E0");

extern "C" s32 *func_003ECA6C(void *arg0) {
    s32 *temp_3;

    temp_3 = (M2C_UNK *)((u8 *)&D_005E52E0__003ECA6C + (D_005E53E0__003ECA6C * 0x10));
    M2C_SFIELD(temp_3, f32 *, 0) = M2C_SFIELD(arg0, f32 *, 0);
    D_005E53E0__003ECA6C = (D_005E53E0__003ECA6C + 1) & 0xF;
    M2C_SFIELD(temp_3, f32 *, 4) = (f32) M2C_SFIELD(arg0, f32 *, 4);
    M2C_SFIELD(temp_3, f32 *, 8) = (f32) M2C_SFIELD(arg0, f32 *, 8);
    M2C_SFIELD(temp_3, f32 *, 0xC) = (f32) M2C_SFIELD(arg0, f32 *, 0xC);
    return temp_3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EC94C", func_003ECA6C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003EC94C", func_003ECAB8);

extern "C" M2C_UNK func_00310098(s32);
extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_003ECD8C(s32 arg0) {
    func_00457DD0(arg0 + 0x90, 2);
    func_00310098(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/003EC94C", func_003ECDC0);

INCLUDE_RODATA("asm/nonmatchings/cod/003EC94C", D_00661A70);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_003ECF80(...);
extern "C" u32 D_00661BB4;
extern "C" u8 D_00665418;
extern "C" s32 func_0030A308__003ECF80() __asm__("func_0030A308");
extern "C" void func_0030C0D0__003ECF80(s32, int) __asm__("func_0030C0D0");
extern "C" void func_0030FD74__003ECF80(void *) __asm__("func_0030FD74");
extern "C" s32 func_00313808__003ECF80(s32, s32, s32) __asm__("func_00313808");
extern "C" s32 func_00397684__003ECF80(s32, s32, s32) __asm__("func_00397684");
extern "C" s32 func_003C7EA0__003ECF80(s32) __asm__("func_003C7EA0");

extern "C" s32 func_003ECF80(s32 param_1,s32 param_2,s32 param_3) {
  u32 uVar1;
  s32 uVar2;
  s32 uVar3;
  int iVar4;
  u32 *puVar5;
  
  func_00313808__003ECF80(param_1,param_3,0);
  puVar5 = (u32 *)param_1;
  *puVar5 = &D_00665418;
  if (param_2 != 0) {
    func_0030C0D0__003ECF80(param_1,param_2);
  }
  puVar5[1] = puVar5[1] & 0xffbfffff;
  uVar2 = func_003C7EA0__003ECF80(0xa0);
  uVar3 = func_0030A308__003ECF80();
  uVar1 = func_00397684__003ECF80(uVar2,param_1,uVar3);
  puVar5[0x34] = uVar1;
  if (puVar5[0x20] == 0) {
    func_0030FD74__003ECF80(param_1);
    iVar4 = puVar5[0x20];
  }
  else {
    iVar4 = puVar5[0x20];
  }
  *(u32 *)(iVar4 + 0x2c) = 1;
  *(u32 *)(puVar5[0x20] + 0xc) = D_00661BB4;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EC94C", func_003ECF80);
#endif

/* m2c --context */
extern "C" void func_00313884__003ED044(void *, s32) __asm__("func_00313884");
extern "C" M2C_UNK D_00665418__003ED044 __asm__("D_00665418");

struct func_003ED044_V1 { virtual ~func_003ED044_V1(); };
extern "C" void func_003ED044(void *arg0, s32 arg1) {
    void **temp_6;
    void *temp_2;

    temp_6 = M2C_FIELD(arg0, void ***, 0xD0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00665418__003ED044;
    if (temp_6 != NULL) {
        temp_2 = *temp_6;
        delete (func_003ED044_V1 *)temp_6;
    }
    func_00313884__003ED044(arg0, arg1);
}
