void freeMemBlock(void *);
typedef struct { void *buffer; s32 size; } SizedBuffer;

/* Frees the buffer if one is set, then clears its recorded size. */
void freeSizedBuffer(SizedBuffer *sb) {
    if (sb->buffer != 0) {
        freeMemBlock(sb->buffer);
        sb->buffer = 0;
    }
    sb->size = 0;
}
