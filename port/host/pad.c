/* padman.irx (libpad2 protocol, RPC sids 0x80000100/0x80000101) on the host.
 *
 * libpad keeps no state of its own about the controller: the IOP writes a
 * 128-byte record into a 256-byte EE area per port (two records, the newer
 * by frame number), and libpad reads buttons, state and modes from it. Here a
 * record is written into the older slot at every VSync. libpad marks a
 * request busy by writing reqState into the newest record; the next record
 * says complete.
 *
 * Record: 00 data[32] (0 ok, mode id, buttons active-low, sticks, pressures),
 *   50 modeTable[4], 58 frame, 60 length, 64 modeConfig, 65 modeCurId,
 *   66 model, 67 buttonDataReady, 68 nrOfModes, 69 modeCurOffs,
 *   6A nrOfActuators, 6B numActComb, 70 state (6 stable), 71 reqState, 72 currentTask
 *   (libpad answers mode queries only when 1, and lists modes when modeConfig differs).
 *
 * Input: pad_buttons (active-high bits, PS2 order) set by the platform layer,
 * or SM2_PAD="start-end:BUTTON,..." (VBlank numbers) for scripted runs. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "recomp.h"

#define PTR(a) ((void *)(uintptr_t)(u32)(a))

u16 pad_buttons;                        /* SELECT 0x1 L3 R3 START UP RIGHT DOWN LEFT L2 R2 L1 R1 TRI CIRCLE CROSS SQUARE */
u8 pad_sticks[4] = { 0x80, 0x80, 0x80, 0x80 };   /* rx ry lx ly */

static u32 area[2];
static u32 frame;
static u8 mode_id = 0x41;               /* digital until the game asks for analog */

static const struct { const char *name; u16 bit; } names[] = {
    { "SELECT", 0x0001 }, { "L3", 0x0002 }, { "R3", 0x0004 }, { "START", 0x0008 }, { "UP", 0x0010 },
    { "RIGHT", 0x0020 }, { "DOWN", 0x0040 }, { "LEFT", 0x0080 }, { "L2", 0x0100 }, { "R2", 0x0200 },
    { "L1", 0x0400 }, { "R1", 0x0800 }, { "TRIANGLE", 0x1000 }, { "CIRCLE", 0x2000 }, { "CROSS", 0x4000 },
    { "X", 0x4000 }, { "SQUARE", 0x8000 } };

static u16 scripted(u32 vbl) {
    static const char *spec;
    static int init;
    if (!init) { spec = getenv("SM2_PAD"); init = 1; }
    if (!spec) return 0;
    u16 b = 0;
    for (const char *p = spec; *p;) {
        unsigned s = 0, e = 0;
        char name[16] = { 0 };
        if (sscanf(p, "%u-%u:%15[A-Z0-9]", &s, &e, name) == 3 && vbl >= s && vbl <= e)
            for (unsigned i = 0; i < sizeof names / sizeof names[0]; i++)
                if (!strcmp(name, names[i].name)) b |= names[i].bit;
        const char *c = strchr(p, ',');
        if (!c) break;
        p = c + 1;
    }
    return b;
}

static void record(u32 a, int port) {
    u8 *r = PTR(a);
    memset(r, 0, 128);
    if (port != 0) return;                              /* only port 1 has a controller */
    extern u32 kernel_vblank_count;
    u16 b = (u16)~(pad_buttons | scripted(kernel_vblank_count));
    r[0] = 0;
    r[1] = mode_id;
    r[2] = b & 0xFF;
    r[3] = b >> 8;
    memcpy(r + 4, pad_sticks, 4);
    u16 modes[2] = { 0x0004, 0x0007 };                  /* digital, analog (DualShock) */
    memcpy(r + 0x50, modes, 4);
    MEM(u32, a + 0x58) = frame;
    MEM(u32, a + 0x60) = 32;
    r[0x64] = 2;                                        /* != currentTask: modes can be changed */
    r[0x65] = mode_id;
    r[0x66] = 3;                                        /* DualShock 2 */
    r[0x67] = 1;
    r[0x68] = 2;
    r[0x69] = mode_id == 0x41 ? 0 : 1;
    r[0x6A] = 2;
    r[0x6B] = 1;
    r[0x70] = 6;                                        /* PAD_STATE_STABLE */
    r[0x71] = 0;                                        /* request complete */
    r[0x72] = 1;                                        /* currentTask: updating the pad */
}

void pad_vsync(void) {
    frame++;
    for (int p = 0; p < 2; p++) {
        if (!area[p]) continue;
        u32 older = MEM(u32, area[p] + 0x58) < MEM(u32, area[p] + 0xD8) ? area[p] : area[p] + 0x80;
        record(older, p);
    }
}

/* sceSifCallRpc to padman: command in word 0 of the (shared) send/recv buffer. */
void pad_rpc(u32 sid, u32 fno, u32 send, u32 recv, u32 rsize) {
    (void)fno; (void)rsize;
    u32 cmd = MEM(u32, send), port = MEM(u32, send + 4);
    switch (cmd) {
    case 0x01:                                          /* open(port, slot, area) */
        if (port < 2) {
            area[port] = MEM(u32, send + 16);
            record(area[port], port);
            record(area[port] + 0x80, port);
            MEM(u32, area[port] + 0xD8) = frame + 1;    /* second record newer */
        }
        MEM(u32, recv + 12) = 1;
        break;
    case 0x06:                                          /* set main mode(port, slot, mode, lock) */
        mode_id = MEM(u32, send + 12) ? 0x73 : 0x41;
        MEM(u32, recv + 20) = 1;
        break;
    case 0x12: MEM(u32, recv + 12) = 0x0400; break;     /* module version 4.0 */
    default:
        fprintf(stderr, "PAD sid %08X cmd 0x%X: %08X %08X %08X\n", sid, cmd,
                MEM(u32, send + 4), MEM(u32, send + 8), MEM(u32, send + 12));
        MEM(u32, recv + 12) = 1;
        MEM(u32, recv + 20) = 1;
        break;
    }
}
