/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 wideStrLen();

/* Counts the lines in a 16-bit string: one plus the number of newline (0x0A) characters, scanned from the end. */ s32 countWideLines(s32 *textRef) {
    s32 index;
    s32 lineCount;
    char *charPtr;

    index = wideStrLen(*textRef) - 1;
    lineCount = 1;
    if (index >= 0) {
        charPtr = (index * 2) + *textRef;
        do {
            if (*(u16 *)charPtr == 0xA) {
                lineCount += 1;
            }
            index -= 1;
            charPtr -= 2;
        } while (index >= 0);
    }
    return lineCount;
}
