extern char D_8009BF60[], D_8003C2A0[];
int sprintf(char *, const char *, ...);
/* Formats an error message into the shared error buffer and halts the game by spinning forever. */
void fatalError(const char *text, s32 value1, s32 value2) {
    sprintf(D_8009BF60, D_8003C2A0, text, value1, value2);
    while (1) {}
}
