#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/004982EC", func_004982EC);

INCLUDE_ASM("asm/nonmatchings/cod/004982EC", func_004984F0);

struct Name_004993B4 { u32 hash; s8 str[28]; };
struct ObjB_004993B4 { s32 a; };
struct ObjV_004993B4 : ObjB_004993B4 { virtual void v0(); virtual Name_004993B4 GetName(); };
struct Obj_004993B4 : ObjV_004993B4 { s32 id; };
extern "C" s32 D_006110D4__004993B4 __asm__("D_006110D4");
extern "C" s8 D_00612050__004993B4 __asm__("D_00612050");
extern "C" void func_004D2E74__004993B4(void *, Name_004993B4 *, Obj_004993B4 *) __asm__("func_004D2E74");
static inline void reg__004993B4(void *list, Obj_004993B4 *o) {
    o->id = D_006110D4__004993B4;
    D_006110D4__004993B4++;
    Name_004993B4 n = o->GetName();
    func_004D2E74__004993B4(list, &n, o);
}
extern "C" void func_004993B4(Obj_004993B4 *o) { reg__004993B4(&D_00612050__004993B4, o); }

INCLUDE_RODATA("asm/nonmatchings/cod/004982EC", D_00672568);

INCLUDE_ASM("asm/nonmatchings/cod/004982EC", func_00499420);

INCLUDE_ASM("asm/nonmatchings/cod/004982EC", func_004995EC);

struct Name_0049A020 { u32 hash; s8 str[28]; };
struct ObjB_0049A020 { s32 a; };
struct ObjV_0049A020 : ObjB_0049A020 { virtual void v0(); virtual Name_0049A020 GetName(); };
struct Obj_0049A020 : ObjV_0049A020 { s32 id; };
extern "C" s32 D_006110D4__0049A020 __asm__("D_006110D4");
extern "C" s8 D_00612050__0049A020 __asm__("D_00612050");
extern "C" void func_004D2E74__0049A020(void *, Name_0049A020 *, Obj_0049A020 *) __asm__("func_004D2E74");
static inline void reg__0049A020(void *list, Obj_0049A020 *o) {
    o->id = D_006110D4__0049A020;
    D_006110D4__0049A020++;
    Name_0049A020 n = o->GetName();
    func_004D2E74__0049A020(list, &n, o);
}
extern "C" void func_0049A020(Obj_0049A020 *o) { reg__0049A020(&D_00612050__0049A020, o); }

INCLUDE_RODATA("asm/nonmatchings/cod/004982EC", D_00672598);
