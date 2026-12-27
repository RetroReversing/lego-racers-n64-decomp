typedef struct { s32 x0, x4, x8, xC, x10, x14, x18, x1C; } S;

/* Zeroes seven of the eight words in the state block (all except the one at 0x18). */
S *clearSevenWords(S *s) {
    s->x0 = 0;
    s->x4 = 0;
    s->x8 = 0;
    s->xC = 0;
    s->x10 = 0;
    s->x14 = 0;
    s->x1C = 0;
    return s;
}
