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
typedef struct { u8 b[20]; } K; typedef struct { s32 p[8]; s32 x20; u16 n; s16 q; } Rc;
typedef struct { u8 h[0xC]; u8 c[0x18]; K *x24; s32 q; Rc *x2c; } M;
typedef struct { u8 p[0xA8]; M *m[4]; f32 xb8; } S;
void sampleQuatTrack(void *, s32, K *, f32, s32);

/* Samples the rotation track of model modelIndex at frame within clip, writing the quaternion to out. */
void sampleModelFrame(S *s, s32 modelIndex, s32 frame, s32 clip, s32 out) {
    M *model = s->m[modelIndex];
    Rc *clipInfo = (Rc *)(clip * 40 + (s32)model->x2c);
    s32 keyCount = clipInfo->n;
    f32 t = keyCount - 1;

    sampleQuatTrack(model->c, out, &model->x24[clipInfo->x20 + frame], t, keyCount);
}
