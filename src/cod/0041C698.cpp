#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_0041C818__ext() __asm__("func_0041C818");

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041C698);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041C728);

extern "C" M2C_UNK func_003C7EF0(s32);
extern "C" M2C_UNK func_0041C818__ext() __asm__("func_0041C818");
extern "C" M2C_UNK func_00421DE0(s32, M2C_UNK);

extern "C" void func_0041C7C8(s32 arg0, s32 arg1) {
    func_0041C818__ext();
    func_00421DE0(arg0, 2);
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

extern "C" M2C_UNK func_003C7EF0__0041C818(s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK func_003C7F0C__0041C818(s32) __asm__("func_003C7F0C");

extern "C" void func_0041C818(void *arg0) {
    s32 temp_4;
    s32 temp_4_2;

    if (M2C_FIELD(arg0, s32 *, 0x18) & 1) {
        goto block_6;
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_4 == 0) {
        goto block_3;
    }
    func_003C7F0C__0041C818(temp_4);
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
block_3:
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_4_2 == 0) {
        goto block_5;
    }
    func_003C7EF0__0041C818(temp_4_2);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
block_5:
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
block_6:
    return;
}

extern "C" M2C_UNK func_00421E24();

extern "C" void func_0041C880(void) {
    func_00421E24();
}

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041C89C);

extern "C" s32 func_0041CA48(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 4) + arg1;
}

/* m2c --context */
extern "C" M2C_UNK func_0058BA2C__0041CA54(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_0041CA54(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        func_0058BA2C__0041CA54(M2C_FIELD(arg0, s32 *, 4), arg1, M2C_FIELD(arg0, s32 *, 0));
    }
    return M2C_FIELD(arg0, s32 *, 0);
}

extern "C" M2C_UNK func_0058BA2C(s32, s32, s32);

extern "C" s32 func_0041CA88(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        func_0058BA2C(arg1, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0));
    }
    return M2C_FIELD(arg0, s32 *, 0);
}

extern "C" M2C_UNK func_0041CADC();

extern "C" void func_0041CAC0(void) {
    func_0041CADC();
}

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041CADC);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041CBE0);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041CD34);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041CF48);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041D0E0);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041D160);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041D344);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041D44C);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041D5F0);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041D7B0);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041D874);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041D954);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041D9C0);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041DA80);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041DB5C);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041DC04);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041DC44);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041DD04);

struct N_0041DD88 { char pad[0x13C]; s32 v; N_0041DD88 *next; };
struct IB_0041DD88 {
    N_0041DD88 *node;
    IB_0041DD88(N_0041DD88 *x) : node(x) {}
    void incr() { if (node) node = node->next; }
    bool operator!=(const IB_0041DD88 &x) const { return node != x.node; }
};
struct I_0041DD88 : IB_0041DD88 {
    I_0041DD88(N_0041DD88 *x) : IB_0041DD88(x) {}
    I_0041DD88(const I_0041DD88 &x) : IB_0041DD88(x.node) {}
    I_0041DD88 &operator++() { incr(); return *this; }
};
extern "C" s32 func_0041DD88(void *arg0, N_0041DD88 *arg1, s32 arg2) {
    I_0041DD88 it(M2C_FIELD(arg0, N_0041DD88 **, 0x10));
    I_0041DD88 e(0);
    for (; it != e; ++it)
        if (it.node == arg1)
            return it.node->v == arg2;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041DDE4);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041DEC8);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041DFC0);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041E0A0);

extern "C" void func_003C7EF0__0041E158(void *) __asm__("func_003C7EF0");
extern "C" void func_0041EE24__0041E158(void *) __asm__("func_0041EE24");
extern "C" void func_0041EF88__0041E158(void *) __asm__("func_0041EF88");
extern "C" void func_00421DE0__0041E158(void *, M2C_UNK) __asm__("func_00421DE0");

extern "C" void func_0041E158(void *arg0, s32 arg1) {
    if (!(M2C_FIELD(arg0, s32 *, 0x5C) & 2)) {
        func_0041EF88__0041E158(arg0);
    } else {
        func_0041EE24__0041E158(arg0);
    }
    func_00421DE0__0041E158(arg0 + 0x3C, 2);
    if (arg1 & 1) {
        func_003C7EF0__0041E158(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041E1C8);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041E3D8);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041E444);

struct Unk0041E5D8_0;
struct Unk0041E5D8_0 {
    char pad0[0x34];
    int f34;
};

extern "C" int func_0041E5D8(Unk0041E5D8_0* a4) {
    return a4->f34;
}

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041E5E0);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041E720);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041E7CC);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041E824);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041E910);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041E9C8);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041EAC0);

struct N_0041EB28 { char pad[0x18]; s32 v; char pad2[0x24]; N_0041EB28 *next; };
struct IB_0041EB28 {
    N_0041EB28 *node;
    IB_0041EB28(N_0041EB28 *x) : node(x) {}
    void incr() { if (node) node = node->next; }
    bool operator!=(const IB_0041EB28 &x) const { return node != x.node; }
};
struct I_0041EB28 : IB_0041EB28 {
    I_0041EB28(N_0041EB28 *x) : IB_0041EB28(x) {}
    I_0041EB28(const I_0041EB28 &x) : IB_0041EB28(x.node) {}
    I_0041EB28 &operator++() { incr(); return *this; }
};
extern "C" s32 func_0041EB28(void *arg0) {
    N_0041EB28 **o = M2C_FIELD(arg0, N_0041EB28 ***, 0x58);
    if (o != NULL) {
        I_0041EB28 it(*o);
        I_0041EB28 e(0);
        for (; it != e; ++it)
            if (it.node->v != 0)
                return 1;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041EB80);

extern "C" s32 func_0041EBE4(void *arg0) {
    s32 temp_5;
    void *temp_4;

    temp_4 = *M2C_FIELD(arg0, void ***, 0x4C);
    temp_5 = M2C_FIELD(temp_4, s32 *, 8);
    return (M2C_FIELD(temp_4, s32 *, 0x1C) & 1) ? temp_5 : (temp_5 - 4);
}

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041EC04);

/* m2c --context */
extern "C" void func_0041E444__0041EDE8(void *, f32) __asm__("func_0041E444");
extern "C" void func_0041EE40__0041EDE8(void *) __asm__("func_0041EE40");
extern "C" void func_0041EDE8(void *arg0) {
    func_0041EE40__0041EDE8(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x5C) & 1) {
        func_0041E444__0041EDE8(arg0, 0.0f);
    }
}

extern "C" M2C_UNK func_0041EE78();

extern "C" void func_0041EE24(void) {
    func_0041EE78();
}

/* ghidra */
typedef void code(...);
extern "C" s32 func_003C7EA0__0041EE40(s32) __asm__("func_003C7EA0");

extern "C" void func_0041EE40(int param_1)
{
  u32 *puVar1;
  puVar1 = (u32 *) func_003C7EA0__0041EE40(0xc);
  *((u32 **) (0x58 + param_1)) = puVar1;
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = 0;
  return;
}

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041EE78);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041EF88);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041F074);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041F0E8);

extern "C" M2C_UNK func_0041F258();
extern "C" M2C_UNK func_0041FAFC(void *);

extern "C" void func_0041F1E8(void *arg0, s32 arg1) {
    if (!(M2C_FIELD(arg0, s32 *, 0x4C) & 2)) {
        func_0041F258();
    } else {
        func_0041FAFC(arg0);
    }
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

extern "C" s32 D_00607224;

extern "C" void func_0041F24C(s32 arg0) {
    D_00607224 = arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041F258);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041F548);

struct Unk0041F658_0;
struct Unk0041F658_0 {
    char pad0[0x34];
    int f34;
};

extern "C" int func_0041F658(Unk0041F658_0* a4) {
    return a4->f34;
}

extern "C" s32 func_0041F660(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 **, 0x2C)[arg1];
}

extern "C" s32 func_0041F674(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 **, 0x38)[arg1];
}

extern "C" s32 func_0041F688(void *arg0, s32 arg1) {
    s32 t = M2C_FIELD(arg0, s32 *, 0x20);
    return t + (((u32) arg1 >> 1) * 2);
}

extern "C" M2C_UNK func_0041F6B8();

extern "C" void func_0041F69C(void) {
    func_0041F6B8();
}

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041F6B8);

/* m2c --context */
extern "C" void func_0041EDE8__0041FA98(void *) __asm__("func_0041EDE8");
extern "C" void func_0041FF74__0041FA98(s32) __asm__("func_0041FF74");
extern "C" void func_0041FA98(void *arg0) {
    s32 temp_2;
    s32 var_16;

    var_16 = 0;
    func_0041FF74__0041FA98((s32) arg0);
    if (M2C_FIELD(arg0, s32 *, 0x30) > 0) {
        do {
            temp_2 = var_16 * 4;
            var_16 += 1;
            func_0041EDE8__0041FA98(*(s32 *)(temp_2 + M2C_FIELD(arg0, s32 *, 0x28)));
        } while (var_16 < M2C_FIELD(arg0, s32 *, 0x30));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041FAFC);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041FB68);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041FCD8);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041FDA8);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041FE9C);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041FF20);

extern "C" void func_0041FF74(void) {
}

extern "C" void func_0041FF7C(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041FF84);

extern "C" void func_001395AC__00420130(void *, M2C_UNK) __asm__("func_001395AC");
extern "C" void func_003C7EF0__00420130(void *) __asm__("func_003C7EF0");
extern "C" void func_004202FC__00420130(void *) __asm__("func_004202FC");
extern "C" void func_0042C334__00420130(void *, s32) __asm__("func_0042C334");
extern "C" void func_0042CA34__00420130(void *) __asm__("func_0042CA34");
extern "C" void func_0042CA9C__00420130(void *, s32) __asm__("func_0042CA9C");
extern "C" void func_0042CB00__00420130(void *, s32) __asm__("func_0042CB00");
extern "C" s32 D_0060722C__00420130 __asm__("D_0060722C");
extern "C" void *D_00607230__00420130 __asm__("D_00607230");
extern "C" void *D_00607240__00420130 __asm__("D_00607240");
extern "C" void *D_00607244__00420130 __asm__("D_00607244");
extern "C" void *D_0060724C__00420130 __asm__("D_0060724C");
extern "C" void *D_00607250__00420130 __asm__("D_00607250");

extern "C" void func_00420130(void *arg0) {
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_16_5;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_4_5;

    func_004202FC__00420130(arg0);
    temp_16 = D_00607240__00420130;
    if (temp_16 != NULL) {
        func_0042CA34__00420130(temp_16);
        temp_4 = M2C_FIELD(temp_16, void **, 4);
        if (temp_4 != NULL) {
            func_001395AC__00420130(temp_4, 0xC);
        }
        func_003C7EF0__00420130(temp_16);
        D_00607240__00420130 = NULL;
    }
    temp_16_2 = D_00607244__00420130;
    if (temp_16_2 != NULL) {
        func_0042CA34__00420130(temp_16_2);
        temp_4_2 = M2C_FIELD(temp_16_2, void **, 4);
        if (temp_4_2 != NULL) {
            func_001395AC__00420130(temp_4_2, 0xC);
        }
        func_003C7EF0__00420130(temp_16_2);
        D_00607244__00420130 = NULL;
    }
    temp_16_3 = D_00607230__00420130;
    if (temp_16_3 != NULL) {
        if (M2C_FIELD(temp_16_3, s32 *, 8) != 0) {
            func_0042CA9C__00420130(temp_16_3, M2C_FIELD(M2C_FIELD(temp_16_3, void **, 4), s32 *, 4));
            temp_2 = M2C_FIELD(temp_16_3, void **, 4);
            M2C_FIELD(temp_2, void **, 8) = temp_2;
            M2C_FIELD(M2C_FIELD(temp_16_3, void **, 4), s32 *, 4) = 0;
            temp_2_2 = M2C_FIELD(temp_16_3, void **, 4);
            M2C_FIELD(temp_2_2, void **, 0xC) = temp_2_2;
            M2C_FIELD(temp_16_3, s32 *, 8) = 0;
        }
        temp_4_3 = M2C_FIELD(temp_16_3, void **, 4);
        if (temp_4_3 != NULL) {
            func_001395AC__00420130(temp_4_3, 0x60);
        }
        func_003C7EF0__00420130(temp_16_3);
        D_00607230__00420130 = NULL;
    }
    temp_16_4 = D_0060724C__00420130;
    if (temp_16_4 != NULL) {
        if (M2C_FIELD(temp_16_4, s32 *, 8) != 0) {
            func_0042C334__00420130(temp_16_4, M2C_FIELD(M2C_FIELD(temp_16_4, void **, 4), s32 *, 4));
            temp_2_3 = M2C_FIELD(temp_16_4, void **, 4);
            M2C_FIELD(temp_2_3, void **, 8) = temp_2_3;
            M2C_FIELD(M2C_FIELD(temp_16_4, void **, 4), s32 *, 4) = 0;
            temp_2_4 = M2C_FIELD(temp_16_4, void **, 4);
            M2C_FIELD(temp_2_4, void **, 0xC) = temp_2_4;
            M2C_FIELD(temp_16_4, s32 *, 8) = 0;
        }
        temp_4_4 = M2C_FIELD(temp_16_4, void **, 4);
        if (temp_4_4 != NULL) {
            func_001395AC__00420130(temp_4_4, 0x20);
        }
        func_003C7EF0__00420130(temp_16_4);
        D_0060724C__00420130 = NULL;
    }
    temp_16_5 = D_00607250__00420130;
    if (temp_16_5 != NULL) {
        if (M2C_FIELD(temp_16_5, s32 *, 8) != 0) {
            func_0042CB00__00420130(temp_16_5, M2C_FIELD(M2C_FIELD(temp_16_5, void **, 4), s32 *, 4));
            temp_2_5 = M2C_FIELD(temp_16_5, void **, 4);
            M2C_FIELD(temp_2_5, void **, 8) = temp_2_5;
            M2C_FIELD(M2C_FIELD(temp_16_5, void **, 4), s32 *, 4) = 0;
            temp_2_6 = M2C_FIELD(temp_16_5, void **, 4);
            M2C_FIELD(temp_2_6, void **, 0xC) = temp_2_6;
            M2C_FIELD(temp_16_5, s32 *, 8) = 0;
        }
        temp_4_5 = M2C_FIELD(temp_16_5, void **, 4);
        if (temp_4_5 != NULL) {
            func_001395AC__00420130(temp_4_5, 0x14);
        }
        func_003C7EF0__00420130(temp_16_5);
        D_00607250__00420130 = NULL;
    }
    D_0060722C__00420130 = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_004202FC);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_00420440);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0042047C);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_004205AC);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_00420614);
