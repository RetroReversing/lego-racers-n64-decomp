void pushMemRegion(s32);
void popMemRegion(void);
void *allocMemBlock(u32);
void fatalError(char *, s32, s32, s32);
void *memset(void *, s32, u32);
typedef struct { s16 d; s16 i; void *(*f)(); } VE;
extern s32 vertexMemRegion; extern char D_8003F7F0[];
typedef struct { u8 b[16]; } E;
typedef struct { u16 n; u8 p[6]; VE *vt; E *e; } S;
/* Replaces the entry array with room for n zeroed 16-byte entries, releasing the old array first if there is one. */
void reallocEntryArray(S *s, u16 n) {
    if (s->n != 0) s->vt[4].f((u8 *)s + s->vt[4].d);
    s->n = n;
    pushMemRegion(vertexMemRegion);
    s->e = allocMemBlock(s->n * sizeof(E));
    popMemRegion();
    if (s->e == 0) fatalError(D_8003F7F0, 0, 0, 0);
    memset(s->e, 0, s->n * sizeof(E));
}
