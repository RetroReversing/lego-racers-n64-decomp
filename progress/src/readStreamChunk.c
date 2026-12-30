extern s32 gEventPending;
extern u8 gCartDmaIoMesg[], gCartDmaMesgQueue[];
void func_8001A750(void *, s32);
void func_80016A80(void *, s32, s32, u32, void *, s32, void *);
s32 func_8001DC80(void *, void *, s32);
/* Reads the next chunk of a stream into buf by DMA, keeping the read position 2-byte aligned; returns 0x10 when the stream is at its end. */
s32 readStreamChunk(u8 *stream, void *buf, s32 size, s32 *outActual) {
    s32 nbytes = size;
    s32 remaining = *(s32 *)(stream + 0x10) - *(s32 *)(stream + 8);
    s32 align;
    if (remaining <= 0) {
        *outActual = 0;
        return 0x10;
    }
    align = *(s32 *)(stream + 8) & 1;
    *(s32 *)(stream + 8) -= align;
    remaining += align;
    if (remaining < size) {
        nbytes = remaining;
        *outActual = nbytes;
        nbytes += nbytes & 1;
    } else {
        *outActual = nbytes;
    }
    if (gEventPending) {
        for (;;) {}
    }
    func_8001A750(buf, nbytes);
    func_80016A80(gCartDmaIoMesg, 0, 0, *(s32 *)(stream + 0x2C) + *(s32 *)(stream + 8), buf, nbytes, gCartDmaMesgQueue);
    func_8001DC80(gCartDmaMesgQueue, NULL, 1);
    return 0;
}
