typedef struct { s16 d, i; s32 (*f)(); } VE; typedef struct { f32 x, y, z; } V; typedef struct { u8 p[0xC]; VE *vt; } B; typedef struct { B *x0; f32 x4; u8 p[0x1C]; s32 x24, x28; u32 x2C; } C;
typedef struct { u8 p[0x64]; C *x64; u8 q[0x28]; V x90, x9C, xA8; f32 xB4, xB8, xBC, xC0, xC4, xC8, xCC, xD0, xD4, xD8; } O; void rotateVectorAroundAxis(V *, V *, V *, f32);
static __inline__ void cross(V *a, V *b, V *r) { r->x = a->y * b->z - a->z * b->y; r->y = a->z * b->x - a->x * b->z; r->z = a->x * b->y - a->y * b->x; }
static __inline__ void bump(C *c, f32 d) { c->x4 += d; c->x2C |= 2; }
static __inline__ void setP(C *c, V *v) { c->x0->vt[18].f((u8 *)c->x0 + c->x0->vt[18].d, v); c->x2C |= 1; }
static __inline__ void getP(C *c, V *v) { c->x0->vt[17].f((u8 *)c->x0 + c->x0->vt[17].d, v); }
static __inline__ void getB(C *c, V *a, V *b) { c->x0->vt[8].f((u8 *)c->x0 + c->x0->vt[8].d, a, b); }
static __inline__ void setB(C *c, V *a, V *b) { c->x0->vt[10].f((u8 *)c->x0 + c->x0->vt[10].d, a, b); c->x2C |= 1; }
/* Advances a vehicle's attitude and position for one frame: eases throttle and steering, applies the pitch and yaw rates to its forward/down basis, and drifts the body along it. */
void updateVehicleDynamics(O *vehicle, s32 dt) {
    V tmp, pos; f32 t;
    if (vehicle->x64->x24) return;
    vehicle->xC0 += (vehicle->xBC - vehicle->xC0) * 0.03f; vehicle->xB8 += (vehicle->xB4 - vehicle->xB8) * 0.02f; vehicle->xC4 = vehicle->xC8 * 0.1f + vehicle->xC4 * 0.9f; vehicle->xCC = vehicle->xD0 * 0.1f + vehicle->xCC * 0.9f; vehicle->xD4 = vehicle->xD8 * 0.3f + vehicle->xD4 * 0.7f;
    if (vehicle->xD4 != 0.0f) bump(vehicle->x64, vehicle->xD4);
    getB(vehicle->x64, &vehicle->x9C, &vehicle->x90); cross(&vehicle->x9C, &vehicle->x90, &vehicle->xA8);
    vehicle->x90.x = 0.0f; vehicle->x90.y = 0.0f; vehicle->x90.z = -1.0f; t = dt; rotateVectorAroundAxis(&vehicle->x9C, &tmp, &vehicle->xA8, vehicle->xC4 * t); rotateVectorAroundAxis(&tmp, &vehicle->x9C, &vehicle->x90, vehicle->xCC * t);
    getP(vehicle->x64, &pos);
    pos.x += (-vehicle->x9C.x * vehicle->xC0 + -vehicle->x90.x * vehicle->xB8) * t; pos.y += (-vehicle->x9C.y * vehicle->xC0 + -vehicle->x90.y * vehicle->xB8) * t; pos.z += (-vehicle->x9C.z * vehicle->xC0 + -vehicle->x90.z * vehicle->xB8) * t;
    setP(vehicle->x64, &pos); setB(vehicle->x64, &vehicle->x9C, &vehicle->x90);
}
