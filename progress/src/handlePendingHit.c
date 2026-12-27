typedef struct HitVtblEntry { s16 offset; s16 index; s32 (*fn)(); } HitVtblEntry;
typedef struct HitObject {
    u8 pad00[0x54];
    HitVtblEntry *vt;   /* 0x54 */
    u8 pad58[0xD4];
    u8 flags;           /* 0x12C: bit 2 marks a hit that landed outside the bounds */
    u8 pad12D[0x73];
    s32 pendingId;      /* 0x1A0: id of the hit still waiting for a reply */
} HitObject;
typedef struct HitEvent { s32 unk00; u32 id; } HitEvent;

s32 pointInBounds(void *obj, s32 localX, s32 localY);

static __inline__ s32 isNonZero(u32 value) {
    return value != 0;
}

static __inline__ s32 isOutsideBounds(HitObject *obj, s32 x, s32 y) {
    s32 result = 0;
    if (!pointInBounds(obj, x, y)) {
        result = isNonZero(obj->flags & 4);
    }
    return result;
}

/* Completes a pending hit whose id matches the event: clears the pending id, then calls vtable slot 23 with 1 when the hit was an out-of-bounds hit of type 0x20000000. */
HitObject *handlePendingHit(HitObject *obj, HitEvent *event, s32 x, s32 y) {
    u32 id = event->id;
    u32 type = id & 0xF0000000;
    if (id != obj->pendingId) {
        return NULL;
    }
    obj->pendingId = 0;
    if (type == 0x20000000 && isOutsideBounds(obj, x, y)) {
        obj->vt[23].fn((char *)obj + obj->vt[23].offset, 1);
    } else {
        obj->vt[23].fn((char *)obj + obj->vt[23].offset, 0);
    }
    return obj;
}
