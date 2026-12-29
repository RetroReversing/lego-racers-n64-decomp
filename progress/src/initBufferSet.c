typedef struct { s16 baseOffset; s16 id; s32 (*fn)(void *, ...); } VtEntry;
typedef struct { VtEntry ops[5]; } VTable;
typedef struct { void *slots; u8 *data; u8 *cur; s32 count; u32 size; u8 pad0[4]; u8 active; u8 pad1[3]; VTable *vt; } BufferSet;
void pushMemRegion(s32);
void *allocMemBlock(u32);
void popMemRegion(void);
void fatalError(const char *, s32, s32, s32);
void *memset(void *, int, unsigned);
extern char gEmptyString[];
extern s32 bufferMemRegion;
/* Allocates the buffer set: count 4-byte slots and size data bytes, both from bufferMemRegion. Releases any previous buffers first. Returns 0 when no buffer region is set. */
s32 initBufferSet(BufferSet *o, s32 count, u32 size) {
    if (o->active) o->vt->ops[4].fn((char *)o + o->vt->ops[4].baseOffset);
    o->count = count;
    o->size = size;
    if (bufferMemRegion == -1) return 0;
    pushMemRegion(bufferMemRegion);
    o->slots = allocMemBlock(count * 4);
    o->data = allocMemBlock(size);
    popMemRegion();
    if (o->slots == 0 || o->data == 0) fatalError(gEmptyString, 0, 0, 0);
    memset(o->slots, 0, count * 4);
    memset(o->data, 0, size);
    o->active = 1;
    o->cur = o->data;
    return 1;
}
