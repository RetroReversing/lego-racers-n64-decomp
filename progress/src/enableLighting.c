typedef struct { u32 w0, w1; } Gfx;
typedef struct { u8 b[0x18]; } L;
typedef struct { u8 pad[0x204]; L l[4]; u8 p2[0x308 - 0x204 - 4 * 0x18]; s32 cur; u8 p3[0x19F8 - 0x30C]; s32 a; s32 b; } O;
s32 reserveGfxSpace(L *, Gfx **, s32);
void commitGfxSpace(L *, s32);
/* Reserves room in the current display list and writes a geometry-mode command that turns lighting on. */
void enableLighting(O *o) {
    Gfx *gfx;
    Gfx *start;
    if (reserveGfxSpace(&o->l[o->cur], &gfx, 20)) {
        o->a = 1;
        o->b = 0;
        start = gfx;
        gfx->w0 = 0xD9FFFFFF;
        gfx->w1 = 0x20000;
        gfx++;
        commitGfxSpace(&o->l[o->cur], gfx - start);
    }
}
