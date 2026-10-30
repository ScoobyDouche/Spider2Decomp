#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00495110", func_00495110);

struct Name_004952F4 { u32 hash; s8 str[28]; };
struct ObjB_004952F4 { s32 a; };
struct ObjV_004952F4 : ObjB_004952F4 { virtual void v0(); virtual Name_004952F4 GetName(); };
struct Obj_004952F4 : ObjV_004952F4 { s32 id; };
extern "C" s32 D_006110D4__004952F4 __asm__("D_006110D4");
extern "C" s8 D_00612050__004952F4 __asm__("D_00612050");
extern "C" void func_004D2E74__004952F4(void *, Name_004952F4 *, Obj_004952F4 *) __asm__("func_004D2E74");
static inline void reg__004952F4(void *list, Obj_004952F4 *o) {
    o->id = D_006110D4__004952F4;
    D_006110D4__004952F4++;
    Name_004952F4 n = o->GetName();
    func_004D2E74__004952F4(list, &n, o);
}
extern "C" void func_004952F4(Obj_004952F4 *o) { reg__004952F4(&D_00612050__004952F4, o); }

INCLUDE_ASM("asm/nonmatchings/cod/00495110", func_00495360);

struct Name_00495C90 { u32 hash; s8 str[28]; };
struct ObjB_00495C90 { s32 a; };
struct ObjV_00495C90 : ObjB_00495C90 { virtual void v0(); virtual Name_00495C90 GetName(); };
struct Obj_00495C90 : ObjV_00495C90 { s32 id; };
extern "C" s32 D_006110D4__00495C90 __asm__("D_006110D4");
extern "C" s8 D_00612050__00495C90 __asm__("D_00612050");
extern "C" void func_004D2E74__00495C90(void *, Name_00495C90 *, Obj_00495C90 *) __asm__("func_004D2E74");
static inline void reg__00495C90(void *list, Obj_00495C90 *o) {
    o->id = D_006110D4__00495C90;
    D_006110D4__00495C90++;
    Name_00495C90 n = o->GetName();
    func_004D2E74__00495C90(list, &n, o);
}
extern "C" void func_00495C90(Obj_00495C90 *o) { reg__00495C90(&D_00612050__00495C90, o); }

extern "C" s32 D_006092B8;

extern "C" void func_00495CFC(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) = 0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) ((D_006092B8 << 0x10) | M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 0x1C), u16 *, 0x10));
}

INCLUDE_RODATA("asm/nonmatchings/cod/00495110", D_006724C8);

INCLUDE_RODATA("asm/nonmatchings/cod/00495110", D_006724D0);

INCLUDE_ASM("asm/nonmatchings/cod/00495110", func_00495D24);

struct Name_00496384 { u32 hash; s8 str[28]; };
struct ObjB_00496384 { s32 a; };
struct ObjV_00496384 : ObjB_00496384 { virtual void v0(); virtual Name_00496384 GetName(); };
struct Obj_00496384 : ObjV_00496384 { s32 id; };
extern "C" s32 D_006110D4__00496384 __asm__("D_006110D4");
extern "C" s8 D_00612050__00496384 __asm__("D_00612050");
extern "C" void func_004D2E74__00496384(void *, Name_00496384 *, Obj_00496384 *) __asm__("func_004D2E74");
static inline void reg__00496384(void *list, Obj_00496384 *o) {
    o->id = D_006110D4__00496384;
    D_006110D4__00496384++;
    Name_00496384 n = o->GetName();
    func_004D2E74__00496384(list, &n, o);
}
extern "C" void func_00496384(Obj_00496384 *o) { reg__00496384(&D_00612050__00496384, o); }

extern "C" s32 D_006092C8;

extern "C" void func_004963F0(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) = 0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) ((D_006092C8 << 0x10) | M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 0x1C), u16 *, 0x10));
}

INCLUDE_RODATA("asm/nonmatchings/cod/00495110", D_006724E8);

INCLUDE_ASM("asm/nonmatchings/cod/00495110", func_00496418);

struct Name_00496A48 { u32 hash; s8 str[28]; };
struct ObjB_00496A48 { s32 a; };
struct ObjV_00496A48 : ObjB_00496A48 { virtual void v0(); virtual Name_00496A48 GetName(); };
struct Obj_00496A48 : ObjV_00496A48 { s32 id; };
extern "C" s32 D_006110D4__00496A48 __asm__("D_006110D4");
extern "C" s8 D_00612050__00496A48 __asm__("D_00612050");
extern "C" void func_004D2E74__00496A48(void *, Name_00496A48 *, Obj_00496A48 *) __asm__("func_004D2E74");
static inline void reg__00496A48(void *list, Obj_00496A48 *o) {
    o->id = D_006110D4__00496A48;
    D_006110D4__00496A48++;
    Name_00496A48 n = o->GetName();
    func_004D2E74__00496A48(list, &n, o);
}
extern "C" void func_00496A48(Obj_00496A48 *o) { reg__00496A48(&D_00612050__00496A48, o); }

INCLUDE_RODATA("asm/nonmatchings/cod/00495110", D_006724F8);

INCLUDE_RODATA("asm/nonmatchings/cod/00495110", D_00672508);

INCLUDE_RODATA("asm/nonmatchings/cod/00495110", D_00672510);

INCLUDE_RODATA("asm/nonmatchings/cod/00495110", D_00672520);
