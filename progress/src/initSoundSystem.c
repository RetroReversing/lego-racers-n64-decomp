#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
#define U(p,o) F(u32,p,o)
#define B(p,o) F(u8,p,o)
#define H(p,o) F(s16,p,o)
#define HU(p,o) F(u16,p,o)
#define FF(p,o) F(f32,p,o)
#define PP(p,o) F(u8 *,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(); } VE;
#define VCO(o,off,k) F(VE*,o,off)[k].f((char*)(o) + F(VE*,o,off)[k].d
typedef struct { u8 b[4]; } C4; typedef struct { u8 b[8]; } C8; typedef struct { s32 x, y; } W2; typedef struct { s32 x, y, z; } W3; typedef struct { s32 x, y, z, w; } W4; typedef struct { f32 x, y, z; } V3;

extern char D_800405E0[], D_800405C0[], D_800405CC[], D_800405D0[], D_800CA180[], gAudioCmdQueue[], D_800CA1B0[], audioReplyQueue[], D_800CA208[], D_800CA210[], D_800CA3C0[]; extern s32 tempMemRegion, D_800877D0; typedef struct { s32 a, b, c; } PL; typedef struct { u8 b[0x18]; } PE; typedef struct { s32 h[3]; PE n[4]; } PO; extern PO gMemHeapPool;
void initStreamObject(void *), fatalError(void *, s32, s32, s32), pushMemRegion(s32), popMemRegion(void), golStreamClose(void *), destroyGolStreamBase(void *, s32), osCreateMesgQueue(void *, void *, s32), pushNodeAtomic(s32, void *, void *), osCreateThread(void *, s32, void *, void *, void *, s32), osStartThread(void *), audioThread(void *), memset(s32, s32, s32); s32 openGolStream(void *, void *, s32, s32), readAt__9GolStreamUlPvUlPl(void *, s32, s32, s32, void *), allocMemBlock(s32), resolveEntryOffset(void *), getMaxNodeValue(void *), audioInit(void *);
typedef struct { u8 p[0x10]; s32 sz; u8 p1[0x14]; void *vt; s32 p2; } GS;
static __inline__ s32 gsz(GS *g) { return g->sz; }
static __inline__ PE *nd(PO *p, s32 i) { return &p->n[i]; }
static __inline__ void ct(GS *g) { initStreamObject(g); g->vt = D_800405E0; }
/* Loads the sound bank and entry table from the ROM, allocates the sound buffers, sets up the audio state and starts the audio thread on first use. */
s32 initSoundSystem(u8 *sound, u32 voiceCount) { GS stream; s32 bytesRead; s32 bufSize; ct(&stream); if (I(sound,0) & 1) VCO(sound,0x14,3)); if (openGolStream(&stream, D_800405C0, 2, 0)) fatalError(D_800405CC, 0, 0, 0); pushMemRegion(tempMemRegion); I(sound,0x60) = allocMemBlock(gsz(&stream)); popMemRegion(); if (!I(sound,0x60)) fatalError(D_800405CC, 0, 0, 0); if (readAt__9GolStreamUlPvUlPl(&stream, 0, I(sound,0x60), gsz(&stream), &bytesRead)) fatalError(D_800405CC, 0, 0, 0); golStreamClose(&stream); if (openGolStream(&stream, D_800405D0, 2, 0)) fatalError(D_800405CC, 0, 0, 0); I(sound,0x64) = resolveEntryOffset(&stream); golStreamClose(&stream); pushMemRegion(tempMemRegion); bufSize = getMaxNodeValue(nd(&gMemHeapPool, tempMemRegion)) - 0x1000; I(sound,0x5C) = allocMemBlock(bufSize); popMemRegion(); if (!I(sound,0x5C)) fatalError(D_800405CC, 0, 0, 0); memset(I(sound,0x5C), 0, bufSize); I(sound,0x18) = 0; if (voiceCount - 1 >= 20) voiceCount = 20; I(sound,0x24) = 0x32; I(sound,0x1C) = voiceCount; I(sound,0x44) = 0x7080; I(sound,0x40) = 0x100; I(sound,0x48) = 0x1000; I(sound,0x2C) = bufSize; I(sound,0x4C) = 1; I(sound,0x50) = 0x24; I(sound,0x54) = 0x800; I(sound,0x18) = 0; I(sound,0x3C) = 0x80; I(sound,0x38) = 0; I(sound,0x20) = I(sound,0x74); I(sound,0x28) = I(sound,0x5C); I(sound,0x30) = I(sound,0x60); I(sound,0x34) = I(sound,0x64); if (audioInit(sound + 0x18) <= 0) { destroyGolStreamBase(&stream, 2); return 0; } if (!D_800877D0) { memset((s32)D_800CA180, 0, 8); osCreateMesgQueue(gAudioCmdQueue, D_800CA1B0, 0x10); osCreateMesgQueue(audioReplyQueue, D_800CA208, 1); pushNodeAtomic(I(sound,0x74), D_800CA180, gAudioCmdQueue); osCreateThread(D_800CA210, 0x3D, audioThread, sound, D_800CA3C0, 0x28); osStartThread(D_800CA210); D_800877D0 = 1; } I(sound,0) |= 1; destroyGolStreamBase(&stream, 2); return 1; }
