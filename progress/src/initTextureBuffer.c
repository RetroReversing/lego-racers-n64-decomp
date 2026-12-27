typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[16]; } VT;
typedef struct { u32 maskRed, maskGreen, maskBlue, maskAlpha, unk10; u16 paletteMask, bitDepth; } Pf;
typedef struct { Pf pf; u8 *data; u8 p1c[4]; u16 pitch; u16 flags; u8 p24[2]; u16 width; u16 height; u8 p2a[2]; VT *vt; u8 p30[0x10]; u8 pal[4]; } Tex;
extern void *D_80087320;
extern char D_8003FB40[];
void initLookupTable(void *, Pf *);
void pushMemRegion(void *);
void *allocMemBlock(u32);
void popMemRegion(void);
void fatalError(const char *, s32, s32, s32);
/* Sets a texture's size and pixel format, copies its palette if it has one, and allocates its pixel buffer, freeing any previous buffer. */
void initTextureBuffer(Tex *tex, s32 reserved, Pf *format, u32 width, u32 height) {
    if (tex->flags & 1) {
        tex->vt->e[15].f((char *)tex + tex->vt->e[15].d);
    }
    tex->width = width;
    tex->height = height;
    tex->flags |= 1;
    tex->pf = *format;
    if (format->paletteMask != 0) {
        initLookupTable(tex->pal, format);
    }
    tex->pitch = (width * format->bitDepth + 7) >> 3;
    pushMemRegion(D_80087320);
    tex->data = allocMemBlock(tex->pitch * height);
    popMemRegion();
    if (tex->data == 0) {
        fatalError(D_8003FB40, 0, 0, 0);
    }
}
