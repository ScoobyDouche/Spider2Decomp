struct V { float x, y, z; };
struct O { char pad[0x264]; V v; };
V* f(V* d, O* o) { const V* s = &o->v; d->x = s->x; d->y = s->y; d->z = s->z; return d; }
