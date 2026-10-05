# Overrides

Hand-written replacements for recompiled functions. Any `.cpp` here is built
into the game, and a function defined here replaces the generated one with the
same name (the generated ones are weak symbols):

```cpp
#include <ps2recomp/runtime.h>

// Replaces the recompiled func_001FBDE4. Arguments are in a0-a3 (R32(4)..R32(7)),
// the return value goes in v0 (R64(2)).
extern "C" void func_001FBDE4(ps2::Context* ctx) {
    R64(2) = SX(R32(4) + R32(5));
}
```

This is where functions from the decomp (`src/`) can come across once they are
cleaned up, and where high-level replacements for SDK code (IOP RPC, GS
setup, file I/O) go.
