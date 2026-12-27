typedef struct {
    u8 pad00[0x30];
    s32 left;              /* 0x30 */
    s32 top;               /* 0x34 */
    u32 right;             /* 0x38: widest line's right edge */
    s32 bottom;            /* 0x3C: top plus the height of every line */
    u8 pad40[0x60 - 0x40];
    s32 font;              /* 0x60: passed to measureTextWidth */
    s32 text[8];           /* 0x64: wide-string text block */
} TextBlock;
s32 copyWideString(void *, void *);
void updateStringLength(void *);
void advanceLineCursor(void *);
void stubDoNothing(void *);
s32 countWideLines(void *);
void measureTextWidth(s32, void *, s32 *, s32 *);

/* Re-measures every line of the block and sets its bounds from the widest line and the total height. */
static __inline__ void layoutLines(TextBlock *block) {
    s32 i;
    s32 w, h;

    updateStringLength(block->text);
    block->bottom = block->top;
    block->right = block->left;
    i = 0;
    while (1) {
        if (i >= countWideLines(block->text)) break;
        measureTextWidth(block->font, block->text, &w, &h);
        if (block->right < (u32)(block->left + w)) block->right = block->left + w;
        block->bottom += h;
        advanceLineCursor(block->text);
        i++;
    }
    updateStringLength(block->text);
}

/* Copies a wide string into the block's text and lays the lines out again when the block has no size yet or when forced. */
void wrapTextBlock(TextBlock *block, void *source, s32 force) {
    copyWideString(block->text, source);
    stubDoNothing(block->text);
    if (block->right == 0 || block->bottom == 0 || force) layoutLines(block);
}
