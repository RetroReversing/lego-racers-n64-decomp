typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE;
typedef struct { VE e[31]; } VT;
typedef struct { u8 r, g, b, a; } C4;
typedef struct { s32 x0, y0, x1, y1; } Rc;
typedef struct { u8 pad[0x46]; C4 col; } M;
typedef struct { u8 pad[0x12C]; VT *vt; } R;
typedef struct { u8 pad[0x44]; u32 fl; u8 p2[0xC]; C4 col; M *m; } O;

/* Draws a rect (x, y, w, h) through the renderer's draw method (vtable slot 30).
 * If the tint flag (0x100) is set, the object's colour is applied to the rect and reset to white after. */
void drawTintedRect(O *obj, R *renderer, s32 x, s32 y, s32 w, s32 h) {
    C4 white;
    Rc rc;

    rc.x0 = x;
    rc.y0 = y;
    rc.x1 = x + w;
    rc.y1 = y + h;
    if (obj->fl & 0x100) obj->m->col = obj->col;
    renderer->vt->e[30].f((char *)renderer + renderer->vt->e[30].d, obj->m, 0, &rc, 0);
    if (obj->fl & 0x100) {
        white.r = 0xFF;
        white.g = 0xFF;
        white.b = 0xFF;
        white.a = 0xFF;
        obj->m->col = white;
    }
}
