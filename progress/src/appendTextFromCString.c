extern char buildRingLoop[];
int strlen(const char *); unsigned short *allocMemBlock(int); void fatalError(char *, int, int, int); void appendWideString(void *, unsigned short *); void resetWideStringLength(void *); void freeMemBlock(void *);
/* Copies a char string into a 16-bit text buffer, hands it to the target's text setter, refreshes the target, then frees the buffer. */ void appendTextFromCString(unsigned char *text, void *target) {
    int len = strlen((char *)text), i;
    unsigned short *wideText = allocMemBlock((len + 1) * 2);
    if (wideText == 0) fatalError(buildRingLoop + 0xCC, 0, 0, 0);
    for (i = 0; i < len; i++) wideText[i] = text[i];
    wideText[len] = 0;
    appendWideString(target, wideText); resetWideStringLength(target);
    if (wideText != 0) freeMemBlock(wideText);
}
