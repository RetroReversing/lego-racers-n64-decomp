#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VEntry;
typedef struct { VEntry e[90]; } VTable;

/* Active voice handle, stored in the player state at +0x2214. */
#define activeVoice F(void*,s,0x2214)
/* Mixer data inside the player state. */
#define mixerData (F(char*,s,0x354) + 0x3dd4)

extern s32 hasFlaggedEntry(void*);
extern void *acquireFreeEntry(void*, s32, s32, s32, s32);
extern void freeEntryIfFlagged(void*, void*);
extern s32 getLastListValue(s32);
extern s32 updateObjectWithFlags(void*, s32);
extern void selectListEntryByName(void*);
extern void advancePlayback(s32, s32);

/* Stops the active voice, if any, and releases it. */
static __inline__ void stopVoice(void *s) {
    void *v = activeVoice;
    if (v && (F(u8,v,0x14) & 1)) { freeEntryIfFlagged(mixerData, v); activeVoice = 0; }
}

/* Per-frame update for the sound/music player: steps the sequence, restarts the voice when its timer runs low, and applies a pending restart. Returns the sub-update result. */
s32 updateSoundPlayer(char *s, u32 dt) {
    s32 result;
    if (activeVoice && !(F(u8,activeVoice,0x14) & 1)) activeVoice = 0;
    if (F(u32,s,0x2218) < dt && I(s,0x221c) != 6) {
        I(s,0x2220) = (I(s,0x2220) + 1) & 3;
        selectListEntryByName(s);
    } else I(s,0x2218) -= dt;
    if (F(u32,s,0x2218) < 0xfa && !hasFlaggedEntry(mixerData) && I(s,0x221c) != 6) {
        stopVoice(s);
        activeVoice = acquireFreeEntry(mixerData, 0xfa, 0, 0, getLastListValue(I(s,0x618)));
    }
    result = updateObjectWithFlags(s, dt);
    if (I(s,0x2224)) {
        char *e;
        stopVoice(s);
        e = s + 0x368;
        advancePlayback(I(e,0x2b0), 0);
        activeVoice = acquireFreeEntry(mixerData, 0xfa, 1, 0, getLastListValue(I(e,0x2b0)));
        I(s,0x2224) = 0;
    }
    return result;
}
