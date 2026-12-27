typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE;
typedef struct { VE e[5]; } VT;
typedef struct { u8 b[16]; } E;
typedef struct { u16 n; u8 pd[6]; VT *vt; E *p; } O;
void pushMemRegion(s32);
void *allocMemBlock(u32);
void popMemRegion(void);
void fatalError(const char *, s32, s32, s32);
void *memset(void *, int, unsigned);
extern char D_8003EEC0[];
extern s32 vertexMemRegion;

/* Replaces the list's 16-byte entry array with one of n entries, zeroed. The old array is
   released through the vtable's slot 4 first; a failed allocation is fatal. */
void resizeEntryList(O *list, s32 n) {
    if (list->n != 0) list->vt->e[4].f((char *)list + list->vt->e[4].d);
    list->n = n;
    pushMemRegion(vertexMemRegion);
    list->p = allocMemBlock(list->n * sizeof(E));
    popMemRegion();
    if (list->p == 0) fatalError(D_8003EEC0, 0, 0, 0);
    memset(list->p, 0, list->n * sizeof(E));
}
