extern s32 tokenCount;
extern u8 tokenText[];
extern u8 *tokenPtrs[];

/* Splits the space-separated text in tokenText into up to 0x20 NUL-terminated tokens, stored in tokenPtrs. */
void splitTokens(void) {
    s32 i = 0;
    s32 n;
    u8 *tok;
    tokenCount = 0;
    if (tokenText[0] == 0) return;
    for (; tokenCount < 0x20; i += n + 1) {
        n = 0;
        while (tokenText[i + n] && tokenText[i + n] != ' ') n++;
        tokenPtrs[tokenCount] = tok = &tokenText[i];
        if (tokenText[i + n] == 0) {
            tokenCount++;
            return;
        }
        tok[n] = 0;
        tokenCount++;
    }
}
