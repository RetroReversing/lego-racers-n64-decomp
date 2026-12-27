typedef struct {
    char pad0[0x24];
    f32 bend, lastPitch, targetPitch;
    char pad1[0x1c];
    f32 pitch, pitchOut;
    char pad2[0x56];
    u16 portaLen;
    char pad3[0xc];
    u8 portaOn;
    char pad4[2];
    u8 clamped;
} VoiceCtl;
extern struct { char z[28]; } *gVoiceHw;
f32 approxExp2(f32);
void setVoicePitch(void *, f32);

/* Updates a voice's pitch from its target pitch, bend and offset. Portamento glides toward the target
   when enabled. The pitch ratio is sent to the voice only when it changes, clamped to 2.0. */
void updateVoicePitch(VoiceCtl *voice, s32 voiceIndex, f32 offset) {
    f32 pitch = voice->targetPitch;
    if (voice->portaOn) {
        if (voice->portaOn >= voice->portaLen) {
            pitch = voice->pitch + (pitch - voice->pitch) / (f32)voice->portaOn * (f32)voice->portaLen;
        }
        voice->pitchOut = pitch;
    }
    pitch = pitch + (offset + voice->bend);
    if (pitch != voice->lastPitch) {
        voice->lastPitch = pitch;
        pitch = approxExp2(pitch * 0.08333333333333333);
        if (pitch > 2.0) {
            pitch = 2.0f;
            voice->clamped = 0;
        }
        setVoicePitch(&gVoiceHw[voiceIndex], pitch);
    }
}
