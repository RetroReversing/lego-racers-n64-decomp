typedef struct VoiceHw { char z[28]; } VoiceHw;
typedef struct SampleEntry { char z[7]; } SampleEntry;
typedef struct SampleBank { char p[0x18]; SampleEntry *samples; s32 sampleCount; u16 *noteToSample; } SampleBank;
typedef struct NoteBank { char p[0x14]; u16 *noteToIndex; } NoteBank;
typedef struct PitchTable { char p[0x28]; f32 *pitchOffset; s32 *sampleInfo; } PitchTable;
typedef struct NoteMapEntry { u16 instrument; u16 sample; u8 volume; u8 nextNote; } NoteMapEntry;
typedef struct VoiceTrack {
    char pad00[4];
    u8 *script;          /* 0x04: read position in the track's command/note stream */
    s32 sampleInfo;      /* 0x08 */
    s32 elapsed;         /* 0x0C */
    char pad10[28];
    f32 pitch;           /* 0x2C */
    char pad30[12];
    s32 position;        /* 0x3C: running position in 8.8 fixed point */
    s32 prevPosition;    /* 0x40 */
    char pad44[8];
    f32 gain;            /* 0x4C */
    f32 targetGain;      /* 0x50 */
    s32 releaseElapsed;  /* 0x54 */
    char pad58[28];
    SampleBank *bank;    /* 0x74 */
    NoteBank *noteBank;  /* 0x78 */
    PitchTable *pitchTable; /* 0x7C */
    char pad80[4];
    NoteMapEntry *noteMap; /* 0x84 */
    char pad88[18];
    u16 duration;        /* 0x9A */
    char pad9C[4];
    u16 retrigPending;   /* 0xA0 */
    char padA2[8];
    u16 pitchSlide;      /* 0xAA */
    u16 holdDuration;    /* 0xAC */
    u16 instrument;      /* 0xAE */
    char padB0[7];
    u8 durationDue;      /* 0xB7 */
    char padB8[1];
    u8 detune;           /* 0xB9 */
    u8 detuneOff;        /* 0xBA */
    s8 param;            /* 0xBB */
    char padBC[1];
    u8 velocity;         /* 0xBD */
    char padBE[5];
    u8 releaseState;     /* 0xC3: below 4 while the note is held */
    u8 releaseRate;      /* 0xC4 */
    u8 releaseFlag;      /* 0xC5 */
    char padC6[3];
    u8 active;           /* 0xC9 */
    u8 targetVolume;     /* 0xCA */
    u8 baseVolume;       /* 0xCB */
    u8 appliedVolume;    /* 0xCC */
    u8 releaseRateSaved; /* 0xCD */
    char padCE[1];
    u8 gate;             /* 0xCF */
    u8 gateCur;          /* 0xD0 */
    u8 unkD1;            /* 0xD1 */
    u8 readParam;        /* 0xD2 */
    u8 paramLatched;     /* 0xD3 */
    u8 needsFlush;       /* 0xD4 */
    char padD5[1];
    u8 skipSweep;        /* 0xD6 */
    u8 noSampleInfo;     /* 0xD7 */
} VoiceTrack;
extern u8 *(*D_800306E0[])(VoiceTrack *, u8 *);
extern VoiceHw *gVoiceHw;
extern s32 D_80038E98;
void func_8000E550(VoiceTrack *, SampleEntry *);
void computeSweepTarget(VoiceTrack *);
void clearObjectPendingFlags(VoiceTrack *);
void setVoiceVolume(VoiceHw *, s32, s32);
void queueVoiceEndEvent(VoiceHw *);
void applyPendingVoiceParam(VoiceTrack *, s32);
void queueVoiceVolume(VoiceHw *, u8);

/* Advances one voice track by one step: runs its pending control commands, reads the next note and its
 * duration, then applies pitch and volume to voice hardware `voice`. A stream that ends stops the voice. */
void advanceVoiceTrack(VoiceTrack *t, s32 voice) {
    u8 *p = t->script;
    s32 note;
    u8 ch;
    while (p != 0) {
        ch = *p;
        if ((s8)ch >= 0) break;
        p = D_800306E0[ch & 0x7f](t, p + 1);
    }
    t->script = p;
    if (p != 0) {
        t->gain = t->targetGain;
        note = *t->script++;
        if (t->readParam != 0) {
            t->param = *t->script++;
            if (t->param < 0) {
                t->param = (u8)t->param & 0x7f;
                t->readParam = 0;
                t->paramLatched = t->param;
            }
        } else {
            t->param = t->paramLatched;
        }
        if (t->holdDuration != 0) {
            if (t->durationDue != 0) {
                t->durationDue = 0;
                {
                    ch = *t->script++;
                    if ((s8)ch >= 0) t->duration = ch;
                    else t->duration = *t->script++ + ((ch & 0x7f) << 8);
                }
            } else {
                t->duration = t->holdDuration;
            }
        } else {
            ch = *t->script++;
            if ((s8)ch >= 0) t->duration = ch;
            else t->duration = *t->script++ + ((ch & 0x7f) << 8);
        }
        t->elapsed = t->elapsed;
        t->prevPosition = t->position;
        t->position += t->duration << 8;
        t->gateCur = t->gate;
        t->pitchSlide = 0;
        t->unkD1 = 0;
        if (t->bank != 0 && t->noteMap == 0 && t->bank->noteToSample[t->instrument] == 0xffff) note = 0x60;
        if (note != 0x60) {
            s32 k;
            PitchTable *pt = t->pitchTable;
            if (t->noteMap != 0) {
                t->instrument = t->noteMap[note].instrument;
                t->velocity = t->noteMap[note].volume >> 1;
                func_8000E550(t, &t->bank->samples[t->noteMap[note].sample]);
                note = t->noteMap[note].nextNote;
            }
            if (t->skipSweep == 0) computeSweepTarget(t);
            if (t->needsFlush != 0) clearObjectPendingFlags(t);
            k = t->instrument;
            if (t->bank != 0) k = t->bank->noteToSample[k];
            else k = t->noteBank->noteToIndex[k];
            if (t->noSampleInfo == 0) {
                t->sampleInfo = pt->sampleInfo[k];
                if (t->active != 0 && t->retrigPending != 0) {
                    t->retrigPending = 0;
                    setVoiceVolume(&gVoiceHw[voice], 0, D_80038E98);
                } else {
                    applyPendingVoiceParam(t, voice);
                }
            }
            {
                f32 v = (f32)note + pt->pitchOffset[k];
                t->pitch = v;
                ch = t->detune * (1 - t->detuneOff);
                t->pitch = v + (f32)((ch & 0x80) ? ch - 256 : ch);
            }
            if (t->targetVolume != t->appliedVolume) {
                {
                    s32 q = t->targetVolume, w;
                    t->appliedVolume = q;
                    w = 0x80;
                    queueVoiceVolume(&gVoiceHw[voice], t->baseVolume + ((w - t->baseVolume) * q >> 7));
                }
            }
        } else if (t->releaseState < 4) {
            t->releaseState = 4;
            t->releaseFlag = 1;
            t->releaseElapsed = t->elapsed;
            t->releaseRateSaved = t->releaseRate;
        }
    } else if (t->active != 0) {
        t->active = 0;
        setVoiceVolume(&gVoiceHw[voice], 0, D_80038E98);
        queueVoiceEndEvent(&gVoiceHw[voice]);
    }
}
