/* identical to func_80006670 in PAPERBOY (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Appends up to maxLen characters of src to the end of dst and terminates it. Returns dst. */ u8 *appendFixedString(u8 *dst, u8 *src, u32 maxLen) {
    s32 dstLen;
    u32 copied;
    u8 *srcPtr;
    u8 ch;

    srcPtr = src;
    dstLen = 0;
    if (*dst != 0) {
        __repair_rows: {
            dstLen += 1;
        }
if (*(dst + dstLen) != 0) goto __repair_rows;
    }
    copied = 0;
    if (*srcPtr != 0) {
loop_3:
        if (copied < maxLen) {
            ch = *srcPtr;
            srcPtr += 1;
            *(dst + (dstLen + copied)) = ch;
            copied += 1;
            if (*srcPtr != 0) {
                goto loop_3;
            }
        }
    }
    *(dst + (dstLen + copied)) = 0;
    return dst;
}
