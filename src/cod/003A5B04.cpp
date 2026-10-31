#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A5B04);

INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A6558);

INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A667C);

INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A672C);

/* m2c --context */
extern "C" void * func_003E34E8__003A67D0(void *, s32) __asm__("func_003E34E8");
extern "C" void *func_003C7EA0__003A67D0(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_003A67D0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, void **, 0x1C4) = func_003E34E8__003A67D0(func_003C7EA0__003A67D0(0x54), arg1);
}

INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A6814);

/* m2c --context */
extern "C" s32 func_003A7590(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 << 2)), s32 *, 0x1D8);
}

/* m2c --context */
extern "C" void func_003A75A0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD((arg0 + (arg1 << 2)), s32 *, 0x1D8) = arg2;
}

extern "C" M2C_UNK func_0030AD58__003A75B0(void *) __asm__("func_0030AD58");
extern "C" s32 func_0044A308__003A75B0(s32) __asm__("func_0044A308");

extern "C" void func_003A75B0(void *arg0) {
    void *temp_3;
    void *temp_3_2;

    if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
        func_0030AD58__003A75B0(arg0);
    }
    if (func_0044A308__003A75B0(M2C_FIELD(arg0, s32 *, 0x30)) == 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0);
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0xAC)(arg0 + M2C_FIELD(temp_3, s16 *, 0xA8)) != 0) {
            temp_3_2 = M2C_FIELD(arg0, void **, 0);
            if ((M2C_FIELD(temp_3_2, s32 (**)(void *), 0x3DC)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x3D8)) != 0) && (M2C_FIELD(arg0, s32 *, 8) & 0x10000000)) {
                func_0030AD58__003A75B0(arg0);
            }
        }
    }
}

/* m2c --context */
extern "C" s32 func_003FBE1C__003A7654(void *) __asm__("func_003FBE1C");
extern "C" s32 func_003FBE30__003A7654(void *, s32) __asm__("func_003FBE30");
extern "C" s32 func_003FC164__003A7654(void *, s32) __asm__("func_003FC164");
extern "C" s32 func_003DD78C__003A7654(s32, s32, f32) __asm__("func_003DD78C");

extern "C" void func_003A7654(void *arg0, void *arg1, s32 arg2, s32 arg3, f32 fparg0) {
    s32 temp_16;
    s32 temp_2;
    s32 temp_3;
    s32 var_17;

    if (arg1 != NULL) {
        if ((arg0 != NULL) && (func_003FC164__003A7654(arg0, (s32) arg1) == 0)) {
            if ((arg3 == 0) || (((u16) M2C_FIELD(arg1, u16 *, 0x60) >> 3) & 1)) {
                temp_3 = M2C_FIELD(arg0, s32 *, 0x78);
                if (temp_3 < 0x1E) {
                    *(s32 *)(arg0 + (temp_3 << 2)) = arg1;
                    M2C_FIELD(arg0, s32 *, 0x78) = (s32) (temp_3 + 1);
                }
            }
            var_17 = 0;
            temp_2 = func_003FBE1C__003A7654(arg1);
            if (temp_2 > 0) {
                do {
                    temp_16 = func_003FBE30__003A7654(arg1, var_17);
                    if (((arg3 == 0) || (((u16) M2C_FIELD(temp_16, u16 *, 0x60) >> 3) & 1)) && (func_003DD78C__003A7654(M2C_FIELD(temp_16, s32 *, 0x70), arg2, fparg0) != 0)) {
                        func_003A7654(arg0, (void *) temp_16, arg2, arg3, fparg0);
                    }
                    var_17 += 1;
                } while (var_17 < temp_2);
            }
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A7790);

extern "C" void func_003A78B8(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A78C0);

extern "C" M2C_UNK func_00306C84(f32);
extern "C" M2C_UNK func_0031E954(f32);
extern "C" M2C_UNK func_00329B5C(f32);
extern "C" M2C_UNK func_0033A910(f32);
extern "C" M2C_UNK func_003914B0(f32);
extern "C" M2C_UNK func_00398D3C(f32);
extern "C" M2C_UNK func_0039E194(f32);
extern "C" M2C_UNK func_003F6D04(f32);
extern "C" M2C_UNK func_003FCCB0(M2C_UNK);

extern "C" void func_003A810C(f32 fparg0) {
    func_003FCCB0(4);
    func_003914B0(fparg0);
    func_0033A910(fparg0);
    func_0039E194(fparg0);
    func_00306C84(fparg0);
    func_0031E954(fparg0);
    func_003F6D04(fparg0);
    func_00329B5C(fparg0);
    func_00398D3C(fparg0);
}

extern "C" void func_003A8174(void) {
}

extern "C" void func_003A817C(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A8184);

INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A86B8);

INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A87AC);

INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A89F0);

INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A8B08);

INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A8C8C);

INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A8E04);

extern "C" void func_003C8C44(void *, s32 *);
extern "C" void func_003A8E6C(void *arg0, s32 arg1) { func_003C8C44(M2C_FIELD(arg0, void **, 0x24), &arg1); }

/* m2c --context */
extern "C" void func_003C8CB0__003A8E90(...) __asm__("func_003C8CB0");
extern "C" void func_003A8E90(void *arg0, s32 arg1) {
    func_003C8CB0__003A8E90(M2C_FIELD(arg0, void **, 0x24), &arg1);
}

INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A8EB4);
