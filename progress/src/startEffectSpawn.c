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
typedef struct { f32 x, y, z; } V; typedef struct { u8 p[0x14]; s32 x14; u8 x18; u8 q[7]; void *x20, *x24; s32 x28, x2c, x30; s32 r[2]; V x3c, x48, x54; s32 x60; } S;
s32 hasNameTableEntry(void *, s32 *); s32 spawnNamedEffect(void *, s32 *, V *, V *, V *); void broadcastStateChange(S *, s32, s32);
/* Spawns a named effect from one of the object's two sources and updates its state */ void startEffectSpawn(S *obj, V *pos) {
    if (pos && (obj->x18 & 8)) { obj->x3c.x = pos->x; obj->x3c.y = pos->y; obj->x3c.z = pos->z; }
    if (hasNameTableEntry(obj->x20, &obj->x28)) { obj->x60 = 1; obj->x30 = spawnNamedEffect(obj->x20, &obj->x28, &obj->x3c, &obj->x48, &obj->x54); }
    else if (hasNameTableEntry(obj->x24, &obj->x28)) { obj->x60 = 0; obj->x30 = spawnNamedEffect(obj->x24, &obj->x28, &obj->x3c, &obj->x48, &obj->x54); }
    if (obj->x30) obj->x18 |= 0x20;
    broadcastStateChange(obj, obj->x14, 1); obj->x14 = 3;
}
