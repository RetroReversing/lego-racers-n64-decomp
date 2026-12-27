/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 D_8003D410;

/* Sets the right-volume flag on the voice and stores volume scaled by D_8003D410 as its right volume. */
void setVoiceVolumeRight(VoiceState *voice, f32 volume) {
    voice->flags = voice->flags | 8;
    voice->volumeRight = (s32) (volume * D_8003D410);
}
