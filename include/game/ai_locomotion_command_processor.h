/* ai_locomotion_command_processor: vtable D_0062FFB0 (90 slots), derived from ai_locomotion.
 * Runs a queue of locomotion commands through its current ai_locomotion_commander.
 * sizeof 0x170 (operator new(0x170) before each ctor call, func_0010DA30/func_0010DAB4).
 *
 * The command list at 0x154 (head, tail, count; its nodes link back through +0x3C/+0x40) is an
 * inlined member object, and so is the buffer at 0x168 (data, length, flags; freed with delete[]
 * unless `borrowed`). The dtor runs the buffer's, then the list's: reverse member order. The ctor
 * stays m2c: as C++ it differs only in a v0/v1 swap (pseudo order).
 */
#ifndef GAME_AI_LOCOMOTION_COMMAND_PROCESSOR_H
#define GAME_AI_LOCOMOTION_COMMAND_PROCESSOR_H

/* the vtable is the game's: never emit a copy */
#ifndef SM2_PORT
#pragma interface
#endif

#include "game/ai_locomotion.h"
#include "game/debug.h"

class ai_locomotion_commander;

/* the command queue at 0x154 (inline ctor/dtor only) */
struct locomotion_command_list {
    void *head;
    void *tail;
    s32 count;
    locomotion_command_list() { head = 0; tail = 0; count = 0; }
    ~locomotion_command_list() { head = 0; tail = 0; count = 0; }
};


/* the buffer at 0x168 (inline ctor/dtor only; the game's ctor folds its stores into
 * this+0x168.., its dtor goes through the member's own address) */
struct locomotion_command_buffer {
    s8 *data;
    s16 length;
    s8 f06;
    s8 borrowed;            /* nonzero: data isn't ours to delete */
    locomotion_command_buffer() { borrowed = 0; f06 = 0; data = 0; length = 0; }
};

class ai_locomotion_command_processor : public ai_locomotion {
public:
    ai_locomotion_command_processor(ai_interface *ai, eLocomotionType type) __asm__("func_00145B30");

    /* BEGIN VIRTUALS (tools/classgen.py) */
    virtual void vfunc_03() __asm__("func_001462FC");                 /*   3 override */
    virtual void vfunc_04() __asm__("func_00146844");                 /*   4 override */
    virtual void vfunc_05() __asm__("func_00146800");                 /*   5 override */
    virtual void vfunc_06() __asm__("func_00146888");                 /*   6 override */
    virtual void vfunc_08() __asm__("func_001468BC");                 /*   8 override */
    virtual void vfunc_12() __asm__("func_00146304");                 /*  12 override */
    virtual void vfunc_13() __asm__("func_001465AC");                 /*  13 override */
    virtual void vfunc_14() __asm__("func_00146428");                 /*  14 override */
    virtual void vfunc_17() __asm__("func_00145D38");                 /*  17 override */
    virtual void vfunc_18() __asm__("func_0014605C");                 /*  18 override */
    virtual void vfunc_19() __asm__("func_0014609C");                 /*  19 override */
    virtual void vfunc_20() __asm__("func_001A7F2C");                 /*  20 override */
    virtual void vfunc_21() __asm__("func_00146168");                 /*  21 override */
    virtual void vfunc_22() __asm__("func_00146210");                 /*  22 override */
    virtual void vfunc_23() __asm__("func_001462C8");                 /*  23 override */
    virtual void vfunc_47() __asm__("func_00148498");                 /*  47 override */
    virtual void vfunc_50() __asm__("func_0014737C");                 /*  50 override */
    virtual void vfunc_53() __asm__("func_001481EC");                 /*  53 override */
    virtual void vfunc_54() __asm__("func_00148220");                 /*  54 override */
    virtual ~ai_locomotion_command_processor();                       /*  55 override: func_00145BA0 */
    virtual void vfunc_59() __asm__("func_001468C4");                 /*  59 override */
    virtual bool vfunc_60() __asm__("func_00147564");                 /*  60 override */
    virtual vector3d vfunc_61() __asm__("func_0014765C");             /*  61 override */
    virtual bool vfunc_62() __asm__("func_00147790");                 /*  62 override */
    virtual int vfunc_63() __asm__("func_00147A4C");                  /*  63 override */
    virtual int vfunc_64() __asm__("func_00147B44");                  /*  64 override */
    virtual int vfunc_65() __asm__("func_00147888");                  /*  65 override */
    virtual int vfunc_67() __asm__("func_00147D08");                  /*  67 override */
    virtual int vfunc_68() __asm__("func_00147E00");                  /*  68 override */
    virtual void vfunc_69() __asm__("func_001484E8");                 /*  69 override */
    virtual void vfunc_70() __asm__("func_0014815C");                 /*  70 override */
    virtual void vfunc_83() __asm__("func_00147194");                 /*  83 override */
    virtual void vfunc_84() __asm__("func_001482A0");                 /*  84 override */
    virtual void vfunc_85() __asm__("func_0014838C");                 /*  85 override */
    virtual void vfunc_86() __asm__("func_001A7FCC");                 /*  86 override */
    virtual void vfunc_87() __asm__("func_0014851C");                 /*  87 override */
    virtual int vfunc_88() __asm__("func_001A7FC4");                  /*  88 override */
    virtual int vfunc_89() __asm__("func_0014847C");                  /*  89 override */
    /* END VIRTUALS */

    /* 0x150: ai_locomotion's vptr (_vt$31ai_locomotion_command_processor = D_0062FFB0) */
    locomotion_command_list commands;          /* 0x154 */
    s8 f160;
    ai_locomotion_commander *commander;        /* 0x164: the current one (its vptr at +0x14) */
    locomotion_command_buffer buffer;          /* 0x168 */
};

#endif
