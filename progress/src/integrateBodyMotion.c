typedef struct { f32 x, y, z; } V;
typedef struct { V p; u8 q[0xC]; V v; } S;

/* Advances a body by one step of dt seconds under a constant acceleration: position and velocity are integrated with the velocity change for the step, using the average velocity over the step. */
void integrateBodyMotion(S *body, f32 dt, V *accel) {
    V delta;
    f32 halfDt;
    delta.x = accel->x * dt;
    delta.y = accel->y * dt;
    delta.z = accel->z * dt;
    halfDt = dt * 0.5f;
    body->p.x += body->v.x * dt + halfDt * delta.x;
    body->p.y += body->v.y * dt + halfDt * delta.y;
    body->p.z += body->v.z * dt + halfDt * delta.z;
    body->v.x += delta.x;
    body->v.y += delta.y;
    body->v.z += delta.z;
}
