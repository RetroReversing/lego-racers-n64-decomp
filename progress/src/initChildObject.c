typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE;
typedef struct { VE e[5]; } VT;
typedef struct { s32 z; VT *vt; } X;
typedef struct { u8 pad[0x14]; X *x; u8 p[4]; s32 n; u32 *p20; } O;
void pushMemRegion(s32);
void *allocInMemRegion(u32);
X *initSmallChildObject(void *);
void *allocMemBlock(u32);
void popMemRegion(void);
void fatalError(const char *, s32, s32, s32);
extern char D_8003D208[];
extern s32 D_80083D40;

/* Sets up a child object of the given kind with a flag word per child: allocates its record and the flag array, then marks the first flag. */
void initChildObject(O *owner, s32 kind, s32 count) {
    owner->n = count;
    pushMemRegion(D_80083D40);
    owner->x = initSmallChildObject(allocInMemRegion(0xC));
    owner->p20 = allocMemBlock(owner->n * 4);
    popMemRegion();
    if (owner->x == 0) fatalError(D_8003D208, 0, 0, 0);
    owner->x->vt->e[4].f((char *)owner->x + owner->x->vt->e[4].d, kind);
    if (owner->p20 == 0) fatalError(D_8003D208, 0, 0, 0);
    *owner->p20 = 0x60000000;
}
