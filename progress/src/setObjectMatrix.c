extern f32 D_8003F4DC, D_8003F4E0;
void setObjectMatrix(GameObject *obj, f32 *src) {
    f32 mtx[4][4];
    if (src != 0) {
        mtx[0][0] = src[0]; mtx[0][1] = src[1]; mtx[0][2] = src[2];
        mtx[1][0] = src[3]; mtx[1][1] = src[4]; mtx[1][2] = src[5];
        mtx[2][0] = src[6]; mtx[2][1] = src[7]; mtx[2][2] = src[8];
        mtx[3][0] = src[9]; mtx[3][1] = src[10]; mtx[3][2] = src[11];
    } else {
        mtx[0][1] = 0.0f; mtx[0][2] = 0.0f;
        mtx[1][0] = 0.0f; mtx[1][2] = 0.0f;
        mtx[2][0] = 0.0f; mtx[2][1] = 0.0f;
        mtx[3][0] = 0.0f; mtx[3][1] = 0.0f; mtx[3][2] = 0.0f;
        mtx[0][0] = D_8003F4DC; mtx[1][1] = D_8003F4DC; mtx[2][2] = D_8003F4DC;
    }
    mtx[0][3] = 0.0f;
    mtx[1][3] = 0.0f;
    mtx[2][3] = 0.0f;
    mtx[3][3] = D_8003F4E0;
    /* Stores a 4x4 matrix on the object through its vtable slot 10; src is 12 floats, or NULL for identity. */
    obj->vt->slot[10].fn((char *)obj + obj->vt->slot[10].offset, mtx);
}
