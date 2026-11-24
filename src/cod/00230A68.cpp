#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00230A68);

extern "C" void *func_00231530(void *);
extern "C" M2C_UNK func_0030AD58(void *);
extern "C" M2C_UNK func_00449180(void *, s32, s32);

extern "C" void *func_00230CF4(void *arg0, void *arg1) {
    void *temp_16;
    void *temp_2;

    temp_16 = M2C_FIELD(arg1, void **, 0x24);
    if (temp_16 != NULL) {
        if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
            func_0030AD58(temp_16);
        }
        func_00449180(arg0, M2C_FIELD(temp_16, s32 *, 0x30), M2C_FIELD(temp_16, s32 *, 0xAC));
    } else {
        temp_2 = func_00231530(arg1);
        M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(temp_2, f32 *, 0);
        M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
        M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    }
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_00230A68__00230D7C(s32) __asm__("func_00230A68");
extern "C" M2C_UNK func_0030AD58__00230D7C(void *) __asm__("func_0030AD58");
extern "C" M2C_UNK func_00449180__00230D7C(s32, s32, s32) __asm__("func_00449180");

extern "C" s32 func_00230D7C(s32 arg0, void *arg1, s32 arg2) {
    void *temp_16;

    temp_16 = M2C_FIELD(arg1, void **, 0x24);
    if (temp_16 != NULL) {
        if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
            func_0030AD58__00230D7C(temp_16);
        }
        func_00449180__00230D7C(arg0, M2C_FIELD(temp_16, s32 *, 0x30), M2C_FIELD(temp_16, s32 *, 0xAC) + ((arg2 + 1) * 0xC));
    } else {
        func_00230A68__00230D7C(arg0);
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00230D7C);
#endif

/* m2c --context */
extern "C" s32 func_00231870__00230E00(void *, void *) __asm__("func_00231870");
extern "C" s32 * func_00449180__00230E00(void *, void *, void *) __asm__("func_00449180");
extern "C" M2C_UNK func_0030AD58__00230E00(void *, M2C_UNK, s32) __asm__("func_0030AD58");

extern "C" s32 func_00230E00(s32 arg0, void *arg1) {
    s32 temp_18;
    void *temp_16;

    temp_16 = M2C_FIELD(arg1, void **, 0x24);
    if (temp_16 != NULL) {
        temp_18 = ((s32) ((M2C_FIELD(temp_16, s32 *, 0xB0) - (M2C_FIELD(temp_16, s32 *, 0xAC))) * 0xAAAAAAAB) >> 2) - 1;
        if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
            func_0030AD58__00230E00(temp_16, 0x10000000, (M2C_FIELD(temp_16, s32 *, 0xAC)));
        }
        func_00449180__00230E00((void *) arg0, M2C_FIELD(temp_16, void **, 0x30), M2C_FIELD(temp_16, s32 *, 0xAC) + (temp_18 * 0xC));
    } else {
        func_00231870__00230E00((void *) arg0, arg1);
    }
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00230EA0);

INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00230F74);

INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00231074);

struct Unk00231520_0;
struct Unk00231520_0 {
    char pad0[0xA4];
    unsigned short fA4;
};

extern "C" int func_00231520(Unk00231520_0* a4) {
    return a4->fA4;
}

struct Unk00231528_0;
struct Unk00231528_0 {
    char pad0[0xA0];
    int fA0;
};

extern "C" int func_00231528(Unk00231528_0* a4) {
    return a4->fA0;
}

extern "C" void *func_00231530(void *arg0) {
    void *temp_16;

    temp_16 = M2C_FIELD(arg0, void **, 0x68);
    if (temp_16 != NULL) {
        if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
            func_0030AD58(temp_16);
        }
        return M2C_FIELD(temp_16, s32 *, 0x30) + 0x30;
    }
    return arg0 + 0x78;
}

extern "C" void func_00231580(void *arg0, void *arg1) {
    void *temp_2;

    temp_2 = arg0 + 0x78;
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
}

extern "C" s32 func_002315A0(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 0xA0) + ((arg1 & 0xFFFF) * 0xC);
}

extern "C" void func_002315B8(void *arg0, s32 arg1, void *arg2) {
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, s32 *, 0xA0) + ((arg1 & 0xFFFF) * 0xC);
    M2C_FIELD(temp_3, f32 *, 0) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
}

extern "C" void func_002315E8(void *arg0, void *arg1) {
    void *temp_2;

    temp_2 = arg0 + 0x84;
    M2C_FIELD(arg0, f32 *, 0x84) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_00411AAC__00231608(void *) __asm__("func_00411AAC");
struct S16_00231608 { s32 w[4]; };

extern "C" void func_00231608(void *arg0, void *arg1) {
    S16_00231608 t;
    void *temp_2;
    void *temp_3;

    func_00411AAC__00231608(&t);
    *(S16_00231608 *)((u8 *)arg0 + 0x90) = t;
    temp_2 = (u8 *)arg1 + 0x30;
    temp_3 = (u8 *)arg0 + 0x84;
    M2C_FIELD(temp_3, f32 *, 0) = M2C_FIELD(temp_2, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = M2C_FIELD(temp_2, f32 *, 8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00231608);
#endif

extern "C" int func_0023167C(int a4) {
    return (a4 + 132);
}

INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00231684);

extern "C" void *func_00231820(void *arg0) {
    void *temp_16;

    temp_16 = M2C_FIELD(arg0, void **, 0x6C);
    if (temp_16 != NULL) {
        if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
            func_0030AD58(temp_16);
        }
        return M2C_FIELD(temp_16, s32 *, 0x30) + 0x30;
    }
    return arg0 + 0x84;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00230A68", D_0063A7E0);

INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00231870);

INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00231AD0);

INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00231D78);

INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00231E5C);

INCLUDE_RODATA("asm/nonmatchings/cod/00230A68", D_0063A7F4);

INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00232018);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_00230EA0__002320F4(void *, f32, f32) __asm__("func_00230EA0");
extern "C" s32 func_0023215C__002320F4(void *) __asm__("func_0023215C");
extern "C" M2C_UNK func_00232520__002320F4(void *, s32) __asm__("func_00232520");

extern "C" void func_002320F4(void *arg0, f32 fparg0) {
    if (func_0023215C__002320F4(arg0) != 0) {
        M2C_FIELD(arg0, s32 *, 0xC0) = (s32) (M2C_FIELD(arg0, s32 *, 0xC0) & 0xFFFFFFFE);
        func_00232520__002320F4(arg0, M2C_FIELD(arg0, s32 *, 0xD0));
        func_00230EA0__002320F4(arg0, 0.0f, fparg0);
        M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_002320F4);
#endif

extern "C" s32 func_0023217C();

extern "C" s32 func_0023215C(void) {
    return func_0023217C() != 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_0023217C);

INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_002321D4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_00232450(void *arg0, void *arg1) {
    void *sp0;
    s32 var_4;
    void *temp_2;
    void *temp_3;

    M2C_FIELD(arg1, void **, 0) = (void *) M2C_FIELD(arg0, void **, 0xC4);
    M2C_FIELD(arg1, s32 *, 4) = 0;
    temp_2 = M2C_FIELD(arg0, void **, 0xC4);
    temp_3 = arg0 + 0xC4;
    if (temp_2 != NULL) {
        M2C_FIELD(temp_2, void **, 4) = arg1;
    }
    M2C_FIELD(arg0, void **, 0xC4) = arg1;
    if (M2C_FIELD(arg1, void **, 0) == NULL) {
        M2C_FIELD(temp_3, void **, 4) = arg1;
    }
    M2C_FIELD(arg1, void **, 8) = temp_3;
    var_4 = 0;
    M2C_FIELD(temp_3, s32 *, 8) = (s32) (M2C_FIELD(temp_3, s32 *, 8) + 1);
    sp0 = arg1;
    if (arg1 != NULL) {
        var_4 = M2C_FIELD(arg1, s32 *, 0xC);
    }
    return var_4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00232450);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__002324AC(...);

extern "C" u32 func_002324AC(int param_1) {
  u32 uVar1;
  
  if (*(int *)(param_1 + 0xcc) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(u32 *)(param_1 + 0xc4);
  }
  return uVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_002324AC);
#endif

struct N_002324D0 { N_002324D0 *next; s32 pad[2]; s32 v; };
struct IB_002324D0 {
    N_002324D0 *node;
    IB_002324D0(N_002324D0 *x) : node(x) {}
    void incr() { if (node) node = node->next; }
    bool operator!=(const IB_002324D0 &x) const { return node != x.node; }
};
struct I_002324D0 : IB_002324D0 {
    I_002324D0(N_002324D0 *x) : IB_002324D0(x) {}
    I_002324D0(const I_002324D0 &x) : IB_002324D0(x.node) {}
    I_002324D0 &operator++() { incr(); return *this; }
};
extern "C" N_002324D0 *func_002324D0(void *arg0, s32 arg1) {
    I_002324D0 it(M2C_FIELD(arg0, N_002324D0 **, 0xC4));
    I_002324D0 e(0);
    for (; it != e; ++it)
        if (it.node->v == arg1)
            return it.node;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00232520);

extern "C" M2C_UNK func_0022D960(s32);
extern "C" M2C_UNK func_002EF900(s32);
extern "C" M2C_UNK func_002F1A10(s32);

extern "C" void func_002325CC(s32 arg0) {
    func_002EF900(arg0 + 0x70);
    func_002F1A10(arg0 + 0xA0);
    func_002F1A10(arg0 + 0x60);
    func_0022D960(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_0023260C);

extern "C" M2C_UNK func_00459D08(s32, s32, s32);

extern "C" void func_0023270C(void *arg0, s32 arg1) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_4 != 0) {
        func_00459D08(temp_4 + 0xAC, M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x30), arg1);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00232740);
