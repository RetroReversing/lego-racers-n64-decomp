/* Sets a body's shape: the fixed-point (x64) offsets and vector, the squared radius, and the flags that track whether the offset is nonzero. */
void initBodyShape(BodyShape *body, f32 a, f32 b, f32 c, f32 d, f32 radius, f32 *vec) {
    body->fixedA = a * 64.0f;
    body->fixedB = b * 64.0f;
    body->fixedC = c * 64.0f;
    if (body->fixedC != 0.0f || body->fixedD != 0.0f) {
        body->flags |= 4;
    } else {
        body->flags &= ~4;
    }
    body->fixedD = d * 64.0f;
    if (body->fixedC != 0.0f || body->fixedD != 0.0f) {
        body->flags |= 4;
    } else {
        body->flags &= ~4;
    }
    body->vec[0] = vec[0] * 64.0f;
    body->vec[1] = vec[1] * 64.0f;
    body->vec[2] = vec[2] * 64.0f;
    body->unkE8 = 0;
    body->radiusSq = radius * radius;
    body->unk120 = 0;
    body->unk134 = 0;
    body->flags |= 0xA;
}
