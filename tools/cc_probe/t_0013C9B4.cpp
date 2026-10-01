struct V { float x, y, z; };
V* f(V* d, void*, const V* s) { d->x = s->x; d->y = s->y; d->z = s->z; return d; }
