extern void guMtxIdentF(float mf[4][4]);

/* Builds an orthographic projection matrix in float form for the box [left,right]x[bottom,top]x[nearPlane,farPlane], then scales every entry by scale. */
void guOrthoF(float mf[4][4], float left, float right, float bottom, float top, float nearPlane, float farPlane, float scale)
{
    int row, col;

    guMtxIdentF(mf);

    mf[0][0] = 2 / (right - left);
    mf[1][1] = 2 / (top - bottom);
    mf[2][2] = -2 / (farPlane - nearPlane);
    mf[3][0] = -(right + left) / (right - left);
    mf[3][1] = -(top + bottom) / (top - bottom);
    mf[3][2] = -(farPlane + nearPlane) / (farPlane - nearPlane);
    mf[3][3] = 1;

    for (row = 0; row < 4; row++)
        for (col = 0; col < 4; col++)
            mf[row][col] *= scale;
}
