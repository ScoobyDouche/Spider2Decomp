#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (matrix transforms) */
extern "C" u32 D_00611F78__00495110 __asm__("D_00611F78");
extern "C" u32 D_006092A8__00495110 __asm__("D_006092A8");
extern "C" u8 *D_00611FFC__00495110 __asm__("D_00611FFC");
extern "C" void func_00579568__00495110(f32 *, const f32 *, const f32 *) __asm__("func_00579568");

extern "C" void func_00495110(u8 *self, u32 *out) {
    u32 index = D_00611F78__00495110;
    u8 *model = *(u8 **)(self + 8);
    u8 *slots = *(u8 **)(model + 0x50);
    u64 mask = (s32)(1u << (index & 31));
    bool active = false;
    if ((*(u64 *)slots & mask) == mask) {
        u8 *entry = *(u8 **)(slots + 8 + 4 * index);
        active = *(f32 *)(entry + 0xC) != 1.0f;
    }

    u8 *material = *(u8 **)(self + 0x10);
    if (active || *(s32 *)(material + 0x2C) == 2) {
        out[0] = 1;
        f32 matrix[16] __attribute__((aligned(16)));
        f32 point[4] __attribute__((aligned(16)));
        f32 world[4] __attribute__((aligned(16)));
        f32 view[4] __attribute__((aligned(16)));
        f32 *src = *(f32 **)(self + 8);
        for (int i = 0; i < 16; ++i) matrix[i] = src[i];
        u8 *data = *(u8 **)(self + 0xC);
        for (int j = 0; j < 3; ++j) point[j] = *(f32 *)(data + 0x20 + 4 * j);
        point[3] = 1.0f;
        func_00579568__00495110(world, matrix, point);
        world[3] = 1.0f;
        func_00579568__00495110(view, (f32 *)(D_00611FFC__00495110 + 0x80), world);
        data = *(u8 **)(self + 0xC);
        *(f32 *)(out + 1) = *(f32 *)(data + 0x30) + view[2];
    } else {
        out[0] = 0;
        material = *(u8 **)(self + 0x10);
        u8 *texture = *(u8 **)(material + 0x1C);
        out[1] = (D_006092A8__00495110 << 16) | *(u16 *)(texture + 0x10);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00495110", func_00495110);
#endif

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
