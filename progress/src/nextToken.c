typedef unsigned char u8;
typedef signed int s32;
extern u8 *tokenSavePtr;

/* strtok-style tokenizer: returns the next token in str (or the saved position when str is NULL), splitting at any byte in delims; returns 0 when no token is left. */
u8 *nextToken(u8 *str, u8 *delims) {
    u8 delimMap[32];
    s32 i;
    u8 *p;
    for (i = 0; i < 32; i++) delimMap[i] = 0;
    do {
        delimMap[*delims >> 3] |= 1 << (*delims & 7);
    } while (*delims++);
    if (str) p = str;
    else p = tokenSavePtr;
    while (((delimMap[*p >> 3] >> (*p & 7)) & 1) && *p) p++;
    str = p;
    for (; *p; p++) if ((delimMap[*p >> 3] >> (*p & 7)) & 1) { *p++ = 0; break; }
    tokenSavePtr = p;
    return str == p ? 0 : str;
}
