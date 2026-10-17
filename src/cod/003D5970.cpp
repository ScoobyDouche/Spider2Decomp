#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D5970);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D5B8C);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D5E08);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D6678);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D6840);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D6BF8);

extern "C" M2C_UNK func_003D50DC();

extern "C" void func_003D6D78(void) {
    func_003D50DC();
}

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D6D94);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D6DE4);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D6EB8);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D6F50);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D6FE8);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D70F8);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D7158);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D7254);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D733C);

INCLUDE_RODATA("asm/nonmatchings/cod/003D5970", D_0066113C);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D73B8);

extern "C" M2C_UNK func_003D7930();

extern "C" s32 func_003D7908(s32 arg0) {
    func_003D7930();
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D7930);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D7C80);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D7D48);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D7DD8);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D7E80);

INCLUDE_RODATA("asm/nonmatchings/cod/003D5970", D_006611A4);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D7EE8);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D7FB0);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D89B8);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D8AD0);

struct Unk003D8BB0_0;
struct Unk003D8BB0_0 {
    int f0;
};

extern "C" Unk003D8BB0_0* func_003D8BB0(Unk003D8BB0_0* a4) {
    a4->f0 = 0;
    return a4;
}

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D8BBC);

extern "C" s32 D_005E4F80;

extern "C" s32 func_003D8C14(s32 *arg0) {
    return *arg0 >= D_005E4F80;
}

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D8C2C);

extern "C" M2C_UNK func_003D5B8C__003D8CC4(M2C_UNK) __asm__("func_003D5B8C");

extern "C" void func_003D8CC4(void *arg0) {
    func_003D5B8C__003D8CC4(M2C_UNALIGNED32(M2C_FIELD(arg0, M2C_UNK *, 0x2C)));
}

extern "C" M2C_UNK func_003D6840__003D8CE8(M2C_UNK) __asm__("func_003D6840");

extern "C" void func_003D8CE8(void *arg0) {
    func_003D6840__003D8CE8(M2C_UNALIGNED32(M2C_FIELD(arg0, M2C_UNK *, 0x2C)));
}

extern "C" M2C_UNK func_003D6BF8__003D8D0C(M2C_UNK) __asm__("func_003D6BF8");

extern "C" void func_003D8D0C(void *arg0) {
    func_003D6BF8__003D8D0C(M2C_UNALIGNED32(M2C_FIELD(arg0, M2C_UNK *, 0x2C)));
}

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D8D30);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D8D44);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D8DA4);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D8DDC);

extern "C" s32 D_005F2A48;

extern "C" void func_003D8E04(void) {
    D_005F2A48 = 0;
}

/* m2c --context */
extern "C" M2C_UNK D_005F2A40__003D8E10 __asm__("D_005F2A40");

extern "C" void func_003D8E10() {
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D8E10; sm2_s; }), s32 *, 0xC) = (s32) M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D8E10; sm2_s; }), s32 *, 8);
}

/* m2c --context */
extern "C" M2C_UNK D_005F2A40__003D8E24 __asm__("D_005F2A40");

extern "C" s32 func_003D8E24(s32 arg0) {
    s32 var_5;

    var_5 = 0;
    if ((u32) arg0 >= (u32) M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D8E24; sm2_s; }), u32 *, 8)) {
        var_5 = (u32) arg0 < (u32) (M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D8E24; sm2_s; }), u32 *, 8) + M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D8E24; sm2_s; }), s32 *, 0));
    }
    return var_5;
}

extern "C" M2C_UNK D_005F2A40__003D8E50 __asm__("D_005F2A40");

extern "C" void func_003D8E50(s32 arg0) {
    M2C_UCOPY(arg0, 0, &D_005F2A40__003D8E50, 0, 16);
}

extern "C" M2C_UNK D_005F2A40__003D8E80 __asm__("D_005F2A40");
extern "C" s32 D_0060A4E4__003D8E80 __asm__("D_0060A4E4");

extern "C" void func_003D8E80(s32 arg0) {
    M2C_UCOPY(&D_005F2A40__003D8E80, 0, arg0, 0, 16);
    if ((M2C_FIELD(&D_005F2A40__003D8E80, s32 *, 0xC) == M2C_FIELD(&D_005F2A40__003D8E80, s32 *, 8)) && (D_0060A4E4__003D8E80 != 0)) {
        D_0060A4E4__003D8E80 = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D8ED0);

/* m2c --context */
extern "C" void func_003C7EF0__003D8F14(s32) __asm__("func_003C7EF0");
extern "C" void func_003D8ED0__003D8F14(void *) __asm__("func_003D8ED0");
extern "C" M2C_UNK D_006660A8__003D8F14 __asm__("D_006660A8");

extern "C" void func_003D8F14(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006660A8__003D8F14;
    func_003D8ED0__003D8F14(arg0);
    if (arg1 & 1) {
        func_003C7EF0__003D8F14((s32) arg0);
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/003D5970", D_006611C8);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D8F64);

/* m2c --context */
extern "C" s32 func_003D91BC__003D915C(s32, void *, void *, s32) __asm__("func_003D91BC");
extern "C" void func_003D915C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_003D91BC__003D915C((s32) arg0, (void *) arg1, (void *) arg4, 0);
}

/* m2c --context */
extern "C" s32 func_003D91BC__003D917C(s32, void *, void *, s32) __asm__("func_003D91BC");
extern "C" void func_003D917C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_003D91BC__003D917C((s32) arg0, (void *) arg1, (void *) arg3, 0);
}

/* m2c --context */
extern "C" s32 func_003D91BC__003D919C(s32, void *, void *, s32) __asm__("func_003D91BC");
extern "C" void func_003D919C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_003D91BC__003D919C((s32) arg0, (void *) arg1, (void *) arg3, 0);
}

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D91BC);

extern "C" void func_003D9278(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D9280);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D92B0);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D9864);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D9F68);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003DA044);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003DA318);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003DB064);

extern "C" int func_003DB154(void) {
    return 0;
}
