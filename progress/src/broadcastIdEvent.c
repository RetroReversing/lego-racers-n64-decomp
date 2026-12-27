typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct Sub { s32 a[3]; u32 fl; } Sub;
typedef struct A { u8 p[0x34]; VE *vt; s32 x38; struct A *next; Sub c; u8 r[0x68-0x50]; } A;
typedef struct B { VE *vt; void *a; struct B *next; u32 fl; u8 p[0x18]; } B;
typedef struct { void *vt; u32 x4; s32 a[2]; B *bl; A *al; B bs[48]; A as[48]; s32 x1b18; s32 q; s32 x1b20; } O;
void pushMemRegion(s32); void popMemRegion(void); void *allocMemBlock(u32); void fatalError(char *, s32, s32, s32);
typedef struct { u8 p[16]; s32 id; u8 q[72]; } E5c;
typedef struct { u8 p[16]; s32 id; u8 q[32]; } E60;
typedef struct { u8 p[16]; s32 id; u8 q[32]; } E64;
typedef struct { u8 p[16]; s32 id; u8 q[80]; } E68;
typedef struct { u8 p[16]; s32 id; u8 q[32]; } E70;
typedef struct { u8 p[16]; s32 id; u8 q[12]; s32 refId; u8 r[8]; u8 flags; } E74;
typedef struct { u8 p[16]; s32 id; u8 q[24]; } E78;
typedef struct { u8 p[16]; s32 id; u8 q[32]; } E84;
typedef struct { u8 p[16]; s32 id; u8 q[28]; s32 refId; u8 flags; } E8c;
typedef struct { s32 u0; s32 u4; s32 u8; s32 uc; s32 u10; s32 x14; s32 u18; s32 u1c; s32 u20; s32 u24; u32 n28; u32 n2c; u32 n30; u32 n34; s32 u38; u32 n3c; u32 n40; s32 u44; s32 u48; u32 n4c; u32 n50; s32 u54; u32 n58; E5c *a5c; E60 *a60; E64 *a64; E68 *a68; s32 u6c; E70 *a70; E74 *a74; E78 *a78; s32 u7c; s32 u80; E84 *a84; s32 u88; E8c *a8c; } S; void stepEntry(void *, s32); void dispatchIdEvent(s32, s32, s32);
/* Sends event c to every entry whose id matches id in each entry list, clearing the active bit of entries that reference id, then notifies the sub-list. */
void broadcastIdEvent(S *s, s32 id, s32 event) {
    u32 i;
    if (s->a5c) { i = 0; while (1) { if (i >= s->n28) break; if (s->a5c[i].id == id) stepEntry(&s->a5c[i], event); i++; } }
    if (s->a60) { i = 0; while (1) { if (i >= s->n2c) break; if (s->a60[i].id == id) stepEntry(&s->a60[i], event); i++; } }
    if (s->a64) { i = 0; while (1) { if (i >= s->n30) break; if (s->a64[i].id == id) stepEntry(&s->a64[i], event); i++; } }
    if (s->a68) { i = 0; while (1) { if (i >= s->n34) break; if (s->a68[i].id == id) stepEntry(&s->a68[i], event); i++; } }
    if (s->a70) { i = 0; while (1) { if (i >= s->n3c) break; if (s->a70[i].id == id) stepEntry(&s->a70[i], event); i++; } }
    if (s->a74) { i = 0; while (1) { if (i >= s->n40) break; if (s->a74[i].id == id) stepEntry(&s->a74[i], event); if (s->a74[i].refId == id) s->a74[i].flags &= ~1; i++; } }
    if (s->a78) { i = 0; while (1) { if (i >= s->n4c) break; if (s->a78[i].id == id) stepEntry(&s->a78[i], event); i++; } }
    if (s->a84) { i = 0; while (1) { if (i >= s->n50) break; if (s->a84[i].id == id) stepEntry(&s->a84[i], event); i++; } }
    if (s->a8c) { i = 0; while (1) { if (i >= s->n58) break;  if (s->a8c[i].refId == id) s->a8c[i].flags &= ~1; i++; } }
    dispatchIdEvent(s->x14, id, event);
}
