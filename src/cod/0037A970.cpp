#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0037A970", func_0037A970);

#ifdef NON_MATCHING
/* equivalent: eq 244/244 seeds, cover 0.99; arm 24/24 states, cover 0.99 */
extern "C" void func_0030AD58__0037D364(void *) __asm__("func_0030AD58");
extern "C" void func_003791E0__0037D364(s32, f32 *, f32 *, f32, f32) __asm__("func_003791E0");
extern "C" f32 func_0037DABC__0037D364(s32) __asm__("func_0037DABC");
extern "C" void *func_003A9CB8__0037D364(s32) __asm__("func_003A9CB8");
extern "C" void func_00411780__0037D364(M2C_UNK *, f32 *) __asm__("func_00411780");
extern "C" void func_00411938__0037D364(M2C_UNK *, f32 *) __asm__("func_00411938");
extern "C" void func_004141F0__0037D364(M2C_UNK *, f32 *, f32 *, f32) __asm__("func_004141F0");
extern "C" s32 D_005E2710__0037D364 __asm__("D_005E2710");

extern "C" void func_0037D364(void *arg0, s32 arg1, f32 fparg0) {
    u8 _sm2f[0x180] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    M2C_UNK &sp10 = *(M2C_UNK *)(_sm2f + 0x10);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    M2C_UNK &sp60 = *(M2C_UNK *)(_sm2f + 0x60);
    f32 &spA0 = *(f32 *)(_sm2f + 0xA0);
    f32 &spA4 = *(f32 *)(_sm2f + 0xA4);
    f32 &spA8 = *(f32 *)(_sm2f + 0xA8);
    f32 &spAC = *(f32 *)(_sm2f + 0xAC);
    f32 &spB0 = *(f32 *)(_sm2f + 0xB0);
    f32 &spB4 = *(f32 *)(_sm2f + 0xB4);
    f32 &spB8 = *(f32 *)(_sm2f + 0xB8);
    f32 &spBC = *(f32 *)(_sm2f + 0xBC);
    f32 &spC0 = *(f32 *)(_sm2f + 0xC0);
    f32 &spC4 = *(f32 *)(_sm2f + 0xC4);
    f32 &spC8 = *(f32 *)(_sm2f + 0xC8);
    f32 &spCC = *(f32 *)(_sm2f + 0xCC);
    f32 &spD0 = *(f32 *)(_sm2f + 0xD0);
    f32 &spD4 = *(f32 *)(_sm2f + 0xD4);
    f32 &spD8 = *(f32 *)(_sm2f + 0xD8);
    f32 &spDC = *(f32 *)(_sm2f + 0xDC);
    f32 &spE0 = *(f32 *)(_sm2f + 0xE0);
    f32 &spE4 = *(f32 *)(_sm2f + 0xE4);
    f32 &spE8 = *(f32 *)(_sm2f + 0xE8);
    f32 &spEC = *(f32 *)(_sm2f + 0xEC);
    f32 &spF0 = *(f32 *)(_sm2f + 0xF0);
    f32 &spF4 = *(f32 *)(_sm2f + 0xF4);
    f32 &spF8 = *(f32 *)(_sm2f + 0xF8);
    f32 &spFC = *(f32 *)(_sm2f + 0xFC);
    f32 &sp100 = *(f32 *)(_sm2f + 0x100);
    f32 &sp104 = *(f32 *)(_sm2f + 0x104);
    f32 &sp108 = *(f32 *)(_sm2f + 0x108);
    f32 &sp10C = *(f32 *)(_sm2f + 0x10C);
    f32 &sp110 = *(f32 *)(_sm2f + 0x110);
    f32 &sp114 = *(f32 *)(_sm2f + 0x114);
    f32 &sp118 = *(f32 *)(_sm2f + 0x118);
    f32 &sp11C = *(f32 *)(_sm2f + 0x11C);
    f32 &sp120 = *(f32 *)(_sm2f + 0x120);
    f32 &sp124 = *(f32 *)(_sm2f + 0x124);
    f32 &sp128 = *(f32 *)(_sm2f + 0x128);
    f32 &sp12C = *(f32 *)(_sm2f + 0x12C);
    f32 &sp130 = *(f32 *)(_sm2f + 0x130);
    f32 &sp140 = *(f32 *)(_sm2f + 0x140);
    f32 &sp150 = *(f32 *)(_sm2f + 0x150);
    M2C_UNK &sp160 = *(M2C_UNK *)(_sm2f + 0x160);
    f32 &sp164 = *(f32 *)(_sm2f + 0x164);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f20;
    s32 temp_3_2;
    u32 var_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;

    temp_2 = func_003A9CB8__0037D364(D_005E2710__0037D364);
    if (!(M2C_FIELD(temp_2, s32 *, 8) & 0x10000000)) {
        goto block_2;
    }
    func_0030AD58__0037D364(temp_2);
block_2:
    temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
    temp_f20 = M2C_FIELD(temp_2_2, f32 *, 0x30);
    sp0 = temp_f20;
    temp_2_3 = temp_2_2 + 0x30;
    sp4 = M2C_FIELD(temp_2_3, f32 *, 4);
    temp_f1 = M2C_FIELD(temp_2_3, f32 *, 8);
    sp8 = temp_f1;
    temp_f0 = -func_0037DABC__0037D364((s32)arg0);
    sp50 = -temp_f20;
    sp54 = temp_f0;
    sp58 = -temp_f1;
    func_00411780__0037D364(&sp10, &sp50);
    temp_f0_2 = M2C_FIELD(arg0, f32 *, 0xBC) * 10.0f;
    sp50 = temp_f0_2;
    M2C_FIELD(&sp50, f32 *, 4) = 1.0f;
    sp58 = temp_f0_2;
    func_00411938__0037D364(&sp60, &sp50);
#ifdef SM2_PORT
    sm2_port_vu0_lqc2(1, (char *)(long)(&sp60));
    sm2_port_vu0_lqc2(2, (char *)(long)(&sp60) + 0x10);
    sm2_port_vu0_lqc2(3, (char *)(long)(&sp60) + 0x20);
    sm2_port_vu0_lqc2(4, (char *)(long)(&sp60) + 0x30);
    sm2_port_vu0_lqc2(5, (char *)(long)(&sp10));
    sm2_port_vu0_lqc2(6, (char *)(long)(&sp10) + 0x10);
    sm2_port_vu0_lqc2(7, (char *)(long)(&sp10) + 0x20);
    sm2_port_vu0_lqc2(8, (char *)(long)(&sp10) + 0x30);
    sm2_port_vu0_op(0x4BE509BC); /* vmulax.xyzw $ACC, $vf1, $vf5x */
    sm2_port_vu0_op(0x4BE510BD); /* vmadday.xyzw $ACC, $vf2, $vf5y */
    sm2_port_vu0_op(0x4BE518BE); /* vmaddaz.xyzw $ACC, $vf3, $vf5z */
    sm2_port_vu0_op(0x4BE5224B); /* vmaddw.xyzw $vf9, $vf4, $vf5w */
    sm2_port_vu0_op(0x4BE609BC); /* vmulax.xyzw $ACC, $vf1, $vf6x */
    sm2_port_vu0_op(0x4BE610BD); /* vmadday.xyzw $ACC, $vf2, $vf6y */
    sm2_port_vu0_op(0x4BE618BE); /* vmaddaz.xyzw $ACC, $vf3, $vf6z */
    sm2_port_vu0_op(0x4BE6228B); /* vmaddw.xyzw $vf10, $vf4, $vf6w */
    sm2_port_vu0_op(0x4BE709BC); /* vmulax.xyzw $ACC, $vf1, $vf7x */
    sm2_port_vu0_op(0x4BE710BD); /* vmadday.xyzw $ACC, $vf2, $vf7y */
    sm2_port_vu0_op(0x4BE718BE); /* vmaddaz.xyzw $ACC, $vf3, $vf7z */
    sm2_port_vu0_op(0x4BE722CB); /* vmaddw.xyzw $vf11, $vf4, $vf7w */
    sm2_port_vu0_op(0x4BE809BC); /* vmulax.xyzw $ACC, $vf1, $vf8x */
    sm2_port_vu0_op(0x4BE810BD); /* vmadday.xyzw $ACC, $vf2, $vf8y */
    sm2_port_vu0_op(0x4BE818BE); /* vmaddaz.xyzw $ACC, $vf3, $vf8z */
    sm2_port_vu0_op(0x4BE8230B); /* vmaddw.xyzw $vf12, $vf4, $vf8w */
    sm2_port_vu0_sqc2(9, (char *)(long)(&sp120));
    sm2_port_vu0_sqc2(10, (char *)(long)(&sp120) + 0x10);
    sm2_port_vu0_sqc2(11, (char *)(long)(&sp120) + 0x20);
    sm2_port_vu0_sqc2(12, (char *)(long)(&sp120) + 0x30);
#else
    __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x10(%0)\n\tlqc2 $vf3, 0x20(%0)\n\tlqc2 $vf4, 0x30(%0)\n\tlqc2 $vf5, 0x0(%1)\n\tlqc2 $vf6, 0x10(%1)\n\tlqc2 $vf7, 0x20(%1)\n\tlqc2 $vf8, 0x30(%1)\n\tvmulax.xyzw $ACC, $vf1, $vf5x\n\tvmadday.xyzw $ACC, $vf2, $vf5y\n\tvmaddaz.xyzw $ACC, $vf3, $vf5z\n\tvmaddw.xyzw $vf9, $vf4, $vf5w\n\tvmulax.xyzw $ACC, $vf1, $vf6x\n\tvmadday.xyzw $ACC, $vf2, $vf6y\n\tvmaddaz.xyzw $ACC, $vf3, $vf6z\n\tvmaddw.xyzw $vf10, $vf4, $vf6w\n\tvmulax.xyzw $ACC, $vf1, $vf7x\n\tvmadday.xyzw $ACC, $vf2, $vf7y\n\tvmaddaz.xyzw $ACC, $vf3, $vf7z\n\tvmaddw.xyzw $vf11, $vf4, $vf7w\n\tvmulax.xyzw $ACC, $vf1, $vf8x\n\tvmadday.xyzw $ACC, $vf2, $vf8y\n\tvmaddaz.xyzw $ACC, $vf3, $vf8z\n\tvmaddw.xyzw $vf12, $vf4, $vf8w\n\tsqc2 $vf9, 0x0(%2)\n\tsqc2 $vf10, 0x10(%2)\n\tsqc2 $vf11, 0x20(%2)\n\tsqc2 $vf12, 0x30(%2)" :  : "r"(&sp60), "r"(&sp10), "r"(&sp120) : "memory");
#endif
    spE4 = sp124;
    spE8 = sp128;
    spE0 = sp120;
    spEC = sp12C;
    spF0 = sp130;
    spF4 = M2C_FIELD(&sp130, f32 *, 4);
    spF8 = M2C_FIELD(&sp130, f32 *, 8);
    sp100 = sp140;
    spFC = M2C_FIELD(&sp130, f32 *, 0xC);
    sp104 = M2C_FIELD(&sp140, f32 *, 4);
    sp108 = M2C_FIELD(&sp140, f32 *, 8);
    sp110 = sp150;
    sp10C = M2C_FIELD(&sp140, f32 *, 0xC);
    sp114 = M2C_FIELD(&sp150, f32 *, 4);
    sp118 = M2C_FIELD(&sp150, f32 *, 8);
    sp11C = M2C_FIELD(&sp150, f32 *, 0xC);
#ifdef SM2_PORT
    sm2_port_vu0_lqc2(1, (char *)(long)(arg1));
    sm2_port_vu0_lqc2(2, (char *)(long)(arg1) + 0x10);
    sm2_port_vu0_lqc2(3, (char *)(long)(arg1) + 0x20);
    sm2_port_vu0_lqc2(4, (char *)(long)(arg1) + 0x30);
    sm2_port_vu0_lqc2(5, (char *)(long)(&spE0));
    sm2_port_vu0_lqc2(6, (char *)(long)(&spE0) + 0x10);
    sm2_port_vu0_lqc2(7, (char *)(long)(&spE0) + 0x20);
    sm2_port_vu0_lqc2(8, (char *)(long)(&spE0) + 0x30);
    sm2_port_vu0_op(0x4BE509BC); /* vmulax.xyzw $ACC, $vf1, $vf5x */
    sm2_port_vu0_op(0x4BE510BD); /* vmadday.xyzw $ACC, $vf2, $vf5y */
    sm2_port_vu0_op(0x4BE518BE); /* vmaddaz.xyzw $ACC, $vf3, $vf5z */
    sm2_port_vu0_op(0x4BE5224B); /* vmaddw.xyzw $vf9, $vf4, $vf5w */
    sm2_port_vu0_op(0x4BE609BC); /* vmulax.xyzw $ACC, $vf1, $vf6x */
    sm2_port_vu0_op(0x4BE610BD); /* vmadday.xyzw $ACC, $vf2, $vf6y */
    sm2_port_vu0_op(0x4BE618BE); /* vmaddaz.xyzw $ACC, $vf3, $vf6z */
    sm2_port_vu0_op(0x4BE6228B); /* vmaddw.xyzw $vf10, $vf4, $vf6w */
    sm2_port_vu0_op(0x4BE709BC); /* vmulax.xyzw $ACC, $vf1, $vf7x */
    sm2_port_vu0_op(0x4BE710BD); /* vmadday.xyzw $ACC, $vf2, $vf7y */
    sm2_port_vu0_op(0x4BE718BE); /* vmaddaz.xyzw $ACC, $vf3, $vf7z */
    sm2_port_vu0_op(0x4BE722CB); /* vmaddw.xyzw $vf11, $vf4, $vf7w */
    sm2_port_vu0_op(0x4BE809BC); /* vmulax.xyzw $ACC, $vf1, $vf8x */
    sm2_port_vu0_op(0x4BE810BD); /* vmadday.xyzw $ACC, $vf2, $vf8y */
    sm2_port_vu0_op(0x4BE818BE); /* vmaddaz.xyzw $ACC, $vf3, $vf8z */
    sm2_port_vu0_op(0x4BE8230B); /* vmaddw.xyzw $vf12, $vf4, $vf8w */
    sm2_port_vu0_sqc2(9, (char *)(long)(&sp120));
    sm2_port_vu0_sqc2(10, (char *)(long)(&sp120) + 0x10);
    sm2_port_vu0_sqc2(11, (char *)(long)(&sp120) + 0x20);
    sm2_port_vu0_sqc2(12, (char *)(long)(&sp120) + 0x30);
#else
    __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x10(%0)\n\tlqc2 $vf3, 0x20(%0)\n\tlqc2 $vf4, 0x30(%0)\n\tlqc2 $vf5, 0x0(%1)\n\tlqc2 $vf6, 0x10(%1)\n\tlqc2 $vf7, 0x20(%1)\n\tlqc2 $vf8, 0x30(%1)\n\tvmulax.xyzw $ACC, $vf1, $vf5x\n\tvmadday.xyzw $ACC, $vf2, $vf5y\n\tvmaddaz.xyzw $ACC, $vf3, $vf5z\n\tvmaddw.xyzw $vf9, $vf4, $vf5w\n\tvmulax.xyzw $ACC, $vf1, $vf6x\n\tvmadday.xyzw $ACC, $vf2, $vf6y\n\tvmaddaz.xyzw $ACC, $vf3, $vf6z\n\tvmaddw.xyzw $vf10, $vf4, $vf6w\n\tvmulax.xyzw $ACC, $vf1, $vf7x\n\tvmadday.xyzw $ACC, $vf2, $vf7y\n\tvmaddaz.xyzw $ACC, $vf3, $vf7z\n\tvmaddw.xyzw $vf11, $vf4, $vf7w\n\tvmulax.xyzw $ACC, $vf1, $vf8x\n\tvmadday.xyzw $ACC, $vf2, $vf8y\n\tvmaddaz.xyzw $ACC, $vf3, $vf8z\n\tvmaddw.xyzw $vf12, $vf4, $vf8w\n\tsqc2 $vf9, 0x0(%2)\n\tsqc2 $vf10, 0x10(%2)\n\tsqc2 $vf11, 0x20(%2)\n\tsqc2 $vf12, 0x30(%2)" :  : "r"(arg1), "r"(&spE0), "r"(&sp120) : "memory");
#endif
    spA0 = sp120;
    var_16 = 0;
    spA4 = sp124;
    spA8 = sp128;
    spAC = sp12C;
    spB0 = sp130;
    spB4 = M2C_FIELD(&sp130, f32 *, 4);
    spB8 = M2C_FIELD(&sp130, f32 *, 8);
    spC0 = sp140;
    spBC = M2C_FIELD(&sp130, f32 *, 0xC);
    spC4 = M2C_FIELD(&sp140, f32 *, 4);
    spC8 = M2C_FIELD(&sp140, f32 *, 8);
    spD0 = sp150;
    spCC = M2C_FIELD(&sp140, f32 *, 0xC);
    spD4 = M2C_FIELD(&sp150, f32 *, 4);
    spD8 = M2C_FIELD(&sp150, f32 *, 8);
    spDC = M2C_FIELD(&sp150, f32 *, 0xC);
    func_004141F0__0037D364(&sp160, &sp164, &sp150, fparg0);
    temp_3 = arg0 + 8;
    if (((s32) (M2C_FIELD(temp_3, s32 *, 4) - M2C_FIELD(arg0, s32 *, 8)) >> 2) == 0) {
        goto block_5;
    }
loop_4:
    temp_3_2 = var_16 * 4;
    var_16 += 1;
    sp50 = sp0;
    sp54 = sp4;
    sp58 = sp8;
    func_003791E0__0037D364(*(s32 *)(M2C_FIELD(arg0, s32 *, 8) + temp_3_2), &spA0, &sp50, 1.0f / M2C_FIELD(arg0, f32 *, 0xBC), sp164);
    if (var_16 < (u32) ((s32) (M2C_FIELD(temp_3, s32 *, 4) - M2C_FIELD(arg0, s32 *, 8)) >> 2)) {
        goto loop_4;
    }
block_5:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0037A970", func_0037D364);
#endif

#ifdef NON_MATCHING
/* eq 261/261 (0.97), arm 24/24 (0.89) */
extern s32 D_005E20F4__0037D728 __asm__("D_005E20F4");
extern "C" void func_0037967C__0037D728(s32, s32) __asm__("func_0037967C");
extern "C" s32 func_003C7EA0__0037D728(s32) __asm__("func_003C7EA0");
extern "C" s32 func_00139810__0037D728(s32) __asm__("func_00139810");
extern "C" s32 func_0058BAD8__0037D728(s32, s32, s32) __asm__("func_0058BAD8");
extern "C" void func_003C7EF0__0037D728(s32, s32) __asm__("func_003C7EF0");
extern "C" void func_001395AC__0037D728(s32, s32) __asm__("func_001395AC");

extern "C" void func_0037D728(s32 a0, s32 a1) {
    if (*(s32*)(a1 + 0x1C) == 0xA) {
        func_0037967C__0037D728(a1, 0x65);
    } else {
        func_0037967C__0037D728(a1, D_005E20F4__0037D728);
        D_005E20F4__0037D728++;
        if (D_005E20F4__0037D728 >= 0x65) {
            D_005E20F4__0037D728 = 0;
        }
    }
    s32 vec = a0 + 8;
    s32 end = *(s32*)(vec + 4);
    if (end != *(s32*)(vec + 0xC)) {
        if (end != 0) {
            *(s32*)end = a1;
        }
        *(s32*)(vec + 4) = *(s32*)(vec + 4) + 4;
        return;
    }
    s32 old_begin = *(s32*)(vec + 0);
    s32 old_len = (end - old_begin) >> 2;
    s32 add = (old_len != 0) ? old_len : 1;
    s32 new_cap = old_len + add;
    s32 new_bytes = new_cap << 2;
    s32 new_buf = 0;
    if (new_cap != 0) {
        if ((u32)new_bytes < 0x81U) {
            new_buf = func_00139810__0037D728(new_bytes);
        } else {
            new_buf = func_003C7EA0__0037D728(new_bytes);
        }
    }
    s32 cur_begin = *(s32*)(vec + 0);
    s32 dst = new_buf;
    if (end != cur_begin) {
        s32 copy_bytes = end - cur_begin;
        dst = func_0058BAD8__0037D728(new_buf, cur_begin, copy_bytes) + copy_bytes;
    }
    *(s32*)dst = a1;
    dst += 4;
    s32 old_cap_bytes = ((*(s32*)(vec + 0xC) - *(s32*)(vec + 0)) >> 2) << 2;
    if (*(s32*)(vec + 0) != 0) {
        if ((u32)old_cap_bytes < 0x81U) {
            func_001395AC__0037D728(*(s32*)(vec + 0), old_cap_bytes);
        } else {
            func_003C7EF0__0037D728(*(s32*)(vec + 0), old_cap_bytes);
        }
    }
    *(s32*)(vec + 0) = new_buf;
    *(s32*)(vec + 0xC) = new_buf + new_bytes;
    *(s32*)(vec + 4) = dst;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0037A970", func_0037D728);
#endif

extern "C" void *func_0058BAD8__0037D8F4(void *, const void *, u32) __asm__("func_0058BAD8");
static inline s32 *copy_0037D8F4(s32 *first, s32 *last, s32 *res) {
    if (last != first) func_0058BAD8__0037D8F4(res, first, (char *)last - (char *)first);
    return res + (last - first);
}
struct V_0037D8F4 { s32 *start, *finish, *eos;
  s32 *erase(s32 *pos) { if (pos + 1 != finish) copy_0037D8F4(pos + 1, finish, pos); --finish; return pos; } };
struct O_0037D8F4 { s32 a, b; V_0037D8F4 v; };
extern "C" void func_0037D8F4(O_0037D8F4 *o, s32 x) {
    s32 *e = o->v.finish;
    for (s32 *p = o->v.start; p < e; ++p) {
        if (x == *p) { o->v.erase(p); return; }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0037D974(...);
extern "C" u32 D_006555F8__0037D974 __asm__("D_006555F8");
extern "C" u32 D_006555FC__0037D974 __asm__("D_006555FC");
extern "C" u32 D_00655600__0037D974 __asm__("D_00655600");
extern "C" u32 D_00655604__0037D974 __asm__("D_00655604");
extern "C" u32 D_00655608__0037D974 __asm__("D_00655608");
extern "C" u32 D_0065560C__0037D974 __asm__("D_0065560C");

extern "C" void func_0037D974(int param_1) {
  u32 uVar1;
  u32 uVar2;
  
  uVar2 = D_00655600__0037D974;
  uVar1 = D_006555FC__0037D974;
  *(u32 *)(param_1 + 0xd4) = D_006555F8__0037D974;
  *(u32 *)(param_1 + 200) = uVar2;
  *(u32 *)(param_1 + 0xd8) = uVar1;
  uVar1 = D_00655604__0037D974;
  *(u32 *)(param_1 + 0xc4) = uVar2;
  *(u32 *)(param_1 + 0xdc) = uVar1;
  *(u32 *)(param_1 + 0xe0) = D_00655608__0037D974;
  *(u32 *)(param_1 + 0xcc) = D_0065560C__0037D974;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0037A970", func_0037D974);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0037D9F4(...);
extern "C" u32 D_00655610__0037D9F4 __asm__("D_00655610");
extern "C" u32 D_00655614__0037D9F4 __asm__("D_00655614");
extern "C" u32 D_00655618__0037D9F4 __asm__("D_00655618");
extern "C" u32 D_0065561C__0037D9F4 __asm__("D_0065561C");
extern "C" u32 D_00655620__0037D9F4 __asm__("D_00655620");
extern "C" u32 D_00655624__0037D9F4 __asm__("D_00655624");

extern "C" void func_0037D9F4(int param_1) {
  u32 uVar1;
  u32 uVar2;
  
  uVar2 = D_00655618__0037D9F4;
  uVar1 = D_00655614__0037D9F4;
  *(u32 *)(param_1 + 0xd4) = D_00655610__0037D9F4;
  *(u32 *)(param_1 + 0xcc) = uVar2;
  *(u32 *)(param_1 + 0xd8) = uVar1;
  uVar1 = D_0065561C__0037D9F4;
  *(u32 *)(param_1 + 0xc4) = uVar2;
  *(u32 *)(param_1 + 0xdc) = uVar1;
  *(u32 *)(param_1 + 0xe0) = D_00655620__0037D9F4;
  *(u32 *)(param_1 + 200) = D_00655624__0037D9F4;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0037A970", func_0037D9F4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 D_00655630__0037DA74 __asm__("D_00655630");

extern "C" void func_0037DA74(void *arg0) {
    f32 sp0;
    f32 sp4;

    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, f32 *, 0xE4) = 501.0f;
    M2C_FIELD(arg0, f32 *, 0xE8) = 351.0f;
    M2C_FIELD(arg0, f32 *, 0xD0) = (f32) D_00655630__0037DA74;
    sp0 = 501.0f;
    sp4 = 351.0f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0037A970", func_0037DA74);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_003A9CB8__0037DABC(void *) __asm__("func_003A9CB8");
extern "C" f32 func_003FBF60__0037DABC(void *) __asm__("func_003FBF60");
extern "C" void *func_003108AC__0037DABC(s32) __asm__("func_003108AC");
extern "C" void *volatile D_005E2710__0037DABC __asm__("D_005E2710");

extern "C" f32 func_0037DABC(void) {
    void *p = func_003108AC__0037DABC(func_003A9CB8__0037DABC(D_005E2710__0037DABC));
    if (p != 0) return func_003FBF60__0037DABC(p);
    return 0.0f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0037A970", func_0037DABC);
#endif

/* m2c --context */
extern "C" s32 func_004326D8__0037DB00(s32, s32) __asm__("func_004326D8");
extern "C" void *D_00608314__0037DB00 __asm__("D_00608314");
extern "C" s32 D_00608940__0037DB00 __asm__("D_00608940");

extern "C" s32 func_0037DB00() {
    if (!(func_004326D8__0037DB00(D_00608940__0037DB00, 0x83) != 0)) {
        return M2C_FIELD(M2C_FIELD(D_00608314__0037DB00, void **, 0x138), s32 *, 0x774);
    }
    return 1;
    return M2C_FIELD(M2C_FIELD(D_00608314__0037DB00, void **, 0x138), s32 *, 0x774);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0037A970", D_00655630);
