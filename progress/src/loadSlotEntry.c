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
typedef struct { u8 b[100]; } Z; typedef struct { u8 p[0xA4]; Z *z; } X; typedef struct { u8 p[0x3FC]; s32 x; } K;
typedef struct { K *x0[6]; X *x18; u8 *x1c[6]; u32 n; } S;
void func_8011EA04(s32 *, Z *);
/* Finds the slot holding owner and, when its entry j is not loaded yet, loads it and marks the entry with state 0x96. */
void loadSlotEntry(S *table, K *owner, s32 entry) {
    u32 slot = 0;
    while (table->x0[slot] != owner && slot < 6) slot++;
    { s32 *q = &owner->x; if (table->x1c[slot][entry] == 0) func_8011EA04(q, &table->x18->z[entry]); }
    for (slot = 0; slot < 6; slot++) if (table->x0[slot] == owner) break;
    table->x1c[slot][entry] = 0x96;
}
