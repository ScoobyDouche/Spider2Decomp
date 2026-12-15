#include "common.h"
#include "m2c_macros.h"

INCLUDE_RODATA("asm/nonmatchings/cod/00492B94", D_006722E0);

#ifdef NON_MATCHING
/* equivalent: eq 159/159 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003B372C__00492B94(f32, f32, s32, s32, s32, s32, s32, s32) __asm__("func_003B372C");
extern "C" f32 func_0051C33C__00492B94(s32, s32, s32, s32, s32, s32) __asm__("func_0051C33C");
extern "C" s32 D_005E37E8__00492B94 __asm__("D_005E37E8");
extern "C" s32 D_005E37EC__00492B94 __asm__("D_005E37EC");
extern "C" s32 D_00609160__00492B94 __asm__("D_00609160");
extern "C" f32 D_0065BD30__00492B94 __asm__("D_0065BD30");
extern "C" f32 D_0067235C__00492B94 __asm__("D_0067235C");

extern "C" void func_00492B94() {
    f32 temp_f1;

    D_00609160__00492B94 = 1;
    if ((D_005E37E8__00492B94 != 0) && (D_005E37EC__00492B94 == 0)) {
        temp_f1 = func_0051C33C__00492B94((s32)0, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0) - 1.0f;
        if ((D_0065BD30__00492B94 <= temp_f1) && (temp_f1 <= 20.0f)) {
            func_003B372C__00492B94(0.0f, temp_f1 * D_0067235C__00492B94, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0);
        }
    }
    D_00609160__00492B94 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00492B94", func_00492B94);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00492B94", func_00492C3C);

extern "C" M2C_UNK func_00492B84__00492DB0(s32, s32, s32, s32 *) __asm__("func_00492B84");
extern "C" M2C_UNK func_00492B8C__00492DB0(s32, s32, s32, s32 *) __asm__("func_00492B8C");

extern "C" void func_00492DB0(s32 arg0, s32 arg1, s32, s32 *arg3) {
    s32 temp_4;
    s32 temp_6;
    u32 temp_2;

    temp_6 = *arg3;
    temp_2 = 8 - (temp_6 & 7);
    if (temp_2 < 8U) {
        *arg3 = temp_6 + temp_2;
    }
    func_00492B84__00492DB0(arg0, arg1, arg0, arg3);
    temp_4 = arg0 + 0x24;
    func_00492B8C__00492DB0(temp_4, arg1, temp_4, arg3);
}

extern "C" void func_00492E30(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/00492B94", D_0067235C);

INCLUDE_RODATA("asm/nonmatchings/cod/00492B94", D_00672368);

INCLUDE_ASM("asm/nonmatchings/cod/00492B94", func_00492E38);

struct Name_00493088 { u32 hash; s8 str[28]; };
struct ObjB_00493088 { s32 a; };
struct ObjV_00493088 : ObjB_00493088 { virtual void v0(); virtual Name_00493088 GetName(); };
struct Obj_00493088 : ObjV_00493088 { s32 id; };
extern "C" s32 D_006110D4__00493088 __asm__("D_006110D4");
extern "C" s8 D_00612050__00493088 __asm__("D_00612050");
extern "C" void func_004D2E74__00493088(void *, Name_00493088 *, Obj_00493088 *) __asm__("func_004D2E74");
static inline void reg__00493088(void *list, Obj_00493088 *o) {
    o->id = D_006110D4__00493088;
    D_006110D4__00493088++;
    Name_00493088 n = o->GetName();
    func_004D2E74__00493088(list, &n, o);
}
extern "C" void func_00493088(Obj_00493088 *o) { reg__00493088(&D_00612050__00493088, o); }

INCLUDE_RODATA("asm/nonmatchings/cod/00492B94", D_006723E8);

INCLUDE_RODATA("asm/nonmatchings/cod/00492B94", D_006723F8);

INCLUDE_RODATA("asm/nonmatchings/cod/00492B94", D_00672400);

INCLUDE_RODATA("asm/nonmatchings/cod/00492B94", D_00672410);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__004930F4(...);
extern "C" u32 D_00611F78__004930F4 __asm__("D_00611F78");
extern "C" float D_00672418__004930F4 __asm__("D_00672418");
extern "C" int D_00609248__004930F4 __asm__("D_00609248");

extern "C" void func_004930F4(int param_1,u32 *param_2) {
  u32 *puVar1;
  bool bVar2;
  u32 uVar3;
  
  if (*(int *)(*(int *)(param_1 + 0x10) + 0x20) < 2) {
    puVar1 = *(u32 **)(*(int *)(param_1 + 8) + 0x50);
    uVar3 = (u32)(1 << (D_00611F78__004930F4 & 0x1f));
    bVar2 = false;
    if (((*puVar1 & uVar3) == uVar3) &&
       (*(float *)(*(int *)((int)puVar1 + D_00611F78__004930F4 * 4 + 8) + 0xc) != D_00672418__004930F4)) {
      bVar2 = true;
    }
    if (!bVar2) {
      *param_2 = 0;
      param_2[1] = D_00609248__004930F4 << 0x10 |
                   (u32)*(u16 *)(*(int *)(*(int *)(param_1 + 0x10) + 0x1c) + 0x10);
      return;
    }
  }
  param_2[1] = *(u32 *)(param_1 + 0x14);
  *param_2 = 1;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00492B94", func_004930F4);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00492B94", func_004931B0);

INCLUDE_RODATA("asm/nonmatchings/cod/00492B94", D_00672428);
