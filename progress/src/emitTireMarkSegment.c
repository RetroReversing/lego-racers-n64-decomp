typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 pad00[0xF0]; Vec3 midpoint; u8 pad0FC[0x11C - 0xFC]; f32 segWidth; f32 segLength; u8 pad124[0x310 - 0x124]; Vec3 lastPos; Vec3 pos; u8 pad328[8]; s32 age; s32 unk334; f32 markWidth; u8 flags; } TireMarkEmitter;
void setEffectBasis(TireMarkEmitter *, Vec3 *, Vec3 *); f32 sqrtf(f32);
static __inline__ void vec3Sub(Vec3 *a, Vec3 *b, Vec3 *r) { r->x = a->x - b->x; r->y = a->y - b->y; r->z = a->z - b->z; }
static __inline__ void vec3Scale(Vec3 *v, f32 s, Vec3 *r) { r->x = v->x * s; r->y = v->y * s; r->z = v->z * s; }
static __inline__ f32 vec3Dist(Vec3 *a, Vec3 *b) { f32 x = a->x - b->x, y = a->y - b->y, z = a->z - b->z; return sqrtf(x * x + y * y + z * z); }

/* Starts the next tire-mark segment at point p, after t frames of age. Flag 0x10 restarts the trail at p; a segment that is too short is skipped. A built segment sets flag 0x20. */
void emitTireMarkSegment(TireMarkEmitter *emitter, s32 t, Vec3 p) {
    Vec3 dir, up, mid, offset;
    f32 len;

    emitter->pos.x = p.x; emitter->pos.y = p.y; emitter->pos.z = p.z;
    if (emitter->flags & 0x10) {
        emitter->lastPos.x = p.x; emitter->lastPos.y = p.y; emitter->lastPos.z = p.z;
        emitter->flags &= ~0x10;
        return;
    }
    emitter->age += t;
    len = vec3Dist(&p, &emitter->lastPos);
    if (len < 0.1f) return;
    vec3Sub(&p, &emitter->lastPos, &dir);
    dir.x /= len; dir.y /= len; dir.z /= len;
    up.x = 0.0f; up.y = 0.0f; up.z = -1.0f;
    mid.x = (p.x + emitter->lastPos.x) * 0.5f; mid.y = (p.y + emitter->lastPos.y) * 0.5f; mid.z = (p.z + emitter->lastPos.z) * 0.5f;
    vec3Scale(&up, 6.0f, &offset);
    vec3Sub(&mid, &offset, &mid);
    emitter->segLength = len;
    emitter->segWidth = emitter->markWidth;
    emitter->midpoint.x = mid.x; emitter->midpoint.y = mid.y; emitter->midpoint.z = mid.z;
    setEffectBasis(emitter, &up, &dir);
    emitter->flags |= 0x20;
}
