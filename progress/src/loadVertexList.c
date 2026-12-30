void pushMemRegion(s32);
void popMemRegion(void);
void *allocMemBlock(u32);
void fatalError(char *, s32, s32, s32);
void *memset(void *, s32, u32);
typedef struct { s16 d; s16 i; void *(*f)(); } VE;
extern s32 sAux3MemRegion; extern char D_8003DDD0[];
typedef struct { f32 x, y, z; } V;
typedef struct { u16 n; u8 p[2]; V *v; VE *vt; } S;
u32 readArrayCount(void *);
f32 readFloat(void *);
void expectToken(void *, s32);
/* Reads a count and that many xyz float vertices into the list, freeing any previous vertices first. */
void loadVertexList(S *list, void *file) {
    u32 i;
    if (list->n != 0) list->vt[4].f((u8 *)list + list->vt[4].d);
    list->n = readArrayCount(file);
    pushMemRegion(sAux3MemRegion);
    list->v = allocMemBlock(list->n * sizeof(V));
    popMemRegion();
    if (list->v == 0) fatalError(D_8003DDD0, 0, 0, 0);
    memset(list->v, 0, list->n * sizeof(V));
    for (i = 0; i < list->n; i++) {
        list->v[i].x = readFloat(file);
        list->v[i].y = readFloat(file);
        list->v[i].z = readFloat(file);
    }
    expectToken(file, 6);
}
