typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
#define VC(o, k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct { f32 x, y, z; } V; typedef struct { f32 x0, x4, x8, xc, x10; V v, w; f32 x2c, x30; } S; f32 sqrtf(f32);
static __inline__ f32 dot(V *a, V *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
static __inline__ void sc(V *o, V *a, f32 k) { o->x = a->x * k; o->y = a->y * k; o->z = a->z * k; }
static __inline__ f32 sq(f32 a) { return a * a; }

/* Updates a moving sound emitter from its offset to the listener: attenuates volume with squared distance, pans from the lateral offset, and applies a Doppler pitch shift from the listener's speed toward the emitter (343 units/s sound speed, capped at half that). */
void updateEmitterDoppler(S *emitter) {
    f32 distSq, relY, dist, closingSpeed; V dir;
    relY = emitter->v.y * emitter->v.y; distSq = dot(&emitter->v, &emitter->v);
    if (distSq <= emitter->x2c) emitter->x8 = emitter->x0; else if (emitter->x30 <= distSq) { emitter->x8 = 0.0f; return; } else emitter->x8 = emitter->x2c * emitter->x0 / distSq;
    if (emitter->x8 != 0.0f) {
        if (distSq == 0.0f) { emitter->xc = 0.0f; emitter->x10 = emitter->x4; }
        else { { f32 pan; if (emitter->v.y > 0.0f) pan = relY / distSq * -0.7f; else pan = relY / distSq * 0.7f; emitter->xc = pan + 0.0f; } dist = sqrtf(distSq);
            if (dist != 0.0f) { sc(&dir, &emitter->v, -1.0f / dist); closingSpeed = dot(&emitter->w, &dir); if (closingSpeed > 171.5f) closingSpeed = 171.5f; emitter->x10 = emitter->x4 * 343.0f / (343.0f - closingSpeed); }
            else emitter->x10 = emitter->x4; }
    }
}
