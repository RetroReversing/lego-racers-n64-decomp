typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { s32 n; } NT;
void *findNameTableEntry(NT *, char *);
static __inline__ void *find(char *name, NT *t) { if (!t->n) return 0; return findNameTableEntry(t, name); }
extern s32 gObjectPoolMemRegion;
extern char D_800405CC[];
void pushMemRegion(s32);
void popMemRegion(void);
void *allocInMemRegion(s32);
typedef struct N { u8 p[8]; void *o; struct N *next; } N;
N *initObjectPool(void *);
void fatalError(char *, s32, s32, s32);
static __inline__ N *link(N *n, u8 *s) { n->next = *(N **)(s + 0x6C); *(N **)(s + 0x6C) = n; return n; }

/* Allocates an object pool in the object memory region, initializes it, and links it into the owner's list. */
N *addObjectPoolToOwner(u8 *owner) {
    N *node;
    pushMemRegion(gObjectPoolMemRegion);
    node = initObjectPool(allocInMemRegion(0x1B24));
    popMemRegion();
    if (node == 0) fatalError(D_800405CC, 0, 0, 0);
    node->o = owner;
    return link(node, owner);
}
