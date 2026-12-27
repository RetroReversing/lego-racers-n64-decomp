extern u8 D_800CB900[];

/* Points cursor word 0 at the shared buffer D_800CB900 and clears the five words after it. Returns cursor. */
s32 *initBufferCursor(s32 *cursor) {
    cursor[0] = (s32)D_800CB900;
    cursor[1] = 0;
    cursor[2] = 0;
    cursor[3] = 0;
    cursor[4] = 0;
    cursor[5] = 0;
    return cursor;
}
