typedef struct { char pad[0x35C]; void *cur; u16 mode; s32 flag; char pad2[0x1C34 - 0x368]; char a[0x1F24 - 0x1C34]; char b[4]; } S800FA0A4;

/* Makes buf the current buffer. Mode 0x1E for the last buffer (b), 2 for the first (a); flag is set unless the mode is 0xFFFF. */
void setCurrentBuffer(S800FA0A4 *state, void *buf) {
    if (buf == state->b) {
        state->mode = 0x1E;
    } else if (buf == state->a) {
        state->mode = 2;
    }
    if (state->mode != 0xFFFF) {
        state->flag = 1;
    }
    state->cur = buf;
}
