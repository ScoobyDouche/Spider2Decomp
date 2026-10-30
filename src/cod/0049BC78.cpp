#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0049BC78", func_0049BC78);

INCLUDE_ASM("asm/nonmatchings/cod/0049BC78", func_0049C304);

struct Name_0049C378 { u32 hash; s8 str[28]; };
struct ObjB_0049C378 { s32 a; };
struct ObjV_0049C378 : ObjB_0049C378 { virtual void v0(); virtual Name_0049C378 GetName(); };
struct Obj_0049C378 : ObjV_0049C378 { s32 id; };
extern "C" s32 D_006110D4__0049C378 __asm__("D_006110D4");
extern "C" s8 D_00612050__0049C378 __asm__("D_00612050");
extern "C" void func_004D2E74__0049C378(void *, Name_0049C378 *, Obj_0049C378 *) __asm__("func_004D2E74");
static inline void reg__0049C378(void *list, Obj_0049C378 *o) {
    o->id = D_006110D4__0049C378;
    D_006110D4__0049C378++;
    Name_0049C378 n = o->GetName();
    func_004D2E74__0049C378(list, &n, o);
}
extern "C" void func_0049C378(Obj_0049C378 *o) { reg__0049C378(&D_00612050__0049C378, o); }

extern "C" void func_0049C3E4(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) = 0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0049BC78", D_006725F8);
