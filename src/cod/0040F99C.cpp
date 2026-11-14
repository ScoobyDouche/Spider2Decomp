#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_0040F99C);

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_0040FA24);

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_0040FA6C);

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_0040FAB4);

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_0040FAFC);

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_0040FB44);

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_0040FB8C);

/* m2c --context */
extern "C" void func_0040FA24__0040FBD4(s32, s32, s32, s32, s32, s32) __asm__("func_0040FA24");
extern "C" void func_0040FA6C__0040FBD4(s32, s32, s32, s32, s32, s32) __asm__("func_0040FA6C");
extern "C" void func_0040FAB4__0040FBD4(s32, s32, s32, s32, s32, s32) __asm__("func_0040FAB4");
extern "C" void func_0040FAFC__0040FBD4(s32, s32, s32, s32, s32, s32) __asm__("func_0040FAFC");
extern "C" void func_0040FB44__0040FBD4(s32, s32, s32, s32, s32, s32) __asm__("func_0040FB44");
extern "C" void func_0040FB8C__0040FBD4(s32, s32, s32, s32, s32, s32) __asm__("func_0040FB8C");
extern "C" s32 func_004326D8__0040FBD4(s32, s32) __asm__("func_004326D8");
extern "C" void D_0040F9DC__0040FBD4(s32, s32, s32, s32, s32, s32) __asm__("D_0040F9DC");
extern "C" M2C_UNK func_0059B3F0__0040FBD4(M2C_UNK, void (*)(s32, s32, s32, s32, s32, s32)) __asm__("func_0059B3F0");
extern "C" s32 D_005F2A80__0040FBD4 __asm__("D_005F2A80");
extern "C" s32 D_00608940__0040FBD4 __asm__("D_00608940");

extern "C" void func_0040FBD4() {
    if ((func_004326D8__0040FBD4(D_00608940__0040FBD4, 0x45) == 0) || (D_005F2A80__0040FBD4 != 0)) {
        func_0059B3F0__0040FBD4(1, D_0040F9DC__0040FBD4);
        func_0059B3F0__0040FBD4(2, func_0040FA24__0040FBD4);
        func_0059B3F0__0040FBD4(3, func_0040FA6C__0040FBD4);
        func_0059B3F0__0040FBD4(4, func_0040FAB4__0040FBD4);
        func_0059B3F0__0040FBD4(5, func_0040FAFC__0040FBD4);
        func_0059B3F0__0040FBD4(6, func_0040FB44__0040FBD4);
        func_0059B3F0__0040FBD4(7, func_0040FB8C__0040FBD4);
    }
}

extern "C" M2C_UNK D_00680600;

extern "C" s32 func_0040FC7C(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_0040FCB8(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_0040FCF4(s32 *arg0) {
    s32 temp_2;

    temp_2 = *arg0 & 0x3FFF;
    if (!(temp_2 < 0)) {
        return temp_2 < 0x2800;
    }
    return 0;
    return temp_2 < 0x2800;
}

extern "C" s32 func_0040FD14(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_0040FD50(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_0040FD8C(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_0040FDC8(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_0040FE04(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_0040FE40(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_0040FE7C(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_0040FEB8(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_0040FEF4(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_0040FF30(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_0040FF6C(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_0040FFA8(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_0040FFE4(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_00410020(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_0041005C(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_00410098(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_004100D4(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_00410110(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_0041014C(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_00410188(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_004101C4(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_00410200(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_0041023C(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_00410278(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" void func_004102B4(void) {
}

extern "C" void func_004102BC(void) {
}

extern "C" M2C_UNK func_00410974();

extern "C" void func_004102C4(void) {
    func_00410974();
}

extern "C" M2C_UNK func_00410F04();

extern "C" void func_004102E0(void) {
    func_00410F04();
}

extern "C" M2C_UNK func_004111C4();

extern "C" void func_004102FC(void) {
    func_004111C4();
}

extern "C" M2C_UNK func_00410F04();

extern "C" void func_00410318(void) {
    func_00410F04();
}

extern "C" M2C_UNK func_004113E8();

extern "C" s32 func_00410334(s32 arg0) {
    func_004113E8();
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_0041035C);

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_004103E4);

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_00410454);

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_0041084C);

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_00410974);

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_00410F04);

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_00411090);

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_004111C4);

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_004113E8);

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_0041158C);

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_00411694);

INCLUDE_RODATA("asm/nonmatchings/cod/0040F99C", D_00666C7C);

extern "C" void func_00411780(void *arg0, void *arg1)
{
  *((s32 *) (((u8 *) arg0) + 4)) = 0;
  *((s32 *) (8 + ((s8 *) arg0))) = 0;
  *((u32 *) (((s8 *) arg0) + 0xC)) = 0;
  *((f32 *) (((u16 *) arg0) + 0)) = 1.0f;
  *((s32 *) (((s8 *) arg0) + 0x10)) = 0;
  *((f32 *) (0x14 + ((s8 *) arg0))) = 1.0f;
  *((s32 *) (((s8 *) arg0) + 0x18)) = 0;
  *((s32 *) (0x1C + ((s8 *) arg0))) = 0;
  *((s32 *) (((u8 *) arg0) + 0x20)) = 0;
  *((s32 *) (((u8 *) arg0) + 0x24)) = 0;
  *((f32 *) (((s8 *) arg0) + 0x28)) = 1.0f;
  *((s32 *) (((u8 *) arg0) + 0x2C)) = 0;
  *((f32 *) (0x30 + ((u8 *) arg0))) = (f32) (*((f32 *) (((s8 *) arg1) + 0)));
  *((f32 *) (0x34 + ((u8 *) arg0))) = (f32) (*((f32 *) (4 + ((s8 *) arg1))));
  *((f32 *) (0x38 + ((s8 *) arg0))) = (f32) (*((f32 *) (((s8 *) arg1) + 8)));
  *((f32 *) (0x3C + ((u8 *) arg0))) = 1.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_004117DC);

/* matrix: scale(v) */
extern "C" void func_00411938(f32 *m, f32 *v) {
    m[0] = v[0];  m[4] = 0;  m[8] = 0;  m[12] = 0;
    m[1] = 0;  m[5] = v[1];  m[9] = 0;  m[13] = 0;
    m[2] = 0;  m[6] = 0;  m[10] = v[2];  m[14] = 0;
    m[3] = 0;  m[7] = 0;  m[11] = 0;  m[15] = 1.0f;
}
__asm__(".section .rodata\n"
        "    .float -2\n"
        "    .float 1\n"
        ".section .text");

/* m2c --context */
extern "C" void func_00411994(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, f32 *, 0) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, f32 *, 0x14) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, f32 *, 0x28) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, f32 *, 0x3C) = 1.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_004119E4);

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_00411A18);

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_00411AAC);

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_00411CD4);

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_00411D94);

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_004120E8);

extern "C" void func_004121F4(void) {
}

extern "C" M2C_UNK func_00457A7C();

extern "C" void *func_004121FC(void *arg0) {
    func_00457A7C();
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 1;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    return arg0;
}

extern "C" void func_00412628__0041223C(void *, s32, s32) __asm__("func_00412628");
extern "C" void func_00457A7C__0041223C(void *) __asm__("func_00457A7C");

extern "C" void *func_0041223C(void *arg0, s32 arg1, s32 arg2) {
    func_00457A7C__0041223C(arg0);
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 1;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    func_00412628__0041223C(arg0, arg1, arg2);
    return arg0;
}

extern "C" void func_003C7EF0__004122A4(void *) __asm__("func_003C7EF0");
extern "C" void func_00412704__004122A4(void *) __asm__("func_00412704");
extern "C" void func_00457DD0__004122A4(void *, M2C_UNK) __asm__("func_00457DD0");

extern "C" void func_004122A4(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_00412704__004122A4(arg0);
    }
    func_00457DD0__004122A4(arg0, 2);
    if (arg1 & 1) {
        func_003C7EF0__004122A4(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_00412300);

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_004124B8);

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_00412628);

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_00412704);

INCLUDE_RODATA("asm/nonmatchings/cod/0040F99C", D_00666CBC);

INCLUDE_RODATA("asm/nonmatchings/cod/0040F99C", D_00666CD0);

INCLUDE_RODATA("asm/nonmatchings/cod/0040F99C", D_00666CD8);

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_004127AC);

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_00412BA8);

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_00412C8C);

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_00412E0C);

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_00412F98);

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_004130D4);

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_00413248);

/* m2c --context */
extern "C" s32 func_00457AB0__004132E4(s32, s32, s32) __asm__("func_00457AB0");
extern "C" M2C_UNK D_00666CF8__004132E4 __asm__("D_00666CF8");

extern "C" s32 func_004132E4(s32 arg0) {
    func_00457AB0__004132E4(arg0, (s32) &D_00666CF8__004132E4, -1);
    return arg0;
}

/* m2c --context */
extern "C" s32 func_00457AB0__00413318(s32, s32, s32) __asm__("func_00457AB0");
extern "C" M2C_UNK D_00666CF8__00413318 __asm__("D_00666CF8");

extern "C" s32 func_00413318(s32 arg0) {
    func_00457AB0__00413318(arg0, (s32) &D_00666CF8__00413318, -1);
    return arg0;
}

struct Unk0041334C_0;
struct Unk0041334C_0 {
    int f0;
};

extern "C" int func_0041334C(Unk0041334C_0* a4) {
    return a4->f0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/0040F99C", D_00666CF8);

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_00413354);

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_004133DC);

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_00413418);

extern "C" s32 func_00579D68(s8, s8);
extern "C" s32 func_00579F38(s8, s8, M2C_UNK, M2C_UNK);

extern "C" s32 func_00413448(void *arg0) {
    do {

    } while (func_00579D68(M2C_FIELD(arg0, s8 *, 0x64), M2C_FIELD(arg0, s8 *, 0x65)) != 6);
    return func_00579F38(M2C_FIELD(arg0, s8 *, 0x64), M2C_FIELD(arg0, s8 *, 0x65), -1, 0) != 0;
}

extern "C" int func_0041349C(void) {
    return 23;
}

extern "C" int func_004134A4(int, int a5) {
    return a5;
}

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_004134AC);

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_004134F4);

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_00413568);

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_004135B0);

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_0041360C);

INCLUDE_RODATA("asm/nonmatchings/cod/0040F99C", D_00666DC8);

INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_004139C4);
