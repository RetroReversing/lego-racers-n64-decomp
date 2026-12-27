typedef struct { char p[0x34]; f32 e; } AN;
typedef struct { f32 x, y, z; } V;
typedef struct { char p[0x28]; f32 r[3][3]; V t; f32 s; char q[0x1c]; AN *a; } T;
/* Writes the object's transform to out as 12 floats: the rotation, transposed and scaled by s times the anchor scale, then the translation. */
void getObjectScaledMatrix(T *obj, f32 *out) {
    f32 scale = obj->s * obj->a->e;
    out[0] = obj->r[0][0]; out[3] = obj->r[1][0]; out[6] = obj->r[2][0];
    out[1] = obj->r[0][1]; out[4] = obj->r[1][1]; out[7] = obj->r[2][1];
    out[2] = obj->r[0][2]; out[5] = obj->r[1][2]; out[8] = obj->r[2][2];
    out[9] = obj->t.x; out[10] = obj->t.y; out[11] = obj->t.z;
    out[0] *= scale; out[3] *= scale; out[6] *= scale;
    out[1] *= scale; out[4] *= scale; out[7] *= scale;
    out[2] *= scale; out[5] *= scale; out[8] *= scale;
}
