typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))
extern struct { s32 a[4]; void *x10, *x14, *x18, *x1c, *x20, *x24; } reverbPool; void *alHeapDBAlloc(u8 *, s32, void *, s32, s32); s32 getMaxReverbSections(void); s32 getLongestReverbPresetLength(void); void setupReverbFx(s32); void alFxParamHdl(void); typedef struct { char p[0x28]; void *h; } FX;
/* Allocates the reverb effect pool from heap hp: the parameter handle, the per-section and per-voice arrays, then sets up the reverb effect from the config's mode. */
void initReverbPool(FX **outFx, char *config, void *heap) { *outFx = alHeapDBAlloc(0, 0, heap, 1, 0x2c); (*outFx)->h = (void*)alFxParamHdl; reverbPool.x10 = alHeapDBAlloc(0, 0, heap, getMaxReverbSections(), 0x28); reverbPool.x14 = alHeapDBAlloc(0, 0, heap, getLongestReverbPresetLength(), 2); reverbPool.x18 = alHeapDBAlloc(0, 0, heap, 1, 0x34); reverbPool.x1c = alHeapDBAlloc(0, 0, heap, 1, 0x20); reverbPool.x20 = alHeapDBAlloc(0, 0, heap, 1, 0x30); reverbPool.x24 = alHeapDBAlloc(0, 0, heap, 1, 8); setupReverbFx(P(config, 0x20, s32)); }
