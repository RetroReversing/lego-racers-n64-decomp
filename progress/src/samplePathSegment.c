typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct A { u8 p[0x34]; VE *vt; s32 x38; struct A *next; u8 q[0xC]; u32 fl; u8 r[0x68-0x50]; } A;
typedef struct B { VE *vt; s32 a; struct B *next; u32 fl; u8 p[0x18]; } B;
typedef struct { void *vt; s32 a[3]; B *bl; A *al; B bs[48]; A as[48]; s32 x1b18; s32 q; s32 x1b20; } O;
typedef struct { u8 b[20]; } K; typedef struct { s32 p[8]; s32 x20; u16 n; s16 q; } Rc;
typedef struct { u8 h[0xC]; u8 c[0x18]; K *x24; s32 q; Rc *x2c; } M;
typedef struct { u8 p[0xA8]; M *m[4]; f32 xb8; } S;
void interpolatePathPoint(void *, s32, K *, f32, s32);

/* Interpolates a point along path pathIndex at fraction t of the segment, reading the segment record recordIndex, and writes it to out. */
void samplePathSegment(S *state, s32 pathIndex, s32 offset, s32 recordIndex, s32 t, s32 out) {
    M *path = state->m[pathIndex];
    Rc *record = path->x2c;
    record += recordIndex;
    interpolatePathPoint(path->c, out, &path->x24[record->x20 + offset], (f32)t * state->xb8, record->n);
}
