s32 stopAudioSynth();
extern s32 audioInitHandle;
extern s32 audioSynth;

/* Shuts down the audio handle if one is open: runs the audio stop routine, then clears the handle and synth. */
void shutdownAudioHandle(void) {
    if (audioInitHandle != 0) {
        stopAudioSynth();
        audioInitHandle = 0;
        audioSynth = 0;
    }
}
