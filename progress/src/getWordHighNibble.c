/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns the top four bits of the word, in place (0xF0000000 mask). */ s32 getWordHighNibble(s32 word) {
    return word & 0xF0000000;
}
