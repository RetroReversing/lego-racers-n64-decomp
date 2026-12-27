void reflectVector(f32 *, f32 *, f32 *);
/* Reflects a 4-float vector: the xyz part is reflected about the normal, and the w component is negated. */
void reflectVector4(f32 *normal, f32 *incident, f32 *out) { reflectVector(normal, incident, out); out[3] = -incident[3]; }
