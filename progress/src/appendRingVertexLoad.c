typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))
typedef struct { u32 w0, w1; } G; typedef struct { char p[0x14]; s16 *base; s32 z; u32 len; } R; u32 osVirtualToPhysical(void *);
#define EMIT_VTX(dl, byteLen, dstOff, srcPtr) { G *q = (G *)(dl); q->w0 = 0x04000000 | (((byteLen) & 0xfff) << 12) | ((dstOff) & 0xfff); q->w1 = osVirtualToPhysical(srcPtr); }
G *appendRingVertexLoad(R *ring, s16 *src, s32 dstOffset, s32 count, G *dl) {
    /* Appends vertex-load commands for count vertices read from the ring buffer at src; a read that runs past the end of the ring is split into two commands. */
    G *g = dl;
    s32 head, tail;
    s16 *end, *ringEnd;
    ringEnd = &ring->base[ring->len];
    if (src < ring->base) src += ring->len;
    end = src + count;
    if (end > ringEnd) {
        tail = end - ringEnd;
        head = ringEnd - src;
        EMIT_VTX(g++, head << 1, dstOffset, src)
        EMIT_VTX(g++, tail << 1, dstOffset + (head << 1), ring->base)
    } else {
        EMIT_VTX(g++, count << 1, dstOffset, src)
    }
    return g;
}
