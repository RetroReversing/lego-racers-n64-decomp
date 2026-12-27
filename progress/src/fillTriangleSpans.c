typedef struct { f32 x, y; } V2;
typedef struct { u8 pad[0x12]; u8 unk12; u8 fillColor; char pad2[0x1c]; char *rowBase; s32 rowStride; } RasterTarget;
extern s32 D_800CB8E8[], D_800CB8F4[];
#define FX(f) ((s32)((f) * 65536.0f))
#define UP(i) (((i) + 0xFFFF) & 0xFFFF0000)
#define SMALL(d) ((d) < 0.001f && (d) > -0.001f)

/* Fills a triangle given by three screen-space vertices, one row of pixels at a time.
 * The left and right edges walk the vertex loops D_800CB8F4 / D_800CB8E8 in 16.16 fixed point. */
void fillTriangleSpans(RasterTarget *target, V2 **verts) {
    V2 *leftA, *leftB, *rightA, *rightB;
    s32 leftIdx, rightIdx, i, last, right, xl, xr, dxl, dxr, y, ye;
    f32 dy, t;
    char *row;
    s32 q;
    u8 col;

    if ((verts[1]->x - verts[2]->x) * (verts[0]->y - verts[2]->y) - (verts[0]->x - verts[2]->x) * (verts[1]->y - verts[2]->y) >= 0.0f) return;
    i = 2;
    if (verts[0]->y < verts[1]->y) { if (verts[0]->y < verts[2]->y) i = 0; } else if (verts[1]->y < verts[2]->y) i = 1;
    last = 0;
    leftA = verts[i];
    leftB = verts[leftIdx = D_800CB8F4[i]];
    leftB = verts[leftIdx];
    rightIdx = D_800CB8E8[i];
    rightA = leftA;
    rightB = verts[rightIdx];
    xl = FX(leftA->x);
    xr = xl;
    dy = leftB->y - leftA->y;
    if (SMALL(dy)) { leftIdx = D_800CB8F4[leftIdx]; leftA = leftB; leftB = verts[leftIdx]; dy = leftB->y - leftA->y; if (SMALL(dy)) return; xl = FX(leftA->x); last = 1; }
    y = UP(FX(leftA->y));
    row = (y >> 16) * target->rowStride + target->rowBase;
    t = (leftB->x - leftA->x) / dy;
    dxl = FX(t);
    dy = rightB->y - rightA->y;
    if (SMALL(dy)) { rightIdx = D_800CB8E8[rightIdx]; rightA = rightB; rightB = verts[rightIdx]; dy = rightB->y - rightA->y; if (SMALL(dy)) return; xr = FX(rightA->x); last = 1; }
    t = (rightB->x - rightA->x) / dy;
    dxr = FX(t);
    col = target->fillColor;
    if (leftB->y > rightB->y) { right = 1; q = FX(rightB->y); ye = UP(q); } else { right = 0; q = FX(leftB->y); ye = UP(q); }
    while (1) {
        if (y >= ye) {
            if (last) break;
            if (right) {
                rightIdx = D_800CB8E8[rightIdx]; rightA = rightB; rightB = verts[rightIdx]; dy = rightB->y - rightA->y;
                if (SMALL(dy)) break;
                q = FX(rightB->y); ye = UP(q); xr = FX(rightA->x); dxr = FX((rightB->x - rightA->x) / dy);
            } else {
                leftIdx = D_800CB8F4[leftIdx]; leftA = leftB; leftB = verts[leftIdx]; dy = leftB->y - leftA->y;
                if (SMALL(dy)) break;
                q = FX(leftB->y); ye = UP(q); xl = FX(leftA->x); dxl = FX((leftB->x - leftA->x) / dy);
            }
            if (y >= ye) break;
            last = 1;
        }
        {
            u8 *p = (u8 *)row + ((xl + 0xFFFF) >> 16), *e = (u8 *)row + ((xr + 0xFFFF) >> 16);
            while (p < e) *p++ = col;
        }
        y += 0x10000; xl += dxl; xr += dxr; row += target->rowStride;
    }
}
