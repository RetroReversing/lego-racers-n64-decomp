typedef struct TextRange {
    u16 *buf;
    s16 unk4;
    u16 start;
    u16 end;
} TextRange;

u16 *textCharPtr(TextRange *range, int index);

/* Returns 1 if the two text ranges have the same length and the same characters, otherwise 0. */
int textRangesEqual(TextRange *a, TextRange *b) {
    int len = (u16)(a->end - a->start);
    if (len != (u16)(b->end - b->start)) {
        return 0;
    }
    for (len--; len >= 0; len--) {
        if (a->buf[len] != *textCharPtr(b, len)) {
            return 0;
        }
    }
    return 1;
}
