typedef struct { s16 d; s16 i; void *(*f)(); } VEntry;
typedef struct { u8 p[0x26]; u16 texWidth, texHeight; } TexInfo;
typedef struct { TexInfo *info; } Source;
typedef struct { u8 p[0x4C]; f32 tileHeight, tileWidth; void *texData; u16 texTileWidth, tileCount; } TileQuad;
extern u8 D_80085F00[], D_80086100[], D_80086500[], D_80086B00[];
extern char D_8003F550[];
void setObjectSize(TileQuad *, Source *, f32, f32, f32);

/* Sets up a tiled quad: picks the tile data and per-row tile count from the texture width, and sizes each tile. */
void setupTileGrid(TileQuad *quad, Source *source, f32 width, f32 height, f32 depth) {
    s32 n, k;
    TexInfo *tex;
    setObjectSize(quad, source, width, height, depth);
    tex = source->info;
    {
        u32 w = tex->texWidth;
        switch (w) {
        case 0x20: case 0x40: n = 1; quad->texData = D_80085F00; quad->texTileWidth = w; break;
        case 0x60: n = 3; quad->texData = D_80086500; quad->texTileWidth = 0x20; break;
        case 0x80: n = 2; quad->texData = D_80086100; quad->texTileWidth = 0x40; break;
        case 0xC0: n = 3; quad->texData = D_80086500; quad->texTileWidth = 0x40; break;
        case 0x100: n = 4; quad->texData = D_80086B00; quad->texTileWidth = 0x40; break;
        default: fatalError(D_8003F550, 0, 0, 0); break;
        }
    }
    if (tex->texHeight & 0x1F) fatalError(D_8003F550, 0, 0, 0);
    k = tex->texHeight >> 5;
    quad->tileWidth = width / n;
    quad->tileHeight = height / k;
    quad->tileCount = k * n;
}
