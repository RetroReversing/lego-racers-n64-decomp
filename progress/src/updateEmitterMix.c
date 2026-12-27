typedef struct { f32 x, y, z; } Vec3f;
f32 sqrtf(f32);
/* Sound emitter: baseVolume and baseRate are its settings; volume, pan and playRate are the results. vel is its velocity. */
typedef struct { f32 baseVolume, baseRate; f32 volume, pan, playRate; Vec3f pos; Vec3f vel; f32 nearDistSq, farDistSq; } SoundEmitter;
/* Listener: its position, velocity and facing direction, plus the speed of sound and a cap on approach speed. */
typedef struct { Vec3f pos; Vec3f vel; char pad[0x18]; Vec3f dir; f32 soundSpeed, maxApproachSpeed; } Listener;

static __inline__ void vecSub(Vec3f *o, Vec3f *a, Vec3f *b) { o->x = a->x - b->x; o->y = a->y - b->y; o->z = a->z - b->z; }
static __inline__ f32 vecLenSq(Vec3f *a) { return a->x * a->x + a->y * a->y + a->z * a->z; }
static __inline__ f32 vecDot(Vec3f *a, Vec3f *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
static __inline__ f32 scaleAndDot(Vec3f *o, Vec3f *a, f32 k, Vec3f *e) { return e->x * (o->x = a->x * k) + e->y * (o->y = a->y * k) + e->z * (o->z = a->z * k); }

/* Sets the emitter's volume from its distance to the listener (full inside nearDistSq, silent beyond farDistSq, linear between), then its pan from the listener's facing and its play rate with a doppler shift from the approach speed. */
void updateEmitterMix(SoundEmitter *s, Listener *l) {
    Vec3f offset, dir, listenerVel, p, relVel, dirToListener;
    f32 distSq, k, dist;
    p = l->pos;
    vecSub(&offset, &s->pos, &p);
    distSq = vecLenSq(&offset);
    if (distSq <= s->nearDistSq) s->volume = s->baseVolume;
    else if (s->farDistSq <= distSq) { s->volume = 0.0f; return; }
    else s->volume = s->baseVolume * (1.0f - (distSq - s->nearDistSq) / (s->farDistSq - s->nearDistSq));
    if (s->volume != 0.0f) {
        f32 rate;
        if (distSq == 0.0f) { rate = s->baseRate; s->pan = 0.0f; }
        else {
            dir = l->dir;
            k = vecDot(&dir, &offset);
            {
                f32 g;
                if (k > 0.0f) g = -0.7f * k * (k / distSq);
                else g = 0.7f * k * (k / distSq);
                s->pan = g + 0.0f;
            }
            dist = sqrtf(distSq);
            if (dist != 0.0f) {
                listenerVel.x = l->vel.x;
                listenerVel.y = l->vel.y;
                listenerVel.z = l->vel.z;
                vecSub(&relVel, &s->vel, &listenerVel);
                {
                    f32 approach = scaleAndDot(&dirToListener, &offset, -1.0f / dist, &relVel);
                    if (approach > l->maxApproachSpeed) approach = l->maxApproachSpeed;
                    {
                        f32 c = l->soundSpeed;
                        rate = s->baseRate * c / (c - approach);
                    }
                }
            } else rate = s->baseRate;
        }
        s->playRate = rate;
    }
}
