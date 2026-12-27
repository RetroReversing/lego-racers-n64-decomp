/* identical to strcat in PAPERBOY (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Appends the NUL-terminated string src to the end of dest and returns dest. */ u8 *appendString(u8 *dest, u8 *src) {
    s32 copied;
    s32 destLen;
    u8 *srcPtr;
    u8 ch;

    srcPtr = src;
    destLen = 0;
    if (*dest != 0) {
        __repair_rows: {
            destLen += 1;
        }
if (*(dest + destLen) != 0) goto __repair_rows;
    }
    copied = 0;
    if (*srcPtr != 0) {
        do {
            ch = *srcPtr;
            srcPtr += 1;
            *(dest + (destLen + copied)) = ch;
            copied += 1;
        } while (*srcPtr != 0);
    }
    *(dest + (destLen + copied)) = 0;
    return dest;
}
