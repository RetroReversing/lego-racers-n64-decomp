typedef struct {
    char pad[0x1f4];
    s32 remaining;
    s32 singleType;
    s32 inArrayMode;
    s32 inSequenceMode;
    s32 sequenceId;
    u32 pos;
    s32 sequences[16][16];
    u32 sequenceLen[16];
} GolParser;
extern const s32 gArrayTokenTypes[];

/* Returns the next token of the current repeated run: a stored sequence, the 4-entry array,
 * or one token type repeated. Clears the run's mode flags once its count is used up. */
s32 nextRepeatedToken__13GolFileParser(GolParser *p) {
    s32 r;
    if (p->inSequenceMode) {
        u32 i = p->pos;
        r = p->sequences[p->sequenceId][i];
        i++;
        p->pos = i;
        if (i < p->sequenceLen[p->sequenceId]) return r;
        p->pos = 0;
    } else if (p->inArrayMode) {
        u32 i = p->pos;
        r = gArrayTokenTypes[i];
        i++;
        p->pos = i;
        if (i < 4u) return r;
        p->pos = 0;
    } else r = p->singleType;
    p->remaining--;
    if (p->remaining == 0) {
        p->inSequenceMode = 0;
        p->inArrayMode = 0;
    }
    return r;
}
