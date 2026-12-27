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
typedef struct { f32 x, y, z; } V; typedef struct { u8 p[0xD4]; s32 xd4; u8 q[0xE60 - 0xD8]; V a, b; f32 c[5]; } S; extern s32 pieceModel; void setGroundContactPoint(S *, f32, f32, f32); void resetGroundContactSample(S *); void getEntryInfo(S *, s32, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *); s32 lookupSurfaceType(s32); void getFixedPointEntry(s32, s32, f32 *, f32 *, f32 *); void computePieceBounds(S *, s32, s32);
/* Per-frame ground contact for a vehicle: when k is set it restores the previous position, otherwise it finds the surface under the car and either bounces the velocity off it or settles on the corner heights, then saves the new position. */
void updateGroundContact(S *s, s32 k) {
    if (k) setGroundContactPoint(s, s->b.x, s->b.y, s->b.z);
    else {
        if (s->xd4) { s32 surfaceId, cornerX, cornerY, cornerZ, cellFlags, flags, surfaceType, surfaceMap;
            getEntryInfo(s, 0, &surfaceId, &cornerX, &cornerY, &cornerZ, &cellFlags, &flags, &surfaceType); surfaceMap = pieceModel; surfaceType = lookupSurfaceType(surfaceId);
            if (surfaceType != 0xFFFF) { getFixedPointEntry(surfaceMap, surfaceType, &s->a.x, &s->a.y, &s->a.z); s->a.x = -s->a.x; s->a.y = -s->a.y; s->a.z *= -0.4f; }
            else { computePieceBounds(s, surfaceId, cellFlags); s->a.x = -((s->c[0] + s->c[1]) * 0.5f) - (f32)cornerX; s->a.y = -((s->c[2] + s->c[3]) * 0.5f) - (f32)cornerY; s->a.z = -s->c[4] - (f32)cornerZ * 0.4f; }
        } else resetGroundContactSample(s);
        s->b.x = s->a.x; s->b.y = s->a.y; s->b.z = s->a.z;
    }
}
