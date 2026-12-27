typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
typedef struct { VE e[60]; } VT;
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
typedef struct { VT *v; } O; typedef struct { char p[0x8c]; O *o; } B;
typedef struct { f32 x, y, z; } V; typedef struct { V p; f32 h, mn, mx; V v; VT *vt; } T;
/* Moves the body by its velocity scaled by dt, then updates its min and max extents from the half-size h. */
void integrateBodyPosition(T *body, f32 dt) { V delta, *vel; if (body->h < 0.0f) { body->vt->e[1].f((char *)body + body->vt->e[1].d); } vel = &body->v; delta.x = vel->x * dt; delta.y = vel->y * dt; delta.z = vel->z * dt; body->p.x += delta.x; body->p.y += delta.y; body->p.z += delta.z; body->mn = body->p.x - body->h; body->mx = body->p.x + body->h; }
