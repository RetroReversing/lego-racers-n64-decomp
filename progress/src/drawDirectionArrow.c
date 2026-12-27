#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { f32 x, y, z, u, v; u8 c[4]; } Vertex;
void clipTriangleToLimit(void*,void*,void*,void*);

/* Draws a two-triangle direction arrow at (screenX, screenY), rotated to (dirX, dirY) and scaled by the context's scale factors. */
void drawDirectionArrow(char *ctx, s32 screenX, s32 screenY, f32 dirX, f32 dirY) {
    Vertex verts[6];
    s32 i, savedFlag;

    verts[0].x = dirX * 4.95f;
    verts[0].y = dirY * 4.95f;
    verts[1].x = -(dirX * 3.45f) + dirY * 2.95f;
    verts[1].y = -(dirY * 3.45f) - dirX * 2.95f;
    verts[2].x = -(dirX * 3.45f) - dirY * 2.95f;
    verts[2].y = -(dirY * 3.45f) + dirX * 2.95f;
    verts[3].x = dirX * 4.0f;
    verts[3].y = dirY * 4.0f;
    verts[4].x = -(dirX * 2.5f) + dirY * 2.0f;
    verts[4].y = -(dirY * 2.5f) - dirX * 2.0f;
    verts[5].x = -(dirX * 2.5f) - dirY * 2.0f;
    verts[5].y = -(dirY * 2.5f) + dirX * 2.0f;
    for (i = 0; i < 6; i++) {
        verts[i].c[0] = 0;
        verts[i].c[1] = 0;
        verts[i].c[2] = 0;
        verts[i].c[3] = 255;
        verts[i].z = 0.0f;
        verts[i].u = 0.0f;
        verts[i].v = 0.0f;
        verts[i].x = screenX + F(f32, ctx, 0x104) * verts[i].x;
        verts[i].y = screenY + F(f32, ctx, 0x114) * verts[i].y;
    }
    /* The outer ring of the arrow is green. */
    verts[3].c[1] = 255;
    verts[4].c[1] = 255;
    verts[5].c[1] = 255;
    savedFlag = I(ctx, 0x118);
    I(ctx, 0x118) = 0;
    clipTriangleToLimit(ctx, &verts[1], &verts[0], &verts[2]);
    clipTriangleToLimit(ctx, &verts[4], &verts[3], &verts[5]);
    I(ctx, 0x118) = savedFlag;
}
