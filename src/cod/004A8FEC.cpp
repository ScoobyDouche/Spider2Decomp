#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004A8FEC", func_004A8FEC);

INCLUDE_ASM("asm/nonmatchings/cod/004A8FEC", func_004A92C0);

INCLUDE_ASM("asm/nonmatchings/cod/004A8FEC", func_004A93DC);

struct Name_004A94C4 { u32 hash; s8 str[28]; };
struct ObjB_004A94C4 { s32 a; };
struct ObjV_004A94C4 : ObjB_004A94C4 { virtual void v0(); virtual Name_004A94C4 GetName(); };
struct Obj_004A94C4 : ObjV_004A94C4 { s32 id; };
extern "C" s32 D_006110D4__004A94C4 __asm__("D_006110D4");
extern "C" s8 D_00612050__004A94C4 __asm__("D_00612050");
extern "C" void func_004D2E74__004A94C4(void *, Name_004A94C4 *, Obj_004A94C4 *) __asm__("func_004D2E74");
static inline void reg__004A94C4(void *list, Obj_004A94C4 *o) {
    o->id = D_006110D4__004A94C4;
    D_006110D4__004A94C4++;
    Name_004A94C4 n = o->GetName();
    func_004D2E74__004A94C4(list, &n, o);
}
extern "C" void func_004A94C4(Obj_004A94C4 *o) { reg__004A94C4(&D_00612050__004A94C4, o); }

struct Unk004A9530_0;
struct Unk004A9530_0 {
    int f0;
    int f4;
};

extern "C" int func_004A9530(int, Unk004A9530_0* a5) {
    a5->f0 = 0;
    a5->f4 = 1005;
    return 1005;
}

INCLUDE_RODATA("asm/nonmatchings/cod/004A8FEC", D_006729F8);

INCLUDE_ASM("asm/nonmatchings/cod/004A8FEC", func_004A9540);

extern "C" void func_004A9C04(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) = 0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 0x1C) + 0x3E8);
}

struct Name_004A9C1C { u32 hash; s8 str[28]; };
struct ObjB_004A9C1C { s32 a; };
struct ObjV_004A9C1C : ObjB_004A9C1C { virtual void v0(); virtual Name_004A9C1C GetName(); };
struct Obj_004A9C1C : ObjV_004A9C1C { s32 id; };
extern "C" s32 D_006110D4__004A9C1C __asm__("D_006110D4");
extern "C" s8 D_00612050__004A9C1C __asm__("D_00612050");
extern "C" void func_004D2E74__004A9C1C(void *, Name_004A9C1C *, Obj_004A9C1C *) __asm__("func_004D2E74");
static inline void reg__004A9C1C(void *list, Obj_004A9C1C *o) {
    o->id = D_006110D4__004A9C1C;
    D_006110D4__004A9C1C++;
    Name_004A9C1C n = o->GetName();
    func_004D2E74__004A9C1C(list, &n, o);
}
extern "C" void func_004A9C1C(Obj_004A9C1C *o) { reg__004A9C1C(&D_00612050__004A9C1C, o); }

INCLUDE_RODATA("asm/nonmatchings/cod/004A8FEC", D_00672A10);
