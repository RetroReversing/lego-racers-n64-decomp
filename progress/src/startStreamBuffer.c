typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[10]; } VT;
typedef struct { u32 flags; s32 active; s32 unk8; u8 pad0C[4]; s32 ownerB; s32 size; s32 unk18, unk1C; void *buf; u8 pad24[4]; VT *vt; s32 ownerA; } StreamBuffer;
extern s32 D_8002FC34;
void pushMemRegion(s32);
void *allocMemBlock(u32);
void popMemRegion(void);
void freeMemBlock(void *);

/* Starts a stream in the buffer, stopping any active one first. Reuses the buffer when flag 0x20 is set, otherwise reallocates it. Returns 0 on success, 3 for zero size, 4 if allocation fails. */
s32 startStreamBuffer(StreamBuffer *stream, s32 ownerA, s32 ownerB, u32 flags, s32 size) {
    if (stream->active & 1) stream->vt->e[9].f((char *)stream + stream->vt->e[9].d);
    if (size == 0) return 3;
    if (!(flags & 0x20) || stream->buf == 0) {
        if (stream->buf != 0) {
            freeMemBlock(stream->buf);
            stream->buf = 0;
        }
        { s32 h = D_8002FC34; size += size & 1; pushMemRegion(h); }
        stream->buf = allocMemBlock(size);
        popMemRegion();
        if (stream->buf == 0) return 4;
        stream->size = size;
    }
    stream->flags = flags | 0x40;
    stream->unk18 = 0;
    stream->unk1C = 0;
    stream->unk8 = 0;
    stream->ownerA = ownerA;
    stream->ownerB = ownerB;
    stream->active = 1;
    return 0;
}
