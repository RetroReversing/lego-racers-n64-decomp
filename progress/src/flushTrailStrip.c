typedef signed short s16;
typedef signed int s32;
typedef unsigned int u32;
typedef struct { char pad[0x20]; u32 *cmds; char pad2[0x14]; s32 dirty; } TrailBuf;
typedef struct { s32 unk0; TrailBuf *buf; char pad[0x11c]; s32 leftVtx, rightVtx, nextLeftVtx, nextRightVtx; s32 cmdIndex, leftCount, rightCount; } TrailStrip;
/* Flushes the pending two-part trail strip into the display list as two vertex-range commands, marks the buffer dirty, and starts the next strip from the saved vertices. */
void flushTrailStrip(TrailStrip *strip) {
    { TrailBuf *buf = strip->buf; s32 leftVtx = strip->leftVtx, leftCount = strip->leftCount; s32 idx = strip->cmdIndex++; buf->cmds[idx] = 0; buf->cmds[idx] |= 0; buf->cmds[idx] |= ((leftCount - 1) & 0x3f) << 16; buf->cmds[idx] |= leftVtx & 0xffff; buf->dirty = 1; }
    { TrailBuf *buf = strip->buf; s32 rightVtx = strip->rightVtx, rightCount = strip->rightCount; s32 idx = strip->cmdIndex++; buf->cmds[idx] = 0x10000000; buf->cmds[idx] |= (rightCount & 0xfff) << 16; buf->cmds[idx] |= rightVtx & 0xffff; buf->dirty = 1; }
    strip->leftCount = 0;
    strip->rightCount = 0;
    strip->leftVtx = strip->nextLeftVtx;
    strip->rightVtx = strip->nextRightVtx;
}
