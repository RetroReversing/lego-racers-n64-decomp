extern char *gCheatCodeStrings[];
s32 compareStrings(char *a, char *b);
void copyStringToBuffer(void *src, char *dst);

/* Checks the text typed on the cheat screen against the 13 cheat codes. Each matched code toggles its
 * option bit, and some options also clear the bits they exclude; the last code clears every option. */
#define OPTION_FLAGS (*(s32 *)(*(char **)(*(char **)((s8 *)state + 0x354)) + 0x24))
void applyEnteredCode(char *state) {
    char enteredText[16];
    u32 codeIndex;

    copyStringToBuffer(state + 0x2680, enteredText);
    codeIndex = 0;
    enteredText[13] = 0;
    for (; codeIndex < 13; codeIndex++) {
        if (!compareStrings(gCheatCodeStrings[codeIndex], enteredText)) {
            if (codeIndex < 12) {
                u32 optionBit = 1 << codeIndex;
                if (OPTION_FLAGS & optionBit) OPTION_FLAGS &= ~optionBit;
                else {
                    OPTION_FLAGS |= optionBit;
                    switch (optionBit) {
                    case 4: OPTION_FLAGS &= -0x59; break;
                    case 8: OPTION_FLAGS &= -0x55; break;
                    case 0x10: OPTION_FLAGS &= -0x4d; break;
                    case 0x40: OPTION_FLAGS &= -0x9d; break;
                    case 0x80: OPTION_FLAGS &= -0x41; break;
                    case 0x200: if ((OPTION_FLAGS & 0xc00) == 0xc00) OPTION_FLAGS &= ~0x800; break;
                    case 0x400: if ((OPTION_FLAGS & 0xa00) == 0xa00) OPTION_FLAGS &= ~0x200; break;
                    case 0x800: if ((OPTION_FLAGS & 0x600) == 0x600) OPTION_FLAGS &= ~0x400; break;
                    }
                }
            } else if (codeIndex == 12) OPTION_FLAGS = 0;
        }
    }
}
