#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0025D02C);

extern "C" s32 func_0025D384(s32, void *arg1) {
    if ((arg1 == NULL) || (M2C_FIELD(arg1, s8 *, 0x60) == 0)) {
        return 0;
    }
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0025D3A8);

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0025E848);

INCLUDE_RODATA("asm/nonmatchings/cod/0025D02C", D_0064113C);

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0025F398);

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0025F83C);

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0025F8FC);

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0025FA18);

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0025FB1C);

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0025FD94);

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0025FF20);

extern "C" void **func_0013E0E4__0026033C() __asm__("func_0013E0E4");

extern "C" void func_0026033C(s32, s32 arg1) {
    M2C_UNK (*temp_6)(void *, s32);
    void **temp_2;
    void *temp_3;

    temp_2 = func_0013E0E4__0026033C();
    temp_3 = *temp_2;
    temp_6 = M2C_FIELD(temp_3, M2C_UNK (**)(void *, s32), 0x474);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x470), arg1);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0025D02C", D_00641198);

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_00260378);

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_00260638);

struct E002606F8 { char pad[0x14]; s32 x14; s32 x18; };
extern "C" s32 func_00260638__002606F8(void *, void *, s32 *) __asm__("func_00260638");
extern "C" s32 func_00304E0C__002606F8(s32, void *, s32, s32, s32) __asm__("func_00304E0C");
extern "C" void func_003B239C__002606F8(void *) __asm__("func_003B239C");
extern "C" E002606F8 *func_00419D04__002606F8(s32 *) __asm__("func_00419D04");
static inline s32 fb_002606F8(char *o, void *sp) {
    char *vt = *(char **)o;
    return func_00304E0C__002606F8((**(s32 (**)(char *))(vt + 0x254))(o + *(s16 *)(vt + 0x250)), sp, -1, 0, 0);
}
extern "C" s32 func_002606F8(char *o, s32 *out) {
    s64 sp[4];
    s32 id;
    func_003B239C__002606F8(sp);
    if (func_00260638__002606F8(o, sp, &id) == 0) return 0;
    if (out != 0) *out = id;
    char *vt = *(char **)o;
    s32 h = (**(s32 (**)(char *, s32))(vt + 0x48C))(o + *(s16 *)(vt + 0x488), id);
    E002606F8 *e = func_00419D04__002606F8(&h);
    if (e != 0) { if (e->x14 != 0) return e->x14; if (e->x18 != 0) return e->x18; } return fb_002606F8(o, sp);
    
}

/* m2c --context */
extern "C" s32 func_0013E0E4__002607C4(void *) __asm__("func_0013E0E4");
extern "C" s32 func_002606F8__002607C4(void *, void *) __asm__("func_002606F8");
extern "C" s32 func_002607C4(void *arg0) {
    s32 temp_2;
    s32 var_3;

    temp_2 = func_002606F8__002607C4(func_0013E0E4__002607C4(arg0), NULL);
    var_3 = 0;
    if (temp_2 != 0) {
        var_3 = (M2C_FIELD(temp_2, u8 *, 0x36) & 3) != 0;
    }
    return var_3;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
extern "C" s32 func_0013E0E4__00260804(void *) __asm__("func_0013E0E4");
extern "C" s32 func_00256BE4__00260804(void *) __asm__("func_00256BE4");
extern "C" void *func_002606F8__00260804(s32, M2C_UNK) __asm__("func_002606F8");
extern "C" f32 func_00304514__00260804(void *) __asm__("func_00304514");

extern "C" f32 func_00260804(void *arg0, s32 *arg1, f32 fparg0) {
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f20;
    u8 temp_3_2;
    void *temp_2;
    void *temp_3;

    var_f20 = fparg0;
    if (arg1 != NULL) {
        *arg1 = 0;
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x150);
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x21C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x218)) != 0) {
        var_f0_2 = M2C_FIELD(arg0, f32 *, 0x74C);
        goto block_6;
    }
    if (func_00256BE4__00260804(arg0) != 0) {
        var_f0_2 = M2C_FIELD(arg0, f32 *, 0x6E4);
block_6:
        var_f20 *= var_f0_2;
    }
    temp_2 = func_002606F8__00260804(func_0013E0E4__00260804(arg0), 0);
    var_f0 = var_f20;
    if (temp_2 != NULL) {
        temp_3_2 = M2C_FIELD(temp_2, u8 *, 0x36);
        if (temp_3_2 & 3) {
            var_f20 = 0.017453292f * M2C_FIELD(arg0, f32 *, 0x1C74);
            if (temp_3_2 & 8) {
                var_f20 = func_00304514__00260804(temp_2);
            }
            if ((arg1 != NULL) && (var_f20 < 2.3561945f)) {
                *arg1 = 1;
            }
            var_f0 = var_f20;
        }
    }
    return var_f0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_00260804);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_002608FC);

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_00260DC8);

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0026101C);

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_00261458);

extern "C" M2C_UNK func_00140DE4();

extern "C" void func_00261680(void) {
    func_00140DE4();
}

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0026169C);

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_00261C4C);
