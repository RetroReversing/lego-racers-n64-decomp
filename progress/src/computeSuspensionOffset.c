#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
typedef struct { f32 x, y, z; } V;
void readObjectPosition(void*,V*), setObjectPosition(void*,V*), getObjectBoundingSphere(void*,s32,V*,V*);

/* Computes a wheel's suspension offset: the travel is scaled by the car's height value (+0xB4) and
 * clamped, and the result is written to out after a correction taken from the wheel's transform. */
void computeSuspensionOffset(char *car, char *wheel, V *out) {
    V v, p, w;
    f32 q[2];
    f32 d, l, k;

    d = F(f32,wheel,0x30) - F(f32,wheel,0x28);
    if (d > 0.0f) d = -(F(f32,car,0xb4) / F(f32,wheel,0x28) * d);
    l = -(F(f32,wheel,0x30) + 1.0f + 1.0f);
    if (d > l) d = l;
    v.x = F(f32,car,0xb4);
    v.y = F(f32,wheel,0x20);
    v.z = F(f32,wheel,0x24);
    k = (F(f32,car,0xb4) - d) / F(f32,car,0xb4);

    readObjectPosition(wheel + 0x34, &w);
    out->x = d;
    out->y = v.y * k;
    out->z = v.z * k;
    setObjectPosition(wheel + 0x34, out);
    getObjectBoundingSphere(wheel + 0x34, 0, &p, (V*)q);
    out->x -= p.x - out->x;
    out->y -= p.y - out->y;
    out->z -= p.z - out->z;
    setObjectPosition(wheel + 0x34, &w);
}
