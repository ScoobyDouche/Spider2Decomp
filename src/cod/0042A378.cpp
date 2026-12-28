#include "common.h"
#include "m2c_macros.h"

extern "C" void func_004288D8__0042A378(void *, s32) __asm__("func_004288D8");
extern "C" void func_0056AB90__0042A378(void *) __asm__("func_0056AB90");

extern "C" void func_0042A378(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x1A40) = arg2;
    func_004288D8__0042A378(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x1A44) = 0;
    M2C_FIELD(arg0, f32 *, 0x1A48) = 0.15f;
    func_0056AB90__0042A378(arg0);
}

extern "C" M2C_UNK func_00425E4C(s32);
extern "C" M2C_UNK func_00426244(s32);
extern "C" M2C_UNK func_0056B0B8();

extern "C" void func_0042A3BC(s32 arg0) {
    s32 temp_16;

    temp_16 = arg0 + 0x480;
    func_0056B0B8();
    func_00425E4C(temp_16);
    func_00426244(temp_16);
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" u8 *D_005E2710__0042A3F0 __asm__("D_005E2710");
extern "C" f32 D_00607470__0042A3F0 __asm__("D_00607470");
extern "C" f32 D_00667E40__0042A3F0 __asm__("D_00667E40");
extern "C" void func_0056B380__0042A3F0(void *) __asm__("func_0056B380");
extern "C" void func_0055D94C__0042A3F0(void *, f32) __asm__("func_0055D94C");
extern "C" u8 *func_0040FCB8__0042A3F0(void *) __asm__("func_0040FCB8");
extern "C" u8 *func_0030B618__0042A3F0(void *) __asm__("func_0030B618");
extern "C" void func_00301C50__0042A3F0(void *, void *) __asm__("func_00301C50");

extern "C" void func_0042A3F0(void *arg0)
{
    u8 *self = (u8 *)arg0;
    u8 *obj;
    u8 *vt;
    u8 *entry;
    u8 *data;
    u8 *target;
    u8 *settings;
    u8 *global;
    u8 *context;
    u8 *cursor;
    u8 *item;
    u8 *result;
    u8 *component;
    u8 *list;
    f32 position[3];
    f32 value;
    f32 scale;
    f32 factor;
    s32 mode;
    s32 flag;
    s32 active;
    s32 i;

    func_0056B380__0042A3F0(self);
    obj = *(u8 **)(self + 0xFC0);

    i = 0;
    do {
        vt = *(u8 **)obj;
        list = *(u8 **)(self + 0x28);
        entry = *(u8 **)(list + i * 4);
        data = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
            (obj + *(s16 *)(vt + 0x230));

        position[0] = *(f32 *)(data + 0x68);
        position[1] = *(f32 *)(data + 0x6C);
        position[2] = *(f32 *)(data + 0x70);
        *(f32 *)(entry + 0x98) = position[0];
        *(f32 *)(entry + 0x9C) = position[1];
        *(f32 *)(entry + 0xA0) = position[2];

        vt = *(u8 **)obj;
        data = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
            (obj + *(s16 *)(vt + 0x230));

        value = 0.0f;
        if ((*(s32 *)(data + 0x0C) & 4) != 0) {
            vt = *(u8 **)obj;
            data = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
                (obj + *(s16 *)(vt + 0x230));

            if (*(f32 *)(data + 0x98) <= 0.0f) {
                vt = *(u8 **)obj;
                data = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
                    (obj + *(s16 *)(vt + 0x230));

                if (0.0f < *(f32 *)(data + 0xCC))
                    value = *(f32 *)(data + 0xC8);
                else
                    value = *(f32 *)(data + 0xC4);
            }
        }

        ++i;
        *(f32 *)(entry + 0xF4) = value;
    } while (i < 10);

    vt = *(u8 **)obj;
    target = *(u8 **)(self + 0x440);

    if (((s32 (*)(void *))*(u32 *)(vt + 0x1FC))
            (obj + *(s16 *)(vt + 0x1F8)) != 0) {
        vt = *(u8 **)obj;
        settings = ((u8 *(*)(void *))*(u32 *)(vt + 0x204))
            (obj + *(s16 *)(vt + 0x200));

        mode = *(s32 *)(settings + 0x2C);
        switch (mode) {
        case 0:
            flag = *(s32 *)(settings + 0x30);
            global = D_005E2710__0042A3F0;
            scale = *(f32 *)(global + 0x1A4) *
                    *(f32 *)(global + 0x1A8);
            scale = scale * *(f32 *)(global + 0x1AC);
            if (flag != 0 && flag != 2)
                scale = scale * *(f32 *)(settings + 0x10);
            break;

        case 1:
            scale = *(f32 *)(settings + 0x0C);
            flag = *(s32 *)(settings + 0x30);
            if (flag != 0 && flag != 2)
                scale = scale * *(f32 *)(settings + 0x10);
            break;

        case 2:
            factor = *(f32 *)(settings + 0x0C);
            global = D_005E2710__0042A3F0;
            flag = *(s32 *)(settings + 0x30);
            scale = *(f32 *)(global + 0x1A4) *
                    *(f32 *)(global + 0x1A8);
            scale = scale * *(f32 *)(global + 0x1AC);
            scale = scale * factor;
            if (flag != 0 && flag != 2)
                scale = scale * *(f32 *)(settings + 0x10);
            break;

        default:
            flag = *(s32 *)(settings + 0x30);
            scale = D_00667E40__0042A3F0;
            if (flag != 0 && flag != 2)
                scale = *(f32 *)(settings + 0x10);
            break;
        }
    } else {
        global = D_005E2710__0042A3F0;
        scale = *(f32 *)(global + 0x1A4) *
                *(f32 *)(global + 0x1A8);
        scale = scale * *(f32 *)(global + 0x1AC);
    }

    list = self + 0x30;
    func_0055D94C__0042A3F0(target, scale);

    active = 0;
    vt = *(u8 **)obj;
    context = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
        (obj + *(s16 *)(vt + 0x230));

    cursor = context + 0xEC;
    i = 4;
    do {
        item = *(u8 *volatile *)cursor;
        if (item != 0) {
            component = *(u8 *volatile *)(item + 0x20);
            active = 1;
            if (component != 0) {
                result = func_0040FCB8__0042A3F0(item);
                if (result == 0) {
                    component = *(u8 *volatile *)(item + 0x20);
                    goto clear_component;
                }

                if ((*(volatile s32 *)(result + 0x08) & 0x200) != 0) {
                    component = *(u8 *volatile *)(item + 0x20);
                    goto clear_component;
                }

                if ((*(volatile s32 *)(result + 0x04) & 0x8000) == 0) {
                    component = *(u8 *volatile *)(item + 0x20);
                    goto set_component;
                }

                result = func_0030B618__0042A3F0(result);
                flag = *(volatile s32 *)(result + 0x08) & 0x200;
                component = *(u8 *volatile *)(item + 0x20);
                if (flag != 0)
                    goto clear_component;

            set_component:
                *(f32 *)(component + 0x34) = D_00607470__0042A3F0;
                goto process_item;

            clear_component:
                *(s32 *)(component + 0x34) = 0;
            }

        process_item:
            func_00301C50__0042A3F0(item, context);
        }
        --i;
        cursor += 4;
    } while (i >= 0);

    i = 0;
    do {
        cursor = *(u8 *volatile *)(list + 0x28);
        entry = *(u8 **)(cursor + i * 4);
        ++i;
        if (entry != 0) {
            flag = *(s32 *)(entry + 0x24);
            if (active != 0)
                flag |= 0x200;
            else
                flag &= -0x201;
            *(s32 *)(entry + 0x24) = flag;
        }
    } while (i < 10);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042A3F0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* m2c --context */
extern "C" void func_00425E4C__0042A7A4(void *) __asm__("func_00425E4C");
extern "C" void func_00426228__0042A7A4(void *, f32) __asm__("func_00426228");
extern "C" void func_00426244__0042A7A4(void *) __asm__("func_00426244");
extern "C" void func_0056B0B8__0042A7A4(void *) __asm__("func_0056B0B8");
extern "C" void func_0056B1C0__0042A7A4(void *, f32) __asm__("func_0056B1C0");
extern "C" void func_0042A7A4(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f2;
    void *var_16;

    func_0056B1C0__0042A7A4(arg0, fparg0);
    func_0056B0B8__0042A7A4(arg0);
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x1A44);
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x1A48);
    if (temp_f0 < temp_f2) {
        temp_f0_2 = temp_f0 + fparg0;
        var_16 = arg0 + 0x480;
        M2C_FIELD(arg0, f32 *, 0x1A44) = temp_f0_2;
        func_00426228__0042A7A4(var_16, EE_MINS(temp_f0_2 / temp_f2, 1.0f));
    } else {
        var_16 = arg0 + 0x480;
        func_00425E4C__0042A7A4(var_16);
    }
    func_00426244__0042A7A4(var_16);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042A7A4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0042A844(...);

extern "C" void func_0042A844(int param_1,float *param_2,s32 param_3) {
  int iVar1;
  int iVar2;
  
  if (param_3 == 0) {
    iVar2 = **(int **)(param_1 + 0x28);
    *(float *)(iVar2 + 0x30) = *(float *)(iVar2 + 0x30) + *param_2;
    *(float *)(iVar2 + 0x34) = *(float *)(iVar2 + 0x34) + param_2[1];
    *(float *)(iVar2 + 0x38) = *(float *)(iVar2 + 0x38) + param_2[2];
    return;
  }
  iVar2 = 0;
  do {
    iVar1 = iVar2 * 4;
    iVar2 = iVar2 + 1;
    iVar1 = *(int *)(*(int *)(param_1 + 0x28) + iVar1);
    *(float *)(iVar1 + 0x30) = *(float *)(iVar1 + 0x30) + *param_2;
    *(float *)(iVar1 + 0x34) = *(float *)(iVar1 + 0x34) + param_2[1];
    *(float *)(iVar1 + 0x38) = *(float *)(iVar1 + 0x38) + param_2[2];
  } while (iVar2 < 10);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042A844);
#endif

extern "C" void func_0042A8E8(void) {
}

extern "C" void func_0042A8F0(void *arg0, void *arg1, void *arg2, f32 fparg0) {
    void *temp_2;

    temp_2 = arg0 + 0xC;
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18) = fparg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0042A92C(void *arg0, s32 arg1) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z, w; } spv10 __attribute__((aligned(16)));   /* lqc2/sqc2: 16 bytes */
    struct { f32 x, y, z, w; } spv20 __attribute__((aligned(16)));   /* lqc2/sqc2: 16 bytes */
    struct { f32 x, y, z, w; } spv30 __attribute__((aligned(16)));   /* lqc2/sqc2: 16 bytes */
    void *temp_2;
    void *temp_2_2;
    void *temp_3;

    spv10.x = M2C_FIELD(arg0, f32 *, 0);
    spv10.y = M2C_FIELD(arg0, f32 *, 4);
    spv10.z = M2C_FIELD(arg0, f32 *, 8);
#ifdef SM2_PORT
    sm2_port_vu0_lqc2(1, (char *)(long)(arg1));
    sm2_port_vu0_lqc2(2, (char *)(long)(arg1) + 0x10);
    sm2_port_vu0_lqc2(3, (char *)(long)(arg1) + 0x20);
    sm2_port_vu0_lqc2(4, (char *)(long)(arg1) + 0x30);
    sm2_port_vu0_lqc2(5, (char *)(long)(&spv10.x));
    sm2_port_vu0_op(0x4BC509BC); /* vmulax.xyz $ACC, $vf1, $vf5x */
    sm2_port_vu0_op(0x4BC510BD); /* vmadday.xyz $ACC, $vf2, $vf5y */
    sm2_port_vu0_op(0x4BC51A4A); /* vmaddz.xyz $vf9, $vf3, $vf5z */
    sm2_port_vu0_op(0x4BC44A68); /* vadd.xyz $vf9, $vf9, $vf4 */
    sm2_port_vu0_sqc2(9, (char *)(long)(&spv20.x));
#else
    __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x10(%0)\n\tlqc2 $vf3, 0x20(%0)\n\tlqc2 $vf4, 0x30(%0)\n\tlqc2 $vf5, 0x0(%1)\n\tvmulax.xyz $ACC, $vf1, $vf5x\n\tvmadday.xyz $ACC, $vf2, $vf5y\n\tvmaddz.xyz $vf9, $vf3, $vf5z\n\tvadd.xyz $vf9, $vf9, $vf4\n\tsqc2 $vf9, 0x0(%2)" :  : "r"(arg1), "r"(&spv10.x), "r"(&spv20.x) : "memory");
#endif
    temp_2 = arg0 + 0x1C;
    temp_3 = arg0 + 0xC;
    M2C_FIELD(arg0, f32 *, 0x1C) = spv20.x;
    spv0.x = spv20.x;
    spv0.y = spv20.y;
    spv0.z = spv20.z;
    M2C_FIELD(temp_2, f32 *, 4) = spv20.y;
    M2C_FIELD(temp_2, f32 *, 8) = spv20.z;
    spv10.x = M2C_FIELD(arg0, f32 *, 0xC);
    spv10.y = M2C_FIELD(temp_3, f32 *, 4);
    spv10.z = M2C_FIELD(temp_3, f32 *, 8);
#ifdef SM2_PORT
    sm2_port_vu0_lqc2(1, (char *)(long)(arg1));
    sm2_port_vu0_lqc2(2, (char *)(long)(arg1) + 0x10);
    sm2_port_vu0_lqc2(3, (char *)(long)(arg1) + 0x20);
    sm2_port_vu0_lqc2(4, (char *)(long)(arg1) + 0x30);
    sm2_port_vu0_lqc2(5, (char *)(long)(&spv10.x));
    sm2_port_vu0_op(0x4BC509BC); /* vmulax.xyz $ACC, $vf1, $vf5x */
    sm2_port_vu0_op(0x4BC510BD); /* vmadday.xyz $ACC, $vf2, $vf5y */
    sm2_port_vu0_op(0x4BC51A4A); /* vmaddz.xyz $vf9, $vf3, $vf5z */
    sm2_port_vu0_op(0x4BC44A68); /* vadd.xyz $vf9, $vf9, $vf4 */
    sm2_port_vu0_sqc2(9, (char *)(long)(&spv30.x));
#else
    __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x10(%0)\n\tlqc2 $vf3, 0x20(%0)\n\tlqc2 $vf4, 0x30(%0)\n\tlqc2 $vf5, 0x0(%1)\n\tvmulax.xyz $ACC, $vf1, $vf5x\n\tvmadday.xyz $ACC, $vf2, $vf5y\n\tvmaddz.xyz $vf9, $vf3, $vf5z\n\tvadd.xyz $vf9, $vf9, $vf4\n\tsqc2 $vf9, 0x0(%2)" :  : "r"(arg1), "r"(&spv10.x), "r"(&spv30.x) : "memory");
#endif
    temp_2_2 = arg0 + 0x28;
    M2C_FIELD(arg0, f32 *, 0x28) = spv30.x;
    spv0.x = spv30.x;
    spv0.y = spv30.y;
    spv0.z = spv30.z;
    M2C_FIELD(temp_2_2, f32 *, 4) = spv30.y;
    M2C_FIELD(temp_2_2, f32 *, 8) = spv30.z;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042A92C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 367/367 seeds, cover 1.00; arm 24/24 states, cover 1.00 */
/* ghidra */
struct code_0042AA24 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" float D_00667E48__0042AA24 __asm__("D_00667E48");
extern "C" s32 func_00438F04__0042AA24(void *, void *, void *, void *, void *, void *, void *, s32, f32, f32, f32, f32, f32, f32) __asm__("func_00438F04");
extern "C" s32 func_0055D648__0042AA24(s32) __asm__("func_0055D648");
extern "C" void func_005647F8__0042AA24(void *, void *, void *, void *, void *, void *, s32, s32, f32, f32, f32) __asm__("func_005647F8");

extern "C" void func_0042AA24(void *param_1,s32 param_2,s32 param_3,s32 param_4,s32 param_5,s32 param_6, s32 param_7,s32 param_8,float param_9,float param_10,float param_11, float param_12,float param_13,float param_14) {
  int iVar1;
  int iVar2;
  float *pfVar3;
  s32 lVar4;
  u8 _sm2f[0x90] __attribute__((aligned(16)));
  float &fStack_90 = *(float *)(_sm2f + 0x0);
  float &fStack_8c = *(float *)(_sm2f + 0x4);
  float &fStack_88 = *(float *)(_sm2f + 0x8);
  float &fStack_80 = *(float *)(_sm2f + 0x10);
  float &fStack_7c = *(float *)(_sm2f + 0x14);
  float &fStack_78 = *(float *)(_sm2f + 0x18);
  u8 (&auStack_70)[16] = *(u8 (*)[16])(_sm2f + 0x20);
  float &fStack_60 = *(float *)(_sm2f + 0x30);
  float &fStack_5c = *(float *)(_sm2f + 0x34);
  float &fStack_58 = *(float *)(_sm2f + 0x38);
  float &fStack_50 = *(float *)(_sm2f + 0x40);
  float &fStack_4c = *(float *)(_sm2f + 0x44);
  float &fStack_48 = *(float *)(_sm2f + 0x48);
  float &fStack_40 = *(float *)(_sm2f + 0x50);
  float &fStack_3c = *(float *)(_sm2f + 0x54);
  float &fStack_38 = *(float *)(_sm2f + 0x58);
  float &fStack_30 = *(float *)(_sm2f + 0x60);
  float &fStack_2c = *(float *)(_sm2f + 0x64);
  float &fStack_28 = *(float *)(_sm2f + 0x68);
  
  iVar1 = *(int *)param_1;
  iVar2 = *(int *)((int)param_1 + 4);
  lVar4 = func_00438F04__0042AA24((void *)(iVar1 + 0xa8),(void *)(iVar1 + 0xb4),(void *)(iVar2 + 0xa8),
                        (void *)(iVar2 + 0xb4),&fStack_90,&fStack_80,auStack_70,param_8,
                        *(float *)(iVar1 + 0xa4),*(float *)(iVar2 + 0xa4),param_11,param_12,param_13
                        ,param_14);
  if (lVar4 != 0) {
    lVar4 = func_0055D648__0042AA24(param_2);
    pfVar3 = *(float **)(*(int *)param_1 + 0xe4);
    iVar1 = *(int *)((int)param_1 + 4);
    fStack_50 = fStack_90 - pfVar3[0xc];
    fStack_4c = fStack_8c - pfVar3[0xd];
    fStack_48 = fStack_88 - pfVar3[0xe];
    fStack_58 = fStack_50 * pfVar3[8] + fStack_4c * pfVar3[9] + fStack_48 * pfVar3[10];
    fStack_60 = fStack_50 * *pfVar3 + fStack_4c * pfVar3[1] + fStack_48 * pfVar3[2];
    fStack_5c = fStack_50 * pfVar3[4] + fStack_4c * pfVar3[5] + fStack_48 * pfVar3[6];
    pfVar3 = *(float **)(iVar1 + 0xe4);
    fStack_30 = fStack_80 - pfVar3[0xc];
    fStack_2c = fStack_7c - pfVar3[0xd];
    fStack_28 = fStack_78 - pfVar3[0xe];
    fStack_38 = fStack_30 * pfVar3[8] + fStack_2c * pfVar3[9] + fStack_28 * pfVar3[10];
    fStack_40 = fStack_30 * *pfVar3 + fStack_2c * pfVar3[1] + fStack_28 * pfVar3[2];
    fStack_3c = fStack_30 * pfVar3[4] + fStack_2c * pfVar3[5] + fStack_28 * pfVar3[6];
    func_005647F8__0042AA24((void *)lVar4,*(void **)(*(int *)param_1 + 0xe4),*(void **)(iVar1 + 0xe4),
                  &fStack_60,&fStack_40,auStack_70,0,(s32)iVar1,0.0f,0.0f,D_00667E48__0042AA24);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042AA24);
#endif

/* m2c --context */
extern "C" void func_0042ACA0__0042AC18(void *) __asm__("func_0042ACA0");
extern "C" void func_0042AC18(void *arg0, s32 arg1, void *arg2, f32 fparg0) {
    f32 temp_f1;
    s32 temp_2;
    void *temp_3;
    void *var_3;

    temp_3 = arg0 + 0xC8;
    M2C_FIELD(arg0, s32 *, 0xE4) = arg1;
    M2C_FIELD(arg0, f32 *, 0xC8) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    var_3 = M2C_FIELD(arg0, void **, 0x58);
    M2C_FIELD(arg0, f32 *, 0xC0) = fparg0;
    M2C_FIELD(arg0, f32 *, 0xC4) = fparg0;
    temp_2 = (s32)(M2C_FIELD(arg0, s32 *, 0x5C) * 0x2C) + (s32)var_3;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    if ((s32) (temp_2) != (s32) (var_3)) {
        do {
            temp_f1 = M2C_FIELD(var_3, f32 *, 0x24);
            if (temp_f1 < M2C_FIELD(arg0, f32 *, 0xC4)) {
                M2C_FIELD(arg0, f32 *, 0xC4) = temp_f1;
            }
            var_3 += 0x2C;
        } while ((s32) (temp_2) != (s32) (var_3));
    }
    func_0042ACA0__0042AC18(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 18/18 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0042ACA0(void *arg0) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 sp40;
    f32 sp44;
    f32 sp48;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f7;
    f32 temp_f8;
    f32 temp_f9;
    f32 var_f0;
    f32 var_f6;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_5;
    void *temp_6;
    void *temp_9;
    void *var_5;

    temp_2 = M2C_FIELD(arg0, void **, 0x58);
    temp_4 = arg0 + 0x60;
    temp_5 = arg0 + 0x6C;
    temp_9 = arg0 + 0x78;
    temp_3 = temp_2 + 0xC;
    temp_6 = temp_2 + 0x18;
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) M2C_FIELD(temp_2, f32 *, 0);
    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x6C) = (f32) M2C_FIELD(temp_2, f32 *, 0xC);
    M2C_FIELD(temp_5, f32 *, 4) = (f32) M2C_FIELD(temp_3, f32 *, 4);
    M2C_FIELD(temp_5, f32 *, 8) = (f32) M2C_FIELD(temp_3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) M2C_FIELD(temp_2, f32 *, 0x18);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(temp_6, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(temp_6, f32 *, 8);
    M2C_FIELD(temp_4, f32 *, 0x24) = (f32) M2C_FIELD(temp_2, f32 *, 0x24);
    M2C_FIELD(temp_4, s32 *, 0x28) = (s32) M2C_FIELD(temp_2, s32 *, 0x28);
    var_5 = M2C_FIELD(arg0, void **, 0x58);
    temp_2_2 = (M2C_FIELD(arg0, s32 *, 0x5C) * 0x2C) + var_5;
    if (temp_2_2 != var_5) {
        do {
            temp_3_2 = var_5 + 0x18;
            temp_f9 = M2C_FIELD(arg0, f32 *, 0x78);
            temp_f11 = M2C_FIELD(temp_9, f32 *, 4) - M2C_FIELD(temp_3_2, f32 *, 4);
            temp_f10 = M2C_FIELD(temp_9, f32 *, 8) - M2C_FIELD(temp_3_2, f32 *, 8);
            temp_f8 = temp_f9 - M2C_FIELD(var_5, f32 *, 0x18);
            var_f6 = M2C_FIELD(var_5, f32 *, 0x24);
            temp_f2 = M2C_FIELD(arg0, f32 *, 0x84);
            sp4 = temp_f11;
            sp8 = temp_f10;
            temp_f7 = sqrtf((temp_f8 * temp_f8) + (temp_f11 * temp_f11) + (temp_f10 * temp_f10));
            temp_f3 = temp_f7 + temp_f2;
            sp0 = temp_f8;
            if (temp_f3 <= var_f6) {
                M2C_FIELD(arg0, f32 *, 0x78) = (f32) M2C_FIELD(var_5, f32 *, 0x18);
                M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(temp_3_2, f32 *, 4);
                var_f0 = M2C_FIELD(temp_3_2, f32 *, 8);
                goto block_9;
            }
            if (!((temp_f7 + var_f6) <= temp_f2)) {
                temp_f1 = (temp_f2 - var_f6) / temp_f7;
                temp_f0 = M2C_FIELD(temp_9, f32 *, 8) + M2C_FIELD(temp_3_2, f32 *, 8);
                temp_f4 = temp_f9 + M2C_FIELD(var_5, f32 *, 0x18);
                temp_f3_2 = M2C_FIELD(temp_9, f32 *, 4) + M2C_FIELD(temp_3_2, f32 *, 4);
                sp38 = temp_f0;
                var_f6 = (temp_f3 + var_f6) * 0.5f;
                temp_f5 = temp_f1 * temp_f8;
                temp_f2_2 = temp_f1 * temp_f10;
                sp30 = temp_f4;
                sp34 = temp_f3_2;
                temp_f4_2 = temp_f4 + temp_f5;
                temp_f1_2 = temp_f1 * temp_f11;
                temp_f0_2 = temp_f0 + temp_f2_2;
                sp40 = temp_f5;
                sp48 = temp_f2_2;
                temp_f3_3 = temp_f3_2 + temp_f1_2;
                sp44 = temp_f1_2;
                sp28 = temp_f0_2;
                temp_f1_3 = temp_f4_2 * 0.5f;
                sp20 = temp_f4_2;
                sp18 = temp_f0_2 * 0.5f;
                sp24 = temp_f3_3;
                temp_f2_3 = temp_f3_3 * 0.5f;
                M2C_FIELD(arg0, f32 *, 0x78) = temp_f1_3;
                sp10 = temp_f1_3;
                sp14 = temp_f2_3;
                M2C_FIELD(temp_9, f32 *, 4) = temp_f2_3;
                var_f0 = sp18;
block_9:
                M2C_FIELD(temp_9, f32 *, 8) = var_f0;
                M2C_FIELD(arg0, f32 *, 0x84) = var_f6;
            } else {
                M2C_FIELD(arg0, f32 *, 0x78) = temp_f9;
                M2C_FIELD(arg0, f32 *, 0x84) = temp_f2;
            }
            var_5 += 0x2C;
        } while (temp_2_2 != var_5);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042ACA0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 18/18 seeds, cover 1.00 */
extern "C" M2C_UNK func_0042A92C__0042AE8C(void *, s32, f32 *, f32) __asm__("func_0042A92C");

extern "C" void func_0042AE8C(void *arg0) {
    f32 sp4;
    f32 sp8;
    struct { f32 x, y, z, w; } spv10 __attribute__((aligned(16)));   /* lqc2/sqc2: 16 bytes */
    struct { f32 x, y, z, w; } spv20 __attribute__((aligned(16)));   /* lqc2/sqc2: 16 bytes */
    s32 temp_2_2;
    void *temp_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *var_5;

    temp_3 = arg0 + 0x78;
    temp_2 = arg0 + 0x60;
    spv10.x = M2C_FIELD(arg0, f32 *, 0x78);
    spv10.y = M2C_FIELD(temp_3, f32 *, 4);
    spv10.z = M2C_FIELD(temp_3, f32 *, 8);
#ifdef SM2_PORT
    sm2_port_vu0_lqc2(1, (char *)(long)(M2C_FIELD(arg0, s32 *, 0xE4)));
    sm2_port_vu0_lqc2(2, (char *)(long)(M2C_FIELD(arg0, s32 *, 0xE4)) + 0x10);
    sm2_port_vu0_lqc2(3, (char *)(long)(M2C_FIELD(arg0, s32 *, 0xE4)) + 0x20);
    sm2_port_vu0_lqc2(4, (char *)(long)(M2C_FIELD(arg0, s32 *, 0xE4)) + 0x30);
    sm2_port_vu0_lqc2(5, (char *)(long)(&spv10.x));
    sm2_port_vu0_op(0x4BC509BC); /* vmulax.xyz $ACC, $vf1, $vf5x */
    sm2_port_vu0_op(0x4BC510BD); /* vmadday.xyz $ACC, $vf2, $vf5y */
    sm2_port_vu0_op(0x4BC51A4A); /* vmaddz.xyz $vf9, $vf3, $vf5z */
    sm2_port_vu0_op(0x4BC44A68); /* vadd.xyz $vf9, $vf9, $vf4 */
    sm2_port_vu0_sqc2(9, (char *)(long)(&spv20.x));
#else
    __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x10(%0)\n\tlqc2 $vf3, 0x20(%0)\n\tlqc2 $vf4, 0x30(%0)\n\tlqc2 $vf5, 0x0(%1)\n\tvmulax.xyz $ACC, $vf1, $vf5x\n\tvmadday.xyz $ACC, $vf2, $vf5y\n\tvmaddz.xyz $vf9, $vf3, $vf5z\n\tvadd.xyz $vf9, $vf9, $vf4\n\tsqc2 $vf9, 0x0(%2)" :  : "r"(M2C_FIELD(arg0, s32 *, 0xE4)), "r"(&spv10.x), "r"(&spv20.x) : "memory");
#endif
    temp_3_2 = temp_2 + 0xC;
    sp8 = spv20.z;
    sp4 = spv20.y;
    M2C_FIELD(arg0, f32 *, 0x60) = spv20.x;
    M2C_FIELD(temp_2, f32 *, 4) = spv20.y;
    M2C_FIELD(temp_2, f32 *, 0xC) = spv20.x;
    M2C_FIELD(temp_2, f32 *, 8) = spv20.z;
    M2C_FIELD(temp_3_2, f32 *, 4) = spv20.y;
    M2C_FIELD(temp_3_2, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    M2C_FIELD(temp_2, s32 *, 0x28) = 0;
    func_0042A92C__0042AE8C(arg0 + 0x8C, M2C_FIELD(arg0, s32 *, 0xE4), &spv20.x, spv20.x);
    var_5 = M2C_FIELD(arg0, void **, 0x58);
    temp_2_2 = (M2C_FIELD(arg0, s32 *, 0x5C) * 0x2C) + var_5;
    if ((s32) (temp_2_2) == (s32) (var_5)) {
        goto block_3;
    }
loop_2:
    temp_3_3 = var_5 + 0x18;
    temp_2_3 = var_5;
    spv10.x = M2C_FIELD(var_5, f32 *, 0x18);
    spv10.y = M2C_FIELD(temp_3_3, f32 *, 4);
    spv10.z = M2C_FIELD(temp_3_3, f32 *, 8);
#ifdef SM2_PORT
    sm2_port_vu0_lqc2(1, (char *)(long)(M2C_FIELD(arg0, s32 *, 0xE4)));
    sm2_port_vu0_lqc2(2, (char *)(long)(M2C_FIELD(arg0, s32 *, 0xE4)) + 0x10);
    sm2_port_vu0_lqc2(3, (char *)(long)(M2C_FIELD(arg0, s32 *, 0xE4)) + 0x20);
    sm2_port_vu0_lqc2(4, (char *)(long)(M2C_FIELD(arg0, s32 *, 0xE4)) + 0x30);
    sm2_port_vu0_lqc2(5, (char *)(long)(&spv10.x));
    sm2_port_vu0_op(0x4BC509BC); /* vmulax.xyz $ACC, $vf1, $vf5x */
    sm2_port_vu0_op(0x4BC510BD); /* vmadday.xyz $ACC, $vf2, $vf5y */
    sm2_port_vu0_op(0x4BC51A4A); /* vmaddz.xyz $vf9, $vf3, $vf5z */
    sm2_port_vu0_op(0x4BC44A68); /* vadd.xyz $vf9, $vf9, $vf4 */
    sm2_port_vu0_sqc2(9, (char *)(long)(&spv20.x));
#else
    __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x10(%0)\n\tlqc2 $vf3, 0x20(%0)\n\tlqc2 $vf4, 0x30(%0)\n\tlqc2 $vf5, 0x0(%1)\n\tvmulax.xyz $ACC, $vf1, $vf5x\n\tvmadday.xyz $ACC, $vf2, $vf5y\n\tvmaddz.xyz $vf9, $vf3, $vf5z\n\tvadd.xyz $vf9, $vf9, $vf4\n\tsqc2 $vf9, 0x0(%2)" :  : "r"(M2C_FIELD(arg0, s32 *, 0xE4)), "r"(&spv10.x), "r"(&spv20.x) : "memory");
#endif
    temp_3_4 = temp_2_3 + 0xC;
    var_5 += 0x2C;
    sp4 = spv20.y;
    sp8 = spv20.z;
    M2C_FIELD(temp_2_3, f32 *, 0) = spv20.x;
    M2C_FIELD(temp_2_3, f32 *, 4) = spv20.y;
    M2C_FIELD(temp_2_3, f32 *, 0xC) = spv20.x;
    M2C_FIELD(temp_2_3, f32 *, 8) = spv20.z;
    M2C_FIELD(temp_3_4, f32 *, 4) = spv20.y;
    M2C_FIELD(temp_3_4, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
    M2C_FIELD(temp_2_3, s32 *, 0x28) = 0;
    if ((s32) (temp_2_2) != (s32) (var_5)) {
        goto loop_2;
    }
block_3:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042AE8C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 31/31 seeds, cover 0.99 */
extern "C" s32 func_0055D5D4__0042B010(s32) __asm__("func_0055D5D4");
extern "C" s32 func_0055D648__0042B010(s32) __asm__("func_0055D648");
extern "C" M2C_UNK func_005647F8__0042B010(s32, void *, s32, f32 *, f32 *, f32 *, M2C_UNK, void *, f32, f32, f32) __asm__("func_005647F8");

extern "C" void func_0042B010(void *arg0, s32 arg1, void **arg2, void *arg3) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f6;
    f32 temp_f7;
    f32 var_f20;
    s32 temp_16;
    s32 temp_30;
    s32 temp_6;
    void *temp_11;
    void *temp_12;
    void *temp_18;
    void *temp_20;
    void *temp_21;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *var_17;

    if (arg2 != NULL) {
        temp_3 = *arg2;
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0x22C)((void *)arg2 + M2C_FIELD(temp_3, s16 *, 0x228)) != 0) {
            temp_3_2 = *arg2;
            var_f20 = M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *), 0x234)((void *)arg2 + M2C_FIELD(temp_3_2, s16 *, 0x230)), f32 *, 0x90);
        } else {
            goto block_4;
        }
    } else {
block_4:
        var_f20 = 0.5f;
    }
    var_17 = M2C_FIELD(arg0, void **, 0x58);
    temp_30 = (M2C_FIELD(arg0, s32 *, 0x5C) * 0x2C) + var_17;
    temp_21 = arg3 + 0xA60;
    if ((s32) (temp_30) != (s32) (var_17)) {
        temp_20 = arg3 + 0xA54;
        do {
            temp_18 = var_17 + 0xC;
            if (M2C_FIELD(var_17, s32 *, 0x28) != 0) {
                temp_f7 = M2C_FIELD(var_17, f32 *, 0xC) - M2C_FIELD(var_17, f32 *, 0);
                temp_f6 = M2C_FIELD(temp_18, f32 *, 4) - M2C_FIELD(var_17, f32 *, 4);
                temp_f5 = M2C_FIELD(temp_18, f32 *, 8) - M2C_FIELD(var_17, f32 *, 8);
                spv0.x = temp_f7;
                spv0.y = temp_f6;
                temp_f1 = sqrtf((temp_f7 * temp_f7) + (temp_f6 * temp_f6) + (temp_f5 * temp_f5));
                spv0.z = temp_f5;
                if (temp_f1 > 0.00001f) {
                    temp_f0 = -1.0f / temp_f1;
                    temp_f2 = temp_f0 * temp_f7;
                    temp_f3 = temp_f0 * temp_f6;
                    temp_f4 = temp_f0 * temp_f5;
                    spv10.x = temp_f2;
                    spv10.y = temp_f3;
                    spv10.z = temp_f4;
                    temp_f1_2 = M2C_FIELD(var_17, f32 *, 0x24) * temp_f0;
                    spv20.x = -temp_f2;
                    spv20.y = -temp_f3;
                    spv20.z = -temp_f4;
                    M2C_FIELD(arg3, s32 *, 0xA50) = 1;
                    spv0.x = temp_f7 * temp_f1_2;
                    spv0.y = temp_f6 * temp_f1_2;
                    spv0.z = temp_f5 * temp_f1_2;
                    M2C_FIELD(arg3, f32 *, 0xA60) = (f32) M2C_FIELD(var_17, f32 *, 0);
                    M2C_FIELD(temp_21, f32 *, 4) = (f32) M2C_FIELD(var_17, f32 *, 4);
                    M2C_FIELD(temp_21, f32 *, 8) = (f32) M2C_FIELD(var_17, f32 *, 8);
                    M2C_FIELD(arg3, f32 *, 0xA54) = spv20.x;
                    M2C_FIELD(temp_20, f32 *, 4) = spv20.y;
                    M2C_FIELD(temp_20, f32 *, 8) = spv20.z;
                    temp_16 = func_0055D648__0042B010(arg1);
                    temp_6 = func_0055D5D4__0042B010(arg1);
                    temp_f5_2 = M2C_FIELD(var_17, f32 *, 4) + spv0.y;
                    temp_2 = M2C_FIELD(arg0, void **, 0xE4);
                    temp_f4_2 = M2C_FIELD(var_17, f32 *, 0) + spv0.x;
                    temp_f3_2 = M2C_FIELD(var_17, f32 *, 8) + spv0.z;
                    temp_11 = temp_2 + 0x10;
                    temp_12 = temp_2 + 0x20;
                    spv30.x = temp_f4_2;
                    spv30.y = temp_f5_2;
                    temp_3_3 = temp_2 + 0x30;
                    spv30.z = temp_f3_2;
                    temp_f4_3 = temp_f4_2 - M2C_FIELD(temp_2, f32 *, 0x30);
                    spv30.x = temp_f4_3;
                    temp_f5_3 = temp_f5_2 - M2C_FIELD(temp_3_3, f32 *, 4);
                    spv30.y = temp_f5_3;
                    temp_f3_3 = temp_f3_2 - M2C_FIELD(temp_3_3, f32 *, 8);
                    spv30.z = temp_f3_3;
                    spv20.x = (temp_f4_3 * M2C_FIELD(temp_2, f32 *, 0)) + (temp_f5_3 * M2C_FIELD(temp_2, f32 *, 4)) + (temp_f3_3 * M2C_FIELD(temp_2, f32 *, 8));
                    spv20.y = (temp_f4_3 * M2C_FIELD(temp_2, f32 *, 0x10)) + (temp_f5_3 * M2C_FIELD(temp_11, f32 *, 4)) + (temp_f3_3 * M2C_FIELD(temp_11, f32 *, 8));
                    spv20.z = (temp_f4_3 * M2C_FIELD(temp_2, f32 *, 0x20)) + (temp_f5_3 * M2C_FIELD(temp_12, f32 *, 4)) + (temp_f3_3 * M2C_FIELD(temp_12, f32 *, 8));
                    spv30.x = M2C_FIELD(var_17, f32 *, 0xC) + spv0.x;
                    spv30.y = M2C_FIELD(temp_18, f32 *, 4) + spv0.y;
                    spv30.z = M2C_FIELD(temp_18, f32 *, 8) + spv0.z;
                    func_005647F8__0042B010(temp_16, temp_2, temp_6, &spv20.x, &spv30.x, &spv10.x, 0, temp_11, M2C_FIELD(temp_2, f32 *, 0x110), var_f20, 100.0f);
                }
            }
            var_17 += 0x2C;
        } while ((s32) (temp_30) != (s32) (var_17));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042B010);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 57/57 seeds, cover 0.98 */
/* ghidra */
struct code_0042B328 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" float D_00667E60__0042B328 __asm__("D_00667E60");
extern "C" float D_00667E64__0042B328 __asm__("D_00667E64");
extern "C" void func_0030AD58__0042B328(void *) __asm__("func_0030AD58");
extern "C" s32 * func_0031B94C__0042B328(void *, void *) __asm__("func_0031B94C");
extern "C" s32 func_003DD070__0042B328(s32, s32, s32, s32, s32, f32) __asm__("func_003DD070");
extern "C" s32 func_00438288__0042B328(void *, void *, s32, s32, void *, s32, f32) __asm__("func_00438288");

extern "C" s32 func_0042B328(void *param_1,void *param_2,void *param_3,float param_4) {
  void *pvVar1;
  int iVar2;
  s32 *plVar3;
  float *pfVar4;
  s32 lVar5;
  s32 lVar6;
  float fVar7;
  u8 _frame[0xB0] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_b0 = *(float *)(_frame + 0x0);
  float &fStack_ac = *(float *)(_frame + 0x4);
  float &fStack_a8 = *(float *)(_frame + 0x8);
  float &fStack_a0 = *(float *)(_frame + 0x10);
  float &fStack_9c = *(float *)(_frame + 0x14);
  float &fStack_98 = *(float *)(_frame + 0x18);
  float &fStack_90 = *(float *)(_frame + 0x20);
  float &fStack_8c = *(float *)(_frame + 0x24);
  float &fStack_88 = *(float *)(_frame + 0x28);
  float &fStack_84 = *(float *)(_frame + 0x2C);
  float &fStack_80 = *(float *)(_frame + 0x30);
  float &fStack_7c = *(float *)(_frame + 0x34);
  float &fStack_78 = *(float *)(_frame + 0x38);
  float &fStack_74 = *(float *)(_frame + 0x3C);
  float &fStack_70 = *(float *)(_frame + 0x40);
  float &fStack_6c = *(float *)(_frame + 0x44);
  float &fStack_68 = *(float *)(_frame + 0x48);
  float &fStack_64 = *(float *)(_frame + 0x4C);
  float &fStack_60 = *(float *)(_frame + 0x50);
  float &fStack_5c = *(float *)(_frame + 0x54);
  float &fStack_58 = *(float *)(_frame + 0x58);
  float &fStack_54 = *(float *)(_frame + 0x5C);
  float &fStack_50 = *(float *)(_frame + 0x60);
  float &fStack_4c = *(float *)(_frame + 0x64);
  float &fStack_48 = *(float *)(_frame + 0x68);
  
  lVar6 = 0;
  *(u32 *)param_3 = *(u32 *)param_2;
  *(u32 *)((int)param_3 + 4) = *(u32 *)((int)param_2 + 4);
  *(u32 *)((int)param_3 + 8) = *(u32 *)((int)param_2 + 8);
  if (param_1 == (void *)0x0) {
    return 0;
  }
  iVar2 = *(int *)((int)param_1 + 0x10);
  do {
    if (iVar2 == 0) {
      lVar5 = func_003DD070__0042B328((s32)*(int *)((int)param_1 + 4),(s32)(int)param_3,
                            (s32)(int)&fStack_b0,(s32)(int)&fStack_a0,0,param_4);
LAB_0042b510:
      if (lVar5 != 0) {
        lVar6 = 1;
        fStack_80 = param_4 * fStack_a0;
        fStack_7c = param_4 * fStack_9c;
        fStack_78 = param_4 * fStack_98;
        fStack_90 = fStack_b0 + fStack_80;
        fStack_8c = fStack_ac + fStack_7c;
        fStack_88 = fStack_a8 + fStack_78;
        *(float *)param_3 = fStack_90;
        *(float *)((int)param_3 + 4) = fStack_8c;
        *(float *)((int)param_3 + 8) = fStack_88;
      }
    }
    else {
      if (*(void **)((int)param_1 + 8) == (void *)0x0) {
        pvVar1 = *(void **)((int)param_1 + 4);
        if ((*(u32 *)((int)pvVar1 + 8) & 0x10000000) == 0) {
          lVar5 = (s32)*(int *)((int)pvVar1 + 0x30);
        }
        else {
          func_0030AD58__0042B328(pvVar1);
          lVar5 = (s32)*(int *)((int)pvVar1 + 0x30);
        }
      }
      else {
        plVar3 = func_0031B94C__0042B328(*(void **)((int)param_1 + 8),*(void **)((int)param_1 + 4));
        lVar5 = (s32)(int)plVar3;
      }
      pfVar4 = (float *)lVar5;
      fStack_90 = *pfVar4;
      fStack_8c = pfVar4[1];
      fStack_88 = pfVar4[2];
      fStack_84 = pfVar4[3];
      fStack_80 = pfVar4[4];
      fStack_7c = pfVar4[5];
      fStack_78 = pfVar4[6];
      fStack_74 = pfVar4[7];
      fStack_70 = pfVar4[8];
      fStack_6c = pfVar4[9];
      fStack_68 = pfVar4[10];
      fStack_64 = pfVar4[0xb];
      fStack_60 = pfVar4[0xc];
      fStack_5c = pfVar4[0xd];
      fStack_58 = pfVar4[0xe];
      fStack_54 = pfVar4[0xf];
      lVar5 = func_00438288__0042B328(param_3,*(void **)((int)param_1 + 4),(s32)(int)&fStack_b0,
                            (s32)(int)&fStack_a0,&fStack_90,lVar5,param_4);
      if (lVar5 != 0) {
        fStack_50 = *(float *)param_3 - fStack_b0;
        fStack_4c = *(float *)((int)param_3 + 4) - fStack_ac;
        fStack_48 = *(float *)((int)param_3 + 8) - fStack_a8;
        fVar7 = fStack_48 * fStack_48 + fStack_4c * fStack_4c + fStack_50 * fStack_50;
        fStack_a0 = fStack_50;
        fStack_9c = fStack_4c;
        fStack_98 = fStack_48;
        if (D_00667E60__0042B328 < fVar7) {
          fVar7 = D_00667E64__0042B328 / sqrtf(fVar7);
          fStack_a0 = fStack_50 * fVar7;
          fStack_9c = fStack_4c * fVar7;
          fStack_98 = fStack_48 * fVar7;
        }
        goto LAB_0042b510;
      }
    }
    param_1 = *(void **)param_1;
    if (param_1 == (void *)0x0) {
      return lVar6;
    }
    iVar2 = *(int *)((int)param_1 + 0x10);
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042B328);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 17/17 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0042B328__0042B5A0(void *, void *, void *, f32) __asm__("func_0042B328");
extern "C" void func_0042B5A0(s32 arg0, s32 arg1, void *arg2) {
    s64 sp[2];
    s32 temp_18;
    void *temp_17;
    void *var_16;

    var_16 = M2C_FIELD(arg2, void **, 0x58);
    temp_18 = (M2C_FIELD(arg2, s32 *, 0x5C) * 0x2C) + var_16;
    if ((s32) (temp_18) != (s32) (var_16)) {
        do {
            temp_17 = var_16 + 0xC;
            if (func_0042B328__0042B5A0((void *) arg1, temp_17, sp, M2C_FIELD(var_16, f32 *, 0x24)) != 0) {
                M2C_FIELD(var_16, f32 *, 0xC) = (*(f32 *)((u8 *)sp + 0x0));
                M2C_FIELD(temp_17, f32 *, 4) = (*(f32 *)((u8 *)sp + 0x4));
                M2C_FIELD(temp_17, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x8));
                M2C_FIELD(var_16, s32 *, 0x28) = 1;
            }
            var_16 += 0x2C;
        } while ((s32) (temp_18) != (s32) (var_16));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042B5A0);
#endif

struct Unk0042B640_0;
struct Unk0042B640_0 {
    int f0;
    char pad4[0xA4C];
    int fA50;
};

extern "C" void func_0042B640(Unk0042B640_0* a4, int a5) {
    a4->f0 = a5;
    a4->fA50 = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 23/23 seeds, cover 1.00 */
extern "C" void func_0042B64C(void *arg0, void *arg1, f32 *arg2) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 sp40;
    f32 sp44;
    f32 sp48;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f10;
    f32 temp_f10_2;
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f12;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f1_7;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f2_6;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f3_5;
    f32 temp_f3_6;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f5_4;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f8;
    f32 temp_f8_2;
    f32 temp_f9;
    f32 temp_f9_2;
    void **var_8;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_5;
    void *temp_5_2;

    temp_5 = arg0 + 0x10;
    temp_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x970), void **, 0xE4);
    var_8 = arg0 + 0x970;
    M2C_FIELD(arg1, f32 *, 0) = (f32) M2C_FIELD(temp_2, f32 *, 0x30);
    temp_2_2 = temp_2 + 0x30;
    M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
    M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(temp_2_2, f32 *, 8);
    *arg2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x970), f32 *, 0x84);
    temp_2_3 = (M2C_FIELD(temp_5, s32 *, 0x9B4) * 4) + temp_5 + 0x960;
    if (temp_2_3 == var_8) {
        goto block_17;
    }
loop_2:
    temp_5_2 = *var_8;
    temp_f11 = M2C_FIELD(arg1, f32 *, 0);
    temp_4 = M2C_FIELD(temp_5_2, void **, 0xE4);
    temp_f12 = M2C_FIELD(arg1, f32 *, 4);
    temp_3 = temp_4 + 0x30;
    temp_f10 = M2C_FIELD(arg1, f32 *, 8);
    temp_f9 = temp_f11 - M2C_FIELD(temp_4, f32 *, 0x30);
    temp_f8 = temp_f12 - M2C_FIELD(temp_3, f32 *, 4);
    temp_f7 = temp_f10 - M2C_FIELD(temp_3, f32 *, 8);
    temp_f3 = *arg2;
    temp_f6 = M2C_FIELD(temp_5_2, f32 *, 0x84);
    sp0 = temp_f9;
    temp_f2 = sqrtf((temp_f9 * temp_f9) + (temp_f8 * temp_f8) + (temp_f7 * temp_f7));
    sp4 = temp_f8;
    temp_f5 = temp_f2 + temp_f3;
    sp8 = temp_f7;
    if (!(temp_f5 <= temp_f6)) {
        goto block_4;
    }
    M2C_FIELD(arg1, f32 *, 0) = (f32) M2C_FIELD(temp_4, f32 *, 0x30);
    M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(temp_3, f32 *, 4);
    M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(temp_3, f32 *, 8);
    *arg2 = temp_f6;
    goto block_9;
block_4:
    if ((temp_f2 + temp_f6) <= temp_f3) {
        goto block_6;
    }
    goto block_8;
block_6:
    M2C_FIELD(arg1, f32 *, 0) = temp_f11;
    M2C_FIELD(arg1, f32 *, 4) = temp_f12;
    M2C_FIELD(arg1, f32 *, 8) = temp_f10;
    *arg2 = temp_f3;
    goto block_9;
block_8:
    temp_f1 = temp_f10 + M2C_FIELD(temp_3, f32 *, 8);
    temp_f0 = (temp_f3 - temp_f6) / temp_f2;
    temp_f4 = temp_f11 + M2C_FIELD(temp_4, f32 *, 0x30);
    sp38 = temp_f1;
    temp_f3_2 = temp_f12 + M2C_FIELD(temp_3, f32 *, 4);
    sp30 = temp_f4;
    temp_f2_2 = temp_f0 * temp_f7;
    temp_f5_2 = temp_f0 * temp_f9;
    sp34 = temp_f3_2;
    temp_f1_2 = temp_f1 + temp_f2_2;
    temp_f0_2 = temp_f0 * temp_f8;
    sp48 = temp_f2_2;
    temp_f4_2 = temp_f4 + temp_f5_2;
    temp_f2_3 = temp_f1_2 * 0.5f;
    temp_f3_3 = temp_f3_2 + temp_f0_2;
    sp44 = temp_f0_2;
    sp28 = temp_f1_2;
    sp40 = temp_f5_2;
    temp_f0_3 = temp_f4_2 * 0.5f;
    temp_f1_3 = temp_f3_3 * 0.5f;
    sp20 = temp_f4_2;
    sp24 = temp_f3_3;
    M2C_FIELD(arg1, f32 *, 8) = temp_f2_3;
    M2C_FIELD(arg1, f32 *, 0) = temp_f0_3;
    M2C_FIELD(arg1, f32 *, 4) = temp_f1_3;
    sp10 = temp_f0_3;
    *arg2 = (temp_f5 + temp_f6) * 0.5f;
    sp14 = temp_f1_3;
    sp18 = temp_f2_3;
block_9:
    temp_3_2 = temp_5_2 + 0xC8;
    temp_f10_2 = M2C_FIELD(arg1, f32 *, 0);
    temp_f11_2 = M2C_FIELD(arg1, f32 *, 4);
    temp_f9_2 = M2C_FIELD(arg1, f32 *, 8);
    temp_f8_2 = temp_f10_2 - M2C_FIELD(temp_5_2, f32 *, 0xC8);
    temp_f7_2 = temp_f11_2 - M2C_FIELD(temp_3_2, f32 *, 4);
    temp_f5_3 = temp_f9_2 - M2C_FIELD(temp_3_2, f32 *, 8);
    temp_f6_2 = M2C_FIELD(temp_5_2, f32 *, 0x84);
    temp_f1_4 = *arg2;
    sp0 = temp_f8_2;
    sp4 = temp_f7_2;
    temp_f2_4 = sqrtf((temp_f8_2 * temp_f8_2) + (temp_f7_2 * temp_f7_2) + (temp_f5_3 * temp_f5_3));
    temp_f3_4 = temp_f2_4 + temp_f1_4;
    sp8 = temp_f5_3;
    if (!(temp_f3_4 <= temp_f6_2)) {
        goto block_11;
    }
    M2C_FIELD(arg1, f32 *, 0) = (f32) M2C_FIELD(temp_5_2, f32 *, 0xC8);
    M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(temp_3_2, f32 *, 4);
    M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(temp_3_2, f32 *, 8);
    *arg2 = temp_f6_2;
    goto block_16;
block_11:
    if ((temp_f2_4 + temp_f6_2) <= temp_f1_4) {
        goto block_13;
    }
    goto block_15;
block_13:
    M2C_FIELD(arg1, f32 *, 0) = temp_f10_2;
    M2C_FIELD(arg1, f32 *, 4) = temp_f11_2;
    M2C_FIELD(arg1, f32 *, 8) = temp_f9_2;
    *arg2 = temp_f1_4;
    goto block_16;
block_15:
    temp_f4_3 = temp_f10_2 + M2C_FIELD(temp_5_2, f32 *, 0xC8);
    temp_f0_4 = (temp_f1_4 - temp_f6_2) / temp_f2_4;
    temp_f1_5 = temp_f9_2 + M2C_FIELD(temp_3_2, f32 *, 8);
    temp_f2_5 = temp_f0_4 * temp_f5_3;
    sp38 = temp_f1_5;
    temp_f3_5 = temp_f11_2 + M2C_FIELD(temp_3_2, f32 *, 4);
    sp30 = temp_f4_3;
    temp_f5_4 = temp_f0_4 * temp_f8_2;
    temp_f1_6 = temp_f1_5 + temp_f2_5;
    sp34 = temp_f3_5;
    sp48 = temp_f2_5;
    temp_f0_5 = temp_f0_4 * temp_f7_2;
    temp_f2_6 = temp_f1_6 * 0.5f;
    temp_f4_4 = temp_f4_3 + temp_f5_4;
    sp28 = temp_f1_6;
    temp_f3_6 = temp_f3_5 + temp_f0_5;
    sp44 = temp_f0_5;
    sp40 = temp_f5_4;
    sp20 = temp_f4_4;
    temp_f0_6 = temp_f4_4 * 0.5f;
    temp_f1_7 = temp_f3_6 * 0.5f;
    sp24 = temp_f3_6;
    M2C_FIELD(arg1, f32 *, 8) = temp_f2_6;
    M2C_FIELD(arg1, f32 *, 0) = temp_f0_6;
    M2C_FIELD(arg1, f32 *, 4) = temp_f1_7;
    sp10 = temp_f0_6;
    *arg2 = (temp_f3_4 + temp_f6_2) * 0.5f;
    sp14 = temp_f1_7;
    sp18 = temp_f2_6;
block_16:
    var_8 += 1;
    if (temp_2_3 != var_8) {
        goto loop_2;
    }
block_17:
    *arg2 += 0.2f;
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042B64C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.86 */
/* ghidra */
struct code_0042B958 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" float D_00667E70__0042B958 __asm__("D_00667E70");
extern "C" float D_00667E74__0042B958 __asm__("D_00667E74");
extern "C" float D_00667E78__0042B958 __asm__("D_00667E78");
extern "C" s32 func_003D1DC0__0042B958(void *, void *, void *, void *, void *) __asm__("func_003D1DC0");

extern "C" void func_0042B958(s32 param_1,s32 param_2,s32 param_3,float param_4) {
  int iVar1;
  bool bVar2;
  float fVar3;
  s32 lVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  u8 _frame[0xB0] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_b0 = *(float *)(_frame + 0x0);
  float &fStack_ac = *(float *)(_frame + 0x4);
  float &fStack_a8 = *(float *)(_frame + 0x8);
  u32 &uStack_a0 = *(u32 *)(_frame + 0x10);
  u32 &uStack_9c = *(u32 *)(_frame + 0x14);
  u32 &uStack_98 = *(u32 *)(_frame + 0x18);
  float &fStack_94 = *(float *)(_frame + 0x1C);
  float &fStack_90 = *(float *)(_frame + 0x20);
  float &fStack_8c = *(float *)(_frame + 0x24);
  float &fStack_88 = *(float *)(_frame + 0x28);
  float &fStack_84 = *(float *)(_frame + 0x2C);
  float &fStack_80 = *(float *)(_frame + 0x30);
  float &fStack_7c = *(float *)(_frame + 0x34);
  float &fStack_78 = *(float *)(_frame + 0x38);
  float &fStack_74 = *(float *)(_frame + 0x3C);
  u32 &uStack_70 = *(u32 *)(_frame + 0x40);
  u32 &uStack_6c = *(u32 *)(_frame + 0x44);
  float &fStack_60 = *(float *)(_frame + 0x50);
  float &fStack_5c = *(float *)(_frame + 0x54);
  float &fStack_58 = *(float *)(_frame + 0x58);
  
  fVar3 = D_00667E70__0042B958;
  iVar5 = (int)param_1;
  piVar6 = (int *)(iVar5 + 0x970);
  piVar7 = (int *)(*(int *)(iVar5 + 0x9c4) * 4 + iVar5 + 0x970);
  if (piVar7 != piVar6) {
    fVar14 = (param_4 + param_4) * (param_4 + param_4);
    do {
      iVar5 = *piVar6;
      iVar1 = *(int *)(iVar5 + 0xe4);
      fVar12 = *(float *)(iVar1 + 0x30) - *(float *)(iVar5 + 200);
      fVar8 = *(float *)(iVar1 + 0x34) - *(float *)(iVar5 + 0xcc);
      fVar10 = *(float *)(iVar1 + 0x38) - *(float *)(iVar5 + 0xd0);
      fVar11 = fVar12 * fVar12 + fVar8 * fVar8 + fVar10 * fVar10;
      if (fVar14 * (*(float *)(iVar1 + 0xa4) * *(float *)(iVar1 + 0xa4) +
                   *(float *)(iVar1 + 0xa8) * *(float *)(iVar1 + 0xa8) +
                   *(float *)(iVar1 + 0xac) * *(float *)(iVar1 + 0xac)) < fVar11) {
        *(int *)(iVar5 + 0xe0) = *(int *)(iVar5 + 0xe0) + 1;
      }
      else {
        *(u32 *)(iVar5 + 0xe0) = 0;
      }
      if ((0x1e < *(int *)(iVar5 + 0xe0)) ||
         (fVar9 = *(float *)(iVar5 + 0xc4) * D_00667E74__0042B958, fVar11 < fVar9 * fVar9)) {
        *(u32 *)(iVar5 + 0xd4) = 0;
        *(u32 *)(iVar5 + 0xd8) = 0;
        fStack_a8 = 0.0f;
      }
      else {
        fVar11 = EE_RSQRT((*(float *)(iVar5 + 0xc4) * D_00667E78__0042B958), fVar11);
        fVar8 = *(float *)(iVar1 + 0x34) + fVar11 * fVar8;
        fVar9 = *(float *)(iVar1 + 0x38) + fVar11 * fVar10;
        fVar10 = *(float *)(iVar1 + 0x30) + fVar11 * fVar12;
        uStack_a0 = *(u32 *)(iVar5 + 200);
        uStack_9c = *(u32 *)(iVar5 + 0xcc);
        uStack_98 = *(u32 *)(iVar5 + 0xd0);
        uStack_6c = 0;
        uStack_70 = 0;
        fStack_94 = fVar10;
        fStack_90 = fVar8;
        fStack_8c = fVar9;
        lVar4 = func_003D1DC0__0042B958((void *)param_2,&uStack_a0,(void *)0x0,(void *)0x0,(void *)0x0);
        bVar2 = false;
        fStack_b0 = fVar10;
        fStack_ac = fVar8;
        fStack_a8 = fVar9;
        if (lVar4 != 0) {
          fVar12 = fStack_88 - *(float *)(iVar5 + 200);
          fVar11 = fStack_84 - *(float *)(iVar5 + 0xcc);
          fVar13 = fStack_80 - *(float *)(iVar5 + 0xd0);
          if ((fVar12 * fVar12 + fVar11 * fVar11 + fVar13 * fVar13 < fVar3) ||
             (0.0f <= fVar12 * fStack_7c + fVar11 * fStack_78 + fVar13 * fStack_74)) {
            bVar2 = true;
          }
          if (!bVar2) {
            fStack_b0 = fStack_88;
            fStack_ac = fStack_84;
            fStack_a8 = fStack_80;
          }
        }
        fStack_60 = fStack_b0 - fVar10;
        fStack_5c = fStack_ac - fVar8;
        fStack_a8 = fStack_a8 - fVar9;
        *(float *)(iVar5 + 0xd4) = fStack_60;
        *(float *)(iVar5 + 0xd8) = fStack_5c;
        fStack_58 = fStack_a8;
      }
      *(float *)(iVar5 + 0xdc) = fStack_a8;
      piVar6 = piVar6 + 1;
      *(float *)(iVar1 + 0x30) = *(float *)(iVar1 + 0x30) + *(float *)(iVar5 + 0xd4);
      *(float *)(iVar1 + 0x34) = *(float *)(iVar1 + 0x34) + *(float *)(iVar5 + 0xd8);
      *(float *)(iVar1 + 0x38) = *(float *)(iVar1 + 0x38) + *(float *)(iVar5 + 0xdc);
      *(u32 *)(iVar5 + 200) = *(u32 *)(iVar1 + 0x30);
      *(u32 *)(iVar5 + 0xcc) = *(u32 *)(iVar1 + 0x34);
      *(u32 *)(iVar5 + 0xd0) = *(u32 *)(iVar1 + 0x38);
    } while (piVar7 != piVar6);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042B958);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 90/90 seeds, cover 0.77 */
extern "C" M2C_UNK *func_003D0B8C__0042BCCC(void *, M2C_UNK, s32 *, M2C_UNK *, M2C_UNK **, s32, f32) __asm__("func_003D0B8C");
extern "C" M2C_UNK func_0042AA24__0042BCCC(s32, s32) __asm__("func_0042AA24");
extern "C" M2C_UNK func_0042AE8C__0042BCCC(void *) __asm__("func_0042AE8C");
extern "C" M2C_UNK func_0042B010__0042BCCC(void *, s32, s32, void *) __asm__("func_0042B010");
extern "C" M2C_UNK func_0042B5A0__0042BCCC(void *, M2C_UNK *, void *) __asm__("func_0042B5A0");
extern "C" M2C_UNK func_0042B64C__0042BCCC(void *, void *, f32 *) __asm__("func_0042B64C");
extern "C" M2C_UNK func_0042B958__0042BCCC(void *, M2C_UNK *, s32, f32) __asm__("func_0042B958");
extern "C" M2C_UNK D_005E3CA8__0042BCCC __asm__("D_005E3CA8");
extern "C" M2C_UNK D_00667EA0__0042BCCC __asm__("D_00667EA0");

extern "C" void func_0042BCCC(void *arg0, s32 arg1, f32 fparg0) {
    u8 _sm2f[0x80] __attribute__((aligned(16)));
    s64 (&sp)[2] = *(s64 (*)[2])(_sm2f + 0x0);
    s32 &sp10 = *(s32 *)(_sm2f + 0x10);
    s32 &sp14 = *(s32 *)(_sm2f + 0x14);
    s32 &sp18 = *(s32 *)(_sm2f + 0x18);
    s32 &sp24 = *(s32 *)(_sm2f + 0x24);
    s32 &sp28 = *(s32 *)(_sm2f + 0x28);
    s32 &sp2C = *(s32 *)(_sm2f + 0x2C);
    M2C_UNK ** &sp30 = *(M2C_UNK ** *)(_sm2f + 0x30);
    M2C_UNK * &sp40 = *(M2C_UNK * *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 &sp4C = *(f32 *)(_sm2f + 0x4C);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp60 = *(f32 *)(_sm2f + 0x60);
    M2C_UNK *temp_20;
    M2C_UNK *temp_3_3;
    M2C_UNK *var_2;
    M2C_UNK *var_4;
    f32 temp_f1;
    s32 *var_16_2;
    s32 temp_4_2;
    s32 temp_9;
    void **temp_21;
    void **var_16;
    void **var_16_3;
    void **var_16_4;
    void **var_5;
    void *temp_17;
    void *temp_17_2;
    void *temp_17_3;
    void *temp_17_4;
    void *temp_22;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_6;

    func_0042B64C__0042BCCC(arg0, sp, &sp60);
    sp14 = 0;
    sp10 = 0;
    temp_9 = M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(&sp10, s32 *, 0xC) = 1;
    M2C_FIELD(&sp10, s32 *, 0x10) = 1;
    sp24 = 0;
    sp28 = 0;
    M2C_FIELD(&sp10, s32 *, 0x1C) = 1;
    sp40 = &D_00667EA0__0042BCCC;
    sp44 = (*(f32 *)((u8 *)sp + 0x0));
    sp48 = (*(f32 *)((u8 *)sp + 0x4));
    sp4C = (*(f32 *)((u8 *)sp + 0x8));
    sp30 = &sp40;
    sp14 = temp_9;
    sp18 = 0;
    sp50 = sp60;
    sp2C = 0;
    var_2 = func_003D0B8C__0042BCCC(sp, 0x4003, &sp10, &D_00667EA0__0042BCCC, &sp40, temp_9, sp60);
    temp_20 = var_2;
    if (temp_20 != NULL) {
        do {
            var_2 = *var_2;
        } while (var_2 != NULL);
    }
    var_16 = arg0 + 0x970;
    temp_22 = arg0 + 0x9D0;
    temp_21 = var_16;
    func_0042B958__0042BCCC(arg0, temp_20, arg1, fparg0);
    temp_3 = arg0 + 0x10;
    temp_17 = (M2C_FIELD(temp_3, s32 *, 0x9B4) * 4) + temp_3 + 0x960;
    if (temp_17 != var_16) {
        do {
            temp_4 = *var_16;
            var_16 += 1;
            func_0042AE8C__0042BCCC(temp_4);
        } while (temp_17 != var_16);
    }
    var_16_2 = arg0 + 0xA08;
    temp_17_2 = (M2C_FIELD(temp_22, s32 *, 0x74) * 4) + temp_22 + 0x38;
    if (temp_17_2 != var_16_2) {
        do {
            temp_4_2 = *var_16_2;
            var_16_2 += 1;
            func_0042AA24__0042BCCC(temp_4_2, arg1);
        } while (temp_17_2 != var_16_2);
    }
    temp_17_3 = (M2C_FIELD(temp_3, s32 *, 0x9B4) * 4) + temp_3 + 0x960;
    var_16_3 = temp_21;
    if (temp_17_3 != temp_21) {
        do {
            temp_6 = *var_16_3;
            var_16_3 += 1;
            func_0042B5A0__0042BCCC(arg0, temp_20, temp_6);
        } while (temp_17_3 != var_16_3);
    }
    M2C_FIELD(arg0, s32 *, 0xA50) = 0;
    temp_17_4 = (M2C_FIELD(temp_3, s32 *, 0x9B4) * 4) + temp_3 + 0x960;
    var_16_4 = temp_21;
    if (temp_17_4 != temp_21) {
        do {
            temp_4_3 = *var_16_4;
            var_16_4 += 1;
            func_0042B010__0042BCCC(temp_4_3, arg1, M2C_FIELD(arg0, s32 *, 0), arg0);
        } while (temp_17_4 != var_16_4);
    }
    var_5 = temp_21;
    temp_2 = (M2C_FIELD(temp_3, s32 *, 0x9B4) * 4) + temp_3 + 0x960;
    if (temp_2 != var_5) {
        do {
            temp_2_2 = *var_5;
            temp_3_2 = M2C_FIELD(temp_2_2, void **, 0xE4);
            temp_4_4 = temp_2_2 + 0xD4;
            temp_f1 = M2C_FIELD(temp_2_2, f32 *, 0xD4);
            var_5 += 1;
            temp_2_3 = temp_3_2 + 0x30;
            M2C_FIELD(temp_3_2, f32 *, 0x30) = (f32) (M2C_FIELD(temp_3_2, f32 *, 0x30) - temp_f1);
            M2C_FIELD(temp_2_3, f32 *, 4) = (f32) (M2C_FIELD(temp_2_3, f32 *, 4) - M2C_FIELD(temp_4_4, f32 *, 4));
            M2C_FIELD(temp_2_3, f32 *, 8) = (f32) (M2C_FIELD(temp_2_3, f32 *, 8) - M2C_FIELD(temp_4_4, f32 *, 8));
        } while (temp_2 != var_5);
    }
    var_4 = temp_20;
    if (temp_20 != NULL) {
        do {
            temp_3_3 = *var_4;
            *var_4 = M2C_FIELD(&D_005E3CA8__0042BCCC, M2C_UNK **, 4);
            M2C_FIELD(&D_005E3CA8__0042BCCC, M2C_UNK **, 4) = var_4;
            var_4 = temp_3_3;
        } while (var_4 != NULL);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042BCCC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
struct E_42BF80 { char pad[0x58]; E_42BF80 *self; s32 a; char p2[0xE4-0x60]; s32 b; s32 c; };
struct C_42BF80 {
    char pad[0x970]; E_42BF80 *pool[0x15]; s32 n;
    E_42BF80 *alloc() {
        if (n >= 10) return NULL;
        E_42BF80 *e = pool[n++];
        if (e != NULL) { e->a = 0; e->b = 0; e->self = e; }
        return e;
    }
};
extern "C" void func_0042BF80(C_42BF80 *arg0, s32 arg1) {
    arg0->alloc()->c = arg1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042BF80);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 85/85 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 *func_0042BFC4(s32 arg0, s32 arg1) {
    s32 **var_4;
    s32 *temp_3;
    void *temp_2;
    void *temp_3_2;

    temp_3_2 = arg0 + 0x10;
    var_4 = arg0 + 0x970;
    temp_2 = (M2C_FIELD(temp_3_2, s32 *, 0x9B4) * 4) + temp_3_2 + 0x960;
    if (temp_2 == var_4) {
        goto block_4;
    }
loop_1:
    temp_3 = *var_4;
    var_4 += 1;
    if (M2C_FIELD(temp_3, s32 *, 0xE8) != arg1) {
        goto block_3;
    }
    return temp_3;
block_3:
    if (temp_2 != var_4) {
        goto loop_1;
    }
block_4:
    return NULL;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042BFC4);
#endif

extern "C" void func_0042C00C(void) {
}

extern "C" void func_0042C014(void) {
}

extern "C" M2C_UNK func_004244F0(s32);

extern "C" void func_0042C01C(void *arg0) {
    func_004244F0(M2C_FIELD(arg0, s32 *, 0x30));
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.93; arm 24/24 states, cover 0.93 (structured inputs) */
extern "C" void func_004244F0__0042C038(void *, s32, void *) __asm__("func_004244F0");

extern "C" void func_0042C038(void *a0, void *a1, void *a2) {
    u8 *src = (u8 *)a2;
    f32 m00 = *(f32 *)(src + 0x00);
    f32 m01 = *(f32 *)(src + 0x04);
    f32 m02 = *(f32 *)(src + 0x08);
    f32 m10 = *(f32 *)(src + 0x10);
    f32 m11 = *(f32 *)(src + 0x14);
    f32 m12 = *(f32 *)(src + 0x18);
    f32 m20 = *(f32 *)(src + 0x20);
    f32 m21 = *(f32 *)(src + 0x24);
    f32 m22 = *(f32 *)(src + 0x28);
    f32 tx = *(f32 *)(src + 0x30);
    f32 ty = *(f32 *)(src + 0x34);
    f32 tz = *(f32 *)(src + 0x38);

    f32 mat[16];
    mat[0] = m00;
    mat[1] = m10;
    mat[2] = m20;
    mat[4] = m01;
    mat[5] = m11;
    mat[6] = m21;
    mat[8] = m02;
    mat[9] = m12;
    mat[10] = m22;

    f32 vx = (m00 * tx + m01 * ty) + m02 * tz;
    f32 vy = (m10 * tx + m11 * ty) + m12 * tz;
    f32 vz = (m20 * tx + m21 * ty) + m22 * tz;

    mat[12] = -vx;
    mat[13] = -vy;
    mat[14] = -vz;

    func_004244F0__0042C038(a1, *(s32 *)((u8 *)a0 + 0x30), mat);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042C038);
#endif

extern "C" M2C_UNK func_001395AC(void *, M2C_UNK);

extern "C" void func_0042C2D0(s32 arg0, void *arg1) {
    void *temp_17;
    void *var_16;

    var_16 = arg1;
    if (var_16 != NULL) {
        do {
            func_0042C2D0(arg0, M2C_FIELD(var_16, void **, 0xC));
            temp_17 = M2C_FIELD(var_16, void **, 8);
            if (var_16 != NULL) {
                func_001395AC(var_16, 0x14);
            }
            var_16 = temp_17;
        } while (var_16 != NULL);
    }
}

extern "C" M2C_UNK func_0042C600__ext(void *) __asm__("func_0042C600");

extern "C" void func_0042C334(s32 arg0, void *arg1) {
    void *temp_16;
    void *temp_18;
    void *temp_4;
    void *var_17;

    var_17 = arg1;
    if (var_17 != NULL) {
        do {
            temp_16 = var_17 + 0x18;
            func_0042C334(arg0, M2C_FIELD(var_17, void **, 0xC));
            temp_18 = M2C_FIELD(var_17, void **, 8);
            func_0042C600__ext(temp_16);
            temp_4 = M2C_FIELD(temp_16, void **, 4);
            if (temp_4 != NULL) {
                func_001395AC(temp_4, 0xC);
            }
            if (var_17 != NULL) {
                func_001395AC(var_17, 0x20);
            }
            var_17 = temp_18;
        } while (var_17 != NULL);
    }
}

extern "C" void *func_00139810__0042C3C0(M2C_UNK) __asm__("func_00139810");
extern "C" M2C_UNK func_0013A4D8__0042C3C0(void *, void *) __asm__("func_0013A4D8");
extern "C" void **func_0042C3C0(void **arg0, void *arg1, s32 arg2, void *arg3, u32 *arg4, s32 arg5)
{
  void *temp_2;
  void *temp_2_2;
  void *temp_3;
  void *temp_3_2;
  void *var_16;
  if (arg3 == (*((void **) (((s8 *) arg1) + 4))))
  {
    goto block_4;
  }
  if (arg5 != 0)
  {
    goto block_14;
  }
  if (arg2 != 0)
  {
    goto block_4;
  }
  if (((u32) (*arg4)) >= ((u32) (*((u32 *) (((s8 *) arg3) + 0x10)))))
  {
    goto block_14;
  }
  block_4:
  temp_2 = func_00139810__0042C3C0(0x14);

  if ((temp_2 + 0x10) == 0)
  {
    goto block_6;
  }
  *((u32 *) (((s8 *) temp_2) + 0x10)) = (u32) (*arg4);
  block_6:
  var_16 = temp_2;

  *((void **) (((s8 *) arg3) + 8)) = var_16;
  temp_3 = *((void **) (((s8 *) arg1) + 4));
  if (arg3 == temp_3)
  {
    goto block_8;
  }
  goto block_10;
  block_8:
  *((void **) (((s8 *) arg3) + 4)) = var_16;

  *((void **) (((s8 *) (*((void **) (((s8 *) arg1) + 4)))) + 0xC)) = var_16;
  goto block_18;
  block_10:
  if (arg3 != (*((void **) (((s8 *) temp_3) + 8))))
  {
    goto block_12;
  }

  *((void **) (((s8 *) temp_3) + 8)) = var_16;
  goto block_18;
  block_12:
  goto block_18;

  block_14:
  temp_2_2 = func_00139810__0042C3C0(0x14);

  if ((temp_2_2 + 0x10) == 0)
  {
    goto block_16;
  }
  *((u32 *) (((s8 *) temp_2_2) + 0x10)) = (u32) (*arg4);
  block_16:
  var_16 = temp_2_2;

  *((void **) (((s8 *) arg3) + 0xC)) = var_16;
  temp_3_2 = *((void **) (((s8 *) arg1) + 4));
  if (arg3 != (*((void **) (((s8 *) temp_3_2) + 0xC))))
  {
    goto block_18;
  }
  *((void **) (((s8 *) temp_3_2) + 0xC)) = var_16;
  block_18:
  *((void **) (((s8 *) var_16) + 4)) = arg3;

  *((s32 *) (((s8 *) var_16) + 8)) = 0;
  *((s32 *) (((s8 *) var_16) + 0xC)) = 0;
  func_0013A4D8__0042C3C0(var_16, (*((void **) (((s8 *) arg1) + 4))) + 4);
  *((s32 *) (((s8 *) arg1) + 8)) = (s32) ((*((s32 *) (((s8 *) arg1) + 8))) + 1);
  *arg0 = var_16;
  return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0042C4EC(...);
extern "C" s32 * func_0013A640__0042C4EC(void *) __asm__("func_0013A640");
extern "C" s32 func_0042C3C0__0042C4EC(s32, s32, s32, s32, s32, s32) __asm__("func_0042C3C0");

extern "C" s32 func_0042C4EC(void *param_1,void *param_2,void *param_3) {
  void *pvVar1;
  bool bVar2;
  void *pvVar3;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  void* &pvStack_60 = *(void* *)(_frame + 0x0);
  void* (&apvStack_50)[4] = *(void* (*)[4])(_frame + 0x10);
  void* (&apvStack_40)[4] = *(void* (*)[4])(_frame + 0x20);
  
  bVar2 = true;
  pvVar3 = *(void **)((int)param_2 + 4);
  if (*(void **)((int)pvVar3 + 4) != (void *)0x0) {
    pvVar1 = *(void **)((int)pvVar3 + 4);
    do {
      pvVar3 = pvVar1;
      bVar2 = *(u32 *)param_3 < *(u32 *)((int)pvVar3 + 0x10);
      if (bVar2) {
        pvVar1 = *(void **)((int)pvVar3 + 8);
      }
      else {
        pvVar1 = *(void **)((int)pvVar3 + 0xc);
      }
    } while (pvVar1 != (void *)0x0);
  }
  pvStack_60 = pvVar3;
  if (bVar2) {
    apvStack_50[0] = *(void **)(*(int *)((int)param_2 + 4) + 8);
    if (pvVar3 == apvStack_50[0]) {
      func_0042C3C0__0042C4EC(apvStack_40,param_2,0,pvVar3,param_3,0);
      goto LAB_0042c5c4;
    }
    pvStack_60 = func_0013A640__0042C4EC(pvVar3);
  }
  if (*(u32 *)param_3 <= *(u32 *)((int)pvStack_60 + 0x10)) {
    *(void **)param_1 = pvStack_60;
    *(u32 *)((int)param_1 + 4) = 0;
    return (s32)(int)param_1;
  }
  func_0042C3C0__0042C4EC(apvStack_50,param_2,0,pvVar3,param_3,0);
  apvStack_40[0] = apvStack_50[0];
LAB_0042c5c4:
  *(void **)param_1 = apvStack_40[0];
  *(u32 *)((int)param_1 + 4) = 1;
  return (s32)(int)param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042C4EC);
#endif

/* m2c --context */
extern "C" void func_001395AC__0042C600(void *, s32) __asm__("func_001395AC");
extern "C" void func_0042C600(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0042C600(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

extern "C" void *func_00139810__0042C668(M2C_UNK) __asm__("func_00139810");
extern "C" M2C_UNK func_0013A4D8__0042C668(void *, void *) __asm__("func_0013A4D8");
extern "C" M2C_UNK func_0042DECC__0042C668(void *, void *) __asm__("func_0042DECC");

extern "C" void **func_0042C668(void **arg0, void *arg1, s32 arg2, void *arg3, s32 *arg4, s32 arg5) {
    void *temp_3;
    void *temp_3_2;
    void *var_16;

    if (arg3 == M2C_FIELD(arg1, void **, 4)) {
        goto block_4;
    }
    if (arg5 != 0) {
        goto block_14;
    }
    if (arg2 != 0) {
        goto block_4;
    }
    if (*arg4 >= M2C_FIELD(arg3, s32 *, 0x10)) {
        goto block_14;
    }
block_4:
    var_16 = func_00139810__0042C668(0x20);
    if ((var_16 + 0x10) == NULL) {
        goto block_6;
    }
    M2C_FIELD(var_16, s32 *, 0x10) = (s32) *arg4;
    func_0042DECC__0042C668(var_16 + 0x14, arg4 + 1);
block_6:
    M2C_FIELD(arg3, void **, 8) = var_16;
    temp_3 = M2C_FIELD(arg1, void **, 4);
    if (arg3 == temp_3) {
        goto block_8;
    }
    goto block_10;
block_8:
    M2C_FIELD(arg3, void **, 4) = var_16;
    M2C_FIELD(M2C_FIELD(arg1, void **, 4), void **, 0xC) = var_16;
    goto block_18;
block_10:
    if (arg3 != M2C_FIELD(temp_3, void **, 8)) {
        goto block_12;
    }
    M2C_FIELD(temp_3, void **, 8) = var_16;
    goto block_18;
block_12:
    goto block_18;
block_14:
    var_16 = func_00139810__0042C668(0x20);
    if ((var_16 + 0x10) == NULL) {
        goto block_16;
    }
    M2C_FIELD(var_16, s32 *, 0x10) = (s32) *arg4;
    func_0042DECC__0042C668(var_16 + 0x14, arg4 + 1);
block_16:
    M2C_FIELD(arg3, void **, 0xC) = var_16;
    temp_3_2 = M2C_FIELD(arg1, void **, 4);
    if (arg3 != M2C_FIELD(temp_3_2, void **, 0xC)) {
        goto block_18;
    }
    M2C_FIELD(temp_3_2, void **, 0xC) = var_16;
block_18:
    M2C_FIELD(var_16, void **, 4) = arg3;
    M2C_FIELD(var_16, s32 *, 8) = 0;
    M2C_FIELD(var_16, s32 *, 0xC) = 0;
    func_0013A4D8__0042C668(var_16, M2C_FIELD(arg1, void **, 4) + 4);
    M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
    *arg0 = var_16;
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0042C7A4(...);
extern "C" s32 * func_0013A640__0042C7A4(void *) __asm__("func_0013A640");
extern "C" void * func_0042C668__0042C7A4(void *, void *, s32, void *, void *, s32) __asm__("func_0042C668");

extern "C" s32 func_0042C7A4(void *param_1,void *param_2,void *param_3) {
  void *pvVar1;
  bool bVar2;
  void *pvVar3;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  void* &pvStack_60 = *(void* *)(_frame + 0x0);
  void* (&apvStack_50)[4] = *(void* (*)[4])(_frame + 0x10);
  void* (&apvStack_40)[4] = *(void* (*)[4])(_frame + 0x20);
  
  bVar2 = true;
  pvVar3 = *(void **)((int)param_2 + 4);
  if (*(void **)((int)pvVar3 + 4) != (void *)0x0) {
    pvVar1 = *(void **)((int)pvVar3 + 4);
    do {
      pvVar3 = pvVar1;
      bVar2 = *(int *)param_3 < *(int *)((int)pvVar3 + 0x10);
      if (bVar2) {
        pvVar1 = *(void **)((int)pvVar3 + 8);
      }
      else {
        pvVar1 = *(void **)((int)pvVar3 + 0xc);
      }
    } while (pvVar1 != (void *)0x0);
  }
  pvStack_60 = pvVar3;
  if (bVar2) {
    apvStack_50[0] = *(void **)(*(int *)((int)param_2 + 4) + 8);
    if (pvVar3 == apvStack_50[0]) {
      func_0042C668__0042C7A4(apvStack_40,param_2,0,pvVar3,param_3,0);
      goto LAB_0042c87c;
    }
    pvStack_60 = func_0013A640__0042C7A4(pvVar3);
  }
  if (*(int *)param_3 <= *(int *)((int)pvStack_60 + 0x10)) {
    *(void **)param_1 = pvStack_60;
    *(u32 *)((int)param_1 + 4) = 0;
    return (s32)(int)param_1;
  }
  func_0042C668__0042C7A4(apvStack_50,param_2,0,pvVar3,param_3,0);
  apvStack_40[0] = apvStack_50[0];
LAB_0042c87c:
  *(void **)param_1 = apvStack_40[0];
  *(u32 *)((int)param_1 + 4) = 1;
  return (s32)(int)param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042C7A4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 143/143 seeds, cover 1.00 */
/* ghidra */
struct code__0042C8B8 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" void func_001395AC__0042C8B8(void *, s32) __asm__("func_001395AC");
extern "C" void func_00457DD0__0042C8B8(s32, s32) __asm__("func_00457DD0");

extern "C" void func_0042C8B8(int param_1) {
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  piVar2 = (int *)*piVar1;
  if (piVar2 != piVar1) {
    do {
      piVar1 = (int *)*piVar2;
      func_00457DD0__0042C8B8(piVar2 + 8,2);
      func_00457DD0__0042C8B8(piVar2 + 5,2);
      func_00457DD0__0042C8B8(piVar2 + 2,2);
      if (piVar2 != (int *)0x0) {
        func_001395AC__0042C8B8(piVar2,0x30);
      }
      piVar2 = piVar1;
    } while (piVar1 != (int *)*(int *)(param_1 + 4));
    piVar1 = *(int **)(param_1 + 4);
  }
  *piVar1 = (int)piVar1;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042C8B8);
#endif

/* m2c --context */
extern "C" void func_001395AC__0042C95C(void *, s32) __asm__("func_001395AC");
extern "C" void func_0042C95C(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0042C95C(var_4, 0x24);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

extern "C" M2C_UNK func_00457DD0(void *, M2C_UNK);

extern "C" void func_0042C9C4(s32 arg0, void *arg1) {
    void *temp_17;
    void *var_16;

    var_16 = arg1;
    if (var_16 != NULL) {
        do {
            func_0042C9C4(arg0, M2C_FIELD(var_16, void **, 0xC));
            temp_17 = M2C_FIELD(var_16, void **, 8);
            func_00457DD0(var_16 + 0x10, 2);
            if (var_16 != NULL) {
                func_001395AC(var_16, 0x20);
            }
            var_16 = temp_17;
        } while (var_16 != NULL);
    }
}

/* m2c --context */
extern "C" void func_001395AC__0042CA34(void *, s32) __asm__("func_001395AC");
extern "C" void func_0042CA34(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0042CA34(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

extern "C" M2C_UNK func_001395AC(void *, M2C_UNK);

extern "C" void func_0042CA9C(s32 arg0, void *arg1) {
    void *temp_17;
    void *var_16;

    var_16 = arg1;
    if (var_16 != NULL) {
        do {
            func_0042CA9C(arg0, M2C_FIELD(var_16, void **, 0xC));
            temp_17 = M2C_FIELD(var_16, void **, 8);
            if (var_16 != NULL) {
                func_001395AC(var_16, 0x60);
            }
            var_16 = temp_17;
        } while (var_16 != NULL);
    }
}

extern "C" M2C_UNK func_001395AC(void *, M2C_UNK);

extern "C" void func_0042CB00(s32 arg0, void *arg1) {
    void *temp_17;
    void *var_16;

    var_16 = arg1;
    if (var_16 != NULL) {
        do {
            func_0042CB00(arg0, M2C_FIELD(var_16, void **, 0xC));
            temp_17 = M2C_FIELD(var_16, void **, 8);
            if (var_16 != NULL) {
                func_001395AC(var_16, 0x14);
            }
            var_16 = temp_17;
        } while (var_16 != NULL);
    }
}

extern "C" void *func_00139810__0042CB64(M2C_UNK) __asm__("func_00139810");
extern "C" M2C_UNK func_0013A4D8__0042CB64(void *, void *) __asm__("func_0013A4D8");
extern "C" void **func_0042CB64(void **arg0, void *arg1, s32 arg2, void *arg3, u32 *arg4, s32 arg5)
{
  void *temp_2;
  void *temp_2_2;
  void *temp_3;
  void *temp_3_2;
  void *var_16;
  if (arg3 == (*((void **) (((s8 *) arg1) + 4))))
  {
    goto block_4;
  }
  if (arg5 != 0)
  {
    goto block_14;
  }
  if (arg2 != 0)
  {
    goto block_4;
  }
  if (((u32) (*arg4)) >= ((u32) (*((u32 *) (((s8 *) arg3) + 0x10)))))
  {
    goto block_14;
  }
  block_4:
  temp_2 = func_00139810__0042CB64(0x14);

  if ((temp_2 + 0x10) == 0)
  {
    goto block_6;
  }
  *((u32 *) (((s8 *) temp_2) + 0x10)) = (u32) (*arg4);
  block_6:
  var_16 = temp_2;

  *((void **) (((s8 *) arg3) + 8)) = var_16;
  temp_3 = *((void **) (((s8 *) arg1) + 4));
  if (arg3 == temp_3)
  {
    goto block_8;
  }
  goto block_10;
  block_8:
  *((void **) (((s8 *) arg3) + 4)) = var_16;

  *((void **) (((s8 *) (*((void **) (((s8 *) arg1) + 4)))) + 0xC)) = var_16;
  goto block_18;
  block_10:
  if (arg3 != (*((void **) (((s8 *) temp_3) + 8))))
  {
    goto block_12;
  }

  *((void **) (((s8 *) temp_3) + 8)) = var_16;
  goto block_18;
  block_12:
  goto block_18;

  block_14:
  temp_2_2 = func_00139810__0042CB64(0x14);

  if ((temp_2_2 + 0x10) == 0)
  {
    goto block_16;
  }
  *((u32 *) (((s8 *) temp_2_2) + 0x10)) = (u32) (*arg4);
  block_16:
  var_16 = temp_2_2;

  *((void **) (((s8 *) arg3) + 0xC)) = var_16;
  temp_3_2 = *((void **) (((s8 *) arg1) + 4));
  if (arg3 != (*((void **) (((s8 *) temp_3_2) + 0xC))))
  {
    goto block_18;
  }
  *((void **) (((s8 *) temp_3_2) + 0xC)) = var_16;
  block_18:
  *((void **) (((s8 *) var_16) + 4)) = arg3;

  *((s32 *) (((s8 *) var_16) + 8)) = 0;
  *((s32 *) (((s8 *) var_16) + 0xC)) = 0;
  func_0013A4D8__0042CB64(var_16, (*((void **) (((s8 *) arg1) + 4))) + 4);
  *((s32 *) (((s8 *) arg1) + 8)) = (s32) ((*((s32 *) (((s8 *) arg1) + 8))) + 1);
  *arg0 = var_16;
  return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0042CC90(...);
extern "C" s32 * func_0013A640__0042CC90(void *) __asm__("func_0013A640");
extern "C" s32 func_0042CB64__0042CC90(s32, s32, s32, s32, s32, s32) __asm__("func_0042CB64");

extern "C" s32 func_0042CC90(void *param_1,void *param_2,void *param_3) {
  void *pvVar1;
  bool bVar2;
  void *pvVar3;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  void* &pvStack_60 = *(void* *)(_frame + 0x0);
  void* (&apvStack_50)[4] = *(void* (*)[4])(_frame + 0x10);
  void* (&apvStack_40)[4] = *(void* (*)[4])(_frame + 0x20);
  
  bVar2 = true;
  pvVar3 = *(void **)((int)param_2 + 4);
  if (*(void **)((int)pvVar3 + 4) != (void *)0x0) {
    pvVar1 = *(void **)((int)pvVar3 + 4);
    do {
      pvVar3 = pvVar1;
      bVar2 = *(u32 *)param_3 < *(u32 *)((int)pvVar3 + 0x10);
      if (bVar2) {
        pvVar1 = *(void **)((int)pvVar3 + 8);
      }
      else {
        pvVar1 = *(void **)((int)pvVar3 + 0xc);
      }
    } while (pvVar1 != (void *)0x0);
  }
  pvStack_60 = pvVar3;
  if (bVar2) {
    apvStack_50[0] = *(void **)(*(int *)((int)param_2 + 4) + 8);
    if (pvVar3 == apvStack_50[0]) {
      func_0042CB64__0042CC90(apvStack_40,param_2,0,pvVar3,param_3,0);
      goto LAB_0042cd68;
    }
    pvStack_60 = func_0013A640__0042CC90(pvVar3);
  }
  if (*(u32 *)param_3 <= *(u32 *)((int)pvStack_60 + 0x10)) {
    *(void **)param_1 = pvStack_60;
    *(u32 *)((int)param_1 + 4) = 0;
    return (s32)(int)param_1;
  }
  func_0042CB64__0042CC90(apvStack_50,param_2,0,pvVar3,param_3,0);
  apvStack_40[0] = apvStack_50[0];
LAB_0042cd68:
  *(void **)param_1 = apvStack_40[0];
  *(u32 *)((int)param_1 + 4) = 1;
  return (s32)(int)param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042CC90);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__0042CDA4 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" s32 func_00328940__0042CDA4(void *, s32, void *, void *, s32, s32, s32, s32, s32, s32) __asm__("func_00328940");
extern "C" void func_0041F69C__0042CDA4(s32, s32, s32, s32, s32) __asm__("func_0041F69C");

extern "C" u32 func_0042CDA4(u32 *param_1,s32 param_2,s32 param_3,s32 param_4, s32 param_5,s32 param_6, s32 parg6, s32 parg7) {
  s32 uVar1;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[16] = *(u8 (*)[16])(_frame + 0x0);
  u32 &uStack_30 = *(u32 *)(_frame + 0x10);
  u32 (&auStack_2c)[3] = *(u32 (*)[3])(_frame + 0x14);
  
  uStack_30 = (u32)param_2;
  auStack_2c[0] = 0;
  uVar1 = func_00328940__0042CDA4(&uStack_30,param_2,auStack_2c,auStack_40,0x58,param_4,param_5,param_6, (s32)parg6, (s32)parg7);
  *param_1 = (int)uVar1;
  func_0041F69C__0042CDA4(uVar1,uStack_30,uVar1,auStack_40,param_3);
  return auStack_2c[0];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042CDA4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 330/330 seeds, cover 0.97; arm 24/24 states, cover 0.74 (drafted by LLM) */
struct Tail_0042CE20 {
    s32 a;
    s32 b;
    s32 c;
};

extern "C" void *func_00139810__0042CE20(s32) __asm__("func_00139810");
extern "C" void func_0013A4D8__0042CE20(void *, void *) __asm__("func_0013A4D8");
extern "C" void func_003B23C4__0042CE20(void *, void *) __asm__("func_003B23C4");

extern "C" s32 *func_0042CE20(s32 *ret, u8 *tree, u8 *x, u8 *y, u8 *v, s32 flag)
{
    u8 *node;
    s32 left;

    if (y == *(u8 **)(tree + 4)) {
        left = 1;
    } else if (flag != 0) {
        left = 0;
    } else if (x != 0) {
        left = 1;
    } else {
        u8 *k = y + 0x10;
        u32 i;
        s32 res = 1;

        for (i = 0; i < 4; i++) {
            if (((u64 *)v)[i] != ((u64 *)k)[i]) {
                res = 0;
                break;
            }
        }
        if (res) {
            res = 0;
            for (i = 0; i < 4; i++) {
                u64 a = ((u64 *)(v + 0x20))[i];
                u64 b = ((u64 *)(k + 0x20))[i];
                if (a != b) {
                    res = a < b;
                    break;
                }
            }
        }
        if (res) {
            left = 1;
        } else {
            for (i = 0; i < 4; i++) {
                u64 a = ((u64 *)v)[i];
                u64 b = ((u64 *)k)[i];
                if (a != b) {
                    res = a < b;
                    break;
                }
            }
            left = res;
        }
    }

    if (left) {
        node = (u8 *)func_00139810__0042CE20(0x60);
        if (node + 0x10 != 0) {
            func_003B23C4__0042CE20(node + 0x10, v);
            func_003B23C4__0042CE20(node + 0x30, v + 0x20);
            *(Tail_0042CE20 *)(node + 0x50) = *(Tail_0042CE20 *)(v + 0x40);
        }
        *(u8 **)(y + 8) = node;
        u8 *header = *(u8 **)(tree + 4);
        if (y == header) {
            *(u8 **)(y + 4) = node;
            *(u8 **)(*(u8 **)(tree + 4) + 0xC) = node;
        } else if (y == *(u8 **)(header + 8)) {
            *(u8 **)(header + 8) = node;
        }
    } else {
        node = (u8 *)func_00139810__0042CE20(0x60);
        if (node + 0x10 != 0) {
            func_003B23C4__0042CE20(node + 0x10, v);
            func_003B23C4__0042CE20(node + 0x30, v + 0x20);
            *(Tail_0042CE20 *)(node + 0x50) = *(Tail_0042CE20 *)(v + 0x40);
        }
        *(u8 **)(y + 0xC) = node;
        u8 *header = *(u8 **)(tree + 4);
        if (y == *(u8 **)(header + 0xC)) {
            *(u8 **)(header + 0xC) = node;
        }
    }

    *(u8 **)(node + 4) = y;
    *(u8 **)(node + 8) = 0;
    *(u8 **)(node + 0xC) = 0;
    func_0013A4D8__0042CE20(node, *(u8 **)(tree + 4) + 4);
    *(s32 *)(tree + 8) = *(s32 *)(tree + 8) + 1;
    *ret = (s32)node;
    return ret;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042CE20);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 148/148 seeds, cover 0.94 */
/* ghidra */
struct code_0042D054 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" s32 * func_0013A640__0042D054(void *) __asm__("func_0013A640");
extern "C" s32 * func_0042CE20__0042D054(void *, void *, s32, void *, void *, s32) __asm__("func_0042CE20");

extern "C" void * func_0042D054(void *param_1,void *param_2,void *param_3,void *param_4,void *param_5, s64 param_6) {
  void *pvVar1;
  bool bVar2;
  bool bVar3;
  u64 *puVar4;
  u64 *puVar5;
  u32 uVar6;
  u64 *puVar7;
  void *pvVar8;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  void* &pvStack_60 = *(void* *)(_frame + 0x0);
  void* (&apvStack_50)[4] = *(void* (*)[4])(_frame + 0x10);
  void* (&apvStack_40)[4] = *(void* (*)[4])(_frame + 0x20);
  
  bVar2 = true;
  pvVar8 = *(void **)((int)param_2 + 4);
  if (*(void **)((int)pvVar8 + 4) != (void *)0x0) {
    pvVar1 = *(void **)((int)pvVar8 + 4);
    do {
      pvVar8 = pvVar1;
      uVar6 = 0;
      puVar7 = (u64 *)((int)pvVar8 + 0x10);
      puVar4 = param_3;
      puVar5 = puVar7;
      do {
        uVar6 = uVar6 + 1;
        if (*puVar4 != *puVar5) {
          bVar2 = false;
          goto LAB_0042d0cc;
        }
        puVar5 = puVar5 + 1;
        puVar4 = puVar4 + 1;
      } while (uVar6 < 4);
      bVar2 = true;
LAB_0042d0cc:
      uVar6 = 0;
      if (bVar2) {
        puVar5 = (u64 *)((int)pvVar8 + 0x30);
        puVar4 = (u64 *)((int)param_3 + 0x20);
        do {
          uVar6 = uVar6 + 1;
          if (*puVar4 != *puVar5) {
            bVar2 = *puVar4 < *puVar5;
            goto LAB_0042d100;
          }
          puVar5 = puVar5 + 1;
          puVar4 = puVar4 + 1;
        } while (uVar6 < 4);
        bVar2 = false;
LAB_0042d100:
        if (!bVar2) goto LAB_0042d138;
        bVar2 = true;
      }
      else {
LAB_0042d138:
        uVar6 = 0;
        puVar4 = param_3;
        do {
          uVar6 = uVar6 + 1;
          if (*puVar4 != *puVar7) {
            bVar2 = *puVar4 < *puVar7;
            goto LAB_0042d174;
          }
          puVar7 = puVar7 + 1;
          puVar4 = puVar4 + 1;
        } while (uVar6 < 4);
        bVar2 = false;
      }
LAB_0042d174:
      if (bVar2) {
        pvVar1 = *(void **)((int)pvVar8 + 8);
      }
      else {
        pvVar1 = *(void **)((int)pvVar8 + 0xc);
      }
    } while (pvVar1 != (void *)0x0);
  }
  pvStack_60 = pvVar8;
  if (bVar2) {
    apvStack_50[0] = *(void **)(*(int *)((int)param_2 + 4) + 8);
    if (pvVar8 == apvStack_50[0]) {
      func_0042CE20__0042D054(apvStack_40,param_2,0,pvVar8,param_3,0);
      goto LAB_0042d2cc;
    }
    pvStack_60 = func_0013A640__0042D054(pvVar8);
  }
  uVar6 = 0;
  puVar7 = (u64 *)((int)pvStack_60 + 0x10);
  puVar4 = param_3;
  puVar5 = puVar7;
  do {
    uVar6 = uVar6 + 1;
    if (*puVar5 != *puVar4) {
      bVar2 = false;
      goto LAB_0042d224;
    }
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  } while (uVar6 < 4);
  bVar2 = true;
LAB_0042d224:
  uVar6 = 0;
  if (bVar2) {
    puVar5 = (u64 *)((int)param_3 + 0x20);
    puVar4 = (u64 *)((int)pvStack_60 + 0x30);
    do {
      uVar6 = uVar6 + 1;
      if (*puVar4 != *puVar5) {
        bVar2 = *puVar4 < *puVar5;
        goto LAB_0042d258;
      }
      puVar5 = puVar5 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar6 < 4);
    bVar2 = false;
LAB_0042d258:
    bVar3 = true;
    if (!bVar2) goto LAB_0042d278;
  }
  else {
LAB_0042d278:
    uVar6 = 0;
    puVar4 = param_3;
    do {
      uVar6 = uVar6 + 1;
      if (*puVar7 != *puVar4) {
        bVar3 = *puVar7 < *puVar4;
        goto LAB_0042d2a8;
      }
      puVar4 = puVar4 + 1;
      puVar7 = puVar7 + 1;
    } while (uVar6 < 4);
    bVar3 = false;
  }
LAB_0042d2a8:
  if (!bVar3) {
    *(void **)param_1 = pvStack_60;
    *(u32 *)((int)param_1 + 4) = 0;
    return param_1;
  }
  func_0042CE20__0042D054(apvStack_50,param_2,0,pvVar8,param_3,0);
  apvStack_40[0] = apvStack_50[0];
LAB_0042d2cc:
  *(void **)param_1 = apvStack_40[0];
  *(u32 *)((int)param_1 + 4) = 1;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042D054);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__0042D308 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" s32 func_00328940__0042D308(void *, s32, void *, void *, s32, s32, s32, s32, s32, s32) __asm__("func_00328940");
extern "C" void func_0041CAC0__0042D308(s32, s32, s32, s32, s32) __asm__("func_0041CAC0");

extern "C" u32 func_0042D308(u32 *param_1,s32 param_2,s32 param_3,s32 param_4, s32 param_5,s32 param_6, s32 parg6, s32 parg7) {
  s32 uVar1;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[16] = *(u8 (*)[16])(_frame + 0x0);
  u32 &uStack_30 = *(u32 *)(_frame + 0x10);
  u32 (&auStack_2c)[3] = *(u32 (*)[3])(_frame + 0x14);
  
  uStack_30 = (u32)param_2;
  auStack_2c[0] = 0;
  uVar1 = func_00328940__0042D308(&uStack_30,param_2,auStack_2c,auStack_40,0x1c,param_4,param_5,param_6, (s32)parg6, (s32)parg7);
  *param_1 = (int)uVar1;
  func_0041CAC0__0042D308(uVar1,uStack_30,uVar1,auStack_40,param_3);
  return auStack_2c[0];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042D308);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 141/141 seeds, cover 0.90 */
extern "C" M2C_UNK func_001395AC__0042D384(s32, u32) __asm__("func_001395AC");
extern "C" s32 func_00139810__0042D384(u32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__0042D384(u32) __asm__("func_003C7EA0");
extern "C" M2C_UNK func_003C7EF0__0042D384(s32, u32) __asm__("func_003C7EF0");
extern "C" M2C_UNK func_0058BAD8__0042D384(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_0042D384(void *arg0, u32 arg1) {
    s32 temp_18;
    s32 temp_20;
    s32 temp_4;
    s32 var_16;
    s32 var_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_5;
    u32 var_17;

    temp_18 = M2C_FIELD(arg0, s32 *, 0);
    if ((u32) ((s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_18) >> 2) < arg1) {
        temp_20 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_18 != 0) {
            temp_2 = arg1 * 4;
            if (arg1 != 0) {
                var_17 = temp_2;
                if (temp_2 >= 0x81U) {
                    var_16 = func_003C7EA0__0042D384(var_17);
                } else {
                    var_16 = func_00139810__0042D384(var_17);
                }
            } else {
                var_16 = 0;
                var_17 = 0;
            }
            if (temp_20 != temp_18) {
                func_0058BAD8__0042D384(var_16, temp_18, temp_20 - temp_18);
            }
            temp_4 = M2C_FIELD(arg0, s32 *, 0);
            if (temp_4 != 0) {
                temp_5 = ((s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_4) >> 2) * 4;
                if (temp_5 >= 0x81U) {
                    func_003C7EF0__0042D384(temp_4, temp_5);
                } else {
                    func_001395AC__0042D384(temp_4, temp_5);
                }
            }
        } else {
            temp_2_2 = arg1 * 4;
            if (arg1 != 0) {
                var_17 = temp_2_2;
                if (temp_2_2 >= 0x81U) {
                    var_2 = func_003C7EA0__0042D384(var_17);
                } else {
                    var_2 = func_00139810__0042D384(var_17);
                }
            } else {
                var_2 = 0;
                var_17 = 0;
            }
            var_16 = var_2;
        }
        M2C_FIELD(arg0, s32 *, 0) = var_16;
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (var_17 + var_16);
        M2C_FIELD(arg0, s32 *, 4) = (s32) ((((s32) (temp_20 - temp_18) >> 2) * 4) + var_16);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042D384);
#endif

/* m2c --context */
extern "C" s32 func_0042D4EC(s32 arg0) {
    s32 var_3;

    var_3 = 3;
    do {
        var_3 -= 1;
    } while (var_3 != -1);
    return arg0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/0042A378", D_00667E78);

INCLUDE_RODATA("asm/nonmatchings/cod/0042A378", D_00667EA0);

INCLUDE_RODATA("asm/nonmatchings/cod/0042A378", D_00667EC0);

INCLUDE_RODATA("asm/nonmatchings/cod/0042A378", D_00667ED8);

INCLUDE_RODATA("asm/nonmatchings/cod/0042A378", D_00667F70);

INCLUDE_RODATA("asm/nonmatchings/cod/0042A378", D_00668030);

INCLUDE_RODATA("asm/nonmatchings/cod/0042A378", D_006680F8);

INCLUDE_RODATA("asm/nonmatchings/cod/0042A378", D_00668118);

INCLUDE_RODATA("asm/nonmatchings/cod/0042A378", D_00668158);

INCLUDE_RODATA("asm/nonmatchings/cod/0042A378", D_00668178);

INCLUDE_RODATA("asm/nonmatchings/cod/0042A378", D_00668198);

INCLUDE_RODATA("asm/nonmatchings/cod/0042A378", D_006681C0);

INCLUDE_RODATA("asm/nonmatchings/cod/0042A378", D_006681E8);
