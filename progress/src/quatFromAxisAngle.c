typedef struct { char p[0x34]; f32 r; } M;
typedef struct { char p[0x58]; f32 s; char q[0x1c]; M *m[4]; } E;
typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
float cosf32(float); float sinf32(float);
typedef struct { f32 x,y,z,w; } V;
/* Builds a unit quaternion from an axis and an angle in radians: the axis is scaled by sin(angle/2) and w is cos(angle/2). */
void quatFromAxisAngle(V *axis, f32 angle, V *out) {
    f32 halfAngle, sinHalf;

    halfAngle = angle * 0.5f;
    sinHalf = sinf32(halfAngle);
    out->x = axis->x * sinHalf;
    out->y = axis->y * sinHalf;
    out->z = axis->z * sinHalf;
    out->w = cosf32(halfAngle);
}
