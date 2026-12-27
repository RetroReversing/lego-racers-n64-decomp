typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d)
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))



typedef struct { s32 z; u32 n; } Hp; extern Hp gMemHeapPool; void *heapAllocBlock(Hp *, u32, s32); extern void *D_80082820, *D_8008281C, *D_80082828, *D_80082814, *D_80082810, *D_80082818, *codeScreenMemRegion, *D_8008282C, *D_800827FC, *D_80082800; void setAux5MemRegion(void *); void setPoolMemRegion(void *); void setSecondaryPoolRegion(void *); void setWorkMemRegion(void *); void stampPoolHeapUse(Hp *, void *); void releasePoolHeap(Hp *, void *); u32 getLargestFreeBlockSize(Hp *); void refreshSlotIds(Hp *, void *, void *); void setRenderMemSize(u32); void fillRenderBuffers(s32, s32); void releaseSceneSlots(void *); void initRenderPools(void *);
typedef struct { char p[0x12c]; VT *v; } S; typedef struct { char p[0x10]; s32 x10; VT *v; } M; typedef struct { char p[0x70]; M *m; s32 z; S *s; char q[0x113ac]; } G; typedef struct { char p[8]; G g; s32 x30, x34; char q[0x330]; u32 playerCount; char r[0xf80]; s32 screenWidth, screenHeight; } T; s32 isExtraRenderMemoryOn(T *); s32 getViCtrlFlags(G *, s32);
#define A(s,f) heapAllocBlock(&gMemHeapPool, s, f)
#define FR(x) releasePoolHeap(&gMemHeapPool, x)
/* Frees the previous render buffers, allocates the display and texture buffers for the current player count, and sets the 320x240 screen size. */
void initRenderBuffers(T *state) { G *world; S *scene; u32 bufferSize; if (isExtraRenderMemoryOn(state)) { state->screenWidth = 0x200; state->screenHeight = 0xf0; return; } world = &state->g; scene = world->s; VC(scene, v, 61); fillRenderBuffers(world->m->x10, 0); VC(world->m, v, 8); releaseSceneSlots(scene); FR(D_80082818); FR(D_80082814); D_80082814 = A(0x4b100, 6); if (state->playerCount >= 2) { D_80082810 = (void *)-1; D_80082818 = A(0x84400, 6); bufferSize = 0x42000; } else { D_80082810 = A(0xce00, 6); D_80082818 = A(0x73400, 6); bufferSize = 0x39800; } setRenderMemSize(bufferSize); D_800827FC = A(getLargestFreeBlockSize(&gMemHeapPool), 3); setPoolMemRegion(D_80082818); setSecondaryPoolRegion(D_80082818); setAux5MemRegion(D_80082814); FR(D_8008282C); setWorkMemRegion(D_8008282C = A(0x25900, 6)); D_80082800 = A(getLargestFreeBlockSize(&gMemHeapPool), 3); refreshSlotIds(&gMemHeapPool, D_800827FC, codeScreenMemRegion); refreshSlotIds(&gMemHeapPool, D_80082800, codeScreenMemRegion); state->screenWidth = 0x140; state->screenHeight = 0xf0; { G *worldRef = &state->g; M *model = worldRef->m; VE *entry = &model->v->e[9]; void *target = (char *)model + entry->d; entry->f(target, 0x140, 0xf0, state->x30, getViCtrlFlags(worldRef, state->x34)); } initRenderPools(scene); }
