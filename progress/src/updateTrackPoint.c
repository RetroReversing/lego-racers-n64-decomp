typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct Sub { s32 a[3]; u32 fl; } Sub;
typedef struct A { u8 p[0x34]; VE *vt; s32 x38; struct A *next; Sub c; u8 r[0x68-0x50]; } A;
typedef struct B { VE *vt; void *a; struct B *next; u32 fl; u8 p[0x18]; } B;
typedef struct { void *vt; u32 x4; s32 a[2]; B *bl; A *al; B bs[48]; A as[48]; s32 x1b18; s32 q; s32 x1b20; } O;
static __inline__ u32 aon(A *a) { return a->c.fl & 1; }
static __inline__ Sub *asub(A *a) { return &a->c; }
static __inline__ u32 bon(B *a) { return a->fl & 1; }
void pushMemRegion(s32); void popMemRegion(void); void *allocMemBlock(u32); void fatalError(char *, s32, s32, s32);
typedef struct { char pad[0x28]; VE *vt; char p1[0x44-0x2C]; char buf[8]; } Rd;
s32 readArrayCount(Rd *); s32 readInt(Rd *); void expectToken(Rd *, s32); void copyFixedString(void *, void *, s32);
static __inline__ s32 rget(Rd *r) { return (s32)r->vt[20].f((u8 *)r + r->vt[20].d); }
static __inline__ void rerr(Rd *r, s32 k) { r->vt[19].f((u8 *)r + r->vt[19].d, k); }
typedef struct { f32 x, y, z; } V; typedef struct { s32 a, b, c; } I3; typedef struct { u8 p[8]; VE *vt; } L; typedef struct { u8 p[0xC]; VE *vt; } Q; typedef struct { u8 p[0x10]; L *l; s32 z; s32 x18; u8 q[0xB4]; s32 d0; u8 r[0x6C]; u32 fl; s32 zz; V x148, x154; } S; void rotateVec3ByObject(s32 *, V *, V *);
static __inline__ void sub(V *o, V *a, V *b) { o->x = a->x - b->x; o->y = a->y - b->y; o->z = a->z - b->z; }
static __inline__ void scl(V *a, f32 t) { a->x *= t; a->y *= t; a->z *= t; }
/* Records the newest tracked point: scales the last movement step, sends it to the output object, then steps the previous point forward to pos. */
void updateTrackPoint(S *track, V *pos) {
    V delta, local; Q *out = track->l->vt[7].f((u8 *)track->l + track->l->vt[7].d, track->d0);
    sub(&delta, &track->x154, &track->x148); rotateVec3ByObject(&track->x18, &delta, &local); scl(&local, 32.0f); out->vt[18].f((u8 *)out + out->vt[18].d, &local);
    sub(&delta, pos, &track->x154); rotateVec3ByObject(&track->x18, &delta, &local); delta.x = 0.0f; delta.y = 0.0f; delta.z = 1.0f; out->vt[11].f((u8 *)out + out->vt[11].d, &local, &delta);
    track->d0++; track->x154 = *pos; track->fl &= ~4;
}
