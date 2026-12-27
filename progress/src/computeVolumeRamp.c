typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef double f64;

/* Works out the per-step volume ramp from the current volume to the target over count frames: returns the whole-step count, and writes the fractional part to rateFrac as a 16-bit value. A zero count gives a single jump to the target. */
s16 computeVolumeRamp(f64 current, f64 target, s32 count, u16 *rateFrac) {
    f64 invFrames, frac;
    s16 whole, fracWhole;

    if (count == 0) {
        if (target >= current) {
            *rateFrac = 0xffff;
            return 0x7fff;
        } else {
            *rateFrac = 0;
            return -0x8000;
        }
    }
    invFrames = 1.0 / count;
    if (target < 1.0) target = 1.0;
    if (current <= 0) current = 1.0;
    frac = (target - current) * invFrames * 8.0;
    whole = (s16)frac;
    frac -= whole;
    whole--;
    frac += 1.0;
    fracWhole = (s16)frac;
    whole += fracWhole;
    frac -= fracWhole;
    {
        f64 r = frac * 65535.0;
        *rateFrac = (u16)r;
    }
    return whole;
}
