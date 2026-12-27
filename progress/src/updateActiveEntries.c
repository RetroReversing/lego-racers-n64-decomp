typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct A { u8 p[0x34]; VE *vt; s32 x38; struct A *next; u8 q[0xC]; u32 fl; u8 r[0x68-0x50]; } A;
typedef struct B { VE *vt; s32 a; struct B *next; u32 fl; u8 p[0x18]; } B;
typedef struct { void *vt; s32 a[3]; B *bl; A *al; B bs[48]; A as[48]; s32 x1b18; s32 q; s32 x1b20; } O;
static __inline__ u32 aon(A *a) { return a->fl & 1; }
static __inline__ u32 bon(B *a) { return a->fl & 1; }
void pollEntryState(void *);
void updateActiveEntries(O *pool) {
    /* Runs the update slot of each enabled entry in the two fixed pools, then calls pollEntryState on every entry in the B and A lists. */
    u32 i; B *node; A *listEntry;
    i = 0;
    while (1) { if (i >= 48) break; if (bon(&pool->bs[i])) pool->bs[i].vt[2].f((u8 *)&pool->bs[i] + pool->bs[i].vt[2].d); i++; }
    i = 0;
    while (1) { if (i >= 48) break; if (aon(&pool->as[i])) pool->as[i].vt[3].f((u8 *)&pool->as[i] + pool->as[i].vt[3].d); i++; }
    for (node = pool->bl; node != 0; node = node->next) pollEntryState(node);
    listEntry = pool->al;
    while (1) { if (listEntry == 0) break; pollEntryState((u8 *)listEntry + 0x40); listEntry = listEntry->next; }
}
