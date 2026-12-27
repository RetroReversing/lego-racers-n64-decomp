typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s32 n; } NT;
void *findNameTableEntry(NT *, char *);
static __inline__ void *find(char *name, NT *t) { if (!t->n) return 0; return findNameTableEntry(t, name); }
typedef struct { char p[0xBC]; NT t; } G;
typedef struct { char p[0x20]; G *g; char p1[0x34-0x24]; s32 nameBase; char p2[0x58-0x38]; s32 mode; } S;
void copyTableName(s32, s32, char *);
typedef struct { char p[0x78]; s32 value; } R;

/* Copies the entry's name (slot 4 when mode is 1, otherwise slot k) from the name base, then returns that name's value from the table. */
s32 lookupNameTableValue(S *owner, s32 k) {
    char name[8];

    if (owner->mode == 1) {
        copyTableName(owner->nameBase, 4, name);
    } else {
        copyTableName(owner->nameBase, k, name);
    }
    return ((R *)find(name, &owner->g->t))->value;
}
