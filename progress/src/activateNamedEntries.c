typedef struct { s32 n; } T; typedef struct { char p[0xbc]; T t; } A; typedef struct { char p[0x5c]; s32 x5c; } M; typedef struct { s32 a[3]; s32 xc; A *x10; s32 b[2]; s32 x1c; s32 c[3]; T *x2c; } S; typedef struct { s32 a; s32 x4, x8, xc; M *x10; s32 x14; M *x18; } O; extern M *findNameTableEntry(T *, char *); extern void resetEntryObject(O *); extern char D_800CC1F0[], D_800CC1F8[];
static __inline__ M *find(char *s, T *t) { if (t->n == 0) return 0; return findNameTableEntry(t, s); }

/* Activates an entry: clears any previous activation, looks up the two named entries, copies the speed and flag fields from the source record, then marks the entry active. */
void activateNamedEntries(O *o, S *s) { if (o->xc) resetEntryObject(o); o->x8 = 10; o->x4 = s->xc; o->x14 = s->x1c; o->x10 = find(D_800CC1F0, &s->x10->t); o->x18 = find(D_800CC1F8, s->x2c); o->x10->x5c &= 0xFFFEFFFF; o->xc = 1; }
