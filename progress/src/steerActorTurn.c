#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
#define VC(o,vo,k) F(VE,W(o,vo),k).f((u8 *)(o) + F(VE,W(o,vo),k).d
#define VS(o,vo,k) F(VR,W(o,vo),k).f((u8 *)(o) + F(VR,W(o,vo),k).d
typedef struct { s32 x, y, z; } V3;
typedef struct { f32 x, y, z; } VF3;
f32 sqrtf(f32);
extern s32 D_8002FAB0; extern u16 D_8002F2B0[];
typedef struct { s16 d, i; f32 (*f)(); } VFE;
#define VFS(o, vt, k) F(VFE,W(o,vt),k).f((u8 *)(o) + F(VFE,W(o,vt),k).d
void func_801027B8(); void updateInverseScale(void *, f32);

/* Steers the actor's turn value at 0x6C toward a target rate (a locked rate, or one from its child's input), clamps it, and passes the result to updateInverseScale. */
void steerActorTurn(u8 *actor, s32 elapsedMs) {
    u8 *child;
    f32 upperLimit = 1.0f, lowerLimit = (-1.0f), timeStep = (f32)elapsedMs * 0.00100000005f, maxRate, targetRate;
    s32 hasLock = (W(actor,0x5C) & 3) != 0;
    if (W(W(actor,0),0xD04) & 0x80) {
        maxRate = 11.0f;
        if (W(W(actor,0),0xCA0) == 1) maxRate = 16.0f;
    } else {
        maxRate = 4.1500001f;
        if (hasLock) maxRate = 1.25f;
    }
    if (hasLock) {
        s32 lockMode = W(actor,0x5C) & 3;
        if (lockMode == 1) {
            targetRate = maxRate;
            if (F(f32,actor,0x6C) < 0.0f) targetRate = 25.25f;
        } else if (lockMode == 2) {
            targetRate = (-25.25f);
            if (!(F(f32,actor,0x6C) > 0.0f)) targetRate = -maxRate;
        } else {
            targetRate = 0.0f;
        }
    } else {
        func_801027B8(actor + 4, &child, 0);
        targetRate = -VFS(child,0x98,0x68), 1);
        if (targetRate > 1.0f) targetRate = 1.0f;
        else if (targetRate < (-1.0f)) targetRate = (-1.0f);
        if (targetRate > 0.0f) {
            upperLimit = targetRate;
            if (F(f32,actor,0x6C) < 0.0f) F(f32,actor,0x6C) = 0.0f;
            targetRate = ((1.0f - upperLimit * upperLimit) * 0.5f + 0.449999988f) * maxRate;
        } else if (targetRate < 0.0f) {
            lowerLimit = targetRate;
            if (F(f32,actor,0x6C) > 0.0f) F(f32,actor,0x6C) = 0.0f;
            targetRate = ((1.0f - lowerLimit * lowerLimit) * 0.5f + 0.449999988f) * -maxRate;
        } else {
            targetRate = 0.0f;
        }
    }
    if (targetRate == 0.0f) {
        if (F(f32,actor,0x6C) > 0.0f) {
            targetRate = (-25.25f);
            lowerLimit = 0.0f;
        } else if (F(f32,actor,0x6C) < 0.0f) {
            targetRate = 25.25f;
            upperLimit = 0.0f;
        } else {
            lowerLimit = 0.0f;
            upperLimit = lowerLimit;
            targetRate = lowerLimit;
        }
    }
    F(f32,actor,0x6C) += targetRate * timeStep;
    if (F(f32,actor,0x6C) > upperLimit) F(f32,actor,0x6C) = upperLimit;
    else if (F(f32,actor,0x6C) < lowerLimit) F(f32,actor,0x6C) = lowerLimit;
    if (!(W(actor,0x60) & 3)) updateInverseScale(F(u8 *,actor,0) + 0xC70, F(f32,actor,0x6C));
}
