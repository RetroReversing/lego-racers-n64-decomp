extern u8 gCartDmaIoMesg[], gCartDmaMesgQueue[];
void osInvalDCache(void *, s32);
s32 osPiStartDma(void *, s32, s32, u32, void *, u32, void *);
/* Reads up to len bytes of a cart stream into buf from its current position. Odd positions are aligned down and the DMA length is rounded up to even. Stores the byte count in *got. Returns 0x10 when the stream is at its end. */
s32 cartStreamRead(CartStream *stream, void *buf, s32 len, s32 *got) {
    s32 avail = stream->size - stream->pos;
    s32 odd;

    if (avail <= 0) {
        *got = 0;
        return 0x10;
    }
    odd = stream->pos & 1;
    stream->pos -= odd;
    avail += odd;
    if (avail < len) {
        len = avail;
        *got = len;
        len += len & 1;
    } else {
        *got = len;
    }
    osInvalDCache(buf, len);
    osPiStartDma(gCartDmaIoMesg, 0, 0, stream->base + stream->pos, buf, len, gCartDmaMesgQueue);
    return 0;
}
