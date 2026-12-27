typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { s32 n; } NT;
void *findNameTableEntry(NT *, char *);
static __inline__ void *find(char *name, NT *t) { if (!t->n) return 0; return findNameTableEntry(t, name); }
typedef struct A { u8 p[0x34]; VE *vt; s32 x38; struct A *next; u8 q[0xC]; u32 fl; u8 r[0x68-0x50]; } A;
typedef struct B { VE *vt; s32 a; struct B *next; u32 fl; u8 p[0x18]; } B;
typedef struct { void *vt; s32 a[3]; B *bl; A *al; B bs[48]; A as[48]; s32 x1b18; s32 q; s32 x1b20; } O;
typedef struct { char p[0xBC]; NT t; } G;
typedef struct { char p[0x20]; G *g; char p1[0x34-0x24]; s32 x34; char p2[0x58-0x38]; s32 x58; } S;
void copyTableName(s32, s32, char *);
typedef struct { char p[0xA8]; s32 x78; } R;

/* Copies the table name for the key (or the fixed name 4 when the table is in mode 1), then returns the value stored on the record with that name. */
s32 getNamedRecordValue(S *owner, s32 key) {
    char name[8];
    if (owner->x58 == 1) copyTableName(owner->x34, 4, name); else copyTableName(owner->x34, key, name);
    return ((R *)find(name, &owner->g->t))->x78;
}
