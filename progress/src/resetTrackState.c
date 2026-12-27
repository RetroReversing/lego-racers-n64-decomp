#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
void loadTrackPiece(void*,void*,void*); extern char D_800CCD14[]; typedef struct { s32 a[3]; } T;
#define ZERO_FIELD(o) I(I(track,0x10),o) = 0;
/* Resets a track's piece state before it is reused: optionally reloads the main piece from its file, clears the flag bits and counters the pieces use, and zeroes the per-piece records. */
void resetTrackState(void *track, void *reload) { u32 i; F(u8,track,0x3b0) &= 0xf7; if (reload) loadTrackPiece(track, F(void*,track,8), D_800CCD14); if (I(I(track,8),0x2598)) F(u8,track,0x3b0) |= 8; I(track,0x3ac) = 0; F(u8,track,0x3b0) &= 0xfd; for (i = 0; i < 3; i++) F(T*,track,0x10)->a[i] = 0; ZERO_FIELD(0x2598) ZERO_FIELD(0x25a0) ZERO_FIELD(0x25a4) ZERO_FIELD(0x25a8) ZERO_FIELD(0x25ac) ZERO_FIELD(0x25b0) ZERO_FIELD(0x25b4) ZERO_FIELD(0x25b8) ZERO_FIELD(0x259c) ZERO_FIELD(0x25bc) I(I(track,8),0x25bc) = 0; I(I(track,0xc),0x25bc) = 0; }
