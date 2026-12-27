typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))

typedef struct AudioVoice {
    s32 fl; u8 *x4; s32 x8, xc, x10, x14, x18; char p[0x14]; f32 x30; s32 x34, x38, x3c, x40, id, x48; char r[0x28]; void *s; char r2[0x1c]; s32 x94; s16 x98; u16 x9a, x9c; char r3[0xc]; u16 xaa, xac; char r4[9]; u8 b7; char r5[3]; u8 bb; char r6[7]; u8 c3; char r7[5]; u8 c9; char r8[4]; u8 ce; char r9[3]; u8 d2, d3, d4, d5; char w[0x66];
} AudioVoice;
extern AudioVoice *gReservedSlots, *gSlotPool; extern s32 gReservedSlotCount, gSoundSerial, gActiveSoundBank, D_80038E98; typedef struct { char z[28]; } V28; extern V28 *gVoiceHw;
void processSoundQueue(void); void applyPendingVoiceParam(AudioVoice *, s32); void advanceVoiceTrack(AudioVoice *, s32); void advanceRleStreamToTarget(AudioVoice *); void decodeCurveSamples(AudioVoice *); u8 *func_8000E4D0(AudioVoice *, s32); void queueVoiceEndEvent(V28 *); void updateRampOutput(AudioVoice *); void updatePanSweep(AudioVoice *); f32 updateAudioSineModulation(AudioVoice *); f32 updateBlinkLevel(AudioVoice *); void updateVoicePitch(AudioVoice *, s32, f32); void updateVoiceVolumeAndPan(AudioVoice *, s32);

/* Advances every active audio voice by one tick: updates its time, handles loop and end-of-data events, and refreshes its output gain. */
s32 audioUpdateTick(void) {
    s32 voiceIndex;
    AudioVoice *voice;
    f32 gain;

    processSoundQueue();
    for (voiceIndex = -4, voice = gReservedSlots; voiceIndex < gReservedSlotCount - 4; voiceIndex++, voice++) {
        if (voice->x4 == 0) continue;
        if (voice->fl & 1) continue;
        if (voice->x8 != 0) applyPendingVoiceParam(voice, voiceIndex);
        voice->xc += voice->x9c;
        if (voice->x9a != 0x7fff) {
            while (voice->x3c - voice->xc < 0) {
                if (voice->x4 == 0) goto skipVoice;
                advanceVoiceTrack(voice, voiceIndex);
            }
            if (voice->x4 == 0) continue;
        }
        if (voice->x38 != 0 && voice->x14 - voice->xc < 0) advanceRleStreamToTarget(voice);
        if (voice->x34 != 0 && voice->x18 - voice->xc < 0) decodeCurveSamples(voice);
        if (voice->x10 != -1 && --voice->x10 == -1) {
            voice->x4 = func_8000E4D0(voice, 0);
            if (voice->c9 != 0) {
                voice->c9 = 0;
                queueVoiceEndEvent(&gVoiceHw[voiceIndex]);
            }
        }
        if (voice->c9 != 0) {
            if (voice->c3 != 0) updateRampOutput(voice);
            if (voice->d4 != 0 && voice->x94 - voice->xc < 0) updatePanSweep(voice);
            gain = voice->x30;
            if (voice->d5 != 0) gain += updateAudioSineModulation(voice);
            if (voice->ce != 0) gain += updateBlinkLevel(voice);
            if (voice->x8 == 0) {
                updateVoicePitch(voice, voiceIndex, gain);
                updateVoiceVolumeAndPan(voice, voiceIndex);
            }
        }
        voice->xaa = (u32)(voice->xc - voice->x40) >> 8;
        skipVoice:;
    }
    return D_80038E98;
}
