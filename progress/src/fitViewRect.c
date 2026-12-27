/* Fits the view rect to the object's view angle and distance. Keeps r when its size ratio clears both minimums, otherwise grows it to a square around its centre. Sets the low three flag bits. */
typedef struct { s32 x, y, z, w; } W4;
typedef struct { f32 x0, y0, x1, y1; } FRect;
typedef struct { f32 x, y; } P2;
typedef struct { u8 pad00[4]; f32 angle; u8 pad08[4]; f32 distance; u8 pad10[0x1C]; s32 flags; u8 pad30[0xCC]; FRect rect; } ViewState;

float cosf32(float), sinf32(float); extern f32 D_80085E20, D_80085E24;

void fitViewRect(ViewState *view, FRect *r) {
    f32 a, w, h, t, k, p, q;
    P2 c;
    a = view->angle * 0.017453292f;
    w = r->x1 - r->x0;
    h = r->y1 - r->y0;
    view->flags |= 7;
    t = sinf32(a) / cosf32(a) * view->distance;
    k = 1.0f / t;
    p = w * k;
    q = h * k;
    if (p < D_80085E20 || q < D_80085E24) {
        f32 hw = w * 0.5f, hh = h * 0.5f, e = t * D_80085E20 * 0.5f;
        c.x = r->x0 + hw;
        c.y = r->y0 + hh;
        view->rect.x0 = c.x - e;
        view->rect.x1 = c.x + e;
        view->rect.y0 = c.y - e;
        view->rect.y1 = c.y + e;
    } else {
        *(W4 *)&view->rect = *(W4 *)r;
    }
}
