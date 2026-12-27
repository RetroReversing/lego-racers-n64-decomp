/* Fills a parameter block: sets the active flag at word 1 and stores the given values in words 2 to 5 and 7. */ void initParamBlock(s32 *block, s32 word7, s32 word2, s32 word3, s32 word4, s32 word5) {
    block[7] = word7;
    block[2] = word2;
    block[3] = word3;
    block[1] = 1;
    block[4] = word4;
    block[5] = word5;
}
