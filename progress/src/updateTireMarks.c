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
typedef struct { f32 x, y, z; } V; typedef struct { s32 t; u8 r[0x98]; } E; typedef struct { u8 p[0x24]; VE *vt; } R; typedef struct { u8 p[0x10]; R r; u8 q[0x134 - 0x38]; E e[3]; void *f; void *x30c; V a; V b; u32 x328, x32c, x330, x334; s32 x338; u8 fl; u8 pp[3]; s32 x340; f32 x344; } S;
void drawBoundingBox(S *, void *); void updateTireMarkContact(S *); void commitTireMarkBuffer(S *); void setObjectPosition(void *, V *);
/* Advances the tire mark fade timer and, while the car is skidding (flag 0x20), lays down a new mark segment every x32c ticks into a ring of three. */
void updateTireMarks(S *trail, s32 dt) {
    if (trail->fl & 1) {
        if (trail->fl & 2) { trail->x330 += dt; if (trail->x330 >= trail->x328) trail->fl &= ~3; else trail->x340 = trail->x344 * ((1.0f - (f32)(s32)trail->x330 / (f32)(s32)trail->x328) * 255.0f); }
        if ((trail->fl & 1) && !(trail->fl & 2)) { trail->fl &= ~8;
            if (trail->fl & 0x20) { drawBoundingBox(trail, trail->x30c); trail->fl |= 8; updateTireMarkContact(trail);
                if (trail->x330 > trail->x32c) { V pos; commitTireMarkBuffer(trail); { R *emitter = &trail->r; emitter->vt[2].f((u8 *)emitter + emitter->vt[2].d, &pos); } setObjectPosition(trail->e[trail->x334].r, &pos); if (++trail->x334 == 3) { trail->x334 = 0; trail->fl |= 4; }
                    trail->x330 = 0; trail->a.x = trail->b.x; trail->a.y = trail->b.y; trail->a.z = trail->b.z; trail->fl &= ~8; } }
            trail->fl &= ~0x20; }
    }
}
