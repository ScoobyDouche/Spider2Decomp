/* class_00457A7C: a small string-like member (12 bytes) built from "" with
 * length -1 by func_00457B38; ai_locomotion has one at 0x14, item at 0xE4.
 * Named after its constructor until its real name turns up. */
#ifndef GAME_CLASS_00457A7C_H
#define GAME_CLASS_00457A7C_H

#include "common.h"

struct class_00457A7C {
    class_00457A7C() __asm__("func_00457A7C");
    ~class_00457A7C();      /* func_00457DD0 (_$_14class_00457A7C, names_manual.txt) */
    char pad[0xC];
};

#endif
