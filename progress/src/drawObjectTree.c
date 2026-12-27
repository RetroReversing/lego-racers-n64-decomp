typedef struct { s16 d, i; s32 (*f)(); } VE; typedef struct { char p[0x12c]; VE *vt; } G; typedef struct { char p[0x11c]; VE *vt; } M; typedef struct N { char p[0x18]; struct N *x18; VE *vt; } N; typedef struct { char p[0x40]; N *x40; s32 x44; char q[0x14]; u32 x5c; M *x60[8]; s32 x80; u32 x84; s32 x88[4]; char x98[4]; } O;
/* Draws an object: picks its material for slot k, sets up the renderer and draws each child node in two passes (pre-draw, then draw). */
void drawObjectTree(O *obj, G *gfx, u32 k) {
    u32 i; N *node;
    if (obj->x5c) {
        if (k >= obj->x5c) k = obj->x5c - 1;
        if (obj->x44 & 0x10) { M *material = obj->x60[k]; material->vt[4].f((char *)material + material->vt[4].d, obj->x98); }
        gfx->vt[9].f((char *)gfx + gfx->vt[9].d, obj->x60[k]);
        gfx->vt[24].f((char *)gfx + gfx->vt[24].d);
        gfx->vt[59].f((char *)gfx + gfx->vt[59].d, 4);
    }
    gfx->vt[11].f((char *)gfx + gfx->vt[11].d);
    if (obj->x80 || obj->x84) {
        if (obj->x80) gfx->vt[12].f((char *)gfx + gfx->vt[12].d, obj->x80);
        for (i = 0; i < obj->x84; i++) gfx->vt[13].f((char *)gfx + gfx->vt[13].d, obj->x88[i]);
    }
    node = obj->x40;
    while (1) { if (node == 0) break; node->vt[3].f((char *)node + node->vt[3].d, gfx); node = node->x18; }
    node = obj->x40;
    while (1) { if (node == 0) break; node->vt[4].f((char *)node + node->vt[4].d, gfx); node = node->x18; }
}
