typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;

void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);

typedef struct { u8 b[4]; } Col; typedef struct { u8 b[8]; } B8; typedef struct { s32 w[6]; } W6; typedef struct { s32 w[5]; u16 a, b; } L6; typedef struct { char p[0x40]; s32 x40, x44; s32 z; W6 m; char q[0x38]; Col col; char r[0x50c]; VT *v; } R; typedef struct { s32 fl; char p[0x128]; VT *v; } O; typedef struct { char p[8]; char x8[0x18]; O *o; Col col; char q[8]; s32 x30, x34, x38; u16 fl; u8 x3e[8]; } T; typedef struct { B8 b; u8 z; } S9; extern R D_80083738, D_80082860; extern Col D_8003DC80; void layoutTileGrid(T *);

/* Draws a tile: picks a renderer, copies its viewport and key, lays out the tile grid, then emits the draw calls. */
void drawTileGrid(T *tile) {
    S9 key; L6 view; R *renderer;
    view.w[0] = 0; view.w[1] = 0; view.w[2] = 0; view.w[3] = 0; view.w[4] = 0; view.a = 0; view.b = 0;
    key.b = *(B8 *)tile->x3e; key.z = 0;
    if (tile->fl & 0x10) renderer = &D_80083738; else renderer = &D_80082860;
    VC(renderer, v, 3), &key);
    *(W6 *)&view = renderer->m;
    VC(tile->o, v, 4), &view, tile->x8, tile->fl & 0x20);
    tile->x30 = renderer->x40; tile->x34 = renderer->x44;
    layoutTileGrid(tile);
    if (tile->fl & 0x20) {
        if (tile->o->fl & 0x200) renderer->col = D_8003DC80; else renderer->col = tile->col;
        VC(renderer, v, 7), tile, tile->fl & 4, &tile->col);
    } else VC(renderer, v, 7), tile, tile->fl & 4, 0);
    VC(renderer, v, 4));
}
