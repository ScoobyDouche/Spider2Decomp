#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004A0794", func_004A0794);

INCLUDE_ASM("asm/nonmatchings/cod/004A0794", func_004A2CC4);

INCLUDE_ASM("asm/nonmatchings/cod/004A0794", func_004A2D30);

struct Name_004A3144 { u32 hash; s8 str[28]; };
struct ObjB_004A3144 { s32 a; };
struct ObjV_004A3144 : ObjB_004A3144 { virtual void v0(); virtual Name_004A3144 GetName(); };
struct Obj_004A3144 : ObjV_004A3144 { s32 id; };
extern "C" s32 D_006110D4__004A3144 __asm__("D_006110D4");
extern "C" s8 D_00612050__004A3144 __asm__("D_00612050");
extern "C" void func_004D2E74__004A3144(void *, Name_004A3144 *, Obj_004A3144 *) __asm__("func_004D2E74");
static inline void reg__004A3144(void *list, Obj_004A3144 *o) {
    o->id = D_006110D4__004A3144;
    D_006110D4__004A3144++;
    Name_004A3144 n = o->GetName();
    func_004D2E74__004A3144(list, &n, o);
}
extern "C" void func_004A3144(Obj_004A3144 *o) { reg__004A3144(&D_00612050__004A3144, o); }

extern "C" s32 D_00609D98;

extern "C" void func_004A31B0(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) = 0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) ((D_00609D98 << 0x10) | M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 0x1C), u16 *, 0x10));
}

INCLUDE_ASM("asm/nonmatchings/cod/004A0794", func_004A31D8);

struct Name_004A39BC { u32 hash; s8 str[28]; };
struct ObjB_004A39BC { s32 a; };
struct ObjV_004A39BC : ObjB_004A39BC { virtual void v0(); virtual Name_004A39BC GetName(); };
struct Obj_004A39BC : ObjV_004A39BC { s32 id; };
extern "C" s32 D_006110D4__004A39BC __asm__("D_006110D4");
extern "C" s8 D_00612050__004A39BC __asm__("D_00612050");
extern "C" void func_004D2E74__004A39BC(void *, Name_004A39BC *, Obj_004A39BC *) __asm__("func_004D2E74");
static inline void reg__004A39BC(void *list, Obj_004A39BC *o) {
    o->id = D_006110D4__004A39BC;
    D_006110D4__004A39BC++;
    Name_004A39BC n = o->GetName();
    func_004D2E74__004A39BC(list, &n, o);
}
extern "C" void func_004A39BC(Obj_004A39BC *o) { reg__004A39BC(&D_00612050__004A39BC, o); }

INCLUDE_RODATA("asm/nonmatchings/cod/004A0794", D_00672948);

INCLUDE_RODATA("asm/nonmatchings/cod/004A0794", D_00672958);

INCLUDE_RODATA("asm/nonmatchings/cod/004A0794", D_00672968);

INCLUDE_RODATA("asm/nonmatchings/cod/004A0794", D_00672970);

INCLUDE_RODATA("asm/nonmatchings/cod/004A0794", D_00672980);
