#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001D3D28", func_001D3D28);

/* m2c --context */
extern "C" void func_001C895C__001D416C(void *, s32) __asm__("func_001C895C");
struct func_001D416C_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual s32 f(); };
extern "C" void func_001D416C(void *arg0, s32 arg1) {
    M2C_UNK (*temp_5)(void *);
    void **temp_2;
    void **temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s8 *, 0x64) = 0;
    M2C_FIELD(arg0, s8 *, 0x66) = 0;
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    M2C_FIELD(temp_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2, s32 *, 0x18) & 0xFFFBFFFF);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60));
    temp_3_3 = *temp_2_2;
    temp_5 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *), 0x8C);
    ((func_001D416C_V1 *)temp_2_2)->f();
    func_001C895C__001D416C(arg0, arg1);
}

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001D41FC(void) {
    func_001C8BA0();
}

extern "C" M2C_UNK func_001C8BCC();

extern "C" void func_001D4218(void *arg0) {
    func_001C8BCC();
    M2C_FIELD(arg0, s8 *, 0x64) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_001C87AC__001D4240(void *) __asm__("func_001C87AC");
extern "C" s32 D_005E1CB8__001D4240 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00636F38__001D4240 __asm__("D_00636F38");

extern "C" void *func_001D4240(void *arg0) {
    func_001C87AC__001D4240(arg0);
    M2C_FIELD(arg0, s8 *, 0x64) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00636F38__001D4240;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    if (D_005E1CB8__001D4240 == 0) {
        M2C_FIELD(arg0, s32 *, 0x58) = 0;
        M2C_FIELD(arg0, f32 *, 0x5C) = 1.25f;
        M2C_FIELD(arg0, f32 *, 0x60) = 0.25f;
        M2C_FIELD(arg0, s8 *, 0x64) = 1;
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001D3D28", func_001D4240);
#endif

extern "C" M2C_UNK func_001C8888__001D42B4(void *) __asm__("func_001C8888");
extern "C" M2C_UNK D_00636F38__001D42B4 __asm__("D_00636F38");

extern "C" void func_001D42B4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00636F38__001D42B4;
    func_001C8888__001D42B4(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/001D3D28", func_001D42DC);
