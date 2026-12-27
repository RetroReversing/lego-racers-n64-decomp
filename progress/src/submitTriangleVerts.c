typedef struct { s16 delta; s16 index; s32 (*fn)(); } VTableSlot;
typedef struct { s32 x, y, z; } Vec3;
typedef struct { Vec3 pos; s32 w; } Vec4;
typedef struct { s32 header[4]; VTableSlot *vtable; } Device;
typedef struct { s32 useTriangles; Device *dev; } Renderer;
typedef struct { s32 pad[8]; Vec3 vert0, vert1, vert2; } Scene;
static __inline__ void copyVec3(Vec3 *dst, Vec3 *src) { *dst = *src; }
/* Copies the three scene vertices into homogeneous slots and hands them to the device: a triangle when useTriangles is set, otherwise just the first vertex. */
void submitTriangleVerts(Renderer *r, Scene *s) {
    Vec4 v0, v1, v2;
    copyVec3(&v0.pos, &s->vert0);
    copyVec3(&v1.pos, &s->vert1);
    copyVec3(&v2.pos, &s->vert2);
    if (r->useTriangles) {
        r->dev->vtable[3].fn((char *)r->dev + r->dev->vtable[3].delta, &v0, &v1, &v2);
    } else {
        Device *d = r->dev;
        d->vtable[7].fn((char *)d + d->vtable[7].delta, &v0);
    }
}
