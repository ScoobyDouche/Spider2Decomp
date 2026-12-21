#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0029C7BC", func_0029C7BC);

#ifdef NON_MATCHING
/* equivalent: eq 39/39 seeds, cover 0.97; arm 24/24 states, cover 0.97 */
/* m2c --context */
extern "C" s32 func_0013E0E4__0029CE2C(void *) __asm__("func_0013E0E4");
extern "C" void func_0029F80C__0029CE2C(void *) __asm__("func_0029F80C");
extern "C" void func_0030AD58__0029CE2C(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FCB8__0029CE2C(void *) __asm__("func_0040FCB8");
extern "C" void func_004194C0__0029CE2C(void *, s32, f32) __asm__("func_004194C0");
extern "C" s32 func_00449180__0029CE2C(void *, void *, void *) __asm__("func_00449180");
extern "C" M2C_UNK D_006830A0__0029CE2C __asm__("D_006830A0");

extern "C" void func_0029CE2C(void *arg0, f32 fparg0) {
    u8 _sm2f[0x40] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_2)(void *, M2C_UNK);
    s32 (*temp_5_3)(void *, M2C_UNK);
    s32 temp_16;
    s32 temp_2_4;
    s32 var_19;
    s32 var_20;
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_17;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    var_20 = 0;
    var_19 = 0;
    func_0029F80C__0029CE2C(arg0);
    sp0 = M2C_FIELD(&D_006830A0__0029CE2C, f32 *, 0);
    sp4 = M2C_FIELD(&D_006830A0__0029CE2C, f32 *, 4);
    sp8 = M2C_FIELD(&D_006830A0__0029CE2C, f32 *, 8);
loop_1:
    temp_16 = var_19 * 4;
    temp_2 = func_0013E0E4__0029CE2C(arg0);
    temp_3 = *temp_2;
    temp_5 = M2C_FIELD(temp_3, s32 (**)(void *, M2C_UNK), 0x234);
    if (M2C_FIELD((temp_5((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x230), temp_5) + temp_16), s32 *, 0xEC) == 0) {
        goto block_8;
    }
    temp_2_2 = func_0013E0E4__0029CE2C(arg0);
    temp_3_2 = *temp_2_2;
    temp_5_2 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x234);
    if (M2C_FIELD(M2C_FIELD((temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_2, s16 *, 0x230), temp_5_2) + temp_16), void **, 0xEC), s8 *, 0x30) == 0) {
        goto block_8;
    }
    var_20 = 1;
    temp_2_3 = func_0013E0E4__0029CE2C(arg0);
    temp_3_3 = *temp_2_3;
    temp_5_3 = M2C_FIELD(temp_3_3, s32 (**)(void *, M2C_UNK), 0x234);
    temp_17 = M2C_FIELD((temp_5_3((void *)temp_2_3 + M2C_FIELD(temp_3_3, s16 *, 0x230), temp_5_3) + temp_16), void **, 0xEC);
    temp_2_4 = func_0040FCB8__0029CE2C(temp_17);
    if (temp_2_4 == 0) {
        goto block_7;
    }
    if (!(M2C_FIELD(temp_2_4, s32 *, 8) & 0x10000000)) {
        goto block_6;
    }
    func_0030AD58__0029CE2C((void *) temp_2_4);
block_6:
    func_00449180__0029CE2C(&sp20, M2C_FIELD(temp_2_4, void **, 0x30), temp_17 + 4);
    temp_2_5 = temp_17 + 0x10;
    M2C_FIELD(temp_17, f32 *, 0x10) = sp20;
    M2C_FIELD(temp_2_5, f32 *, 4) = sp24;
    M2C_FIELD(temp_2_5, f32 *, 8) = sp28;
block_7:
    temp_f1 = M2C_FIELD(temp_17, f32 *, 0x10);
    temp_2_6 = temp_17 + 0x10;
    sp10 = temp_f1;
    temp_f0 = M2C_FIELD(temp_2_6, f32 *, 4);
    sp14 = temp_f0;
    temp_f2 = M2C_FIELD(temp_2_6, f32 *, 8);
    sp0 += temp_f1;
    sp18 = temp_f2;
    sp4 += temp_f0;
    sp8 += temp_f2;
block_8:
    var_19 += 1;
    if (var_19 < 5) {
        goto loop_1;
    }
    if (var_20 == 0) {
        goto block_12;
    }
    if (M2C_FIELD(arg0, s8 *, 0x1F1C) == 0) {
        goto block_12;
    }
    func_004194C0__0029CE2C(arg0 + 0xF10, (s32) sp, fparg0);
block_12:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029C7BC", func_0029CE2C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0013E0E4__0029CFFC(void *) __asm__("func_0013E0E4");
extern "C" void func_00302A60__0029CFFC(void *, void *, s32) __asm__("func_00302A60");
extern "C" void func_00302DFC__0029CFFC(void *, void *) __asm__("func_00302DFC");
extern "C" M2C_UNK D_006830A0__0029CFFC __asm__("D_006830A0");

extern "C" void func_0029CFFC(s32 arg0) {
    M2C_UNK (*temp_5_2)(void *);
    void *(*temp_5)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_4;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_2 = func_0013E0E4__0029CFFC((void *) arg0);
    temp_3 = *temp_2;
    temp_5 = M2C_FIELD(temp_3, void *(**)(void *, M2C_UNK), 0x234);
    temp_2_2 = temp_5((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x230), temp_5);
    func_00302A60__0029CFFC(temp_2_2, &D_006830A0__0029CFFC, 0);
    func_00302DFC__0029CFFC(temp_2_2, &D_006830A0__0029CFFC);
    temp_2_3 = temp_2_2 + 0x44;
    temp_3_2 = temp_2_2 + 0x50;
    M2C_FIELD(temp_2_2, f32 *, 0x44) = (f32) M2C_FIELD(&D_006830A0__0029CFFC, f32 *, 0);
    M2C_FIELD(temp_2_3, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__0029CFFC, f32 *, 4);
    M2C_FIELD(temp_2_3, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__0029CFFC, f32 *, 8);
    M2C_FIELD(temp_2_2, f32 *, 0x50) = (f32) M2C_FIELD(&D_006830A0__0029CFFC, f32 *, 0);
    M2C_FIELD(temp_3_2, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__0029CFFC, f32 *, 4);
    M2C_FIELD(temp_3_2, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__0029CFFC, f32 *, 8);
    temp_2_4 = func_0013E0E4__0029CFFC((void *) arg0);
    temp_3_3 = *temp_2_4;
    temp_5_2 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *), 0x524);
    temp_5_2((void *)temp_2_4 + M2C_FIELD(temp_3_3, s16 *, 0x520));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029C7BC", func_0029CFFC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_0029D0C8(...);
extern "C" s32 func_0013E0E4__0029D0C8(void *) __asm__("func_0013E0E4");

extern "C" u8 D_006833B8;
extern "C" void func_0029D0C8(void *param_1,float param_2) {
  int iVar1;
  int *piVar2;
  s32 lVar3;
  
  if ((*(char *)((int)param_1 + 0x1ec4) != '\0') && (*(char *)((int)param_1 + 0x1ed1) == '\0')) {
    *(u8 *)((int)param_1 + 0x1ec4) = 0;
    lVar3 = func_0013E0E4__0029D0C8(param_1);
    iVar1 = *(int *)lVar3;
    piVar2 = (int *)(**(code_0029D0C8 **)(iVar1 + 0x234))((int)(int *)lVar3 + (int)*(short *)(iVar1 + 0x230))
    ;
    (**(code_0029D0C8 **)(*piVar2 + 100))
              ((int)piVar2 + (int)*(short *)(*piVar2 + 0x60),(int)param_1 + 0x1d1c,1,((s32)&D_006833B8),0);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029C7BC", func_0029D0C8);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0029C7BC", func_0029D144);
