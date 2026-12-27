/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 *audioSynth;

/* Stops the audio synth by clearing the word that audioSynth points to. */ void stopAudioSynth(void) {
    *audioSynth = 0;
}
