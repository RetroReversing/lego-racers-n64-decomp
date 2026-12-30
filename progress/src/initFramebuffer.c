typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { u32 pixelMask[4]; u8 p[6]; u16 bitsPerPixel; u8 *shownBuf; s32 z; u16 pitch; u16 flags; u16 x24; u16 width; u16 height; VE *vt; void *x30; s32 y; u8 *drawBuf; } S;
typedef struct { u8 p[0xC93C]; s32 v; } C;
extern s32 framebufMemRegion;
extern char D_8003ECB0[];
void pushMemRegion(s32); void popMemRegion(void); void *allocMemBlock(u32); void fatalError(char *, s32, s32, s32);
void osViBlack(s32); void osViSwapBuffer(void *); void memset(void *, s32, u32);
// Sets up a 16-bit RGBA5551 framebuffer pair of the given size, clears the shown buffer, and swaps it in for display.
void initFramebuffer(S *fb, void *buf, u16 w, u16 h, u32 bpp) {
    u32 bufSize;
    C *vi = buf;
    if (fb->flags & 1) fb->vt[15].f((u8 *)fb + fb->vt[15].d);
    fb->width = w; fb->flags = 1; fb->x30 = buf; fb->height = h; fb->drawBuf = 0; fb->pixelMask[0] = 0xF800; fb->pixelMask[1] = 0x7C0; fb->pixelMask[2] = 0x3E; fb->pitch = fb->width * bpp >> 3; fb->pixelMask[3] = 1; fb->bitsPerPixel = 0x10;
    bufSize = fb->pitch * fb->height;
    pushMemRegion(framebufMemRegion); fb->shownBuf = allocMemBlock(bufSize); popMemRegion(); if (!fb->shownBuf) fatalError(D_8003ECB0, 0, 0, 0);
    memset(fb->shownBuf, 0, bufSize); if (vi->v != 0) { osViBlack(0); vi->v = 0; }
    osViSwapBuffer(fb->shownBuf); pushMemRegion(framebufMemRegion); fb->drawBuf = allocMemBlock(bufSize); popMemRegion(); if (!fb->drawBuf) fatalError(D_8003ECB0, 0, 0, 0);
}
