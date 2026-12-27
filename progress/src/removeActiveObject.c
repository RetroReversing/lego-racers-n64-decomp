typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { s32 n; } NT;
void *findNameTableEntry(NT *, char *);
static __inline__ void *find(char *name, NT *t) { if (!t->n) return 0; return findNameTableEntry(t, name); }
typedef struct A { u8 p[0x34]; VE *vt; s32 x38; struct A *next; u8 q[0xC]; u32 fl; u8 r[0x68-0x50]; } A;
typedef struct B { VE *vt; s32 a; struct B *next; u32 fl; u8 p[0x18]; } B;
typedef struct { void *vt; s32 a[3]; B *bl; A *al; B bs[48]; A as[48]; s32 x1b18; s32 q; s32 x1b20; } O;
void stopPoolEntryObject(A *);

/* Unlinks an object from the active list, releases it, and calls its vtable slot 1 with mode 3. */
void removeActiveObject(O *pool, A *object) {
    A *previous = 0, *node = pool->al;
    while (1) {
        if (!node) break;
        if (node == object) {
            if (!previous) pool->al = node->next; else previous->next = node->next;
            stopPoolEntryObject(node);
            if (node) node->vt[1].f((u8 *)node + node->vt[1].d, 3);
            break;
        }
        previous = node; node = node->next;
    }
}
