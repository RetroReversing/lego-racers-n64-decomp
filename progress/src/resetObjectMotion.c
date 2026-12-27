extern f32 D_800CAB10;
typedef struct { u8 pad[0x20]; s32 a, b; u8 c; u8 p[7]; s32 d, e, f, g, h, i; f32 x; s32 j, k, l, m; f32 y; s32 n; } ObjectMotion;

/* Clears the motion counters of an object and sets its two float values to the default D_800CAB10. */
void resetObjectMotion(ObjectMotion *motion) {
    f32 defaultValue = D_800CAB10;
    motion->a = 0; motion->b = 0; motion->d = 0; motion->e = 0; motion->c = 0; motion->g = 0; motion->h = 0; motion->i = 0;
    motion->j = 0; motion->k = 0; motion->l = 0; motion->m = 0; motion->n = 0; motion->f = 0;
    motion->x = defaultValue; motion->y = defaultValue;
}
