typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))


typedef struct { s32 z; u32 n; } Hp; extern Hp gMemHeapPool; void *heapAllocBlock(Hp *, u32, s32); extern void *D_80082820, *D_8008281C, *D_80082828, *D_80082814, *D_80082810, *D_80082818, *codeScreenMemRegion, *D_8008282C, *D_800827FC, *D_80082800; void setAux5MemRegion(void *); void setPoolMemRegion(void *); void setSecondaryPoolRegion(void *); void setWorkMemRegion(void *); void stampPoolHeapUse(Hp *, void *); void releasePoolHeap(Hp *, void *); u32 getLargestFreeBlockSize(Hp *); void refreshSlotIds(Hp *, void *, void *); void setRenderMemSize(u32); void fillRenderBuffers(s32, s32); void releaseSceneSlots(void *); void initRenderPools(void *);
typedef struct { char p[0x12c]; VT *v; } S; typedef struct { char p[0x10]; s32 x10; VT *v; } M; typedef struct { char p[0x70]; M *m; s32 z; S *s; char q[0x113ac]; } G; typedef struct { char p[8]; G g; s32 x30, x34; char q[0x330]; u32 x768; char r[0xf80]; s32 xec, xf0; } T; s32 isExtraRenderMemoryOn(T *); s32 getViCtrlFlags(G *, s32);
#define ALLOC(s,f) heapAllocBlock(&gMemHeapPool, s, f)
#define FREE(x) releasePoolHeap(&gMemHeapPool, x)

/* Reloads the level's asset set: frees the old buffers, loads the new ones and runs the track setup. */
void reloadLevelAssets(T *state) { G *game = &state->g; S *scene = game->s; VC(scene, v, 61)); fillRenderBuffers(game->m->x10, 0); if (isExtraRenderMemoryOn(state)) return; releaseSceneSlots(scene); VC(game->m, v, 8)); stampPoolHeapUse(&gMemHeapPool, D_800827FC); FREE(D_800827FC); FREE(D_80082818); if (D_80082810 != (void *)-1) { FREE(D_80082810); D_80082810 = (void *)-1; } FREE(D_80082814); D_80082814 = ALLOC(0x78100, 6); D_80082818 = ALLOC(0x57c00, 6); setRenderMemSize(0x2bc00); setPoolMemRegion(D_80082818); setSecondaryPoolRegion(D_80082818); setAux5MemRegion(D_80082814); stampPoolHeapUse(&gMemHeapPool, D_80082800); FREE(D_80082800); FREE(D_8008282C); setWorkMemRegion(D_8008282C = ALLOC(0x3c100, 6)); { M *mesh = game->m; VE *e = &mesh->v->e[9]; void *th = (char *)mesh + e->d; e->f(th, 0x200, 0xf0, state->x30, getViCtrlFlags(game, state->x34)); } initRenderPools(scene); }
