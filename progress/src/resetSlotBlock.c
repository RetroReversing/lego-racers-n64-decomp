typedef struct { s32 pad0[2]; s32 x8; s32 pad1; s32 a[4]; s32 x20; s32 b[3]; } S800EC694;
/* Resets a slot block: sets x8 to -1, clears the four a[] slots and the x20 word, and clears the three b[] slots. */ void resetSlotBlock(S800EC694 *block) {
    u32 index;

    block->x8 = -1;
    for (index = 0; index < 4; index++) {
        block->a[index] = 0;
    }
    block->x20 = 0;
    for (index = 0; index < 3; index++) {
        block->b[index] = 0;
    }
}
