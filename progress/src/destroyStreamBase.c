void clearStreamState(void *);
void freeMemBlock(void *);
void freeHeapBlock(void *);
extern u8 streamBaseVtable[];

typedef struct Stream {
    u8 unk00[0x20];
    void *buffer;
    u8 unk24[4];
    void *vtable;
} Stream;

/* Base stream destructor: installs the base vtable, frees the buffer, clears the base state, and frees the object itself when flags bit 0 is set. */
void destroyStreamBase(Stream *stream, s32 flags) {
    stream->vtable = streamBaseVtable;
    if (stream->buffer != 0) {
        freeMemBlock(stream->buffer);
        stream->buffer = 0;
    }
    clearStreamState(stream);
    if (flags & 1) freeHeapBlock(stream);
}
