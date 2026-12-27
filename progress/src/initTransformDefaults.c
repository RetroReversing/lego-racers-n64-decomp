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
typedef struct { f32 a, b, c; s32 d; f32 e; s32 f[6]; f32 x2c, x30; void *vt; } S; extern u8 D_80040528[];
/* Sets the vtable of obj and resets it to default values: zero counters, unit scale and the 8.0 and 1024.0 limits. */ S *initTransformDefaults(S *obj) { obj->vt = D_80040528; obj->d = 0; obj->f[0] = 0; obj->f[1] = 0; obj->f[2] = 0; obj->f[3] = 0; obj->f[4] = 0; obj->f[5] = 0; obj->a = 1.0f; obj->b = 1.0f; obj->c = 1.0f; obj->e = 1.0f; obj->x2c = 8.0f; obj->x30 = 1024.0f; return obj; }
