typedef struct { f32 x, y, z; } V;
static __inline__ void scale(V *v, f32 s, V *r) { r->x = v->x * s; r->y = v->y * s; r->z = v->z * s; }
typedef struct { s16 d, i; s32 (*f)(); } VTableEntry;
typedef struct { char p[0x24]; VTableEntry *vt; } Attached;
typedef struct { char p[0x1998]; s32 *activeEvent; } EventOwner;
typedef struct {
    s32 unk0[3];
    s32 state;
    V position;
    s32 unk1c[3];
    V direction;
    EventOwner *owner;
    Attached *attached;
    f32 amplitude, zAmplitude, zBase;
    u32 phaseTime, eventTimer, period;
    s32 mirrorY;
} OrbitState;
typedef struct { s32 unk0[6]; V *position; s32 flags; } EventArgs;
extern f32 sineTable[];
extern void updateZoneHookIfMode3(OrbitState *), vec3Normalize(V *, V *), func_8012BC24(EventOwner *, s32, s32);
#define SIN(a) sineTable[(s32)((a) * 162.974661f) & 0x3FF]
/* Moves an orbiting pose: advances its phase, sets its direction from the sine table, places it on the attached object, and fires an event every 0x206C ticks. */
void updateOrbitMotion(OrbitState *orbit, u32 deltaTime) {
    f32 a;
    s32 k;
    if (orbit->state == 1) return;
    updateZoneHookIfMode3(orbit);
    orbit->phaseTime += deltaTime;
    if (orbit->phaseTime >= orbit->period) orbit->phaseTime = 0;
    a = (f32)(s32)orbit->phaseTime / (f32)(s32)(orbit->period / 2) * orbit->amplitude;
    if (orbit->phaseTime > orbit->period / 2) a = 3.14159274f - a;
    k = (s32)(a * 162.974661f);
    orbit->direction.x = sineTable[k & 0x3FF];
    orbit->direction.y = sineTable[(k - 0x100) & 0x3FF];
    if (orbit->mirrorY) orbit->direction.y = -orbit->direction.y;
    a = (f32)(s32)orbit->phaseTime / (f32)(s32)(orbit->period / 4) * 6.28318548f;
    a = SIN(a);
    orbit->direction.z = orbit->zAmplitude * a + orbit->zBase;
    vec3Normalize(&orbit->direction, &orbit->direction);
    if (orbit->attached) {
        orbit->attached->vt[2].f((char *)orbit->attached + orbit->attached->vt[2].d, &orbit->position);
        orbit->position.z -= 17.0f;
    }
    orbit->eventTimer += deltaTime;
    if (orbit->eventTimer >= 0x206C) {
        EventArgs args;
        args.position = &orbit->position;
        orbit->owner->activeEvent = (s32 *)&args;
        func_8012BC24(orbit->owner, 0, 2);
        orbit->owner->activeEvent = 0;
        orbit->eventTimer = 0;
    }
}
