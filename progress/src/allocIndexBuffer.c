void pushMemRegion(s32);
void *allocMemBlock(u32);
void popMemRegion(void);
void fatalError(const char *, s32, s32, s32);
extern char D_8003EE00[];
extern s32 D_80085E60;
typedef struct { s32 unused; void *items; u8 pad[0x24]; s32 count; } IndexBuffer;
/* Allocates the buffer's 4-byte item array in the region at D_80085E60; halts if the allocation fails. */
void allocIndexBuffer(IndexBuffer *buffer) {
    pushMemRegion(D_80085E60);
    buffer->items = allocMemBlock(buffer->count * 4);
    popMemRegion();
    if (buffer->items == 0) fatalError(D_8003EE00, 0, 0, 0);
}
