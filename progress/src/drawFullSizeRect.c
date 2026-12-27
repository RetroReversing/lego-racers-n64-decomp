typedef struct { s32 x, y, w, h; } Rc;
void drawTiledImage(void *, s32, s32, s32, s32, Rc *, s32);
typedef struct { u8 pad[0x30]; s32 w, h; } O;
/* Draws with a rect that starts at the origin and spans the object's full width and height. */ void drawFullSizeRect(O *o, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    Rc rect;
    rect.x = 0; rect.y = 0; rect.w = o->w; rect.h = o->h;
    drawTiledImage(o, a1, a2, a3, a4, &rect, a5);
}
