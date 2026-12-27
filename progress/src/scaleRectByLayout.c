#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))

/* Scales an (x, y, w, h) rect from src into dst: x and w by the layout's x scale (offset 0x40), y and h by its y scale (offset 0x44). */
void scaleRectByLayout(void *layout, s32 *src, s32 *dst) {
    dst[1] = src[1] * F(f32, layout, 0x44);
    dst[0] = src[0] * F(f32, layout, 0x40);
    dst[2] = src[2] * F(f32, layout, 0x40);
    dst[3] = src[3] * F(f32, layout, 0x44);
}
