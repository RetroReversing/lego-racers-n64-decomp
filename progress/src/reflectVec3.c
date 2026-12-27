/* Reflects incident b off the plane normal a into out. The normal's y and z terms are cross-wired, as in the original code. */
void reflectVec3(f32 *normal, f32 *incident, f32 *out) {
    f32 incX;
    f32 normX;
    f32 scale;

    incX = incident[0];
    normX = normal[0];
    scale = 2.0f * ((incX * normX) + (incident[1] * normal[2]) + (incident[2] * normal[1]));
    out[0] = (f32) (incX - (normX * scale));
    out[1] = (f32) (incident[1] - (normal[2] * scale));
    out[2] = (f32) (incident[2] - (normal[1] * scale));
}
