/* Clears six words of a state block (two groups of three, at word 0 and word 3) and returns the block. */ s32 *zeroStateBlockWords(s32 *block) {
    block[0] = 0;
    block[3] = 0;
    block[1] = 0;
    block[4] = 0;
    block[2] = 0;
    block[5] = 0;
    return block;
}
