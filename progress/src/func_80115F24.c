/* identical to writeTimeString (matched), with its names changed by decompdecomp */
// Writes timeMs into out as M:SS:hh, or MM:SS:hh from ten minutes up. Hundredths are truncated.
void func_80115F24(void *unused, u8 *out, u32 timeMs) {
    s32 last;
    s32 secs;

    timeMs %= 3600000;
    out[8] = 0;
    if (timeMs > 599999) {
        last = 7;
        out[5] = ':';
        out[2] = ':';
    } else {
        last = 6;
        out[4] = ':';
        out[1] = ':';
        out[7] = 0;
    }
    timeMs /= 10;
    out[last] = timeMs % 10 + '0';
    timeMs /= 10;
    out[last - 1] = timeMs % 10 + '0';
    timeMs /= 10;
    secs = timeMs % 60;
    out[last - 3] = secs % 10 + '0';
    secs /= 10;
    out[last - 4] = secs % 10 + '0';
    timeMs /= 60;
    out[last - 6] = timeMs % 10 + '0';
    timeMs /= 10;
    if (timeMs) {
        out[last - 7] = timeMs % 10 + '0';
    }
}
