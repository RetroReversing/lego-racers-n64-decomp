typedef struct { int a, b; } Pair;
typedef struct { int mode; int index; int count; unsigned char maskA[4]; char pad10[4]; int unk14; unsigned char maskB[4]; int unk1c, unk20; char pad24[4]; char pad28[12]; char pad34[12]; Pair entry; } DefaultState;
extern Pair defaultPairTable[];
void memset(void *, int, int);

/* Resets a state block to its defaults: both masks to all ones, counters and buffers cleared, entry copied from the default table. */
void resetDefaultState(DefaultState *s) {
    s->maskA[0] = 0xFF; s->maskA[1] = 0xFF; s->maskA[2] = 0xFF; s->maskA[3] = 0xFF;
    s->maskB[0] = 0xFF; s->maskB[1] = 0xFF; s->maskB[2] = 0xFF; s->maskB[3] = 0xFF;
    s->index = 0; s->count = 0;
    memset(s->pad10, 0, 4); memset(s->pad24, 0, 4); memset(s->pad28, 0, 12); memset(s->pad34, 0, 12);
    s->unk14 = 0; s->unk1c = 0; s->unk20 = 0;
    s->entry = defaultPairTable[s->index];
}
