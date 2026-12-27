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
typedef struct { f32 x, y, z; } V; typedef struct { u8 p[0x24]; VE *vt; } Ob; typedef struct { u8 p[0x5C]; u32 x5c; } Cm; typedef struct { s32 a[4]; } O4;
typedef struct { s32 x0; Ob *x4[4]; s32 x14, x18; Cm x1c; u8 p[0xAC - 0x7C]; u32 xac; s32 xb0, xb4; } S; typedef struct { s32 x0, x4; V v; f32 r; s32 x18, x1c, x20, x24, x28, x2c; u16 x30; O4 *x34; } Q;
void initSmallChildObject(O4 *); f32 getObjectRadius(Ob *); void buildRingMesh(s32 *, Q *); void initViewState(Cm *, s32, f32); void freeBlockIfSet(O4 *); void destroyBufferedSimpleObject(O4 *, s32);
#define VV(e, k, args...) (e)->vt[k].f((u8 *)(e) + (e)->vt[k].d, ## args)
/* Sweeps a group of objects against the scene: parks each object at the origin with identity axes, runs a sphere query sized to the largest object, then restores the saved transforms. */
void queryObjectGroup(S *group, s32 mask) {
    V savedMin[4], savedMax[4], axisX, axisY, savedPos[4], origin; O4 query; Q queryDesc; u32 n; f32 maxRadius; Cm *cm;
    initSmallChildObject(&query);
    for (n = 0; n < group->xac; n++) { VV(group->x4[n], 17, &savedMin[n], &savedMax[n]); VV(group->x4[n], 2, &savedPos[n]); axisX.x = 1.0f; axisX.y = 0.0f; axisX.z = 0.0f; axisY.x = 0.0f; axisY.y = 0.0f; axisY.z = 1.0f; origin.x = 0.0f; origin.y = 0.0f; origin.z = 0.0f; VV(group->x4[n], 16, &axisX, &axisY); VV(group->x4[n], 3, &origin); }
    queryDesc.x0 = group->x14; queryDesc.x4 = group->x0; queryDesc.x18 = mask; queryDesc.x1c = 1; queryDesc.x20 = 1; queryDesc.x24 = 0; queryDesc.x28 = 0; queryDesc.x2c = 1; queryDesc.x30 = 1; queryDesc.x34 = &query; maxRadius = 0.0f;
    for (n = 0; n < group->xac; n++) { f32 radius = getObjectRadius(group->x4[n]); if (maxRadius < radius) maxRadius = radius; }
    queryDesc.v.x = 0.0f; queryDesc.v.y = 0.0f; queryDesc.v.z = 0.0f; queryDesc.r = maxRadius + 1.0f; buildRingMesh(&group->xb0, &queryDesc);
    cm = &group->x1c; initViewState(cm, group->x0, 1e37f); cm->x5c |= 2; freeBlockIfSet(&query);
    for (n = 0; n < group->xac; n++) { VV(group->x4[n], 16, &savedMin[n], &savedMax[n]); VV(group->x4[n], 3, &savedPos[n]); }
    group->xb4 = 1; destroyBufferedSimpleObject(&query, 2);
}
