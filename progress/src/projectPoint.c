typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { f32 x, y, z; } V;
typedef struct { u8 p[0x11C]; VE *vt; u8 q[0x110]; f32 m[4][4]; s32 z[2]; s16 viewScale[4], viewOffset[4]; } Projector;

static __inline__ void scale3(V *a, f32 t) { a->x *= t; a->y *= t; a->z *= t; }

/* Transforms a point by the projector's 4x4 matrix, divides by w, applies the viewport scale
 * and offset, then scales the result by 1/4. The y axis is flipped. */
void projectPoint(Projector *proj, V *in, V *out) {
    f32 w;

    proj->vt[11].f((u8 *)proj + proj->vt[11].d);
    out->x = in->x * proj->m[0][0];
    out->y = -(in->x * proj->m[0][1]);
    out->z = in->x * proj->m[0][2];
    w = in->x * proj->m[0][3];
    out->x += in->y * proj->m[1][0];
    out->y -= in->y * proj->m[1][1];
    out->z += in->y * proj->m[1][2];
    w += in->y * proj->m[1][3];
    out->x += in->z * proj->m[2][0];
    out->y -= in->z * proj->m[2][1];
    out->z += in->z * proj->m[2][2];
    w += in->z * proj->m[2][3];
    out->x += proj->m[3][0];
    out->y -= proj->m[3][1];
    out->z += proj->m[3][2];
    w += proj->m[3][3];
    w = 1.0f / w;
    out->x = out->x * w * proj->viewScale[0] + proj->viewOffset[0];
    out->y = out->y * w * proj->viewScale[1] + proj->viewOffset[1];
    out->z = out->z * w * proj->viewScale[2] + proj->viewOffset[2];
    scale3(out, 0.25f);
}
