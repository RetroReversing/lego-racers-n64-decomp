/* identical to scaleVolumeByRate in THPS3 (matched), with its names changed by decompdecomp */
/* identical to func_800AF118 in TONY HAWK PRO SKATER (matched), with its names changed by decompdecomp */
/* identical to audioRampVolume in SPIDERMAN (matched), with its names changed by decompdecomp */
/* identical to func_8001514C in BUCK BUMBLE (matched), with its names changed by decompdecomp */
/* identical to func_8005800C in Mia Hamm Soccer 64 (matched), with its names changed by decompdecomp */
/* identical to func_8000A3BC in PAPERBOY (matched), with its names changed by decompdecomp */
/* identical to audioRampVolume in THPS2 (matched), with its names changed by decompdecomp */
/* identical to audioRampVolume in Paperboy (local match library) (matched), with its names changed by decompdecomp */
/* Returns the volume after ramping it by the rate over sampleCount samples (8-sample blocks). */ static s16 audioRampVolume(s16 volume, s32 sampleCount, s16 rateHigh, u16 rateLow) {
    s32 delta;
    sampleCount = sampleCount >> 3;
    if (sampleCount == 0) {
        return volume;
    }
    delta = rateLow * sampleCount;
    delta = delta >> 16;
    delta += rateHigh * sampleCount;
    return volume + delta;
}
