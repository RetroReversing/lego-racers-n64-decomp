typedef struct { f32 x, y, z; } V;
typedef struct { f32 m[4][4]; } M;
typedef struct { char p[0xcc]; V right, up, forward; V x, pos; f32 scale; s32 c[4]; f32 halfWidth, halfHeight; } O;
extern M envMatrix;
static __inline__ f32 dot(V *a, V *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }

/* Builds the environment-map texture matrix from the camera basis: scales the right and up axes to the viewport and offsets the result to texture space (0.5). */
void buildEnvMatrix(O *cam) {
    f32 scaleX = 0.99f / (cam->halfWidth * cam->scale);
    f32 scaleY = 0.99f / (cam->halfHeight * cam->scale);
    M *m = &envMatrix;
    m->m[0][0] = cam->right.x * scaleX;
    m->m[0][1] = cam->up.x * scaleY;
    m->m[1][0] = cam->right.y * scaleX;
    m->m[1][1] = cam->up.y * scaleY;
    m->m[2][0] = cam->right.z * scaleX;
    m->m[2][1] = cam->up.z * scaleY;
    m->m[3][0] = -dot(&cam->right, &cam->pos) * scaleX + 0.5f;
    m->m[3][1] = -dot(&cam->up, &cam->pos) * scaleY + 0.5f;
}
