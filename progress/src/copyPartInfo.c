typedef struct { u8 b[4]; } PartBlock;
typedef struct { s32 word0, word1; PartBlock block0, block1; u8 pad[0xC]; u8 flag0, flag1, flag2, flag3; } PartInfoSrc;
typedef struct { s32 word0, word1; PartBlock block0, block1; u8 flag0, flag1, flag2, flag3; } PartInfoDst;
/* Copies a part's info into dst: the two words and the two 4-byte blocks are swapped, the flags are copied. */
void copyPartInfo(PartInfoSrc *src, PartInfoDst *dst) {
    dst->word0 = src->word1;
    dst->word1 = src->word0;
    dst->block0 = src->block1;
    dst->block1 = src->block0;
    dst->flag0 = src->flag0;
    dst->flag1 = src->flag1;
    dst->flag2 = src->flag2;
    dst->flag2 = src->flag2;
    dst->flag3 = src->flag3;
    dst->flag3 = src->flag3;
}
