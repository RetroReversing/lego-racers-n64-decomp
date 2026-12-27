typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct L { u8 p[8]; VE *vt; u8 q[4]; struct L *next; } L;
typedef struct { u8 p[0xC]; s32 counts[7]; s32 pad; s32 count; void *buffer; L *l1, *l0, *l2, *l3; } S;
void freeMemBlock(void *);
/* Frees the buffer, zeroes the counters, and destroys every node in the four object lists. */
void clearObjectLists(S *s) {
    L *node;
    if (s->buffer != 0) { freeMemBlock(s->buffer); s->buffer = 0; }
    node = s->l0;
    s->count = 0;
    s->counts[0] = 0; s->counts[1] = 0; s->counts[2] = 0; s->counts[3] = 0; s->counts[4] = 0; s->counts[5] = 0; s->counts[6] = 0;
l0: if (node != 0) { L *next = node->next; node->vt[3].f((u8 *)node + node->vt[3].d); node = next; goto l0; }
    node = s->l1;
l1: if (node != 0) { L *next = node->next; node->vt[3].f((u8 *)node + node->vt[3].d); node = next; goto l1; }
    node = s->l2;
l2: if (node != 0) { L *next = node->next; node->vt[3].f((u8 *)node + node->vt[3].d); node = next; goto l2; }
    node = s->l3;
l3: if (node != 0) { L *next = node->next; node->vt[3].f((u8 *)node + node->vt[3].d); node = next; goto l3; }
}
