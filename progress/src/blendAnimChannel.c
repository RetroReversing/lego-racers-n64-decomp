typedef struct { s16 thisAdj; s16 unk2; void *(*fn)(); } VtblEntry;
#define VCALL(o, k) (o)->vt[k].fn((u8 *)(o) + (o)->vt[k].thisAdj
typedef struct { f32 x, y, z; } V;
typedef struct { f32 x, y, z, w; } Q;
typedef struct { s32 a[5]; } ChannelKey;
typedef struct { u8 p[0x20]; s32 startIdx; u16 len, len2; } AnimEntry;
typedef struct { u8 p[0xC]; s32 bank[6]; ChannelKey *keys; s32 x28; AnimEntry *entries; u32 n; } AnimTrack;
typedef struct { u8 p[0xC]; VtblEntry *vt; } Node;
typedef struct { s32 unk0[2]; VtblEntry *vt; u32 counter; u32 count; } ObjList;
typedef struct { u8 p[0x5C]; u32 flags; u8 q[0x30]; ObjList *objs[3]; u32 updateCount[3]; AnimTrack *tracks[3]; f32 time; s32 xb8; u16 trackA; u8 r[0x12]; f32 timeB; s32 xd4; u16 trackB; u8 t[0x12]; f32 blend; } AnimPlayer;
f32 wrapPathDistance(AnimEntry *, f32);
s32 interpolatePathPoint(void *, V *, ChannelKey *, f32, s32);
s32 sampleQuatTrack(void *, Q *, ChannelKey *, f32, s32);
void quat_nlerp(Q *, Q *, f32, Q *);
static __inline__ void vecSub(V *b, V *a, V *o) { o->x = b->x - a->x; o->y = b->y - a->y; o->z = b->z - a->z; }
static __inline__ void vecScale(V *a, f32 t, V *o) { o->x = a->x * t; o->y = a->y * t; o->z = a->z * t; }
static __inline__ void vecAdd(V *a, V *b, V *o) { o->x = a->x + b->x; o->y = a->y + b->y; o->z = a->z + b->z; }
static __inline__ s32 channelSkip(AnimPlayer *s, s32 i) { return !(s->flags & 0x10000) || s->trackA >= s->tracks[i]->n; }

/* Samples the keyframes of up to two tracks on channel k and applies them to each object in the channel:
 * position via vtable slot 18 and rotation via slot 12, blended by s->blend when both tracks are active.
 * Does nothing unless the channel is active and its update counter has moved on. */
void blendAnimChannel(AnimPlayer *s, s32 k) {
    s32 l1, s1, l2 = 0, s2 = 0; f32 t1, t2 = 0.0f; ObjList *m; AnimEntry *e, *f, *h; void *kf; u32 i; Q q1, q2; V a, b; union { struct { V c; f32 z; V d; } v; Q q; } u;
    if (channelSkip(s, k)) return;
    m = s->objs[k]; if (m->counter == s->updateCount[k]) return; m->counter++; if (m->counter == -1) m->counter = 0; s->updateCount[k] = m->counter;
    q2.x = 0.0f; q2.y = 0.0f; q2.z = 0.0f; q2.w = 1.0f;
    kf = s->tracks[k]->bank; e = &s->tracks[k]->entries[s->trackA]; s1 = e->startIdx;
    if (s->flags & 0x40000) { l1 = e->len2; t1 = wrapPathDistance(e, s->time); } else { l1 = e->len; t1 = s->time; }
    if ((s->flags & 0x20000) && s->trackB < s->tracks[k]->n) { f = &s->tracks[k]->entries[s->trackB]; h = f; s2 = f->startIdx; if (s->flags & 0x400000) { l2 = f->len2; t2 = wrapPathDistance(f, s->timeB); } else { l2 = h->len; t2 = s->timeB; } }
    i = 0;
    while (1) { Node *o; ChannelKey *t; s32 h1, r1, h2, r2; if (i >= m->count) break;
        r2 = 0; h2 = 0; b.x = 0.0f; b.y = 0.0f; b.z = 0.0f; a.x = 0.0f; a.y = 0.0f; a.z = 0.0f;
        o = VCALL(m, 7), i); t = s->tracks[k]->keys; t += s1 + i;
        h1 = interpolatePathPoint(kf, &a, t, t1, l1); r1 = sampleQuatTrack(kf, &q1, t, t1, l1);
        if (s->flags & 0x20000) { t = s->tracks[k]->keys; t += s2 + i; h2 = interpolatePathPoint(kf, &b, t, t2, l2); r2 = sampleQuatTrack(kf, &q2, t, t2, l2); }
        if (h1) { if (h2) { vecSub(&b, &a, &u.v.c); vecScale(&u.v.c, s->blend, &u.v.d); vecAdd(&a, &u.v.d, &u.v.c); VCALL(o, 18), &u.v.c); } else VCALL(o, 18), &a); }
        else if (h2) VCALL(o, 18), &b);
        if (r1) { if (r2) { quat_nlerp(&q1, &q2, s->blend, &u.q); VCALL(o, 12), &u.q); } else VCALL(o, 12), &q1); }
        else if (r2) VCALL(o, 12), &q2);
        i++; }
}
