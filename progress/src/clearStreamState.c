typedef struct StreamStateBlock {
    s32 unk00;
    s32 unk04;
    s32 unk08;
    s32 unk0C;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
} StreamStateBlock;

/* Resets a stream state block: clears its words and sets the last one to -1. */
void clearStreamState(StreamStateBlock *state) {
    state->unk00 = 0;
    state->unk04 = 0;
    state->unk08 = 0;
    state->unk10 = 0;
    state->unk0C = 0;
    state->unk14 = 0;
    state->unk18 = 0;
    state->unk1C = 0;
    state->unk20 = 0;
    state->unk24 = -1;
}
