typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
void pushMemRegion(s32);
void popMemRegion(void);
void *allocMemBlock(u32);
void fatalError(char *, s32, s32, s32);
typedef struct { u8 p[0x26]; u16 w; u16 h; } SrcImage;
typedef struct { u8 p[0x16]; u16 x16; void *buf; u8 z[4]; u16 pitch; u16 x22; u8 q[2]; u16 w; u16 h; u8 r[6]; SrcImage *t; } ImageBuffer;
extern s32 gWorkMemRegion; extern char D_8003FE20[];
/* Sets up a 16-bit-per-pixel buffer sized from the source image, allocates its pixel memory from a memory region, and stops on failure. */
void initImageBuffer(ImageBuffer *buf, s32 reserved, SrcImage *src) {
    s32 bytes;
    buf->x22 = 1;
    buf->w = src->w;
    buf->pitch = buf->w * 2;
    buf->h = src->h;
    buf->t = src;
    bytes = buf->pitch * buf->h;
    buf->x16 = 16;
    pushMemRegion(gWorkMemRegion);
    buf->buf = allocMemBlock(bytes);
    popMemRegion();
    if (buf->buf == 0) fatalError(D_8003FE20, 0, 0, 0);
}
