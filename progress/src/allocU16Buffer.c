void freeBufferIfSet(void *);
void pushMemRegion(s32);
void *allocMemBlock(u32);
void popMemRegion(void);
void fatalError(const char *, s32, s32, s32);
extern char D_800CD420[];
extern s32 D_80126FA0;
typedef struct { u16 *data; s32 count; } U16Buffer;

/* Frees any buffer already held, then allocates a new buffer of count u16 values from the memory region. Fatal if the allocation fails. */
s32 allocU16Buffer(U16Buffer *buf, s32 count) {
    freeBufferIfSet(buf);
    buf->count = count;
    pushMemRegion(D_80126FA0);
    buf->data = allocMemBlock(buf->count * 2);
    popMemRegion();
    if (buf->data == 0) fatalError(D_800CD420, 0, 0, 0);
    return 1;
}
