typedef struct { f32 x, y; } V2; typedef struct { char p[0x12]; u8 x12, x13; char q[0x1c]; char *x30; s32 x34; } O; extern s32 D_800CB8E8[], D_800CB8F4[];
#define FX(f) ((s32)((f) * 65536.0f))
#define UP(i) (((i) + 0xFFFF) & 0xFFFF0000)
#define SMALL(d) ((d) < 0.001f && (d) > -0.001f)
/* Fills a triangle into a 4-bit-per-pixel row buffer, scanline by scanline, stepping both edges in 16.16 fixed point. x13 holds the fill colour nibble. */
void fillTriangle4bpp(O *o, V2 **v) {
    V2 *leftFrom, *leftTo, *rightFrom, *rightTo;
    s32 leftIdx, rightIdx, top, lastEdge, rightSide, xLeft, xRight, dxLeft, dxRight, yFix, yEnd;
    f32 dy, t;
    char *row;
    s32 q;
    u8 loNib, bothNib;
    top = 2;
    if (v[0]->y < v[1]->y) {
        if (v[0]->y < v[2]->y) top = 0;
    } else if (v[1]->y < v[2]->y) top = 1;
    lastEdge = 0;
    leftFrom = v[top];
    leftTo = v[leftIdx = D_800CB8F4[top]];
    leftTo = v[leftIdx];
    rightIdx = D_800CB8E8[top];
    rightFrom = leftFrom;
    rightTo = v[rightIdx];
    xLeft = FX(leftFrom->x);
    xRight = xLeft;
    dy = leftTo->y - leftFrom->y;
    if (SMALL(dy)) {
        leftIdx = D_800CB8F4[leftIdx];
        leftFrom = leftTo;
        leftTo = v[leftIdx];
        dy = leftTo->y - leftFrom->y;
        if (SMALL(dy)) return;
        xLeft = FX(leftFrom->x);
        lastEdge = 1;
    }
    yFix = UP(FX(leftFrom->y));
    row = (yFix >> 16) * o->x34 + o->x30;
    t = (leftTo->x - leftFrom->x) / dy;
    dxLeft = FX(t);
    dy = rightTo->y - rightFrom->y;
    if (SMALL(dy)) {
        rightIdx = D_800CB8E8[rightIdx];
        rightFrom = rightTo;
        rightTo = v[rightIdx];
        dy = rightTo->y - rightFrom->y;
        if (SMALL(dy)) return;
        xRight = FX(rightFrom->x);
        lastEdge = 1;
    }
    t = (rightTo->x - rightFrom->x) / dy;
    dxRight = FX(t);
    {
        s32 c = o->x13 & 0xF;
        bothNib = c | (c << 4);
        loNib = c;
    }
    if (leftTo->y > rightTo->y) {
        rightSide = 1;
        q = FX(rightTo->y);
        yEnd = UP(q);
    } else {
        rightSide = 0;
        q = FX(leftTo->y);
        yEnd = UP(q);
    }
    while (1) {
        if (yFix >= yEnd) {
            if (lastEdge) break;
            if (rightSide) {
                rightIdx = D_800CB8E8[rightIdx];
                rightFrom = rightTo;
                rightTo = v[rightIdx];
                dy = rightTo->y - rightFrom->y;
                if (SMALL(dy)) break;
                q = FX(rightTo->y);
                yEnd = UP(q);
                xRight = FX(rightFrom->x);
                dxRight = FX((rightTo->x - rightFrom->x) / dy);
            } else {
                leftIdx = D_800CB8F4[leftIdx];
                leftFrom = leftTo;
                leftTo = v[leftIdx];
                dy = leftTo->y - leftFrom->y;
                if (SMALL(dy)) break;
                q = FX(leftTo->y);
                yEnd = UP(q);
                xLeft = FX(leftFrom->x);
                dxLeft = FX((leftTo->x - leftFrom->x) / dy);
            }
            if (yFix >= yEnd) break;
            lastEdge = 1;
        }
        {
            s32 x0 = (xLeft + 0xFFFF) >> 16, span = ((xRight + 0xFFFF) >> 16) - x0;
            u8 *dst = (u8 *)row + (x0 >> 1), *end;
            if (x0 & 1) {
                *dst |= loNib;
                dst++;
                span--;
            }
            end = dst + (span >> 1);
            while (dst < end) *dst++ = bothNib;
            if (span & 1) *dst |= loNib << 4;
        }
        yFix += 0x10000;
        xLeft += dxLeft;
        xRight += dxRight;
        row += o->x34;
    }
}
