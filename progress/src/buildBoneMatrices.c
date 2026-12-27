void mtxConcatAffine(void *, void *, void *);

/* A 4x4 float matrix, row-major, with the translation in the last row. */
typedef struct { f32 m[4][4]; } Mat4;
/* A bone: its parent (NULL for the root), its local matrix and its world matrix. */
typedef struct BoneNode { struct BoneNode *parent; s32 unk04[3]; Mat4 local; Mat4 world; } BoneNode;
/* Bone skeleton: a 0x10-byte header, then the bone count and the bone array. */
typedef struct { u8 unk00[0x10]; s32 count; s32 unk14; BoneNode *nodes; } BoneSkeleton;

/* Builds each bone's world matrix from its parent (roots copy their local matrix), then multiplies the
 * world matrices by the view matrix, scaling the translations, and packs them into N64 16.16 fixed-point words. */
void buildBoneMatrices(BoneSkeleton *skel, Mat4 *view, s32 *out, f32 scale) {
    BoneNode *node = skel->nodes, *end = skel->nodes + skel->count;
    Mat4 t;
    s32 i, j;
    while (1) {
        if (node >= end) break;
        if (!node->parent) {
            f32 m00 = node->local.m[0][0], m01 = node->local.m[0][1], m02 = node->local.m[0][2];
            f32 m10 = node->local.m[1][0], m11 = node->local.m[1][1], m12 = node->local.m[1][2];
            f32 m20 = node->local.m[2][0], m21 = node->local.m[2][1], m22 = node->local.m[2][2];
            f32 m30 = node->local.m[3][0], m31 = node->local.m[3][1], m32 = node->local.m[3][2];
            node->world.m[0][0] = m00; node->world.m[0][1] = m01; node->world.m[0][2] = m02;
            node->world.m[1][0] = m10; node->world.m[1][1] = m11; node->world.m[1][2] = m12;
            node->world.m[2][0] = m20; node->world.m[2][1] = m21; node->world.m[2][2] = m22;
            node->world.m[3][0] = m30; node->world.m[3][1] = m31; node->world.m[3][2] = m32;
        } else mtxConcatAffine(&node->local, &node->parent->world, &node->world);
        node++;
    }
    node = skel->nodes;
    while (1) {
        s32 *hi, *lo;
        if (node >= end) break;
        t.m[0][0] = node->world.m[0][0]; t.m[0][1] = node->world.m[0][1]; t.m[0][2] = node->world.m[0][2];
        t.m[1][0] = node->world.m[1][0]; t.m[1][1] = node->world.m[1][1]; t.m[1][2] = node->world.m[1][2];
        t.m[2][0] = node->world.m[2][0]; t.m[2][1] = node->world.m[2][1]; t.m[2][2] = node->world.m[2][2];
        t.m[3][0] = node->world.m[3][0] * scale; t.m[3][1] = node->world.m[3][1] * scale; t.m[3][2] = node->world.m[3][2] * scale;
        mtxConcatAffine(&t, view, &node->world);
        hi = out; lo = out + 8;
        for (i = 0; i < 4; i++) for (j = 0; j < 2; j++) {
            s32 a = node->world.m[i][j * 2] * 65536.0f, b = node->world.m[i][j * 2 + 1] * 65536.0f;
            *hi++ = (a & 0xFFFF0000) | ((u32)b >> 16);
            *lo++ = ((a << 16) & 0xFFFF0000) | (b & 0xFFFF);
        }
        node++;
        out += 16;
    }
}
