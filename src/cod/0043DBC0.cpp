#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0043DBC0", func_0043DBC0);

INCLUDE_ASM("asm/nonmatchings/cod/0043DBC0", func_0043E684);

INCLUDE_ASM("asm/nonmatchings/cod/0043DBC0", func_0043E7A8);

/* m2c --context */
extern "C" void *D_00608BB4__0043E8BC __asm__("D_00608BB4");

struct func_0043E8BC_V1B { char pad[76]; };
struct func_0043E8BC_V1 : func_0043E8BC_V1B { virtual ~func_0043E8BC_V1(); };
extern "C" void func_0043E8BC() {
    void *temp_2;

    if (D_00608BB4__0043E8BC != NULL) {
        temp_2 = M2C_FIELD(D_00608BB4__0043E8BC, void **, 0x4C);
        delete (func_0043E8BC_V1 *)D_00608BB4__0043E8BC;
    }
    D_00608BB4__0043E8BC = NULL;
}

INCLUDE_ASM("asm/nonmatchings/cod/0043DBC0", func_0043E900);

/* m2c --context */
extern "C" void func_0043CEEC__0043EA98(void *, s32) __asm__("func_0043CEEC");
extern "C" M2C_UNK func_0058BAD8__0043EA98(s32 *, void *, s32) __asm__("func_0058BAD8");
extern "C" void *D_00608BA4__0043EA98 __asm__("D_00608BA4");

extern "C" void func_0043EA98(s32 arg0) {
    s32 *var_16;
    s32 temp_6;
    void *temp_17;
    void *temp_5;

    var_16 = M2C_FIELD(D_00608BA4__0043EA98, s32 **, 0);
    if ((s32) (var_16) != (s32) (M2C_FIELD(D_00608BA4__0043EA98, s32 *, 4))) {
loop_1:
        if (*var_16 == arg0) {
            if (arg0 != 0) {
                func_0043CEEC__0043EA98((void *) arg0, 3);
            }
            temp_17 = D_00608BA4__0043EA98;
            temp_5 = var_16 + 1;
            temp_6 = M2C_FIELD(temp_17, s32 *, 4);
            if ((s32) (temp_5) != (s32) (temp_6)) {
                if ((s32) (temp_6) != (s32) (temp_5)) {
                    func_0058BAD8__0043EA98(var_16, temp_5,(s32) (temp_6) - (s32) (temp_5));
                }
            }
            M2C_FIELD(temp_17, s32 *, 4) = (s32) (M2C_FIELD(temp_17, s32 *, 4) - 4);
            return;
        }
        var_16 += 1;
        if ((s32) (var_16) == (s32) (M2C_FIELD(D_00608BA4__0043EA98, s32 *, 4))) {

        } else {
            goto loop_1;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0043DBC0", func_0043EB38);

extern "C" M2C_UNK D_00608BA8__0043EBC0 __asm__("D_00608BA8");

struct N43;
struct L43 { N43 *head; N43 *tail; s32 n;
    int has(N43 *x);
    void remove(N43 *x);
};
struct N43 { char pad[0x2C]; N43 *next; N43 *prev; L43 *list; };
inline int L43::has(N43 *x) { int r = 0; if (x != NULL) r = x->list == this; return r; }
inline void L43::remove(N43 *x) {
    if (x != NULL) {
        N43 *p = x->prev;
        N43 *nx = x->next;
        if (p != NULL) {
            p->next = nx;
        } else {
            x->list->head = nx;
        }
        if (x->next != NULL) {
            x->next->prev = x->prev;
        } else {
            x->list->tail = x->prev;
        }
        x->list->n--;
        x->next = 0;
        x->prev = 0;
        x->list = 0;
    }
}

extern "C" void func_0043EBC0(N43 *n) {
    L43 *l = (L43 *)&D_00608BA8__0043EBC0;
    if (l->has(n)) {
        l->remove(n);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0043DBC0", func_0043EC4C);

struct N_0043ECCC { char pad[0x2C]; N_0043ECCC *next; };
struct IB_0043ECCC {
    N_0043ECCC *node;
    IB_0043ECCC(N_0043ECCC *x) : node(x) {}
    void incr() { if (node) node = node->next; }
    bool operator!=(const IB_0043ECCC &x) const { return node != x.node; }
};
struct I_0043ECCC : IB_0043ECCC {
    I_0043ECCC(N_0043ECCC *x) : IB_0043ECCC(x) {}
    I_0043ECCC(const I_0043ECCC &x) : IB_0043ECCC(x.node) {}
    I_0043ECCC &operator++() { incr(); return *this; }
};
extern "C" N_0043ECCC *D_00608BA8__0043ECCC __asm__("D_00608BA8");
extern "C" N_0043ECCC *func_0043ECCC(u32 arg0) {
    I_0043ECCC it(D_00608BA8__0043ECCC);
    I_0043ECCC e(0);
    for (u32 i = 0; it != e && i < arg0; i++)
        ++it;
    return it.node;
}

extern "C" M2C_UNK func_0043D890__0043ED28(s32) __asm__("func_0043D890");
extern "C" void *D_00608BA4__0043ED28 __asm__("D_00608BA4");

extern "C" void func_0043ED28(void) {
    s32 *var_16;

    var_16 = M2C_FIELD(D_00608BA4__0043ED28, s32 **, 0);
    if ((s32) (var_16) != (s32) (M2C_FIELD(D_00608BA4__0043ED28, s32 *, 4))) {
        do {
            func_0043D890__0043ED28(*var_16);
            var_16 += 1;
        } while ((s32) (var_16) != (s32) (M2C_FIELD(D_00608BA4__0043ED28, s32 *, 4)));
    }
}

extern "C" void func_0043EDA4(void);

extern "C" void func_0043ED80(void) {
    func_0043EDA4();
}

extern "C" void func_0043ED9C(void) {
}

extern "C" void *D_00608314__0043EDA4 __asm__("D_00608314");
extern "C" void func_0043EDA4(void)
{
  *((s32 *) (((s8 *) (*((void **) (((s8 *) D_00608314__0043EDA4) + 0x138)))) + 0x720)) = 0;
}

struct Unk0043EDB8_0;
struct Unk0043EDB8_1;
struct Unk0043EDB8_2;
struct Unk0043EDB8_0 {
    char pad0[0x720];
    int f720;
};
struct Unk0043EDB8_1 {
    char pad0[0x138];
    Unk0043EDB8_0* f138;
};
struct Unk0043EDB8_2 {
    Unk0043EDB8_1* f0;
};
extern "C" Unk0043EDB8_2 D_00608314;

extern "C" int func_0043EDB8(void) {
    return (&D_00608314)->f0->f138->f720;
}

INCLUDE_ASM("asm/nonmatchings/cod/0043DBC0", func_0043EDCC);

extern "C" M2C_UNK func_0043EDCC(s32);

extern "C" void func_0043EE20(s32 arg0) {
    func_0043EDCC(-arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/0043DBC0", func_0043EE3C);

INCLUDE_ASM("asm/nonmatchings/cod/0043DBC0", func_0043EFC0);

INCLUDE_ASM("asm/nonmatchings/cod/0043DBC0", func_0043F2A8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_003B2608__0043F63C(void *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 *func_003B2A8C__0043F63C(void *, M2C_UNK, M2C_UNK) __asm__("func_003B2A8C");
extern "C" s32 D_00608BC0__0043F63C __asm__("D_00608BC0");
extern "C" void *D_00608BC4__0043F63C __asm__("D_00608BC4");
extern "C" M2C_UNK D_00669D18__0043F63C __asm__("D_00669D18");
extern "C" s32 D_00698BB0__0043F63C __asm__("D_00698BB0");

extern "C" void func_0043F63C(void) {
    s64 sp[4];
    s32 *temp_2;

    func_003B2608__0043F63C(sp, &D_00669D18__0043F63C, 0x1D);
    temp_2 = func_003B2A8C__0043F63C(sp, 0, 0);
    D_00698BB0__0043F63C = *temp_2;
    D_00608BC4__0043F63C = temp_2 + 8;
    D_00608BC0__0043F63C = 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0043DBC0", func_0043F63C);
#endif

extern "C" s32 D_00608BC0;

extern "C" void func_0043F698(void) {
    D_00608BC0 = 0;
}

extern "C" f32 func_0043F6A4(void *arg0, f32 fparg0) {
    return M2C_FIELD(arg0, f32 *, 4) * fparg0;
}

extern "C" f32 func_0043F6B0(void *arg0, f32 fparg0) {
    return fparg0 * M2C_FIELD(arg0, f32 *, 4);
}

INCLUDE_ASM("asm/nonmatchings/cod/0043DBC0", func_0043F6BC);

INCLUDE_ASM("asm/nonmatchings/cod/0043DBC0", func_0043F7AC);

INCLUDE_ASM("asm/nonmatchings/cod/0043DBC0", func_0043F88C);

INCLUDE_ASM("asm/nonmatchings/cod/0043DBC0", func_0043FA00);

INCLUDE_ASM("asm/nonmatchings/cod/0043DBC0", func_0043FE44);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669D90);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669DA0);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669DA8);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669DC0);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669DC8);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669DD0);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669DD8);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669DE0);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669DE8);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669E08);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669E28);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669E40);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669E58);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669E68);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669E78);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669E88);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669E98);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669EA8);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669EB0);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669EB8);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669EC0);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669ED0);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669ED8);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669EE0);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669EE8);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669EF8);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669F08);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669F18);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669F20);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669F28);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669F30);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669F38);

INCLUDE_ASM("asm/nonmatchings/cod/0043DBC0", func_00440068);
