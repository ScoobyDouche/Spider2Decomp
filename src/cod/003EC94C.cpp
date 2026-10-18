#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003EC94C", func_003EC94C);

INCLUDE_ASM("asm/nonmatchings/cod/003EC94C", func_003ECA24);

INCLUDE_ASM("asm/nonmatchings/cod/003EC94C", func_003ECA6C);

INCLUDE_ASM("asm/nonmatchings/cod/003EC94C", func_003ECAB8);

extern "C" M2C_UNK func_00310098(s32);
extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_003ECD8C(s32 arg0) {
    func_00457DD0(arg0 + 0x90, 2);
    func_00310098(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/003EC94C", func_003ECDC0);

INCLUDE_RODATA("asm/nonmatchings/cod/003EC94C", D_00661A70);

INCLUDE_ASM("asm/nonmatchings/cod/003EC94C", func_003ECF80);

/* m2c --context */
extern "C" void func_00313884__003ED044(void *, s32) __asm__("func_00313884");
extern "C" M2C_UNK D_00665418__003ED044 __asm__("D_00665418");

struct func_003ED044_V1 { virtual ~func_003ED044_V1(); };
extern "C" void func_003ED044(void *arg0, s32 arg1) {
    void **temp_6;
    void *temp_2;

    temp_6 = M2C_FIELD(arg0, void ***, 0xD0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00665418__003ED044;
    if (temp_6 != NULL) {
        temp_2 = *temp_6;
        delete (func_003ED044_V1 *)temp_6;
    }
    func_00313884__003ED044(arg0, arg1);
}
