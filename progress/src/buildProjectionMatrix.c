typedef struct { f32 left, bottom, right, top; } ViewRect;
typedef struct {
    u8 pad00[4]; f32 fovY; f32 aspect; f32 nearPlane; f32 farPlane;
    u8 pad18[0x18]; s32 flags;
    u8 pad30[0xCC]; ViewRect rect;
    u8 pad10C[0xE4]; f32 m[4][4];
    u8 pad1F0[0x58]; u16 perspNorm;
} ProjMatrixState;

/* Builds the 4x4 projection matrix: from the view rectangle when flag 4 is set, otherwise from the field of view and aspect ratio. Also sets the N64 perspective normalisation and clears the matrix-dirty flag (2). */
void buildProjectionMatrix(ProjMatrixState *s) {
    f32 invDepth, twoNear;

    invDepth = 1.0f / (s->farPlane - s->nearPlane);
    twoNear = 2.0f * s->nearPlane;
    if (s->flags & 4) {
        do {
            f32 scaleX = 1.0f / (s->rect.right - s->rect.left) * 0.25f;
            f32 scaleY = 1.0f / (s->rect.top - s->rect.bottom) * 0.25f;
            s->m[0][0] = twoNear * scaleX;
            s->m[2][0] = (s->rect.left + s->rect.right) * -scaleX;
            s->m[1][1] = -(twoNear * scaleY);
            s->m[2][1] = (s->rect.top + s->rect.bottom) * scaleY;
        } while (0);
    } else {
        f32 halfAngle = s->fovY * 0.0087266462f;
        f32 cotHalf = cosf32(halfAngle) / sinf32(halfAngle);
        s->m[0][0] = cotHalf / s->aspect * 0.25f;
        s->m[1][1] = -(cotHalf * 0.25f);
        s->m[2][0] = 0.0f;
        s->m[2][1] = 0.0f;
    }
    s->m[0][1] = 0.0f; s->m[0][2] = 0.0f; s->m[0][3] = 0.0f;
    s->m[1][0] = 0.0f; s->m[1][2] = 0.0f; s->m[1][3] = 0.0f;
    s->m[2][2] = (s->farPlane + s->nearPlane) * invDepth;
    s->m[2][3] = 1.0f;
    s->m[3][0] = 0.0f; s->m[3][1] = 0.0f;
    s->m[3][2] = -(twoNear * s->farPlane * invDepth);
    s->m[3][3] = 0.0f;
    s->perspNorm = (u32)(2.0f / (s->nearPlane + s->farPlane) * 65535.0f);
    s->flags &= ~2;
}
