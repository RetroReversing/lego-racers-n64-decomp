typedef struct { f32 x, y, z; } V; typedef struct { u8 p[0x20]; s32 x20; u16 x24, x26; } E; typedef struct { u8 p[0x2C]; E *e; } D;
typedef struct { u8 p[0xC]; f32 xc; u8 q[8]; V x18; u8 r[0x38]; u32 fl; u8 t[0x48]; D *xa8; u8 u[8]; f32 xb4, xb8; u16 xbc; V xc0; s32 xcc; f32 xd0, xd4; u16 xd8; V xdc; s32 xe8; f32 xec, xf0; } S;
void resetPathCache(S *); f32 wrapPathDistance(E *, f32); void snapToPathStart(S *, s32); void stepObjectMotion(S *, s32);
static __inline__ void sub(V *b, V *a, V *o) { o->x = b->x - a->x; o->y = b->y - a->y; o->z = b->z - a->z; }
/* Advances a track follower by dt along its path. Progress moves along the current segment (wrapping on loop tracks, or stopping or advancing to the next segment at the end), blends between tracks during a transition, then steps the object. */
void updateTrackFollower(S *follower, s32 dt) {
    E *seg; f32 limit; V step;
    follower->fl &= ~0x2000000;
    if (follower->fl & 0x10000) {
        resetPathCache(follower);
        if (follower->fl & 0x20000) {
            follower->xc = -1.0f; follower->xec += dt * follower->xf0;
            if (follower->xec >= 1.0f) {
                follower->fl &= 0xFFE9FFFF; follower->xb8 = follower->xd4; follower->xb4 = follower->xd0; follower->xbc = follower->xd8; follower->xc0 = follower->xdc; follower->x18 = follower->xdc;
                dt -= (s32)((follower->xec - 1.0f) / follower->xf0); if (follower->fl & 0x400000) follower->fl |= 0x40000;
            } else {
                if (follower->xcc) { follower->xb4 += dt * follower->xb8; seg = (E *)(follower->xbc * 40 + (u32)follower->xa8->e); limit = (f32)(seg->x24 - 1); if (follower->xb4 > limit) { if (follower->fl & 0x40000) follower->xb4 = wrapPathDistance(seg, follower->xb4); else follower->xb4 = limit; } }
                if (follower->xe8) { follower->xd0 += dt * follower->xd4; seg = (E *)(follower->xd8 * 40 + (u32)follower->xa8->e); limit = (f32)(seg->x24 - 1); if (follower->xd0 > limit) { if (follower->fl & 0x400000) follower->xd0 = wrapPathDistance(seg, follower->xd0); else follower->xd0 = limit; } }
                sub(&follower->xdc, &follower->xc0, &follower->x18); { V *o = &follower->x18; f32 blend = follower->xec; step.x = o->x * blend; step.y = o->y * blend; step.z = o->z * blend; } { V *o = &follower->x18, *a = &follower->xc0; o->x = a->x + step.x; o->y = a->y + step.y; o->z = a->z + step.z; }
            }
        }
        if (!(follower->fl & 0x20000)) {
            follower->xb4 += dt * follower->xb8; seg = (E *)(follower->xbc * 40 + (u32)follower->xa8->e); limit = (f32)(seg->x24 - 1);
            if (follower->xb4 >= limit) {
                if (follower->fl & 0x40000) { limit = wrapPathDistance(seg, follower->xb4); if (limit < follower->xb4) follower->fl |= 0x2000000; follower->xb4 = limit; }
                else { if (follower->fl & 0x100000) snapToPathStart(follower, follower->xd8); else follower->xb4 = limit; follower->fl |= 0x80000; }
            }
        }
    }
    stepObjectMotion(follower, dt);
}
