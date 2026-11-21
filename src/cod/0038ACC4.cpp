#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0038ACC4", func_0038ACC4);

INCLUDE_ASM("asm/nonmatchings/cod/0038ACC4", func_0038B1D0);

INCLUDE_ASM("asm/nonmatchings/cod/0038ACC4", func_0038B8B0);

extern "C" s32 func_0038E724__0038BB20(s32, s32 *, s32 *) __asm__("func_0038E724");

extern "C" s32 func_0038BB20(s32 arg0, s32 arg1) {
    s32 out;
    if (arg1 != 0 && func_0038E724__0038BB20(arg0 + 0x10, &arg1, &out) != 0) {
        return out;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0038ACC4", func_0038BB58);

extern "C" void *func_0034A930__0038BC90(s32, M2C_UNK *) __asm__("func_0034A930");
extern "C" s32 func_0034A9DC__0038BC90(s32, M2C_UNK *) __asm__("func_0034A9DC");
extern "C" s32 func_0034AA94__0038BC90(s32, M2C_UNK) __asm__("func_0034AA94");
extern "C" M2C_UNK func_0038E404__0038BC90(void *, s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_0038E404");
extern "C" M2C_UNK func_003B2608__0038BC90(void *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 func_003B2A8C__0038BC90(void *, M2C_UNK *, M2C_UNK) __asm__("func_003B2A8C");

extern "C" void func_0038BC90(void *arg0) {
    s64 sp[4];
    M2C_UNK sp20;
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void *temp_2;
    void *temp_3;

    func_003B2608__0038BC90(sp, ((void *)"loading_screen"), 0xE);
    func_0038E404__0038BC90(arg0, func_003B2A8C__0038BC90(sp, &sp20, 0), 0, 0, 0, 0, 0, 0);
    M2C_FIELD(arg0, s32 *, 4) = func_0034A9DC__0038BC90(M2C_FIELD(arg0, s32 *, 0), ((void *)"loading_text_percent"));
    M2C_FIELD(arg0, s32 *, 8) = func_0034A9DC__0038BC90(M2C_FIELD(arg0, s32 *, 0), ((void *)"loading_text_loaded"));
    temp_2 = func_0034A930__0038BC90(M2C_FIELD(arg0, s32 *, 0), ((void *)"loading_spider_crawl"));
    temp_3 = M2C_FIELD(temp_2, void **, 0x4C);
    temp_6 = M2C_FIELD(temp_3, M2C_UNK (**)(void *, M2C_UNK), 0x9C);
    temp_6(temp_2 + M2C_FIELD(temp_3, s16 *, 0x98), 0);
    M2C_FIELD(arg0, s32 *, 0x10) = func_0034AA94__0038BC90(M2C_FIELD(arg0, s32 *, 0), 0);
}
__asm__(".section .rodata\n\t.align 2\n\t.section .text");

/* m2c --context */
extern "C" void func_0034A764__0038BD58(void *) __asm__("func_0034A764");
struct func_0038BD58_V1B { char pad[76]; };
struct func_0038BD58_V1 : func_0038BD58_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
extern "C" void func_0038BD58(void *arg0, s32 arg1) {
    void (*temp_5)(void *);
    void *temp_2;
    void *temp_3;

    if (M2C_FIELD(arg0, s8 *, 0x1E) == 0) {
        func_0034A764__0038BD58(M2C_FIELD(arg0, void **, 0));
    }
    temp_3 = M2C_FIELD(arg0, void **, 0xC);
    temp_2 = M2C_FIELD(temp_3, void **, 0x4C);
    temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0x84);
    ((func_0038BD58_V1 *)temp_3)->f();
}
