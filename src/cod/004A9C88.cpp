#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004A9C88", func_004A9C88);

struct Name_004AA258 { u32 hash; s8 str[28]; };
struct ObjB_004AA258 { s32 a; };
struct ObjV_004AA258 : ObjB_004AA258 { virtual void v0(); virtual Name_004AA258 GetName(); };
struct Obj_004AA258 : ObjV_004AA258 { s32 id; };
extern "C" s32 D_006110D4__004AA258 __asm__("D_006110D4");
extern "C" s8 D_00612050__004AA258 __asm__("D_00612050");
extern "C" void func_004D2E74__004AA258(void *, Name_004AA258 *, Obj_004AA258 *) __asm__("func_004D2E74");
static inline void reg__004AA258(void *list, Obj_004AA258 *o) {
    o->id = D_006110D4__004AA258;
    D_006110D4__004AA258++;
    Name_004AA258 n = o->GetName();
    func_004D2E74__004AA258(list, &n, o);
}
extern "C" void func_004AA258(Obj_004AA258 *o) { reg__004AA258(&D_00612050__004AA258, o); }

extern "C" void func_004AA2C4(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) = 0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
}

INCLUDE_RODATA("asm/nonmatchings/cod/004A9C88", D_00672A38);

INCLUDE_RODATA("asm/nonmatchings/cod/004A9C88", D_00672A48);

INCLUDE_RODATA("asm/nonmatchings/cod/004A9C88", D_00672A58);
