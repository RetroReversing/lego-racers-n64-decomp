typedef struct { s32 x0, y0, x1, y1; } ScissorRect;
typedef struct { u8 pad0[0x10C]; ScissorRect scissor; } RdpState;
typedef struct { u8 pad0[0x26]; u16 width; u16 height; } SceneView;
typedef struct { s32 w0, w1; } Gfx;
typedef struct { u8 data[0x18]; } GfxBuffer;
typedef struct { u8 pad0[8]; RdpState *rdp; u8 pad1[0x1F8]; GfxBuffer bufs[10]; u8 pad2[0x14]; s32 bufIndex; SceneView *view; } GfxState;
s32 reserveGfxSpace(void *, Gfx **, s32); void commitGfxSpace(void *, s32);

/* Emits a set-scissor command for the view size unless the RDP scissor rectangle already matches it. */
void emitScissorIfChanged(GfxState *s) {
    ScissorRect r;
    Gfx *g;
    s32 ok;

    r = ((RdpState *)s->rdp)->scissor;
    ok = 0;
    if (r.x0 == 0 && r.y0 == 0 && r.x1 == s->view->width)
        ok = r.y1 == s->view->height;
    if (!ok) {
        if (reserveGfxSpace(&s->bufs[s->bufIndex], &g, 10)) {
            u32 w, h;
            Gfx *first = g;
            first->w0 = 0xED000000;
            {
                SceneView *view = s->view;
                w = view->width;
                g = first + 1;
                h = view->height;
            }
            first->w1 = (((s32)((f32)w * 4.0f) & 0xFFF) << 12) | ((s32)((f32)h * 4.0f) & 0xFFF);
            commitGfxSpace(&s->bufs[s->bufIndex], g - first);
        }
    }
}
