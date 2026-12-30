#define S(p,o) (((struct { u8 _[o]; s32 v; } *)(p))->v)
#define F(p,o) (((struct { u8 _[o]; f32 v; } *)(p))->v)
typedef struct { s32 x, y, z; } I3;
typedef struct { f32 x, y, z; } V3;
extern f32 D_8002E2B0[];
void vec3Normalize(), func_8011D01C(), rotateVectorAroundAxis(V3*, V3*, V3*, f32);
f32 sinf32(f32), cosf32(f32);
static __inline__ void getFacing(u8 *m, V3 *o) { o->x = F(m,0x28); o->y = F(m,0x2C); o->z = F(m,0x30); }
static __inline__ void sub(V3 *a, V3 *b, V3 *o) { o->x = a->x - b->x; o->y = a->y - b->y; o->z = a->z - b->z; }
static __inline__ void scl(V3 *a, f32 k, V3 *o) { o->x = a->x * k; o->y = a->y * k; o->z = a->z * k; }
static __inline__ void cross(V3 *a, V3 *b, V3 *o) { o->x = a->y * b->z - a->z * b->y; o->y = a->z * b->x - a->x * b->z; o->z = a->x * b->y - a->y * b->x; }
static __inline__ f32 dot(V3 *a, V3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
static __inline__ void sincos32(f32 a, f32 *s, f32 *c) { *s = sinf32(a); *c = cosf32(a); }

/* Turns the actor's heading (0x16C) toward its facing, by the turn rate scaled by dt and limited by
   the max turn angle (0x6B8). The facing is first projected off the ground normal (0x178) when the
   actor is airborne-ish (state below 3); it is passed to func_8011D01C at each exit. */
void updateActorHeading(u8 *a, s32 dt) {
    V3 axis, facing, alongNormal;
    f32 sinA, cosA, align, turn, angle;
    u32 k;

    getFacing(a+0xE4, &facing);
    k = S(a,0x370);
    if (k == 0 || F(a,0x61C) < 0.03f) { func_8011D01C(a, dt, &facing); return; }
    if (k < 3) {
        align = dot((V3*)(a+0x178), &facing);
        scl((V3*)(a+0x178), align, &alongNormal);
        sub(&facing, &alongNormal, &facing);
        vec3Normalize(&facing, &facing);
        func_8011D01C(a, dt, &facing);
        return;
    }
    if (!(S(a,0x6AC) & 1) || F(a,0x62C) <= 0.0f) { func_8011D01C(a, dt, &facing); return; }
    {
        align = dot(&facing, (V3*)(a+0x16C));
        if (align > 1.0f) align = 1.0f;
        turn = F(a,0x654) * (f32)dt;
        {
            s32 e = (align + 1.0f) * 511.5f;
            angle = D_8002E2B0[e & 0x3FF];
        }
        if (turn > 0.0f) angle += turn;
        else angle -= turn;
        if (angle > F(a,0x6B8)) {
            cross((V3*)(a+0x16C), &facing, &axis);
            rotateVectorAroundAxis(&facing, (V3*)(a+0x16C), &axis, F(a,0x6B8));
            vec3Normalize(a+0x16C, a+0x16C);
        } else {
            {
                f32 x, y;
                sincos32(turn, &sinA, &cosA);
                x = F(a,0x16C);
                y = F(a,0x170);
                x = x * cosA - y * sinA;
                F(a,0x16C) = x;
                F(a,0x170) = x * sinA + F(a,0x170) * cosA;
            }
            vec3Normalize(a+0x16C, a+0x16C);
        }
    }
}
