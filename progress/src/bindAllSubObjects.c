typedef signed int s32;
typedef struct { char c[4]; } N4;
typedef struct { int w[8]; short x20; N4 n; char p[2]; void *owner; unsigned int flags; int x30, x34; } A;
typedef struct { A a; int x38; } L;
typedef struct { char e[0x5c]; } EL;
typedef struct { s32 a, b, c; } Triple;
typedef struct { char pad[0x1e4]; Triple info[6]; EL e[3]; } SS;
extern s32 bindSubObject(void *, void *);
extern void *memset(void *, int, unsigned);

/* Binds each of the three sub-objects to a copy of the base description b, owned by s with bit 31 of flags set. Returns 0 if any bind fails. */
s32 bindAllSubObjects(SS *s, A *b) {
    L l;
    s32 i;
    memset(&l, 0, 0x3c);
    for (i = 0; i < 3; i++) {
        l.a = *b;
        l.a.x20 = 0x400;
        l.a.owner = s;
        l.a.flags |= 0x80000000;
        l.x38 = s->info[i].a;
        if (bindSubObject(&s->e[i], &l) == 0) {
            return 0;
        }
    }
    return 1;
}
