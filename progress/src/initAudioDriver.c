typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))

typedef struct { s32 p0, p4; s32 z8; void *hc; s32 z10[6]; s32 p28, p2c, p30, p34, p38, p3c; } C; typedef struct { s32 vv, pv, up, bus; void *dma; void *heap; s32 rate; u8 fx; s32 *par; } SC; typedef struct { void *p; s32 n; } B8;
void *initRomBlockPool(s32, s32); s32 osAiSetFrequency(u32); void *getAudioHeap(void); void initAudioSynthOnce(void *, SC *); s32 computeAudioBufferSize(s32, s32, u32, s32); void *allocAudioHeap(s32); void osCreateThread(void *, s32, void (*)(void *), void *, void *, s32); void osStartThread(void *);
extern char D_80039120[], gAudioThread[]; extern B8 *D_80039114; extern void *D_80039118; extern char *gAudioThreadStack; void audioThreadMain(void *);
/* Sets up the audio driver from its config: ROM DMA pool, synth, sample buffers, and the audio thread. */
void initAudioDriver(C *config, u32 blockBytes, u8 fx) { SC driver; u32 idx; s32 sampleCount; driver.vv = driver.pv = config->p4; driver.up = config->p28; driver.dma = initRomBlockPool(config->p38, config->p3c); driver.fx = fx; driver.rate = osAiSetFrequency(config->p2c); driver.heap = getAudioHeap(); initAudioSynthOnce(D_80039120, &driver); sampleCount = computeAudioBufferSize(config->p34, driver.rate, blockBytes, 15); D_80039118 = allocAudioHeap(config->p30 * 8); D_80039114 = allocAudioHeap(24); for (idx = 0; idx < 3; idx++) D_80039114[idx].p = allocAudioHeap(sampleCount * 4); gAudioThreadStack = allocAudioHeap(0x2000); osCreateThread(gAudioThread, 3, audioThreadMain, 0, gAudioThreadStack + 0x2000, (s32)config->hc); osStartThread(gAudioThread); }
