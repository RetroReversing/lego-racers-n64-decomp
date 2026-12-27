typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { s32 n; } NT;
void *findNameTableEntry(NT *, char *);
static __inline__ void *find(char *name, NT *t) { if (!t->n) return 0; return findNameTableEntry(t, name); }
void copyEntryNames(s32, s32, char *, char *);
typedef struct { char p[0xB0]; NT t; } G;
typedef struct { char p[0x78]; s32 x78; } R;
typedef struct { char p[8]; s32 a; s32 b; G *g; } S;

/* Copies the names for a slot, looks up the first name in the owner's name table, and returns that entry's value field. */
s32 getSlotNamedValue(S *owner, s32 slot) {
    char name[8];
    char altName[8];

    copyEntryNames(owner->a, slot, name, altName);
    return ((R *) find(name, &owner->g->t))->x78;
}
