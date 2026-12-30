#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define U(p,o) (*(u32 *)((u8 *)(p) + (o)))
#define F(p,o) (*(f32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { f32 x, y, z; } V3; typedef struct { s32 x, y, z; } I3; typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VS; typedef struct { s16 d; s16 i; u8 *(*f)(void *, ...); } VP;
#define gp(o, v) ((VE *)P(o, 0x24))[2].f(o + ((VE *)P(o, 0x24))[2].d, v)
f32 sqrtf(f32);
static __inline__ void sbv(V3 *d, V3 *a, V3 *b) { d->x = a->x - b->x; d->y = a->y - b->y; d->z = a->z - b->z; }
static __inline__ f32 dotv(V3 *a, V3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
static __inline__ f32 len(V3 *a) { return sqrtf(a->x * a->x + a->y * a->y + a->z * a->z); }
static __inline__ void crs(V3 *d, V3 *a, V3 *b) { d->x = a->y * b->z - a->z * b->y; d->y = a->z * b->x - a->x * b->z; d->z = a->x * b->y - a->y * b->x; }
static __inline__ void mlv(V3 *d, V3 *a, f32 k) { d->x = a->x * k; d->y = a->y * k; d->z = a->z * k; }
static __inline__ void adv(V3 *d, V3 *a, V3 *b) { d->x = a->x + b->x; d->y = a->y + b->y; d->z = a->z + b->z; }
extern f32 D_8002D2B0[]; typedef struct { V3 r[4]; } M; typedef struct { f32 q[4]; } Q; typedef struct { V3 v; s32 w; } V;
void func_8005656C(void *, V3 *); void func_80003C98(V3 *, V3 *); void func_80056588(void *, V3 *); void func_800560EC(void *, M *); void func_80004268(M *, Q *); void func_80004AE0(Q *, Q *, f32, Q *); void func_80004154(Q *, M *); void func_80056138(void *, M *); void func_80055CA4(void *, V3 *, V3 *); void func_80065FD4(void *, s32);
static __inline__ f32 sn(s32 i) { return D_8002D2B0[i & 0x3FF]; }
static __inline__ f32 cs(s32 i) { return D_8002D2B0[(i - 0x100) & 0x3FF]; }
static __inline__ void st(V3 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }
static __inline__ f32 n2(f32 *v, f32 k) { if (*v > k) return *v; return k; }
static __inline__ f32 ds(V3 *a, V3 *b) { return (a->x - b->x) * (a->x - b->x) + (a->y - b->y) * (a->y - b->y) + (a->z - b->z) * (a->z - b->z); }

void updateSwayingAimTarget(void *cam, u32 frameTime) {
    /* Camera state at cam+0x29C, subject pointer at cam+0x3C, swayClock at cam+0x390, blendTimer at cam+0x394. */
    M tiltMat;
    M prevMat;
    Q qTilt;
    Q qPrev;
    Q qBlend;
    V aimTarget;
    V desiredPos;
    V offsetFromDesired;
    V toTarget;
    V sideAxis;
    V upAxis;
    V clampedStep;
    V sideCopy;
    V upAlongSide;
    f32 maxStep;
    f32 swayX;
    f32 swayY;
    f32 desiredX;
    f32 desiredY;
    f32 desiredZ;
    s32 phaseIndex;

    /* Advance the sway clock, wrapping to 1000 when it runs out. */
    if (U(cam, 0x390) >= frameTime) {
        S(cam, 0x390) -= frameTime;
    } else {
        S(cam, 0x390) = 1000;
    }
    if (U(cam, 0x394) < frameTime) {
        S(cam, 0x394) = 0;
    } else {
        S(cam, 0x394) -= frameTime;
    }

    phaseIndex = (s32)(U(cam, 0x390) * 0.0062831854447722435f * 162.9746551513672f);
    swayX = cs(phaseIndex);
    swayY = sn(phaseIndex);

    /* Desired aim point: subject position plus a circular sway, raised 9 units. */
    func_8005656C(A(cam, 0x29C), &aimTarget.v);
    gp(P(cam, 0x3C), &desiredPos.v);
    swayX *= 6.0f;
    swayY *= 6.0f;
    desiredX = desiredPos.v.x + swayX;
    desiredY = desiredPos.v.y + swayY;
    desiredZ = desiredPos.v.z + 9.0f;
    desiredPos.v.x = desiredX;
    desiredPos.v.y = desiredY;
    desiredPos.v.z = desiredZ;

    /* Move the aim target toward the desired point, at most maxStep per frame. */
    maxStep = (s32)frameTime * n2((f32 *)(P(cam, 0x1F4) + 0x608), 0.10000000149011612f);
    if (maxStep * maxStep < ds(&aimTarget.v, &desiredPos.v)) {
        sbv(&offsetFromDesired.v, &desiredPos.v, &aimTarget.v);
        func_80003C98(&offsetFromDesired.v, &offsetFromDesired.v);
        mlv(&clampedStep.v, &offsetFromDesired.v, maxStep);
        adv(&aimTarget.v, &aimTarget.v, &clampedStep.v);
    } else {
        aimTarget.v.x = desiredPos.v.x;
        aimTarget.v.y = desiredPos.v.y;
        aimTarget.v.z = desiredPos.v.z;
    }
    func_80056588(A(cam, 0x29C), &aimTarget.v);

    /* Build the aim frame: up is world Z, side is up x direction, and up is re-orthogonalized. */
    upAxis.v.x = 0.0f;
    upAxis.v.y = 0.0f;
    upAxis.v.z = 1.0f;
    gp(P(cam, 0x3C), &desiredPos.v);
    sbv(&toTarget.v, &desiredPos.v, &aimTarget.v);
    func_80003C98(&toTarget.v, &toTarget.v);
    crs(&sideAxis.v, &upAxis.v, &toTarget.v);
    func_80003C98(&sideAxis.v, &sideAxis.v);

    if (S(cam, 0x394)) {
        /* Blending: slerp the current orientation toward the new frame by blendTimer / 1000. */
        func_800560EC(A(cam, 0x29C), &prevMat);
        st(&prevMat.r[3], 0.0f, 0.0f, 0.0f);
        func_80003C98(&sideAxis.v, &sideCopy.v);
        mlv(&upAlongSide.v, &sideCopy.v, dotv(&upAxis.v, &sideCopy.v));
        sbv(&upAxis.v, &upAxis.v, &upAlongSide.v);
        func_80003C98(&upAxis.v, &upAxis.v);
        crs(&toTarget.v, &upAxis.v, &sideAxis.v);
        tiltMat.r[0].x = sideAxis.v.x;
        tiltMat.r[0].y = sideAxis.v.y;
        tiltMat.r[0].z = sideAxis.v.z;
        tiltMat.r[1].x = toTarget.v.x;
        tiltMat.r[1].y = toTarget.v.y;
        tiltMat.r[1].z = toTarget.v.z;
        tiltMat.r[2].x = upAxis.v.x;
        tiltMat.r[2].y = upAxis.v.y;
        tiltMat.r[2].z = upAxis.v.z;
        st(&tiltMat.r[3], 0.0f, 0.0f, 0.0f);
        maxStep = S(cam, 0x394);
        maxStep /= 1000.0f;
        func_80004268(&tiltMat, &qTilt);
        func_80004268(&prevMat, &qPrev);
        func_80004AE0(&qPrev, &qTilt, maxStep, &qBlend);
        func_80004154(&qBlend, &prevMat);
        func_80056138(A(cam, 0x29C), &prevMat);
    } else {
        func_80055CA4(A(cam, 0x29C), &sideAxis.v, &upAxis.v);
    }

    /* Decay the float at camera+0x58 toward 0.666 and flag camera+0xC. */
    {
        u8 *p = A(cam, 0x29C);
        f32 v = F(p, 0x58);
        if (v > 0.6660000085830688f) {
            v -= (s32)frameTime * 0.009999999776482582f * 0.06599999964237213f;
            if (v < 0.6660000085830688f) {
                v = 0.6660000085830688f;
            }
            F(p, 0x58) = v;
            F(p, 0xC) = -1.0f;
        }
    }
    func_80065FD4(A(cam, 0x29C), frameTime);
}
