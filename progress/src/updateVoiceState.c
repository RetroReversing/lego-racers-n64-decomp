#define FIELD(t, p, o) (*(t *)((s8 *)(p) + (o)))
#define S32_AT(p, o) FIELD(s32, p, o)
typedef struct { s16 offset; s16 unk2; s32 (*call)(void *, ...); } VTableEntry;
typedef struct { VTableEntry e[90]; } VTable;
#define VCO(o, off, k) FIELD(VTable *, o, off)->e[k].call((char *)(o) + FIELD(VTable *, o, off)->e[k].offset
#define CALL_MIXER(k) VCO(mixer, 0x12c, k)

void runObjectPartHook(void *, void *), updateObjectControl(void *, void *);

/* Advances a voice's playback state (2 = starting, 3 = playing) and pushes its level to the mixer. */
void updateVoiceState(char *voice, void *mixer) {
    u32 state = S32_AT(voice, 4);
    char *sub;
    if (state < 2) return;
    if (state == 2) {
        if (S32_AT(voice, 0x22c) && S32_AT(voice, 0x280)) {
            CALL_MIXER(46), 0xb4, 2);
            runObjectPartHook(voice + 0xe4, mixer);
        }
        CALL_MIXER(46), (s32)FIELD(f32, voice, 0x254), 1);
        if (S32_AT(voice, 0xc4)) CALL_MIXER(45), S32_AT(voice, 0xc4));
        sub = voice + 0x34;
        if (S32_AT(sub, 0x5c) & 1) {
            CALL_MIXER(46), (s32)FIELD(f32, voice, 0x258), 1);
            updateObjectControl(sub, mixer);
        }
    } else if (state == 3 && S32_AT(voice, 0x22c) && S32_AT(voice, 0x280)) {
        CALL_MIXER(46), (s32)FIELD(f32, voice, 0x254), 2);
        runObjectPartHook(voice + 0xe4, mixer);
    } else return;
    CALL_MIXER(47));
}
