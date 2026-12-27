typedef struct { s16 d; s16 i; void *(*f)(); } VtEntry;
typedef struct { f32 x, y, z; } Vec3;
/* A bounding sphere key: centre at 0x10, radius at 0x1C. */
typedef struct { Vec3 unk00; f32 unk0C; Vec3 center; f32 radius; u8 pad20[8]; } SphereKey;
/* Table of sphere keys: a count at 0x28, then the keys pointer at 0x2C. */
typedef struct { u8 pad00[0x28]; s32 count; SphereKey *keys; } KeyTable;
/* One part of a slot: its centre and radius, and a per-part scale at 0x34. */
typedef struct { u8 pad00[0x24]; Vec3 center; f32 radius; f32 partScale; } Part;
/* Slot state: the vtable, the base scale at 0x58, flags, 12 parts, 5 key tables and two key indices. */
typedef struct { u8 pad00[0x24]; VtEntry *vt; u8 pad28[0x30]; f32 scale; u32 flags; u8 pad60[0x18]; Part *parts[12]; KeyTable *tables[5]; u16 keyA; u8 padBE[0x1A]; u16 keyB; } Slot;

void setSphereBounds(Slot *, f32); void setBoundCenter(Slot *, Vec3 *);
f32 sqrtf(f32);
static __inline__ void getKeyBounds(SphereKey *key, Vec3 *center, f32 *radius) { *center = key->center; *radius = key->radius; }
static __inline__ void scaleVec3(Vec3 *v, f32 t) { v->x *= t; v->y *= t; v->z *= t; }

/* Sets the bounding sphere of slot k: a single part gives its own centre and radius; flagged slots merge two
 * keys into one sphere. The result is scaled by the slot scale and passed on. */
void updateSlotBoundSphere(Slot *s, s32 k) {
    Vec3 center; f32 radius, scale; Part *part = s->parts[k];
    if (!part) { setSphereBounds(s, 0.0f); return; }
    { Vec3 other;
    if (s->flags & 0x10000) {
        getKeyBounds(&s->tables[k]->keys[s->keyA], &center, &radius);
        if (s->flags & 0x20000) { f32 radius2; getKeyBounds(&s->tables[k]->keys[s->keyB], &other, &radius2); center.x = (center.x + other.x) * 0.5f; center.y = (center.y + other.y) * 0.5f; center.z = (center.z + other.z) * 0.5f; if (radius < radius2) radius = radius2; { f32 dx = center.x - other.x, dy = center.y - other.y, dz = center.z - other.z; radius += sqrtf(dx * dx + dy * dy + dz * dz); } }
        { f32 partScale = s->parts[k]->partScale, baseScale = s->scale; scale = baseScale * partScale; }
    } else { center = part->center; radius = part->radius; scale = s->scale; }
    scaleVec3(&center, scale); s->vt[12].f((u8 *)s + s->vt[12].d, &center, &other); setBoundCenter(s, &other); }
    setSphereBounds(s, radius * scale);
}
