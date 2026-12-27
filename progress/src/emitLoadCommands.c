typedef struct { u8 pad[0x20]; u32 *words; u8 pad2[0x14]; s32 dirty; } CmdList;
typedef struct { u8 pad[0xE28]; s32 count, originU, originV, curU, curV, blockW, blockH; } LoadState;
static __inline__ void emitLoadBlock(CmdList *g, s32 index, u32 op, u32 tile, u32 size) { g->words[index] = 0; g->words[index] |= op << 24; g->words[index] |= ((size - 1) & 0x3F) << 16; g->words[index] |= tile & 0xFFFF; g->dirty = 1; }
static __inline__ void emitLoadTile(CmdList *g, s32 index, u32 tile, u32 size) { g->words[index] = 0x10000000; g->words[index] |= (size & 0xFFF) << 16; g->words[index] |= tile & 0xFFFF; g->dirty = 1; }
/* Appends a block load and a tile descriptor to the command list, then resets the block size and moves the cursor back to the origin. */
void emitLoadCommands(LoadState *s, CmdList *g) {
    emitLoadBlock(g, s->count++, 0, s->curU, s->blockW);
    emitLoadTile(g, s->count++, s->curV, s->blockH);
    s->blockW = 0; s->blockH = 0; s->curU = s->originU; s->curV = s->originV;
}
