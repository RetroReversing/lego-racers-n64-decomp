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
typedef struct { f32 x, y, z; } V; typedef struct { u8 p[0xC]; VE *vt; } Q; typedef struct { u8 p[0x2C]; u32 fl; s32 x30; u8 q[0xEC]; Q q0; u8 r[0x80]; f32 m[4][4]; } S; void getObjectPivot(Q *, V *); void computeExtentFrustum(S *, s32 *); void computePerspectiveFrustum(S *, s32 *);
static __inline__ f32 dot(V *a, V *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
/* Rebuilds the camera's 4x4 view matrix from its right, up and forward basis vectors and its eye position, then runs the camera update. */
void updateCameraViewMatrix(S *cam) {
    V right, up, forward, eye; Q *q = &cam->q0; u32 f; V *rightPtr = &right;
    q->vt[7].f((u8 *)q + q->vt[7].d, &forward, &up, rightPtr); getObjectPivot(q, &eye);
    cam->m[0][0] = right.x; cam->m[0][1] = up.x; cam->m[0][2] = forward.x; cam->m[0][3] = 0.0f;
    cam->m[1][0] = right.y; cam->m[1][1] = up.y; cam->m[1][2] = forward.y; cam->m[1][3] = 0.0f;
    cam->m[2][0] = right.z; cam->m[2][1] = up.z; cam->m[2][2] = forward.z; cam->m[2][3] = 0.0f;
    cam->m[3][0] = -dot(rightPtr, &eye); cam->m[3][1] = -dot(&up, &eye); cam->m[3][2] = -dot(&forward, &eye); cam->m[3][3] = 1.0f;
    cam->fl &= ~1; if (cam->fl & 4) computeExtentFrustum(cam, &cam->x30); else computePerspectiveFrustum(cam, &cam->x30);
}
