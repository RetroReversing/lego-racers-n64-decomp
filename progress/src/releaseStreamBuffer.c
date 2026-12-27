void freeMemBlock(void *);
s32 clearStreamState(void *);
typedef struct { char pad[0x20]; void *buffer; } StreamObj;

/* Frees the stream's buffer at 0x20 if one is set, then clears the stream state. */
void releaseStreamBuffer(StreamObj *stream) {
    void *buffer = stream->buffer;
    if (buffer != NULL) {
        freeMemBlock(buffer);
    }
    clearStreamState(stream);
}
