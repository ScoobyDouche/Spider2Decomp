// High-level emulation of the EE kernel's syscalls (number in $v1, args in
// $a0..$t3, result in $v0). Threads, semaphores and interrupt handlers are
// bookkeeping only for now: nothing is scheduled yet.
#include <cstdio>
#include <cstring>
#include <map>
#include <string>

#include "ps2recomp/log.h"
#include "ps2recomp/runtime.h"

namespace ps2 {
namespace {

enum Reg { V0 = 2, V1 = 3, A0 = 4, A1 = 5, A2 = 6, A3 = 7, T0 = 8, T1 = 9, SP = 29, GP = 28 };

struct Thread {
    uint32_t entry, stack, stack_size, gp, priority;
    int status;  // 0 dormant, 1 ready
};
struct Sema {
    int count, max;
};

std::map<int, Thread> threads;
std::map<int, Sema> semas;
int next_thread = 2, next_sema = 1;
uint32_t heap_end = 0;
uint32_t gs_imr = 0;
uint32_t intc_handlers = 0, dmac_handlers = 0;

const char* name(int32_t n) {
    switch (n < 0 ? -n : n) {
    case 0x01: return "ResetEE";
    case 0x02: return "SetGsCrt";
    case 0x04: return "Exit";
    case 0x06: return "LoadExecPS2";
    case 0x07: return "ExecPS2";
    case 0x10: return "AddIntcHandler";
    case 0x11: return "RemoveIntcHandler";
    case 0x12: return "AddDmacHandler";
    case 0x13: return "RemoveDmacHandler";
    case 0x14: return "EnableIntc";
    case 0x15: return "DisableIntc";
    case 0x16: return "EnableDmac";
    case 0x17: return "DisableDmac";
    case 0x18: return "SetAlarm";
    case 0x19: return "ReleaseAlarm";
    case 0x20: return "CreateThread";
    case 0x21: return "DeleteThread";
    case 0x22: return "StartThread";
    case 0x23: return "ExitThread";
    case 0x24: return "ExitDeleteThread";
    case 0x25: return "TerminateThread";
    case 0x29: return "ChangeThreadPriority";
    case 0x2B: return "RotateThreadReadyQueue";
    case 0x2F: return "GetThreadId";
    case 0x30: return "ReferThreadStatus";
    case 0x32: return "SleepThread";
    case 0x33: return "WakeupThread";
    case 0x37: return "SuspendThread";
    case 0x39: return "ResumeThread";
    case 0x3C: return "SetupThread";
    case 0x3D: return "SetupHeap";
    case 0x3E: return "EndOfHeap";
    case 0x40: return "CreateSema";
    case 0x41: return "DeleteSema";
    case 0x42: return "SignalSema";
    case 0x43: return "iSignalSema";
    case 0x44: return "WaitSema";
    case 0x45: return "PollSema";
    case 0x47: return "ReferSemaStatus";
    case 0x64: return "FlushCache";
    case 0x70: return "GsGetIMR";
    case 0x71: return "GsPutIMR";
    case 0x73: return "SetVSyncFlag";
    case 0x74: return "SetSyscall";
    case 0x76: return "SifDmaStat";
    case 0x77: return "SifSetDma";
    case 0x78: return "SifSetDChain";
    case 0x79: return "SifSetReg";
    case 0x7A: return "SifGetReg";
    case 0x7C: return "Deci2Call";
    case 0x7E: return "MachineType";
    case 0x7F: return "GetMemorySize";
    }
    return "?";
}

void ret(Context* ctx, int64_t v) { ctx->r[V0].u64[0] = (uint64_t)v; }

}  // namespace

void syscall(Context* ctx, uint32_t pc) {
    int32_t n = ctx->r[V1].s32[0];
    uint32_t a0 = ctx->r[A0].u32[0], a1 = ctx->r[A1].u32[0], a2 = ctx->r[A2].u32[0], a3 = ctx->r[A3].u32[0];
    log(LOG_SYSCALL, "syscall %s(0x%X) a0=%08X a1=%08X a2=%08X a3=%08X pc=%08X", name(n), n, a0, a1, a2, a3, pc);

    switch (n < 0 ? -n : n) {
    case 0x04:  // Exit(code)
        throw ExitRequest{(int)a0};
    case 0x3C: {  // SetupThread(gp, stack, stack_size, args, root) -> sp
        uint32_t stack_size = a2;
        uint32_t sp = a1 == 0xFFFFFFFF ? RAM_SIZE - 16 : a1 + stack_size - 16;
        // args: { int argc; char* argv[16]; char payload[256]; }
        if (a3) {
            const char* arg0 = "cdrom0:\\SLUS_207.76;1";
            uint32_t payload = a3 + 4 + 16 * 4;
            write<uint32_t>(ctx, a3, 1);
            write<uint32_t>(ctx, a3 + 4, payload);
            for (size_t k = 0; k <= std::strlen(arg0); k++) write<uint8_t>(ctx, payload + (uint32_t)k, (uint8_t)arg0[k]);
        }
        ctx->r[GP].u64[0] = sx32(a0);
        heap_end = (a1 == 0xFFFFFFFF ? RAM_SIZE : a1) - (a1 == 0xFFFFFFFF ? stack_size : 0);
        ret(ctx, (int32_t)sp);
        return;
    }
    case 0x3D:  // SetupHeap(start, size) -> start
        if (a1 != 0xFFFFFFFF) heap_end = a0 + a1;
        ret(ctx, (int32_t)a0);
        return;
    case 0x3E:  // EndOfHeap
        ret(ctx, (int32_t)heap_end);
        return;
    case 0x20: {  // CreateThread(ThreadParam*)
        Thread t{};
        t.entry = read<uint32_t>(ctx, a0 + 4);
        t.stack = read<uint32_t>(ctx, a0 + 8);
        t.stack_size = read<uint32_t>(ctx, a0 + 12);
        t.gp = read<uint32_t>(ctx, a0 + 16);
        t.priority = read<uint32_t>(ctx, a0 + 20);
        int id = next_thread++;
        threads[id] = t;
        log(LOG_SYSCALL, "  thread %d entry=%08X prio=%u", id, t.entry, t.priority);
        ret(ctx, id);
        return;
    }
    case 0x22: {  // StartThread(id, arg)
        auto it = threads.find((int)a0);
        if (it != threads.end()) it->second.status = 1;
        log(LOG_UNIMPL, "StartThread(%d, entry %08X): threads are not scheduled yet",
            (int)a0, it == threads.end() ? 0 : it->second.entry);
        ret(ctx, 0);
        return;
    }
    case 0x2F:  // GetThreadId
        ret(ctx, 1);
        return;
    case 0x40: {  // CreateSema(SemaParam*)
        Sema s{(int)read<int32_t>(ctx, a0 + 8), (int)read<int32_t>(ctx, a0 + 4)};
        int id = next_sema++;
        semas[id] = s;
        ret(ctx, id);
        return;
    }
    case 0x42: case 0x43: {  // SignalSema / iSignalSema
        auto it = semas.find((int)a0);
        if (it != semas.end()) it->second.count++;
        ret(ctx, (int32_t)a0);
        return;
    }
    case 0x44: case 0x45: {  // WaitSema / PollSema
        auto it = semas.find((int)a0);
        if (it != semas.end()) {
            if (it->second.count > 0) it->second.count--;
            else if ((n < 0 ? -n : n) == 0x45) { ret(ctx, -1); return; }
            else log(LOG_UNIMPL, "WaitSema(%d) would block (no scheduler yet)", (int)a0);
        }
        ret(ctx, (int32_t)a0);
        return;
    }
    case 0x10: case 0x12:  // AddIntcHandler / AddDmacHandler
        ret(ctx, (int)(++(n == 0x10 ? intc_handlers : dmac_handlers)));
        return;
    case 0x70:
        ret(ctx, gs_imr);
        return;
    case 0x71:
        gs_imr = a0;
        ret(ctx, 0);
        return;
    case 0x77: case 0x78:  // SifSetDma: return a transfer id; data goes nowhere yet
        log(LOG_UNIMPL, "SifSetDma(%08X, %u): IOP communication not implemented", a0, a1);
        ret(ctx, 1);
        return;
    case 0x76:  // SifDmaStat: finished
        ret(ctx, -1);
        return;
    case 0x7E:
        ret(ctx, 0);
        return;
    case 0x7F:
        ret(ctx, RAM_SIZE);
        return;
    case 0x64: case 0x02: case 0x14: case 0x15: case 0x16: case 0x17: case 0x29: case 0x2B:
    case 0x11: case 0x13: case 0x73: case 0x74: case 0x79:
        ret(ctx, 0);
        return;
    }
    log(LOG_UNIMPL, "unimplemented syscall %s (0x%X) at %08X", name(n), n, pc);
    ret(ctx, 0);
    (void)a3;
}

void breakpoint(Context* ctx, uint32_t pc, uint32_t code) {
    log(LOG_UNIMPL, "break %u at %08X", code, pc);
    (void)ctx;
}

}  // namespace ps2
