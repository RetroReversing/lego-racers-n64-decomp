typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))



typedef struct D { struct D *prev, *next; s32 z8, c; void *b; } D; extern s32 D_80038F48; extern void *dmaQueue, *dmaMesgBuffer; extern D *romBlockPool, *romBlockFreeList; extern s32 romBlockSize, dmaPendingCount, romBlockUsedList; extern char gRomDmaMesgQueue[]; s32 osCartRomInit(void); void *allocAudioHeap(s32); void fillBytes(void *, s32, s32); void osCreateMesgQueue(void *, void *, s32); void getRomAddrToRamFunc(void);
/* Sets up the ROM DMA pool: a request queue, a message buffer and queue, and count blocks of blockSize bytes linked into a free list. Returns the DMA handler, getRomAddrToRamFunc. */
void *initRomBlockPool(s32 count, s32 blockSize) { s32 i; D_80038F48 = osCartRomInit(); dmaQueue = allocAudioHeap(count * 48); dmaMesgBuffer = allocAudioHeap(count * 8); romBlockPool = allocAudioHeap(count * 20); fillBytes(romBlockPool, 0, count * 20); for (i = 0; i < count - 1; i++) { { D *d = (D *)(i * sizeof(D) + (u32)romBlockPool); d->next = d + 1; d[1].prev = d; } romBlockPool[i].b = allocAudioHeap(blockSize); romBlockPool[i].c = -1; } romBlockPool[i].b = allocAudioHeap(blockSize); romBlockPool[i].c = -1; romBlockSize = blockSize; dmaPendingCount = 0; romBlockUsedList = 0; romBlockFreeList = romBlockPool; osCreateMesgQueue(gRomDmaMesgQueue, dmaMesgBuffer, count * 2); return getRomAddrToRamFunc; }
