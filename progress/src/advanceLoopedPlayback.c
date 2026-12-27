typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VtEntry;
typedef struct { VtEntry *vt; } Listener;
typedef struct { char p[0x10]; s32 loop; } LoopInfo;
typedef struct { char p[0x38]; s32 length; } Track;
typedef struct {
    char p[8];
    Track *track;       /* 0x08 */
    char q[0x18];
    Listener *listener; /* 0x24 */
    char r[8];
    s32 loopStart;      /* 0x30 */
    s32 x34;
    s32 loopEnd;        /* 0x38 */
    char t[0xC];
    s32 frame;          /* 0x48 */
    s32 x4c;
    u32 flags;          /* 0x50: bit 31 means playing */
    VtEntry *vt;        /* 0x54 */
    LoopInfo *loop;     /* 0x58 */
    char u[0x14];
    s32 active;         /* 0x70 */
    u32 remaining;      /* 0x74: time left, in the same units as t */
    char v[0x14];
    f32 rate;           /* 0x8C */
    f32 position;       /* 0x90 */
} Playback;

/* Advances a playback by up to t units. Looping playbacks wrap their position back by a whole number of loops; when the time runs out it stops and notifies the vtable and the listener. */
s32 advanceLoopedPlayback(Playback *s, u32 t) {
    if (!s->active) return 0;
    if (s->remaining == 0) {
        s->active = 0;
        s->flags &= 0x7FFFFFFF;
        s->vt[17].f((char *)s + s->vt[17].d);
        if (s->listener) s->listener->vt[5].f((char *)s->listener + s->listener->vt[5].d, s);
        return 0;
    }
    if (s->remaining < t) t = s->remaining;
    s->remaining -= t;
    s->position += s->rate * (f32)(s32)t;
    if (s->position < 0) {
        s32 k;
        if (s->loop->loop) {
            k = (s->track->length + s->loopEnd - s->loopStart - 1) / (s->loopEnd - s->loopStart);
            k *= (s->loopEnd - s->loopStart);
        } else k = s->track->length;
        s->position += (f32)k;
    }
    s->frame = (s32)s->position;
    return 0;
}
