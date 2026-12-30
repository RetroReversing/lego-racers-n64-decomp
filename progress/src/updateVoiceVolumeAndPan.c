typedef struct { char z[28]; } VoiceHw;
typedef struct {
    char p[0x10];
    s32 fadeLeft;
    char q[8];
    s32 fadeTotal;
    char r[0x58];
    s32 volumeGroup;
    char s[0x22];
    s16 sampleVolume;
    u16 lastVolume;
    char u[0xe];
    s16 panScale;
    char w[9];
    u8 expression;
    u8 velocity;
    u8 panBase;
    u8 lastPan;
    char y[5];
    u8 channelVolume;
} Voice;

extern VoiceHw *gVoiceHw;
extern u16 sMasterVolume0, sMasterVolumeGroup1;
extern s32 D_80038E98;
void setVoiceVolume(void *, s16, s32);
void setVoicePan(void *, u8);

/* Recomputes a voice's volume and pan from its velocity, expression and fade, and sends each to the synth only when it changes. */
void updateVoiceVolumeAndPan(Voice *voice, s32 voiceIndex) {
    s32 scaled, panProduct;
    u32 value;
    u32 oldPan;
    scaled = voice->velocity * voice->channelVolume;
    scaled *= voice->expression;
    scaled *= voice->sampleVolume;
    value = (u32)scaled >> 13;
    if (value > 0x7fff) value = 0x7fff;
    if (voice->volumeGroup == 0) value *= sMasterVolumeGroup1; else value *= sMasterVolume0;
    value >>= 15;
    if (voice->fadeLeft != -1) value = value * voice->fadeLeft / voice->fadeTotal;
    if (value != voice->lastVolume) {
        voice->lastVolume = value;
        setVoiceVolume(&gVoiceHw[voiceIndex], value, D_80038E98);
    }
    oldPan = voice->lastPan;
    panProduct = voice->panBase * voice->panScale;
    value = (panProduct >> 7) & 0x7f;
    if (value != oldPan) {
        voice->lastPan = value;
        setVoicePan(&gVoiceHw[voiceIndex], value);
    }
}
