typedef struct { s32 a, b, c, d; } Pose4;
typedef struct {
    char p0[0x30];
    Pose4 pose;
    char p1[0x50 - 0x40];
    s32 flags;
    char p2[0xCC - 0x54];
    char poseTable[0x134 - 0xCC];
    s32 framesLeft;
    f32 rateA, rateB, rateC, rateD;
    f32 posA, posB, posC, posD;
    char p4[0x19C - 0x158];
    u8 poseIndex;
} Tween;

// Advances the pose tween by up to dt frames, writing the rounded values into the pose; when the frames run out, clears the active flag and snaps to the table pose.
s32 stepPoseTween(Tween *s, u32 dt) {
    u32 framesLeft;
    f32 step;
    if (s->flags >= 0) return 0;
    framesLeft = s->framesLeft;
    if (!framesLeft) {
        s->flags &= 0x7fffffff;
        s->pose = ((Pose4 *)((char *)s + 0xCC))[s->poseIndex];
        s->rateA = 0.0f;
        return 0;
    }
    if (framesLeft < dt) dt = framesLeft;
    step = (f32)(s32)dt;
    s->posA += s->rateA * step;
    s->posB += s->rateB * step;
    s->posC += s->rateC * step;
    s->posD += s->rateD * step;
    s->framesLeft = framesLeft - dt;
    s->pose.b = (s32)s->posA;
    s->pose.d = (s32)s->posB;
    s->pose.a = (s32)s->posC;
    s->pose.c = (s32)s->posD;
    return 0;
}
