typedef struct { f32 x, y, z; } Vec3f;
typedef struct { s16 d, i; s32 (*f)(); } VtEntry;
typedef struct { char pad00[0xc]; VtEntry *vt; } Transform;
typedef struct { Transform *transform; } VehicleRef;
typedef struct { char pad00[0x3ec]; s32 sprayDisabled; } VehicleState;
typedef struct { s32 id; } EffectHandle;
typedef struct { char pad00[0x10]; s32 slot; EffectHandle *effect; s32 unk18; s32 active; } SprayEffect;

extern s32 randomTableIndex;
extern u16 randomTable[];
extern void releaseEffectSlot(s32, EffectHandle *), vec3Normalize(Vec3f *, Vec3f *), buildBasis(s32, Vec3f *, Vec3f *), setEffectPosition(s32, Vec3f *);

static __inline__ u16 nextRandom(void) { randomTableIndex = (randomTableIndex + 1) & 0x3FF; return randomTable[randomTableIndex]; }
static __inline__ void getBasisVectors(Transform *t, Vec3f *forward, Vec3f *up) { t->vt[8].f((char *)t + t->vt[8].d, forward, up); }
static __inline__ void getPosition(Transform *t, Vec3f *pos) { t->vt[17].f((char *)t + t->vt[17].d, pos); }
static __inline__ void buildEffectBasis(SprayEffect *spray, Vec3f *forward, Vec3f *up) { s32 id = spray->effect->id; if (id) buildBasis(id, forward, up); }
static __inline__ void setSprayPosition(SprayEffect *spray, Vec3f *pos) { s32 id = spray->effect->id; if (id) setEffectPosition(id, pos); }

/* Keeps a ground spray effect under a vehicle. While the vehicle is not spraying the effect is released; otherwise it
   is placed 100 units ahead of the vehicle, slightly lowered, and jittered randomly sideways by up to 100 units. */
void updateGroundSprayEffect(SprayEffect *spray, VehicleRef *vehicle, VehicleState *state) {
    if (state->sprayDisabled) {
        spray->active = 0;
        if (spray->effect == 0) return;
        releaseEffectSlot(spray->slot, spray->effect);
        spray->effect = 0;
    } else {
        spray->active = 1;
    }
    if (spray->effect) {
        Vec3f forward, up, right, pos;
        Vec3f *flatForward = &forward;
        f32 sideOffset;

        getBasisVectors(vehicle->transform, flatForward, &up);
        getPosition(vehicle->transform, &pos);
        pos.x += forward.x * 100.0f;
        pos.y += forward.y * 100.0f;
        pos.z += forward.z * 100.0f;
        pos.z += up.z * -40.0f;

        /* Flatten the forward vector, then reuse up as world up to get the sideways direction. */
        forward.z = 0.0f;
        vec3Normalize(flatForward, flatForward);
        up.x = 0.0f;
        up.y = 0.0f;
        up.z = 1.0f;
        right.x = flatForward->y * up.z - flatForward->z * up.y;
        right.y = flatForward->z * up.x - forward.x * up.z;
        right.z = forward.x * up.y - flatForward->y * up.x;

        {
            s32 q = nextRandom() % 200;
            q -= 100;
            sideOffset = q;
        }
        pos.x += right.x * sideOffset;
        pos.y += right.y * sideOffset;

        buildEffectBasis(spray, flatForward, &up);
        setSprayPosition(spray, &pos);
    }
}
