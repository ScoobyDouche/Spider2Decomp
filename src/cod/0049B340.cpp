#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/0049B340", func_0049B340);

struct Name_0049BC0C { u32 hash; s8 str[28]; };
struct ObjB_0049BC0C { s32 a; };
struct ObjV_0049BC0C : ObjB_0049BC0C { virtual void v0(); virtual Name_0049BC0C GetName(); };
struct Obj_0049BC0C : ObjV_0049BC0C { s32 id; };
extern "C" s32 D_006110D4__0049BC0C __asm__("D_006110D4");
extern "C" s8 D_00612050__0049BC0C __asm__("D_00612050");
extern "C" void func_004D2E74__0049BC0C(void *, Name_0049BC0C *, Obj_0049BC0C *) __asm__("func_004D2E74");
static inline void reg__0049BC0C(void *list, Obj_0049BC0C *o) {
    o->id = D_006110D4__0049BC0C;
    D_006110D4__0049BC0C++;
    Name_0049BC0C n = o->GetName();
    func_004D2E74__0049BC0C(list, &n, o);
}
extern "C" void func_0049BC0C(Obj_0049BC0C *o) { reg__0049BC0C(&D_00612050__0049BC0C, o); }

INCLUDE_RODATA("asm/nonmatchings/cod/0049B340", D_006725E0);
