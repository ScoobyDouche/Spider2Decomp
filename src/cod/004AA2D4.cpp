#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004AA2D4", func_004AA2D4);

struct Name_004AA7D8 { u32 hash; s8 str[28]; };
struct ObjB_004AA7D8 { s32 a; };
struct ObjV_004AA7D8 : ObjB_004AA7D8 { virtual void v0(); virtual Name_004AA7D8 GetName(); };
struct Obj_004AA7D8 : ObjV_004AA7D8 { s32 id; };
extern "C" s32 D_006110D4__004AA7D8 __asm__("D_006110D4");
extern "C" s8 D_00612050__004AA7D8 __asm__("D_00612050");
extern "C" void func_004D2E74__004AA7D8(void *, Name_004AA7D8 *, Obj_004AA7D8 *) __asm__("func_004D2E74");
static inline void reg__004AA7D8(void *list, Obj_004AA7D8 *o) {
    o->id = D_006110D4__004AA7D8;
    D_006110D4__004AA7D8++;
    Name_004AA7D8 n = o->GetName();
    func_004D2E74__004AA7D8(list, &n, o);
}
extern "C" void func_004AA7D8(Obj_004AA7D8 *o) { reg__004AA7D8(&D_00612050__004AA7D8, o); }

extern "C" s32 D_00609EB8;

extern "C" void func_004AA844(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) = 0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) ((D_00609EB8 << 0x10) | M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 0x1C), u16 *, 0x10));
}

INCLUDE_ASM("asm/nonmatchings/cod/004AA2D4", func_004AA86C);

struct Name_004AB0CC { u32 hash; s8 str[28]; };
struct ObjB_004AB0CC { s32 a; };
struct ObjV_004AB0CC : ObjB_004AB0CC { virtual void v0(); virtual Name_004AB0CC GetName(); };
struct Obj_004AB0CC : ObjV_004AB0CC { s32 id; };
extern "C" s32 D_006110D4__004AB0CC __asm__("D_006110D4");
extern "C" s8 D_00612050__004AB0CC __asm__("D_00612050");
extern "C" void func_004D2E74__004AB0CC(void *, Name_004AB0CC *, Obj_004AB0CC *) __asm__("func_004D2E74");
static inline void reg__004AB0CC(void *list, Obj_004AB0CC *o) {
    o->id = D_006110D4__004AB0CC;
    D_006110D4__004AB0CC++;
    Name_004AB0CC n = o->GetName();
    func_004D2E74__004AB0CC(list, &n, o);
}
extern "C" void func_004AB0CC(Obj_004AB0CC *o) { reg__004AB0CC(&D_00612050__004AB0CC, o); }

struct Unk004AB138_0;
struct Unk004AB138_0 {
    int f0;
    int f4;
};

extern "C" int func_004AB138(int, Unk004AB138_0* a5) {
    a5->f4 = 0;
    a5->f0 = 1;
    return 1;
}
