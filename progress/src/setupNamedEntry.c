typedef struct { s32 n; } T;
typedef struct { char p[0x60]; s32 fl; } E;
typedef struct { char p[0x60]; u32 n; char q[0x40]; E *e; char r[0x2c]; T t; } A;
typedef struct { A *a; s32 x4, x8, xc; } O;
extern s32 findNameTableEntry(T *, char *);
extern void copyFixedString(char *, char *, s32);

static __inline__ s32 findName(char *name, T *table) {
    if (table->n == 0) return 0;
    return findNameTableEntry(table, name);
}

/* Binds an 8-character name to an entry: stores the table, the two ints and the name's index, then sets bit 1 on every entry in the table. */
void setupNamedEntry(O *o, A *a, char *name, s32 c, s32 d) {
    char buf[8];
    u32 i;

    o->a = a;
    copyFixedString(buf, name, 8);
    o->xc = findName(buf, &o->a->t);
    o->x4 = c;
    o->x8 = d;
    i = 0;
    while (1) {
        if (i >= o->a->n) break;
        { E *e = o->a->e; e += i; e->fl |= 1; }
        i++;
    }
}
