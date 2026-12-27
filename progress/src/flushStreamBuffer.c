typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VTEntry;
typedef struct { VTEntry e[60]; } VTable;
typedef struct GolStream {
    s32 openFlags;
    s32 state;
    s32 devicePos;
    char pad[8];
    u32 bufSize;
    s32 bufPos;
    s32 bufEnd;
    u8 *buf;
    s32 unk24;
    VTable *vtbl;
} GolStream;

#define VT_SLOT(s, k) ((char *)(s) + (s)->vtbl->e[k].d)

/* Writes the buffered bytes out to the device through the stream's vtable, seeking first if the device position differs. Returns 0 on success or an error code. */
s32 flushStreamBuffer(GolStream *stream) {
    s32 pending;
    s32 err;

    if (!(stream->state & 1)) return 7;
    pending = stream->bufEnd - stream->bufPos;
    if (stream->buf == NULL || !(stream->state & 8)) return 0;
    if (pending == 0) return 0;
    if (!(stream->openFlags & 8)) {
        if (stream->devicePos != stream->bufPos) {
            if (stream->vtbl->e[3].f(VT_SLOT(stream, 3), stream->bufPos)) return 0xf;
            stream->devicePos = stream->bufPos;
        }
    }
    err = stream->vtbl->e[5].f(VT_SLOT(stream, 5), stream->buf, pending);
    if (err) return err;
    if (stream->openFlags & 8) stream->bufEnd = stream->bufPos;
    else stream->devicePos += pending;
    stream->state &= ~8;
    return stream->vtbl->e[6].f(VT_SLOT(stream, 6));
}
