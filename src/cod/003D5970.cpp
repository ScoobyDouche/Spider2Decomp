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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" s32 func_003D4F44__003D6D94() __asm__("func_003D4F44");

extern "C" void func_003D6D94(int param_1,s32 param_2,s32 param_3,u32 param_4,
                  u32 param_5) {
  *(u32 *)(param_1 + 0x54) = param_4;
  func_003D4F44__003D6D94();
  *(u32 *)(param_1 + 100) = param_5;
  *(u32 *)(param_1 + 0x70) = 0;
  *(u32 *)(param_1 + 0x68) = 0;
  *(u32 *)(param_1 + 0x6c) = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D6D94);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D6DE4);

struct L_3D6 { char pad[0x400]; s32 arr[5]; s32 n; };
extern "C" s32 func_003D5B8C__003D6EB8(s32, s32, s32, s32) __asm__("func_003D5B8C");
extern "C" s32 func_003D6EB8(L_3D6 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 i; s32 *p;
    i = 0;
    if (i < arg0->n) {
        p = arg0->arr;
        do {
            s32 r = func_003D5B8C__003D6EB8(*p, arg1, arg2, arg3);
            if (r != 0) return r;
            p++;
        } while (++i < arg0->n);
    }
    return 0;
}

struct L_3D6F { char pad[0x400]; s32 arr[5]; s32 n; };
extern "C" s32 func_003D6840__003D6F50(s32, void *, s32, f32) __asm__("func_003D6840");
extern "C" s32 func_003D6F50(L_3D6F *arg0, void *arg1, s32 arg2, f32 f) {
    s32 i; s32 *p;
    i = 0;
    if (i < arg0->n) {
        p = arg0->arr;
        do {
            s32 r = func_003D6840__003D6F50(*p, arg1, arg2, f);
            if (r != 0) return r;
            p++;
        } while (++i < arg0->n);
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D6FE8);

struct L_3D70 { char pad[0x400]; s32 arr[5]; s32 n; };
extern "C" void func_003D6D78__003D70F8(s32) __asm__("func_003D6D78");
extern "C" void func_003D70F8(L_3D70 *arg0) {
    s32 i; s32 *p;
    i = 0;
    if (i < arg0->n) {
        p = arg0->arr;
        do {
            func_003D6D78__003D70F8(*p);
            *p = 0;
            p++;
        } while (++i < arg0->n);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D7158);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D7254);

struct L_3D7 { char pad[0x400]; s32 arr[5]; s32 n; };
extern "C" void func_003D52E0__003D733C(s32, void *, s32) __asm__("func_003D52E0");
extern "C" void func_003D733C(L_3D7 *arg0, void *arg1, s32 arg2) {
    s32 i; s32 *p;
    i = 0;
    if (i < arg0->n) {
        p = arg0->arr;
        do {
            func_003D52E0__003D733C(*p, arg1, arg2);
            p++;
        } while (++i < arg0->n);
    }
}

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

struct G_3D7E { u32 n; u32 a[1]; };
extern "C" G_3D7E D_005E4ED8__003D7E80 __asm__("D_005E4ED8");
extern "C" void func_003D7C80__003D7E80(void *) __asm__("func_003D7C80");
extern "C" void func_003D89B8__003D7E80(u32) __asm__("func_003D89B8");
extern "C" void func_003D7E80(void *arg0) {
    u32 i;
    func_003D7C80__003D7E80(arg0);
    for (i = 0; i < D_005E4ED8__003D7E80.n; i++) func_003D89B8__003D7E80(D_005E4ED8__003D7E80.a[i]);
}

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

extern "C" s32 D_005E4574__003D8BBC[] __asm__("D_005E4574");
extern "C" s32 *D_005E4F7C__003D8BBC __asm__("D_005E4F7C");
extern "C" s32 D_005E4F80__003D8BBC __asm__("D_005E4F80");
extern "C" s32 func_003D8BBC(s32 *arg0) {
    if (D_005E4F80__003D8BBC < 600) {
        s32 *p = D_005E4F7C__003D8BBC;
        s32 i = ++*arg0;
        if (p != 0) {
            return p[i - 1];
        }
        return D_005E4574__003D8BBC[i];
    }
    return 0;
}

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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_003D8D30(s32 arg0) {
    return (arg0 + 0x43) & 0xFFFFFFFC;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D8D30);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);

extern "C" void func_003D8D44(int param_1,int param_2,u32 *param_3) {
  u32 uVar1;
  
  uVar1 = param_2 + 3U & 0xfffffffc;
  *(u32 *)(param_1 + 0x2c) = uVar1 + *(int *)(param_1 + 0x2c);
  *(u32 *)(param_1 + 0x3c) = uVar1 + *(int *)(param_1 + 0x3c);
  *param_3 = *(u32 *)(param_1 + 0x30);
  *(u32 *)(param_1 + 0x30) = 0;
  *(u32 *)(param_1 + 0x34) = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D8D44);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 D_005E4F88__003D8DA4 __asm__("D_005E4F88");
extern "C" M2C_UNK D_006660C8__003D8DA4 __asm__("D_006660C8");
extern "C" s32 D_006863B0__003D8DA4 __asm__("D_006863B0");

extern "C" s32 *func_003D8DA4() {
    if (D_005E4F88__003D8DA4 == 0) {
        M2C_FIELD(&D_006863B0__003D8DA4, s32 *, 0) = 4;
        M2C_FIELD(&D_006863B0__003D8DA4, M2C_UNK **, 4) = &D_006660C8__003D8DA4;
        D_005E4F88__003D8DA4 = 1;
    }
    return &D_006863B0__003D8DA4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D8DA4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_005F2A40__003D8DDC __asm__("D_005F2A40");

extern "C" void func_003D8DDC() {
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D8DDC; sm2_s; }), s32 *, 0xC) = 0x70000000;
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D8DDC; sm2_s; }), s32 *, 0) = 0x4000;
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D8DDC; sm2_s; }), s32 *, 4) = 0x10;
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D8DDC; sm2_s; }), s32 *, 8) = 0x70000000;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D8DDC);
#endif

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

struct N_3D8ED0 { u8 *obj; N_3D8ED0 *next; };
struct P_3D8ED0 { s32 a; N_3D8ED0 *free; };
extern "C" P_3D8ED0 D_005E4F90__003D8ED0 __asm__("D_005E4F90");
extern "C" void func_003D8ED0(N_3D8ED0 **arg0) {
    N_3D8ED0 *n = *arg0;
    if (n != 0) {
        P_3D8ED0 *pool = &D_005E4F90__003D8ED0;
        do {
            *n->obj &= 0x7F;
            N_3D8ED0 *f = pool->free;
            N_3D8ED0 *next = n->next;
            n->obj = (u8 *)f;
            pool->free = n;
            n = next;
        } while (n != 0);
    }
}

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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);

extern "C" u32 func_003D9280(int param_1) {
  return (u32)*(u16 *)(param_1 + 4) * 0x20 + param_1 + 0x13 & 0xfffffffc;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D9280);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D92B0);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D9864);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D9F68);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003DA044);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003DA318);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003DB064);

extern "C" int func_003DB154(void) {
    return 0;
}
