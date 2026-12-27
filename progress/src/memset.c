/* identical to memset in Paperboy (matched), with its names changed by decompdecomp */
/* Fills n bytes starting at dst with the byte value c and returns dst. */ void* memset(void* dst, int c, unsigned n) {
    u8* cursor;
    u8* end;

    for (cursor = (u8*)dst, end = cursor + n; cursor < end; cursor++) {
        *cursor = c;
    }

    return dst;
}
