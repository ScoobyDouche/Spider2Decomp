#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/0049A08C", func_0049A08C);

INCLUDE_ASM("asm/nonmatchings/cod/0049A08C", func_0049A284);

struct Name_0049AB28 { u32 hash; s8 str[28]; };
struct ObjB_0049AB28 { s32 a; };
struct ObjV_0049AB28 : ObjB_0049AB28 { virtual void v0(); virtual Name_0049AB28 GetName(); };
struct Obj_0049AB28 : ObjV_0049AB28 { s32 id; };
extern "C" s32 D_006110D4__0049AB28 __asm__("D_006110D4");
extern "C" s8 D_00612050__0049AB28 __asm__("D_00612050");
extern "C" void func_004D2E74__0049AB28(void *, Name_0049AB28 *, Obj_0049AB28 *) __asm__("func_004D2E74");
static inline void reg__0049AB28(void *list, Obj_0049AB28 *o) {
    o->id = D_006110D4__0049AB28;
    D_006110D4__0049AB28++;
    Name_0049AB28 n = o->GetName();
    func_004D2E74__0049AB28(list, &n, o);
}
extern "C" void func_0049AB28(Obj_0049AB28 *o) { reg__0049AB28(&D_00612050__0049AB28, o); }

INCLUDE_RODATA("asm/nonmatchings/cod/0049A08C", D_006725B0);
