/* vector3d: the engine's 3-float vector (12 bytes, no padding). */
#ifndef GAME_VECTOR3D_H
#define GAME_VECTOR3D_H

#include "common.h"

struct vector3d {
    f32 x, y, z;

    vector3d() {}
    vector3d(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    /* memberwise, as the game copies them (lwc1/swc1 per float, not a block move) */
    vector3d(const vector3d &o) : x(o.x), y(o.y), z(o.z) {}
    vector3d &operator=(const vector3d &o) { x = o.x; y = o.y; z = o.z; return *this; }
    vector3d operator-(const vector3d &o) const { return vector3d(x - o.x, y - o.y, z - o.z); }
    f32 length2() const { return x * x + y * y + z * z; }
};

#endif
