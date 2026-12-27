typedef struct { f32 x, y, z; } V;
static __inline__ void vecSub(V *o, V *a, V *b) { o->x = a->x - b->x; o->y = a->y - b->y; o->z = a->z - b->z; }
static __inline__ void vecAdd(V *o, V *a, V *b) { o->x = a->x + b->x; o->y = a->y + b->y; o->z = a->z + b->z; }
static __inline__ void vecScale(V *o, V *a, f32 t) { o->x = a->x * t; o->y = a->y * t; o->z = a->z * t; }

/* Interpolates from position a to b by t into outPos, and each of the four colour bytes from c0 to c1 into outColor. */
void lerpPosAndColor(void *unused, V *a, V *b, u8 *c0, u8 *c1, f32 t, V *outPos, u8 *outColor) {
    V d;
    vecSub(outPos, b, a);
    vecScale(&d, outPos, t);
    vecAdd(outPos, a, &d);
    outColor[0] = c0[0] + (s32)(t * (c1[0] - c0[0]));
    outColor[1] = c0[1] + (s32)(t * (c1[1] - c0[1]));
    outColor[2] = c0[2] + (s32)(t * (c1[2] - c0[2]));
    outColor[3] = c0[3] + (s32)(t * (c1[3] - c0[3]));
}
