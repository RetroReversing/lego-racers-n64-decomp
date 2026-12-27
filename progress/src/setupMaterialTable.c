typedef struct { s32 a[3]; } E;
typedef struct { u8 p[0x20]; s32 x20; u8 q[0x44]; s32 n; u8 r[0x54]; E *e; } S;
void *initMaterialTable(E *, s32, s32); void pushMemRegion(s32); void popMemRegion(); void fatalError(char *, s32, s32, s32); extern s32 currentMemRegion; extern char D_800CE010[];
void *allocMemBlock(u32); void *clearThreeWords(E*);
static __inline__ E *ctor(E *e) { clearThreeWords(e); return e; }
static __inline__ E *nw(s32 n) { u8 *h = allocMemBlock(n * sizeof(E) + 8); E *b, *q; s32 m, k; h = h + 8; ((s32 *)h)[-2] = n; b = (E *)h; q = b; 
m = n - 1; { if (n) {  k = m; } else {  k = m; } } if (k >= 0) do { ctor(q); q++; k--; } while (k != -1); k = m;
 return b; }
/* Allocates the slot's array of entries (count and cursor stored in the block header), clears each one, then initialises every entry's material table. */
void setupMaterialTable(S *s) {
    s32 i;
    pushMemRegion(currentMemRegion);
    s->e = nw(s->n);
    popMemRegion();
    if (s->e == 0) fatalError(D_800CE010, 0, 0, 0);
    for (i = 0; i < s->n; i++) initMaterialTable(&s->e[i], s->x20, 2);
}
