typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;
typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
typedef struct { f32 x, y, z; } V; typedef struct { u8 c[4]; } C4; typedef struct { char p[0x28]; s32 x28, x2c; } H; typedef struct { char p[8]; VT *v; } M; typedef struct { char p[8]; M *x8; s32 *xc; char q[0x90]; u32 xa0; char q2[0x14]; s32 xb8; char q3[0x1c]; f32 xd8, xdc, xe0, xe4; char q4[4]; V xec, xf8, x104, x110; C4 x11c; s32 x120, x124, x128, x12c; u32 x130; s32 x134, x138; u32 x13c; } T; void flushTrailStrip(T *); void getObjectPosition(H *, V *);
static __inline__ void scale(V *o, V *a, f32 f) { o->x = a->x * f; o->y = a->y * f; o->z = a->z * f; } typedef struct { f32 u, v; } UV;

/* Appends one quad to a ribbon trail: four corner vertices around the emitter's position, offset
   by the trail's right and up vectors, plus two triangles in the index buffer. */
void emitTrailSegment(T *trail, H *emitter) {
    V point;
    UV uv;

    if (trail->x13c + 1 >= 10) {
        if (trail->x130 + 1 >= trail->xa0) return;
        flushTrailStrip(trail);
    }
    if (trail->xb8 & 4) {
        f32 ratio = (f32)emitter->x28 / (f32)emitter->x2c;
        f32 width = trail->xd8 + ratio * trail->xe0;
        f32 height = trail->xdc + ratio * trail->xe4;
        if (width <= 0.0f) return;
        if (height <= 0.0f) return;
        scale(&trail->x104, &trail->xf8, width);
        scale(&trail->x110, &trail->xec, height);
    }
    getObjectPosition(emitter, &point);
    point.x -= trail->x110.x * 0.5f + trail->x104.x * 0.5f;
    point.y -= trail->x110.y * 0.5f + trail->x104.y * 0.5f;
    point.z -= trail->x110.z * 0.5f + trail->x104.z * 0.5f;
    uv.u = 0.009999999776482582f;
    uv.v = 0.009999999776482582f;
    { M *mesh = trail->x8; VC(mesh, v, 10), trail->x12c, &point); }
    { M *mesh = trail->x8; VC(mesh, v, 13), trail->x12c, &trail->x11c); }
    { M *mesh = trail->x8; VC(mesh, v, 11), trail->x12c++, &uv); }
    point.x += trail->x104.x;
    point.y += trail->x104.y;
    point.z += trail->x104.z;
    uv.u = 0.9800000190734863f;
    { M *mesh = trail->x8; VC(mesh, v, 10), trail->x12c, &point); }
    { M *mesh = trail->x8; VC(mesh, v, 13), trail->x12c, &trail->x11c); }
    { M *mesh = trail->x8; VC(mesh, v, 11), trail->x12c++, &uv); }
    point.x += trail->x110.x;
    point.y += trail->x110.y;
    point.z += trail->x110.z;
    uv.v = 0.9800000190734863f;
    { M *mesh = trail->x8; VC(mesh, v, 10), trail->x12c, &point); }
    { M *mesh = trail->x8; VC(mesh, v, 13), trail->x12c, &trail->x11c); }
    { M *mesh = trail->x8; VC(mesh, v, 11), trail->x12c++, &uv); }
    point.x -= trail->x104.x;
    point.y -= trail->x104.y;
    point.z -= trail->x104.z;
    uv.u = 0.009999999776482582f;
    { M *mesh = trail->x8; VC(mesh, v, 10), trail->x12c, &point); }
    { M *mesh = trail->x8; VC(mesh, v, 13), trail->x12c, &trail->x11c); }
    { M *mesh = trail->x8; VC(mesh, v, 11), trail->x12c++, &uv); }
    { u8 *idx = (u8 *)trail->xc; idx += trail->x130++ * 4; idx[3] = trail->x138; idx[2] = trail->x138 + 1; idx[1] = trail->x138 + 2; }
    { u8 *idx = (u8 *)trail->xc; idx += trail->x130++ * 4; idx[3] = trail->x138; idx[2] = trail->x138 + 2; idx[1] = trail->x138 + 3; }
    trail->x138 += 4;
    trail->x13c += 2;
}
