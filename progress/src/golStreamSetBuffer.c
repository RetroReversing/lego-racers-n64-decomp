typedef struct { s32 z; u32 fl; u8 p[0xC]; s32 size; s32 cursor; s32 pending; void *buf; } GolStream;
extern s32 D_8002FC34;
void pushMemRegion(s32);
void *allocMemBlock(u32);
void freeMemBlock(void *);
void popMemRegion(void);

/* Replaces a stream's buffer while the stream is open: allocates a new one or takes the caller's, frees the old buffer if one is held, then resets the cursor and size. */
void golStreamSetBuffer(GolStream *stream, s32 size, s32 alloc, void *buf) {
    pushMemRegion(D_8002FC34);
    if (stream->fl & 1) {
        if (alloc != 0) {
            stream->buf = allocMemBlock(size);
        } else {
            if (stream->buf != 0) freeMemBlock(stream->buf);
            stream->buf = buf;
        }
        stream->pending = 0;
        stream->cursor = 0;
        stream->size = size;
        stream->fl &= ~8;
    }
    popMemRegion();
}
