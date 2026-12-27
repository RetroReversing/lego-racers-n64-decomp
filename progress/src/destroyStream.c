extern s32 D_80000A10;
void freeMemBlock(void *);
void destroyGolStreamBase(void *, s32);
typedef struct { u8 p0[0x28]; void *vt; u8 p1[0x1A4 - 0x2C]; void *p; u8 buf[4]; } S;
/* Destroys a stream: restores its vtable, frees its buffer unless that points at the inline buf, then runs the base destructor. */
void destroyStream(S *stream, s32 flags) {
    stream->vt = &D_80000A10;
    if (stream->p != 0 && stream->p != stream->buf && stream->p != 0) freeMemBlock(stream->p);
    destroyGolStreamBase(stream, flags);
}
