#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
#define VC(o,vo,k) F(VE,W(o,vo),k).f((u8 *)(o) + F(VE,W(o,vo),k).d
typedef struct { s32 x, y, z; } V3;
typedef struct { f32 x, y, z; } VF3;
f32 sqrtf(f32);
static __inline__ f32 dot(VF3 *a, VF3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
static __inline__ void addto(VF3 *a, VF3 *b) { a->x += b->x; a->y += b->y; a->z += b->z; }
static __inline__ void scale(VF3 *a, f32 s, VF3 *r) { r->x = a->x * s; r->y = a->y * s; r->z = a->z * s; }
static __inline__ f32 nm(VF3 *v) { f32 l = sqrtf(v->x * v->x + v->y * v->y), k; if (l == 0.0f) { l = 1.0f; k = l; } else k = 1.0f / l; v->x = v->x * k; v->y = v->y * k; v->z = 0.0f; v->z = k * v->z; return l; }
static __inline__ f32 surfaceGain(u8 *o) { return F(f32,o,0x608); }
void func_80102D64(); void func_801037E0(void *, f32); void func_801038BC();

/* Steers a body toward a target point: stores the target, takes the horizontal distance to it,
   boosts the speed when the racer's surface pushes along that direction, then moves the body
   along vel for the time the trip takes. */
void steerBodyToPoint(u8 *body, u8 *params, u8 *racer, V3 *target, VF3 *vel, s32 attached) {
    V3 surfaceNormal;
    VF3 toTarget, step;
    f32 distance, time, speed, along;
    u8 *surfaceData;

    func_80102D64(body, params);
    speed = F(f32,params,0x1C);
    F(V3,body,0x1C) = *target;
    F(u8 *,body,0x9C) = racer;
    W(body,0xA0) = 0;
    if (attached) {
        VC(W(racer,0x5C),0x24,0x10), body + 0x10);
        F(f32,body,0x18) += F(f32,body,0x48);
        VC(W(body,8),0x24,0x18), body + 0x10);
    } else VC(W(body,8),0x24,0x10), body + 0x10);
    toTarget.x = F(f32,body,0x1C) - F(f32,body,0x10);
    toTarget.y = F(f32,body,0x20) - F(f32,body,0x14);
    distance = nm(&toTarget);
    surfaceNormal = F(V3,racer,0x9F8);
    along = dot(&toTarget, (VF3 *)&surfaceNormal);
    surfaceData = racer + 0x3FC;
    if (along > 0.0f) speed += along * surfaceGain(surfaceData) * 1000.0f;
    time = distance / speed;
    W(body,0x54) = (s32)(time * 1000.0f);
    scale(vel, time, &step);
    addto((VF3 *)(body + 0x1C), &step);
    addto((VF3 *)(body + 0x1C), (VF3 *)(params + 0x10));
    func_801037E0(body, time);
    func_801038BC(body, W(params,0xC));
}
