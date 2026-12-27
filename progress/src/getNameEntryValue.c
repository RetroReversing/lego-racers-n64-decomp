typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { s32 n; } NT;
void *findNameTableEntry(NT *, char *);
static __inline__ void *find(char *name, NT *t) { if (!t->n) return 0; return findNameTableEntry(t, name); }
void copyNameEntries(s32, s32, char *, char *);
typedef struct { char p[0xB0]; NT t; } G;
typedef struct { char p[0x78]; s32 x78; } R;
typedef struct { char p[8]; s32 a; s32 b; G *g; } S;
/* Looks up the name for a slot in the name table and returns that entry's value word. */ s32 getNameEntryValue(S *s, s32 a) { char b[8], c[8]; copyNameEntries(s->a, a, b, c); return ((R *)find(b, &s->g->t))->x78; }
