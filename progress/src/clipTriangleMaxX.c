typedef struct { char p[0x130]; f32 minX; char p2[4]; f32 maxX; } ClipState;
typedef struct { char c[4]; } Color4;
typedef struct { f32 x, y, z, u, v; Color4 c; } Vert;
void drawClippedTriangle(void*,void*,void*,void*);

/* Clips triangle va, vb, vc against x = clip->maxX: drops the part right of the boundary and draws the rest as one or two triangles. */
void clipTriangleMaxX(ClipState *clip, Vert *va, Vert *vb, Vert *vc) {
    Vert cut1, cut2;
    if (vb->x > clip->maxX) {
        if (va->x > clip->maxX) {
            if (vc->x > clip->maxX) return;
        } else { Vert *tmp = va; va = vb; vb = vc; vc = tmp; }
    } else if (vc->x > clip->maxX) { Vert *tmp = vc; vc = vb; vb = va; va = tmp; }
    if (va->x > clip->maxX) {
        f32 ratio;
        cut2.c = cut1.c = va->c;
        cut2.z = cut1.z = 0.0f;
        cut2.x = cut1.x = clip->maxX;
        ratio = (vc->x - clip->maxX) / (vc->x - va->x);
        cut1.y = vc->y + ratio * (va->y - vc->y);
        cut1.u = vc->u + ratio * (va->u - vc->u);
        cut1.v = vc->v + ratio * (va->v - vc->v);
        if (vb->x > clip->maxX) {
            ratio = (vc->x - clip->maxX) / (vc->x - vb->x);
            cut2.y = vc->y + ratio * (vb->y - vc->y);
            cut2.u = vc->u + ratio * (vb->u - vc->u);
            cut2.v = vc->v + ratio * (vb->v - vc->v);
        } else {
            ratio = (vb->x - clip->maxX) / (vb->x - va->x);
            cut2.y = vb->y + ratio * (va->y - vb->y);
            cut2.u = vb->u + ratio * (va->u - vb->u);
            cut2.v = vb->v + ratio * (va->v - vb->v);
            drawClippedTriangle(clip, vc, &cut2, vb);
        }
        drawClippedTriangle(clip, &cut1, &cut2, vc);
    } else {
        drawClippedTriangle(clip, va, vb, vc);
    }
}
