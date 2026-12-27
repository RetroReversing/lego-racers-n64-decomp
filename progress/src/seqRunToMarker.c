typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))





typedef struct { u8 *q; } Q0; typedef struct C { s32 fl; u8 *x4; s32 x8, xc, x10, x14, x18; char p[0x14]; f32 x30; s32 x34, x38, x3c, x40, id, x48; char r[0x28]; void *s; char r2[0x1c]; s32 x94; s16 x98; u16 x9a, x9c; char r3[0xc]; u16 xaa, xac; char r4[9]; u8 b7; char r5[3]; s8 bb; char r6[7]; u8 c3; char r7[5]; u8 c9; char r8[4]; u8 ce; char r9[3]; u8 d2, d3, d4, d5; char w[0x66]; } C; extern C *gReservedSlots, *gSlotPool; extern s32 gReservedSlotCount, gSoundSerial, gActiveSoundBank, D_80038E98; typedef struct { char z[28]; } V28; extern V28 *gVoiceHw;
s32 allocSoundHandle(void *); extern u8 *(*D_800306E0[])(C *, u8 *); void advanceRleStreamToTarget(C *); void decodeCurveSamples(C *); void trySoundCommand(s32);
/* Runs the sequence bytecode for one sound source. Every channel that belongs to this source and is playing executes its command bytes until it reaches the end marker mk, then its timing and the optional effect updates are refreshed. */
s32 seqRunToMarker(void *seq, s32 marker) { s32 n, chanId = allocSoundHandle(seq); C *voice; for (n = 0, voice = gReservedSlots; n < gReservedSlotCount; n++, voice++) { if (voice->id == chanId && voice->s == seq && voice->x4 != 0) { do { u8 *ptr = voice->x4; u8 op = *ptr; if ((s8)*ptr < 0) { if (op == 0xab && ptr[1] == marker) break; voice->x4 = D_800306E0[op & 0x7f](voice, ptr + 1); } else { voice->x4 = ptr + 1; if (voice->d2 != 0) { voice->bb = *voice->x4++; if (voice->bb < 0) { voice->bb = (u8)voice->bb & 0x7f; voice->d2 = 0; voice->d3 = voice->bb; } } else voice->bb = voice->d3; if (voice->xac == 0 || voice->b7 != 0) { u8 val; voice->b7 = 0; val = *voice->x4++; if ((s8)val >= 0) voice->x9a = val; else voice->x9a = *voice->x4++ + ((val & 0x7f) << 8); } else voice->x9a = voice->xac; voice->xc += voice->x9a << 8; } } while (voice->x4 != 0); voice->x3c = voice->xc; if (voice->x4 != 0) { u8 *ptr = voice->x4 + 2; s32 val = *ptr++; if (val >= 0x80) { val &= 0x7f; val <<= 8; val |= *ptr++; } voice->x9a = val; voice->xaa = 0; voice->x4 = ptr; voice->xc -= val << 8; } voice->x40 = voice->xc; if (voice->x38 != 0) advanceRleStreamToTarget(voice); if (voice->x34 != 0) decodeCurveSamples(voice); } } trySoundCommand(chanId); return chanId; }
