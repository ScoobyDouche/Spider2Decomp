#include "common.h"
#include "m2c_macros.h"
#include "game/ai_locomotion_walk_commander.h"

ai_locomotion_walk_commander::~ai_locomotion_walk_commander() {
    TRACE_FUNC();
}

extern "C" void func_001B1584(void) {
}

extern "C" void func_001B158C(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/001B1528", func_001B1594);
