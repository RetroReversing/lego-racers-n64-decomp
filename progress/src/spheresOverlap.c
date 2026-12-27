typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[2]; } VT;
typedef struct { f32 x, y, z, radius; u8 pad[0x14]; VT *vt; } E;

/* Tests whether two bounding spheres overlap. Negative radii are refreshed first through vtable slot 1.
   A distance of 1e37 marks an invalid sphere and never overlaps. */
s32 spheresOverlap(E *sphereA, E *sphereB) {
    f32 dx, dy, dz, d;
    if (sphereA->radius < 0.0f) sphereA->vt->e[1].f((char *)sphereA + sphereA->vt->e[1].d);
    if (sphereB->radius < 0.0f) sphereB->vt->e[1].f((char *)sphereB + sphereB->vt->e[1].d);
    dx = sphereB->x - sphereA->x;
    dx = dx * dx;
    dy = sphereB->y - sphereA->y;
    dy = dy * dy;
    dz = sphereB->z - sphereA->z;
    dz = dz * dz;
    d = dx + dy + dz;
    if (d == 1e37f) return 0;
    return d < (sphereA->radius + sphereB->radius) * (sphereA->radius + sphereB->radius);
}
