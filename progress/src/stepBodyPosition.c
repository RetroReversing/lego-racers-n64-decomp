typedef struct { short d; short i; int (*f)(void*, ...); } VE;
typedef struct { VE e[60]; } VT;
typedef struct { f32 x, y, z; } V; typedef struct { V p; f32 h, mn, mx; V v; VT *vt; } T;
/* Advances a body by its velocity over the given number of frames, updates its x-extent, and calls the slot 1 hook when its half-width is negative. */ void stepBodyPosition(T *body, s32 frames) { V delta, *vel; f32 dt; if (body->h < 0.0f) { body->vt->e[1].f((char *)body + body->vt->e[1].d); } vel = &body->v; dt = frames; delta.x = vel->x * dt; delta.y = vel->y * dt; delta.z = vel->z * dt; body->p.x += delta.x; body->p.y += delta.y; body->p.z += delta.z; body->mn = body->p.x - body->h; body->mx = body->p.x + body->h; }
