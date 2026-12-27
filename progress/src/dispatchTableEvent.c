typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct Sub { s32 a[3]; u32 fl; } Sub;
typedef struct A { u8 p[0x34]; VE *vt; s32 x38; struct A *next; Sub c; u8 r[0x68-0x50]; } A;
typedef struct B { VE *vt; void *a; struct B *next; u32 fl; u8 p[0x18]; } B;
typedef struct { void *vt; u32 x4; s32 a[2]; B *bl; A *al; B bs[48]; A as[48]; s32 x1b18; s32 q; s32 x1b20; } O;
static __inline__ u32 aon(A *a) { return a->c.fl & 1; }
static __inline__ Sub *asub(A *a) { return &a->c; }
static __inline__ u32 bon(B *a) { return a->fl & 1; }
void func_8007ED94(s32); void func_8007EDC8(void); void *allocMemBlock(u32); void fatalError(char *, s32, s32, s32);
typedef struct { char pad[0x28]; VE *vt; char p1[0x44-0x2C]; char buf[8]; } Rd;
s32 readArrayCount(Rd *); s32 readInt(Rd *); void expectToken(Rd *, s32); void copyFixedString(void *, void *, s32);
static __inline__ s32 rget(Rd *r) { return (s32)r->vt[20].f((u8 *)r + r->vt[20].d); }
static __inline__ void rerr(Rd *r, s32 k) { r->vt[19].f((u8 *)r + r->vt[19].d, k); }
typedef struct { u8 p[16]; s32 x10; u8 q[72]; } E5c;
typedef struct { u8 p[16]; s32 x10; u8 q[32]; } E60;
typedef struct { u8 p[16]; s32 x10; u8 q[32]; } E64;
typedef struct { u8 p[16]; s32 x10; u8 q[80]; } E68;
typedef struct { u8 p[16]; s32 x10; u8 q[32]; } E70;
typedef struct { u8 p[16]; s32 x10; u8 q[12]; s32 x20; u8 r[8]; u8 fl; } E74;
typedef struct { u8 p[16]; s32 x10; u8 q[24]; } E78;
typedef struct { u8 p[16]; s32 x10; u8 q[32]; } E84;
typedef struct { u8 p[16]; s32 x10; u8 q[28]; s32 x30; u8 fl; } E8c;
typedef struct { s32 a, b; } E6c; void func_8012DC44(s32, s32);
typedef struct { s32 u0; s32 u4; s32 u8; s32 uc; s32 u10; s32 x14; s32 u18; s32 u1c; s32 u20; s32 u24; u32 n28; u32 n2c; u32 n30; u32 n34; u32 n38; u32 n3c; u32 n40; s32 u44; s32 u48; u32 n4c; u32 n50; s32 u54; u32 n58; E5c *a5c; E60 *a60; E64 *a64; E68 *a68; E6c *a6c; E70 *a70; E74 *a74; E78 *a78; s32 u7c; s32 u80; E84 *a84; s32 u88; E8c *a8c; } S;
void sendEventIfActive(void *, s32); void func_800DB280_code_800CF400_857C0(S *, s32); void broadcastEventById(s32, s32, s32);
/* Delivers event `eventId` (with argument `arg`) to every matching entry in the object tables, then to the sub-systems. */
void dispatchTableEvent(S *table, s32 eventId, s32 arg) {
    u32 i;
    if (table->a5c) { i = 0; while (1) { if (i >= table->n28) break; if (table->a5c[i].x10 == eventId) sendEventIfActive(&table->a5c[i], arg); i++; } }
    if (table->a60) { i = 0; while (1) { if (i >= table->n2c) break; if (table->a60[i].x10 == eventId) sendEventIfActive(&table->a60[i], arg); i++; } }
    if (table->a64) { i = 0; while (1) { if (i >= table->n30) break; if (table->a64[i].x10 == eventId) sendEventIfActive(&table->a64[i], arg); i++; } }
    if (table->a68) { i = 0; while (1) { if (i >= table->n34) break; if (table->a68[i].x10 == eventId) sendEventIfActive(&table->a68[i], arg); i++; } }
    if (table->a70) { i = 0; while (1) { if (i >= table->n3c) break; if (table->a70[i].x10 == eventId) sendEventIfActive(&table->a70[i], arg); i++; } }
    if (table->a74) { i = 0; while (1) { if (i >= table->n40) break; if (table->a74[i].x10 == eventId) sendEventIfActive(&table->a74[i], arg); if (table->a74[i].x20 == eventId) table->a74[i].fl |= 1; i++; } }
    if (table->a78) { i = 0; while (1) { if (i >= table->n4c) break; if (table->a78[i].x10 == eventId) sendEventIfActive(&table->a78[i], arg); i++; } }
    if (table->a84) { i = 0; while (1) { if (i >= table->n50) break; if (table->a84[i].x10 == eventId) sendEventIfActive(&table->a84[i], arg); i++; } }
    if (table->a6c) for (i = 0; i < table->n38; i++) if (table->a6c[i].a == eventId) func_800DB280_code_800CF400_857C0(table, table->a6c[i].b);
    if (table->a8c) { i = 0; while (1) { if (i >= table->n58) break; if (table->a8c[i].x30 == eventId) table->a8c[i].fl |= 1; i++; } }
    broadcastEventById(table->x14, eventId, arg); func_8012DC44(table->u24, eventId);
}
