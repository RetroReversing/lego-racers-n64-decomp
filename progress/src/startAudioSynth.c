void initAudioSynth(s32, s32);
extern s32 audioInitHandle;
extern s32 audioSynth;
/* Starts the audio synth once: records the handle, and runs initAudioSynth if no synth exists yet. */ void startAudioSynth(s32 synthHandle, s32 config) {
    if (audioInitHandle == 0) {
        audioInitHandle = synthHandle;
        if (audioSynth == 0) {
            audioSynth = synthHandle;
            initAudioSynth(config, config);
        }
    }
}
