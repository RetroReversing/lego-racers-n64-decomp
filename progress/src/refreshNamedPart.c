typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s32 n; } NT;
void *findNameTableEntry(NT *, char *);
static __inline__ void *find(char *name, NT *t) { if (!t->n) return 0; return findNameTableEntry(t, name); }
typedef struct { char p[0xBC]; NT t; } G;
typedef struct { char p[0x20]; G *g; char p1[0x34-0x24]; s32 x34; char p2[0x58-0x38]; s32 x58; } S;
void copyTableName(s32, s32, char *);
typedef struct { char p[0x24]; VE *vt; } R;

/* Copies the part name for an index into a buffer and calls the entry's vtable slot 23 with it; mode 1 always uses slot 4. */
void refreshNamedPart(S *source, s32 index) {
    char name[8];
    R *entry;

    if (source->x58 == 1) {
        copyTableName(source->x34, 4, name);
    } else {
        copyTableName(source->x34, index, name);
    }
    entry = find(name, &source->g->t);
    entry->vt[23].f((char *)entry + entry->vt[23].d, 0);
}
