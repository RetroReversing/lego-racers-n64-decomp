/* Returns the number of 16-bit characters before the zero terminator in a wide string. */ s32 wideStrLen(u16* str) {
    s32 len = 0;
    while (*str++ != 0) {
        len++;
    }
    return len;
}
