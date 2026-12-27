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
typedef struct { f32 x, y, z; } V; typedef struct { u8 p[0x230]; f32 m[4][4]; } S;
static __inline__ f32 el(f32 (*m)[4], s32 i, s32 j) { return *(f32 *)((s32)m + (i * 16 + j * 4)); }
/* Blends the transform's matrix toward a translation: the rotation part is scaled by f and the translation row is the transformed offset v scaled by (1 - f). The result is packed into an N64 Mtx: the first 8 words hold the integer halves and the next 8 the fractional halves. */
void blendAndPackMatrix(S *xform, s32 *mtx, f32 f, V *offset) {
    V p; f32 m[4][4]; f32 k = 1.0f - f;
    p.x = offset->x * k; p.y = offset->y * k; p.z = offset->z * k;
    m[0][0] = xform->m[0][0] * f; m[0][1] = xform->m[0][1] * f; m[0][2] = xform->m[0][2] * f; m[0][3] = xform->m[0][3] * f;
    m[1][0] = xform->m[1][0] * f; m[1][1] = xform->m[1][1] * f; m[1][2] = xform->m[1][2] * f; m[1][3] = xform->m[1][3] * f;
    m[2][0] = xform->m[2][0] * f; m[2][1] = xform->m[2][1] * f; m[2][2] = xform->m[2][2] * f; m[2][3] = xform->m[2][3] * f;
    m[3][0] = xform->m[0][0] * p.x + xform->m[1][0] * p.y + xform->m[2][0] * p.z + xform->m[3][0];
    m[3][1] = xform->m[0][1] * p.x + xform->m[1][1] * p.y + xform->m[2][1] * p.z + xform->m[3][1];
    m[3][2] = xform->m[0][2] * p.x + xform->m[1][2] * p.y + xform->m[2][2] * p.z + xform->m[3][2];
    m[3][3] = xform->m[0][3] * p.x + xform->m[1][3] * p.y + xform->m[2][3] * p.z + xform->m[3][3];
    { s32 i, j, fixed1, fixed2, *intPart = mtx, *fracPart = mtx + 8;
    for (i = 0; i < 4; i++) for (j = 0; j < 2; j++) { fixed1 = el(m, i, j * 2) * 65536.0f; fixed2 = el(m, i, j * 2 + 1) * 65536.0f; *intPart++ = (fixed1 & 0xffff0000) | ((fixed2 >> 16) & 0xffff); *fracPart++ = ((fixed1 << 16) & 0xffff0000) | (fixed2 & 0xffff); } }
}
