typedef struct { s32 a[2]; char x8[0x2620]; s32 x2628; char p[0x4618-0x262c]; s32 fl; } O;
extern s32 peekStackTop(void *), hasActiveEntry(O *);
extern void pushIndex(void *, s32);

/* Reads the next key code from the input buffer and maps it to a text-entry code. Some
   keys are replaced by queued codes (0x3B/0x34, 0x37/0x2E/0x31) when a matching flag is
   set, and each flag is cleared once used. Returns the resulting code. */
s32 pollPendingKeyCode(O *state) {
    u16 c = peekStackTop(state->x8);
    if (c == 0x2A) {
        if (state->fl & 0x2000) {
            pushIndex(state->x8, 0x3B);
            c = 0x3B;
            state->fl &= ~0x2000;
        } else if (state->fl & 0x4000) {
            pushIndex(state->x8, 0x34);
            c = 0x34;
            state->fl &= ~0x4000;
        }
    }
    if ((u16)(c - 2) < 2) {
        if (state->fl & 0x200) {
            state->fl &= ~0x200;
            pushIndex(state->x8, 0x37);
            c = 0x37;
        } else if (state->fl & 0x400) {
            state->fl &= ~0x400;
            pushIndex(state->x8, 0x2E);
            c = 0x2E;
        } else if (state->fl & 0x800) {
            state->fl &= ~0x800;
            state->x2628 = 1;
            if (hasActiveEntry(state)) {
                pushIndex(state->x8, 0x31);
                c = 0x31;
            }
        }
    }
    return c;
}
