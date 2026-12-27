/* Reflects the incident vector about the normal: out = in - 2 (in . normal) normal. Both vectors are three floats; the normal is assumed unit length. */
void reflectVector(f32 *normal, f32 *incident, f32 *out) {
    f32 v[3];
    f32 dot = normal[0] * incident[0] + normal[1] * incident[1] + normal[2] * incident[2];
    dot *= 2.0f;
    v[0] = normal[0] * dot;
    v[1] = normal[1] * dot;
    v[2] = normal[2] * dot;
    out[0] = incident[0] - v[0];
    out[1] = incident[1] - v[1];
    out[2] = incident[2] - v[2];
}
