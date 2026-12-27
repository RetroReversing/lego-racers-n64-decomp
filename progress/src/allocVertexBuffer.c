typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VtblEntry;
typedef struct { VtblEntry e[60]; } VtblSlots;
typedef struct { f32 x, y, z; } Vertex;
typedef struct { u16 count; Vertex *vertices; VtblSlots *vt; } VertexBuffer;
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32);
extern char D_8003DDD0[];

/* Releases the old vertices through vtable slot 4 if there are any, then allocates a new block for count vertices and fatals if that fails. */
void allocVertexBuffer(VertexBuffer *buf, s32 count) {
    if (buf->count != 0) {
        buf->vt->e[4].f((char *)buf + buf->vt->e[4].d);
    }
    buf->count = count;
    buf->vertices = allocMemBlock(buf->count * sizeof(Vertex));
    if (buf->vertices == 0) fatalError(D_8003DDD0, 0, 0, 0);
}
