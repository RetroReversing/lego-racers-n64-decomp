/* Writes the unit X axis to xAxis and the unit Z axis to zAxis (the identity basis vectors). */ void getIdentityAxes(void *this, f32 *xAxis, f32 *zAxis) {
    xAxis[1] = 0;
    xAxis[2] = 0;
    xAxis[0] = 1.0f;
    zAxis[0] = 0;
    zAxis[1] = 0;
    zAxis[2] = 1.0f;
}
