typedef struct RomBlock { struct RomBlock *prev, *next; s32 z8; u32 c; void *b; } RomBlock;
typedef struct { u16 ty; u8 pri, st; void *q; void *dram; u32 dev; u32 size; void *pi; } DmaMsg;
extern u8 D_80038ED4[];
extern void *D_80038F4C, *D_80038F48;
extern DmaMsg *dmaQueue;
extern RomBlock *romBlockFreeList, *romBlockUsedList;
extern s32 romBlockSize, dmaPendingCount;
extern char gRomDmaMesgQueue[];
s32 osEPiStartDma(void *, DmaMsg *, s32);
// Returns the cached RAM block for a ROM address range; if it is not cached, starts a PI DMA into a free block.
RomBlock *cacheRomBlock(u32 romAddr, s32 length) {
    void *piHandle;
    RomBlock *block, *prev, *cur;
    u32 end;
    if ((romAddr & 0xff000000) == 0xff000000) {
        piHandle = D_80038F4C;
        romAddr &= 0xffffff;
        romAddr += 0x140000;
    } else {
        if (*(s32 *)D_80038ED4 & 1) return 0;
        piHandle = D_80038F48;
    }
    prev = 0;
    cur = romBlockUsedList;
    end = romAddr + length;
    while (cur != 0) {
        if (romAddr < cur->c) break;
        if (cur->c + romBlockSize >= end) return cur;
        prev = cur;
        cur = cur->next;
    }
    block = romBlockFreeList;
    if (block == 0) return romBlockUsedList;
    romBlockFreeList = block->next;
    if (prev != 0) {
        RomBlock *n = prev->next;
        block->next = n;
        if (n) n->prev = block;
        block->prev = prev;
        prev->next = block;
    } else {
        RomBlock *n = romBlockUsedList;
        block->prev = 0;
        block->next = n;
        if (n) n->prev = block;
        romBlockUsedList = block;
    }
    block->c = romAddr & ~1;
    block->z8 = 2;
    {
        DmaMsg *msg = &dmaQueue[dmaPendingCount++];
        msg->pri = 0;
        msg->q = gRomDmaMesgQueue;
        msg->dram = block->b;
        msg->dev = block->c;
        msg->size = romBlockSize;
        osEPiStartDma(piHandle, msg, 0);
    }
    return block;
}
