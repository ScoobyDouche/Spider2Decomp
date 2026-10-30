#include "common.h"
#include "m2c_macros.h"

INCLUDE_RODATA("asm/nonmatchings/cod/00492B94", D_006722E0);

INCLUDE_ASM("asm/nonmatchings/cod/00492B94", func_00492B94);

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

INCLUDE_ASM("asm/nonmatchings/cod/00492B94", func_004930F4);

INCLUDE_ASM("asm/nonmatchings/cod/00492B94", func_004931B0);

INCLUDE_RODATA("asm/nonmatchings/cod/00492B94", D_00672428);
