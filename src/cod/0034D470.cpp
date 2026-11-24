#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0034D470", func_0034D470);

INCLUDE_ASM("asm/nonmatchings/cod/0034D470", func_0034D988);

INCLUDE_ASM("asm/nonmatchings/cod/0034D470", func_0034DB68);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651EE8);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651EF0);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651EF8);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651F00);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651F08);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651F18);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651F20);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651F28);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651F30);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651F38);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651F48);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651F50);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651F58);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651F60);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651F68);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651F70);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651F78);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651F80);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651F88);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651F90);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651F98);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651FA8);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651FB8);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651FC8);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651FD0);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651FD8);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651FE0);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651FF0);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651FF8);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00652000);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00652008);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00652010);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00652018);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00652020);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00652028);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00652030);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00652038);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00652048);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00652050);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00652060);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
extern "C" s32 func_00352E54__0034DE78(M2C_UNK *) __asm__("func_00352E54");
extern "C" void func_00457DD0__0034DE78(s32 *, M2C_UNK) __asm__("func_00457DD0");
extern "C" void func_00511BC0__0034DE78(s32, s32, void *, M2C_UNK *, M2C_UNK, f32, f32) __asm__("func_00511BC0");
extern "C" M2C_UNK D_005E20A8__0034DE78 __asm__("D_005E20A8");

extern "C" f32 func_0034DE78(s32 *arg0, s32 arg1, f32 fparg0) {
    s32 sp[1];
    M2C_UNK sp4;
    f32 var_f1;
    f32 var_f20;

    if (arg1 != 7) {
        func_00511BC0__0034DE78(func_00352E54__0034DE78(&D_005E20A8__0034DE78), *arg0, sp, &sp4, 1, fparg0, fparg0);
        var_f1 = (f32) (*(s32 *)((u8 *)sp + 0x0));
        if ((*(s32 *)((u8 *)sp + 0x0)) < 0) {
            var_f1 += 4294967296.0f;
        }
        var_f20 = var_f1;
    } else {
        var_f20 = 0.0f;
    }
    func_00457DD0__0034DE78(arg0, 2);
    return var_f20;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034D470", func_0034DE78);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0034D470", func_0034DF14);

INCLUDE_ASM("asm/nonmatchings/cod/0034D470", func_0034DFF8);

struct V_34E098B { char pad[76]; };
struct V_34E098 : V_34E098B { virtual void _v0();virtual void _v1();virtual void _v2();virtual void _v3();virtual void _v4();virtual void _v5();virtual void _v6();virtual void _v7();virtual void _v8();virtual void _v9();virtual void _v10();virtual void _v11();virtual void _v12();virtual void _v13();virtual void _v14();virtual void _v15();virtual void _v16();virtual void _v17();virtual void _v18();virtual void _v19();virtual void _v20();virtual void _v21();virtual void _v22();virtual void _v23();virtual void _v24();virtual void _v25();virtual void _v26();virtual void _v27();virtual void _v28();virtual void _v29();virtual void _v30();virtual void _v31();virtual void _v32();virtual void _v33();virtual void _v34();virtual void _v35();virtual void _v36();virtual void _v37();virtual void _v38();virtual void _v39();virtual void _v40();virtual void _v41();virtual void _v42();virtual void _v43();virtual void _v44();virtual void _v45();virtual void _v46();virtual void _v47();virtual void _v48();virtual void _v49();virtual void _v50();virtual void _v51();virtual void _v52();virtual void _v53();virtual void _v54();virtual void _v55();virtual void _v56();virtual void _v57();virtual void _v58();virtual void _v59();virtual void _v60();virtual void _v61();virtual void _v62();virtual void _v63();virtual void _v64(); virtual void f(s32, s32); };
struct S_34E098 : V_34E098 { char p0[0xA5-0x50]; s8 a5; char p1[0xC8-0xA6]; s32 c8; char p2[0xD8-0xCC]; s32 d8, dc; char p3[4]; s8 e4; };
static inline s32 x_34E098(bool b, S_34E098 *s) { return b ? s->d8 : 0; }
static inline s32 y_34E098(bool b, S_34E098 *s) { return b ? s->dc : s->c8; }
extern "C" void func_0034E098(S_34E098 *s) {
    if (s->a5) { bool b = s->e4 != 0; s32 x = x_34E098(b, s); s32 y = y_34E098(b, s); s->f(x, y); }
}
