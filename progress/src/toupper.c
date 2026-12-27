/* identical to toupper in Paperboy (matched), with its names changed by decompdecomp */
/* Converts a lowercase ASCII letter to uppercase; other characters are returned unchanged. */ s32 toupper(s32 ch) {
    if ((u32)(ch - 'a') < 26) {
        return ch - 0x20;
    }
    return ch;
}
