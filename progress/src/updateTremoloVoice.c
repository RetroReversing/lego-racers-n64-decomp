/* Advances a tremolo voice's phase by dt (wrapping at 10000) and sets its left and right volumes from the sine table. */
void updateTremoloVoice(TremoloVoice *voice, u32 dt) {
    f32 s;

    updateZoneHookIfMode3(voice, dt);
    voice->phase += (f32)dt;
    if (voice->phase >= 10000.0f) {
        voice->phase -= 10000.0f;
    }
    s = sineTable[((s32)(voice->phase / 10000.0f * 6.28318548f * 162.974655f) - 0x100) & 0x3FF];
    setVoiceVolumeLeft(voice->handle, s * voice->depthLeft);
    setVoiceVolumeRight(voice->handle, s * voice->depthRight);
}
