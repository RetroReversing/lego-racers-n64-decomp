typedef struct { u32 w0, w1; } DmaCommand;
typedef struct { char pad[0x14]; s16 *base; s32 unk; u32 len; } RingBuffer;
u32 osVirtualToPhysical(void *vaddr);

/* Fills one DMA command at cmd: the transfer size, the RAM address and the device address. */
#define SET_DMA_COMMAND(cmd, size, ramAddr, devAddr) { DmaCommand *q = (DmaCommand *)(cmd); q->w0 = 0x06000000 | (((size) & 0xfff) << 12) | ((ramAddr) & 0xfff); q->w1 = osVirtualToPhysical(devAddr); }

/* Queues DMA commands that copy the next 184 samples from the ring buffer to ramAddr, split in two when the copy wraps. Returns the next free command. */
DmaCommand *queueRingDma(RingBuffer *ring, s16 *cur, s32 ramAddr, DmaCommand *cmds) {
    DmaCommand *cmd = cmds;
    s32 after, before;
    s16 *end, *ringEnd;

    ringEnd = &ring->base[ring->len];
    if (cur < ring->base) cur += ring->len;
    end = cur + 184;
    if (end > ringEnd) {
        after = end - ringEnd;
        before = ringEnd - cur;
        SET_DMA_COMMAND(cmd++, before << 1, ramAddr, cur)
        SET_DMA_COMMAND(cmd++, after << 1, ramAddr + (before << 1), ring->base)
    } else {
        SET_DMA_COMMAND(cmd++, 184 << 1, ramAddr, cur)
    }
    return cmd;
}
