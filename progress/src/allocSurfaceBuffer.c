void pushMemRegion(s32);
void popMemRegion(void);
void *allocMemBlock(u32);
void fatalError(char *, s32, s32, s32);

typedef struct { s16 offset; s16 index; void *(*fn)(); } VTableEntry;
typedef struct { s32 raw[5]; u16 paletteCount; u16 bitsPerPixel; } ImageHeader;
typedef struct {
    ImageHeader hdr;
    void *buf;
    u8 pad0[4];
    u16 pitch;
    u16 flags;
    u8 pad1[2];
    u16 width;
    u16 height;
    u8 pad2[2];
    VTableEntry *vt;
    u8 pad3[0x10];
    u8 aux[4];
} Surface;

extern s32 gAux2MemRegion;
extern char D_8003D9A0[];
void initColorTable(void *, ImageHeader *);

#define SURF_ALLOCATED 1

/* Allocates the pixel buffer for a width x height surface, freeing any previous buffer first. */
void allocSurfaceBuffer(Surface *s, s32 reserved, ImageHeader *h, s32 w, s32 ht) {
    if (s->flags & SURF_ALLOCATED) {
        s->vt[15].fn((u8 *)s + s->vt[15].offset);
    }
    s->width = w;
    s->height = ht;
    s->flags |= SURF_ALLOCATED;
    s->hdr = *h;
    if (h->paletteCount != 0) {
        initColorTable(s->aux, h);
    }
    s->pitch = (u32)(w * h->bitsPerPixel + 7) >> 3;
    pushMemRegion(gAux2MemRegion);
    s->buf = allocMemBlock(s->pitch * ht);
    popMemRegion();
    if (s->buf == 0) {
        fatalError(D_8003D9A0, 0, 0, 0);
    }
}
