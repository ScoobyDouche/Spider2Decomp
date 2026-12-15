#include "common.h"
#include "m2c_macros.h"

typedef s32 code(...);
extern "C" void func_001DF2F4(void *arg0) {
    void *t = M2C_FIELD(arg0, void **, 0x10);
    int *p = (int *)(*(code **)((char *)t + 100))((char *)arg0 + *(s16 *)((char *)t + 0x60));
    s32 r = (**(code **)(*p + 0x2d4))((char *)p + *(s16 *)(*p + 0x2d0));
    if (r != 0) M2C_FIELD(arg0, f32 *, 0x4C) = 1002.0f; else M2C_FIELD(arg0, f32 *, 0x4C) = 0.0f;
}

extern "C" M2C_UNK func_00104D80__001DF358(void **, M2C_UNK) __asm__("func_00104D80");
extern "C" M2C_UNK func_001C8910__001DF358(void *, s32) __asm__("func_001C8910");

struct func_001DF358_V1B { char pad[16]; };
struct func_001DF358_V1 : func_001DF358_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
struct func_001DF358_V2B { char pad[16]; };
struct func_001DF358_V2 : func_001DF358_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
struct func_001DF358_V3B { char pad[16]; };
struct func_001DF358_V3 : func_001DF358_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
struct func_001DF358_V4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual s32 f(); };
extern "C" void func_001DF358(void *arg0, s32 arg1) {
    M2C_UNK (*temp_5_2)(void *);
    void **temp_2;
    void **temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_5;

    func_001C8910__001DF358(arg0, arg1);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = ((func_001DF358_V1 *)arg0)->f();
    M2C_FIELD(temp_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2, s32 *, 0x18) | 0x40000);
    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    func_00104D80__001DF358(((func_001DF358_V2 *)arg0)->f(), 1);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = ((func_001DF358_V3 *)arg0)->f();
    temp_3_3 = *temp_2_2;
    temp_5_2 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *), 0x94);
    ((func_001DF358_V4 *)temp_2_2)->f();
}

/* m2c --context */
extern "C" void func_001C895C__001DF3E8(void *, s32) __asm__("func_001C895C");
struct func_001DF3E8_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual s32 f(); };
extern "C" void func_001DF3E8(void *arg0, s32 arg1) {
    M2C_UNK (*temp_5)(void *);
    void **temp_2;
    void **temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    M2C_FIELD(temp_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2, s32 *, 0x18) & 0xFFFBFFFF);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60));
    temp_3_3 = *temp_2_2;
    temp_5 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *), 0x8C);
    ((func_001DF3E8_V1 *)temp_2_2)->f();
    func_001C895C__001DF3E8(arg0, arg1);
}

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001DF470(void) {
    func_001C8BA0();
}

extern "C" M2C_UNK func_001C8BCC();

extern "C" void func_001DF48C(void) {
    func_001C8BCC();
}

/* m2c --context */
extern "C" s32 func_001C87AC__001DF4A8(void *, s32, s32) __asm__("func_001C87AC");
extern "C" s32 D_005E1CB8__001DF4A8 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_006357B8__001DF4A8 __asm__("D_006357B8");

extern "C" s32 *func_001DF4A8(void *arg0, s32 arg1, s32 arg2) {
    func_001C87AC__001DF4A8(arg0, arg1, arg2);
    M2C_SFIELD(arg0, s8 *, 0x68) = 0;
    M2C_SFIELD(arg0, s8 *, 0x69) = 0;
    M2C_SFIELD(arg0, s8 *, 0x6A) = 0;
    M2C_SFIELD(arg0, M2C_UNK **, 0x10) = &D_006357B8__001DF4A8;
    M2C_SFIELD(arg0, s8 *, 0x6B) = 0;
    if (D_005E1CB8__001DF4A8 == 0) {
        M2C_SFIELD(arg0, s8 *, 0x6B) = 0;
        M2C_SFIELD(arg0, s8 *, 0x68) = 1;
    }
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_001C8888__001DF508(void *, s32) __asm__("func_001C8888");
extern "C" M2C_UNK D_006357B8__001DF508 __asm__("D_006357B8");

extern "C" void func_001DF508(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006357B8__001DF508;
    func_001C8888__001DF508(arg0, arg1);
}
