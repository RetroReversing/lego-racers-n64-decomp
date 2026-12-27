/* Writes a race time given in milliseconds as "M:SS:CC" (or "MM:SS:CC" from ten minutes) into out. */
void formatRecordTime(void *owner, u8 *out, u32 timeMs) {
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
    timeMs /= 60;
    out[last - 3] = secs % 10 + '0';
    out[last - 6] = timeMs % 10 + '0';
    timeMs /= 10;
    secs /= 10;
    out[last - 4] = secs % 10 + '0';
    if (timeMs) out[last - 7] = timeMs % 10 + '0';
}
