#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/004AB148", func_004AB148);

struct Name_004AB720 { u32 hash; s8 str[28]; };
struct ObjB_004AB720 { s32 a; };
struct ObjV_004AB720 : ObjB_004AB720 { virtual void v0(); virtual Name_004AB720 GetName(); };
struct Obj_004AB720 : ObjV_004AB720 { s32 id; };
extern "C" s32 D_006110D4__004AB720 __asm__("D_006110D4");
extern "C" s8 D_00612050__004AB720 __asm__("D_00612050");
extern "C" void func_004D2E74__004AB720(void *, Name_004AB720 *, Obj_004AB720 *) __asm__("func_004D2E74");
static inline void reg__004AB720(void *list, Obj_004AB720 *o) {
    o->id = D_006110D4__004AB720;
    D_006110D4__004AB720++;
    Name_004AB720 n = o->GetName();
    func_004D2E74__004AB720(list, &n, o);
}
extern "C" void func_004AB720(Obj_004AB720 *o) { reg__004AB720(&D_00612050__004AB720, o); }

INCLUDE_RODATA("asm/nonmatchings/cod/004AB148", D_00672A70);
