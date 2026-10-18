#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0040F258", func_0040F258);

INCLUDE_ASM("asm/nonmatchings/cod/0040F258", func_0040F7FC);

extern "C" M2C_UNK func_00328B84__0040F864() __asm__("func_00328B84");
extern "C" M2C_UNK func_004102BC__0040F864() __asm__("func_004102BC");
extern "C" M2C_UNK func_00575ACC__0040F864() __asm__("func_00575ACC");
extern "C" void **D_00608308__0040F864 __asm__("D_00608308");
extern "C" void **D_00608940__0040F864 __asm__("D_00608940");

struct func_0040F864_V1 { virtual ~func_0040F864_V1(); };
struct func_0040F864_V2 { virtual ~func_0040F864_V2(); };
extern "C" void func_0040F864(void) {
    void *temp_2;
    void *temp_2_2;

    if (D_00608308__0040F864 != NULL) {
        temp_2 = *D_00608308__0040F864;
        delete (func_0040F864_V1 *)D_00608308__0040F864;
        D_00608308__0040F864 = NULL;
    }
    func_00328B84__0040F864();
    func_00575ACC__0040F864();
    if (D_00608940__0040F864 != NULL) {
        temp_2_2 = *D_00608940__0040F864;
        delete (func_0040F864_V2 *)D_00608940__0040F864;
        D_00608940__0040F864 = NULL;
    }
    func_004102BC__0040F864();
}

INCLUDE_ASM("asm/nonmatchings/cod/0040F258", func_0040F8E4);

extern "C" M2C_UNK func_00575B10();

extern "C" void func_0040F980(void) {
    func_00575B10();
}

INCLUDE_RODATA("asm/nonmatchings/cod/0040F258", D_00666A50);

INCLUDE_RODATA("asm/nonmatchings/cod/0040F258", D_00666A60);

INCLUDE_RODATA("asm/nonmatchings/cod/0040F258", D_00666A70);

INCLUDE_RODATA("asm/nonmatchings/cod/0040F258", D_00666A80);

INCLUDE_RODATA("asm/nonmatchings/cod/0040F258", D_00666A90);
