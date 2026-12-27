/* identical to tolower in Paperboy (matched), with its names changed by decompdecomp */
/* Converts an uppercase ASCII letter to lowercase; other characters are returned unchanged. */ s32 tolower(s32 ch) {
    if ((u32)(ch - 'A') < 26) {
        return ch + 0x20;
    }
    return ch;
}
