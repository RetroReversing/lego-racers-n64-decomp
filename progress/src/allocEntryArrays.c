typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE;
typedef struct { VE e[5]; } VT;
typedef struct { u16 count; s16 state; u8 p[4]; VT *vt; void *slots; u8 p2[8]; void *records; } O;
void pushMemRegion(s32);
void *allocMemBlock(u32);
void popMemRegion(void);
void fatalError(const char *, s32, s32, s32);
void *memset(void *, int, unsigned);
extern char D_8003DD18[];
extern s32 vertexMemRegion;
/* Frees the previous arrays, then allocates count 16-byte slots and count 12-byte records and zeroes their first words. */
void allocEntryArrays(O *o, u16 count) {
    if (o->count != 0) o->vt->e[4].f((char *)o + o->vt->e[4].d);
    o->state = 3;
    o->count = count;
    pushMemRegion(vertexMemRegion);
    o->slots = allocMemBlock(o->count * 16);
    o->records = allocMemBlock(o->count * 12);
    popMemRegion();
    if (o->slots == 0 || o->records == 0) fatalError(D_8003DD18, 0, 0, 0);
    memset(o->slots, 0, 4);
    memset(o->records, 0, 4);
}
