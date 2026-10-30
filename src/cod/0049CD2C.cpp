#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/0049CD2C", func_0049CD2C);

INCLUDE_ASM("asm/nonmatchings/cod/0049CD2C", func_0049D0E4);

INCLUDE_ASM("asm/nonmatchings/cod/0049CD2C", func_0049D208);

INCLUDE_ASM("asm/nonmatchings/cod/0049CD2C", func_0049D5F0);

struct Name_0049E40C { u32 hash; s8 str[28]; };
struct ObjB_0049E40C { s32 a; };
struct ObjV_0049E40C : ObjB_0049E40C { virtual void v0(); virtual Name_0049E40C GetName(); };
struct Obj_0049E40C : ObjV_0049E40C { s32 id; };
extern "C" s32 D_006110D4__0049E40C __asm__("D_006110D4");
extern "C" s8 D_00612050__0049E40C __asm__("D_00612050");
extern "C" void func_004D2E74__0049E40C(void *, Name_0049E40C *, Obj_0049E40C *) __asm__("func_004D2E74");
static inline void reg__0049E40C(void *list, Obj_0049E40C *o) {
    o->id = D_006110D4__0049E40C;
    D_006110D4__0049E40C++;
    Name_0049E40C n = o->GetName();
    func_004D2E74__0049E40C(list, &n, o);
}
extern "C" void func_0049E40C(Obj_0049E40C *o) { reg__0049E40C(&D_00612050__0049E40C, o); }

struct Unk0049E478_0;
struct Unk0049E478_0 {
    int f0;
    int f4;
};

extern "C" void func_0049E478(int, Unk0049E478_0* a5) {
    a5->f0 = 0;
    a5->f4 = 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/0049CD2C", D_00672658);
