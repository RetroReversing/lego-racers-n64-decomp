typedef struct { s16 d, i; s32 (*f)(); } VE; typedef struct { char p[0x12c]; VE *vt; } A; typedef struct { VE *vt; } M; typedef struct { char p[0x3c]; char x3c[0x18]; A **x54; s32 *x58; M *x5c; s32 *x60; s32 n; } O; extern void freeMemBlock(void *), releaseBatchSlot(void *), releaseBoundHandle(O *);
#define A54 (*(A **)(i * 4 + (u32)o->x54))
#define A58 (*(s32 *)(i * 4 + (u32)o->x58))
/* Releases a batch's two item lists: each item is removed from the owning manager and freed, the arrays are freed, and the batch's counters and sub-objects are reset. */
void releaseBatchItems(O *o) { s32 i; if (o->x54) { if (o->x5c) { for (i = 0; i < o->n; i++) { A *a = A54; if (a) { M *m; a->vt[7].f((char *)a + a->vt[7].d); m = o->x5c; m->vt[23].f((char *)m + m->vt[23].d, A54); A54 = 0; } } } if (o->x54) freeMemBlock(o->x54); o->x54 = 0; }
 if (o->x58) { if (o->x5c) { for (i = 0; i < o->n; i++) { s32 b = A58; if (b) { M *m = o->x5c; m->vt[22].f((char *)m + m->vt[22].d, b); A58 = 0; } } } if (o->x58) freeMemBlock(o->x58); o->x58 = 0; }
 if (o->x60) { freeMemBlock(o->x60); o->x60 = 0; } o->x5c = 0; o->n = 0; releaseBatchSlot(o->x3c); releaseBoundHandle(o); }
