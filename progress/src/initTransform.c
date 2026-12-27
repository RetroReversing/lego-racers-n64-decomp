typedef struct { u8 pad[0xC]; void *vt; f32 a[4][4]; f32 b[4][4]; } T;
extern u8 D_8003EC00[];
T *constructTransformBase(T *);

/* Sets both 4x4 matrices of the transform to identity and points its vtable at the transform class. */
static __inline__ T *setIdentity(T *t) {
    t->vt = D_8003EC00;
    t->b[0][1] = 0.0f; t->b[0][2] = 0.0f; t->b[0][3] = 0.0f;
    t->b[1][0] = 0.0f; t->b[1][2] = 0.0f; t->b[1][3] = 0.0f;
    t->b[2][0] = 0.0f; t->b[2][1] = 0.0f; t->b[2][3] = 0.0f;
    t->b[3][0] = 0.0f; t->b[3][1] = 0.0f; t->b[3][2] = 0.0f;
    t->a[0][1] = 0.0f; t->a[0][2] = 0.0f; t->a[0][3] = 0.0f;
    t->a[1][0] = 0.0f; t->a[1][2] = 0.0f; t->a[1][3] = 0.0f;
    t->a[2][0] = 0.0f; t->a[2][1] = 0.0f; t->a[2][3] = 0.0f;
    t->a[3][0] = 0.0f; t->a[3][1] = 0.0f; t->a[3][2] = 0.0f;
    t->b[0][0] = 1.0f; t->b[1][1] = 1.0f; t->b[2][2] = 1.0f; t->b[3][3] = 1.0f;
    t->a[0][0] = 1.0f; t->a[1][1] = 1.0f; t->a[2][2] = 1.0f; t->a[3][3] = 1.0f;
    return t;
}

/* Constructs a transform: runs the base constructor, then sets identity matrices. */
T *initTransform(T *t) {
    constructTransformBase(t);
    return setIdentity(t);
}
