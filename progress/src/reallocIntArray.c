typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE;
typedef struct { VE e[4]; } VT;
typedef struct { s32 n; VT *vt; s32 *p; } IntArray;
void pushMemRegion(s32);
void *allocMemBlock(u32);
void popMemRegion(void);
void fatalError(const char *, s32, s32, s32);
void *memset(void *, int, unsigned);
extern char D_8003DC50[];
extern s32 D_80083DC0;
/* Replaces the array with room for n zeroed 32-bit values, releasing the old array first if there is one. */
void reallocIntArray(IntArray *arr, s32 n) {
    if (arr->n != 0) arr->vt->e[3].f((char *)arr + arr->vt->e[3].d);
    pushMemRegion(D_80083DC0);
    arr->n = n;
    arr->p = allocMemBlock(n * 4);
    popMemRegion();
    if (arr->p == 0) fatalError(D_8003DC50, 0, 0, 0);
    memset(arr->p, 0, arr->n * 4);
}
