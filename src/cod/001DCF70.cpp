#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001DCF70", func_001DCF70);

extern "C" M2C_UNK func_001C895C__001DD0F0(void *, s32) __asm__("func_001C895C");

extern "C" void func_001DD0F0(void *arg0, s32 arg1) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if (!(M2C_FIELD(M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68)), s32 *, 8) & 0x40000)) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        temp_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x68));
        temp_3_3 = *temp_2;
        temp_6 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, M2C_UNK), 0x474);
        temp_6((void *)temp_2 + M2C_FIELD(temp_3_3, s16 *, 0x470), 0);
    }
    func_001C895C__001DD0F0(arg0, arg1);
}

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001DD17C(void) {
    func_001C8BA0();
}

extern "C" M2C_UNK func_001C8BCC();

extern "C" void func_001DD198(void) {
    func_001C8BCC();
}

extern "C" void func_001D54E8__001DD1B4(void *) __asm__("func_001D54E8");
extern "C" M2C_UNK D_00635E38__001DD1B4 __asm__("D_00635E38");
extern "C" M2C_UNK D_00681F60__001DD1B4 __asm__("D_00681F60");

extern "C" void *func_001DD1B4(void *arg0) {
    void *temp_5;

    func_001D54E8__001DD1B4(arg0);
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00635E38__001DD1B4;
    temp_5 = arg0 + 0xC0;
    M2C_FIELD(arg0, f32 *, 0xC0) = (f32) M2C_FIELD(&D_00681F60__001DD1B4, f32 *, 0);
    M2C_FIELD(temp_5, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001DD1B4, f32 *, 4);
    M2C_FIELD(temp_5, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001DD1B4, f32 *, 8);
    M2C_FIELD(arg0, s8 *, 0xCC) = 0;
    M2C_FIELD(arg0, s8 *, 0xCD) = 0;
    M2C_FIELD(arg0, s8 *, 0xCE) = 0;
    M2C_FIELD(arg0, s8 *, 0xCF) = 0;
    return arg0;
}

extern "C" M2C_UNK func_001D564C__001DD224(void *) __asm__("func_001D564C");
extern "C" M2C_UNK D_00635E38__001DD224 __asm__("D_00635E38");

extern "C" void func_001DD224(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00635E38__001DD224;
    func_001D564C__001DD224(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/001DCF70", func_001DD24C);

struct VT_1DD768 { u8 pad[0x60]; s16 delta; s16 pad2; void *(*fn)(void *); };
struct O_1DD768 { u8 pad[0x10]; VT_1DD768 *vt; u8 pad2[0x4C - 0x14]; f32 f; };
extern "C" void func_001DD768(O_1DD768 *p) {
    void *r = p->vt->fn((u8 *)p + p->vt->delta);
    f32 v = 0.0f;
    if (M2C_FIELD(r, s32 *, 0x6C) != 0) v = 0.02f;
    p->f = v;
}

INCLUDE_ASM("asm/nonmatchings/cod/001DCF70", func_001DD7B8);

/* m2c --context */
extern "C" void func_00104D80__001DD8A0(void *, s32) __asm__("func_00104D80");
extern "C" void func_001D7B8C__001DD8A0(void *, s32) __asm__("func_001D7B8C");
extern "C" void func_001DD8A0(void *arg0, s32 arg1) {
    void *temp_3;

    func_001D7B8C__001DD8A0(arg0, arg1);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    func_00104D80__001DD8A0(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), 0);
    M2C_FIELD(arg0, s8 *, 0xCC) = 1;
}

extern "C" void func_001DD8EC(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/001DCF70", func_001DD8F4);

INCLUDE_RODATA("asm/nonmatchings/cod/001DCF70", D_00632280);

INCLUDE_RODATA("asm/nonmatchings/cod/001DCF70", D_00632290);

INCLUDE_RODATA("asm/nonmatchings/cod/001DCF70", D_006322A0);
