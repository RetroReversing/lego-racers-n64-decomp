typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
void *allocMemBlock(u32); void fatalError(char *, s32, s32, s32);
void pushMemRegion(s32); void popMemRegion(void);
typedef struct { s32 a, b, c, d, e; u16 f, g; } PixelMask;
typedef struct { u8 p[0x2C]; s32 n; PixelMask *t; } PixelMaskTable;
extern s32 D_80085EA0; extern char D_8003F148[];
static __inline__ void clearPixelMask(PixelMask *t) { t->a = 0; t->b = 0; t->c = 0; t->d = 0; t->e = 0; t->f = 0; t->g = 0; }
static __inline__ PixelMask *allocPixelMasks(s32 n) { PixelMask *b = allocMemBlock(n * sizeof(PixelMask)), *p = b; s32 i = n - 1; if (i >= 0) { do { clearPixelMask(p); p++; i--; } while (i != -1); } return b; }
#define Z(k,A,B,C,D,E,F,G) mt->t[k].a = A; mt->t[k].b = B; mt->t[k].c = C; mt->t[k].d = D; mt->t[k].e = E; mt->t[k].f = F; mt->t[k].g = G;

/* Allocates the nine-entry pixel mask table and fills each entry with its channel masks and shifts. */
void initPixelMaskTable(PixelMaskTable *mt) {
    mt->n = 9; pushMemRegion(D_80085EA0); mt->t = allocPixelMasks(mt->n); popMemRegion(); if (!mt->t) fatalError(D_8003F148, 0, 0, 0);
    Z(0,0,0,0,0,0xF,0,4) Z(1,0,0,0,0,0xFF,0,8) Z(2,0,0,0,1,0xE,0,4) Z(3,0,0,0,0xF,0xF0,0,8) Z(4,0,0,0,0xFF,0xFF00,0,0x10) Z(5,0xF800,0x7C0,0x3E,1,0,0,0x10) Z(6,0xFF000000,0xFF0000,0xFF00,0xFF,0,0,0x20) Z(7,0,0,0,0,0,0xF,4) Z(8,0,0,0,0,0,0xFF,8)
}
