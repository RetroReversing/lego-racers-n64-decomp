void reflectVec3(f32 *normal, f32 *incident, f32 *out);

/* Reflects a homogeneous vector: reflectVec3 handles x, y and z, and the w term is negated. */
void reflectVec4(f32 *normal, f32 *incident, f32 *out) {
    reflectVec3(normal, incident, out);
    out[3] = -incident[3];
}
