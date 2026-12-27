typedef struct { f32 x, y, z; } V; f32 sinf32(f32); f32 cosf32(f32);
typedef struct { char p[0xb4]; f32 amt, max, ang, spd; } O;
#define CV
static __inline__ void sc(f32 a, f32 *s, f32 *c) { *s = sinf32(a); *c = cosf32(a); }
/* Grows the swing amount toward its limit, advances its angle, and adds the rotated swing offset to offset. */ void applySwingOffset(O *swing, f32 dt, V *a, V *offset) { f32 s, c; f32 x, y, xs, ys;
swing->amt += dt * 6.0f; if (swing->amt > swing->max) swing->amt = swing->max; swing->ang += swing->spd * dt; sc(swing->ang, &s, &c);
xs = s * a->x; ys = s * a->y; s = 1.0f - c; x = a->x * a->z * s - ys; y = a->y * a->z * s + xs; offset->x += swing->amt * x; offset->y += swing->amt * y; offset->z += swing->amt * (c + a->z * a->z * s); }
