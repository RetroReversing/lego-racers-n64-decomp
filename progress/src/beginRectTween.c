/* Starts a tween of the current rect towards its target rect over frameCount frames: works out the per-frame steps and marks the tween in progress when the rect moves. */
typedef struct { s32 l, t, r, b; } TRect;
typedef struct TweenState {
    u8 pad00[0x30];
    TRect cur;              /* 0x30 */
    u8 pad40[0x10];
    u32 flags;              /* 0x50: bit 31 marks a tween in progress */
    u8 pad54[0x78];
    TRect target[6];        /* 0xCC */
    s32 unk12C;
    s32 frameCount;         /* 0x130 */
    s32 framesLeft;         /* 0x134 */
    f32 stepTop;            /* 0x138 */
    f32 stepBottom;         /* 0x13C */
    f32 stepLeft;           /* 0x140 */
    f32 stepRight;          /* 0x144 */
    f32 startTop;           /* 0x148 */
    f32 startBottom;        /* 0x14C */
    f32 startLeft;          /* 0x150 */
    f32 startRight;         /* 0x154 */
    u8 pad158[0x44];
    u8 targetIndex;         /* 0x19C */
} TweenState;

void beginRectTween(TweenState *o) {
    s32 n = o->frameCount;
    f32 f = n;
    o->framesLeft = n;
    if (n) {
        o->stepTop = (f32)(o->target[o->targetIndex].t - o->cur.t) / f;
        o->startTop = o->cur.t;
        o->stepBottom = (f32)(o->target[o->targetIndex].b - o->cur.b) / f;
        o->startBottom = o->cur.b;
        o->stepLeft = (f32)(o->target[o->targetIndex].l - o->cur.l) / f;
        o->startLeft = o->cur.l;
        o->stepRight = (f32)(o->target[o->targetIndex].r - o->cur.r) / f;
        o->startRight = o->cur.r;
        if (o->stepTop != 0.0f || o->stepBottom != 0.0f || o->stepLeft != 0.0f || o->stepRight != 0.0f) o->flags |= 0x80000000;
    }
}
