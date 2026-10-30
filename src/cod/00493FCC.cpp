#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/00493FCC", func_00493FCC);

struct Name_00494144 { u32 hash; s8 str[28]; };
struct ObjB_00494144 { s32 a; };
struct ObjV_00494144 : ObjB_00494144 { virtual void v0(); virtual Name_00494144 GetName(); };
struct Obj_00494144 : ObjV_00494144 { s32 id; };
extern "C" s32 D_006110D4__00494144 __asm__("D_006110D4");
extern "C" s8 D_00612050__00494144 __asm__("D_00612050");
extern "C" void func_004D2E74__00494144(void *, Name_00494144 *, Obj_00494144 *) __asm__("func_004D2E74");
static inline void reg__00494144(void *list, Obj_00494144 *o) {
    o->id = D_006110D4__00494144;
    D_006110D4__00494144++;
    Name_00494144 n = o->GetName();
    func_004D2E74__00494144(list, &n, o);
}
extern "C" void func_00494144(Obj_00494144 *o) { reg__00494144(&D_00612050__00494144, o); }

INCLUDE_ASM("asm/nonmatchings/cod/00493FCC", func_004941B0);

INCLUDE_RODATA("asm/nonmatchings/cod/00493FCC", D_00672430);
