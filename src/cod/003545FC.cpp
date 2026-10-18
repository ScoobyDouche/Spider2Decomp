#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003545FC", func_003545FC);

INCLUDE_ASM("asm/nonmatchings/cod/003545FC", func_003546D4);

INCLUDE_ASM("asm/nonmatchings/cod/003545FC", func_003547CC);

INCLUDE_ASM("asm/nonmatchings/cod/003545FC", func_003548BC);

/* m2c --context */
extern "C" void func_0034B09C__00354934(s32) __asm__("func_0034B09C");
extern "C" void func_003C7EF0__00354934(s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00657168__00354934 __asm__("D_00657168");

struct func_00354934_V1B { char pad[44]; };
struct func_00354934_V1 : func_00354934_V1B { virtual ~func_00354934_V1(); };
extern "C" void func_00354934(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0x84);
    M2C_FIELD(arg0, M2C_UNK **, 0xB4) = &D_00657168__00354934;
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x2C);
        delete (func_00354934_V1 *)temp_6;
    }
    func_0034B09C__00354934(M2C_FIELD(arg0, s32 *, 4));
    if (arg1 & 1) {
        func_003C7EF0__00354934((s32) arg0);
    }
}
