extern u8 *audioSynth;
/* Converts a time in microseconds to a sample count at the synth's sample rate, rounded to nearest. */ s32 microsecondsToSamples(s32 microseconds) {
    return (f32)(((f32)microseconds * (f32)*(s32 *)(audioSynth + 0x40)) / 1000000.0 + 0.5);
}
