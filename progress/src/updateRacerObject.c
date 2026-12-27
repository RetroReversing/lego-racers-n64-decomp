typedef struct { f32 x, y, z; } V;
static __inline__ void scaleVec3(V *v, f32 s, V *r) { r->x = v->x * s; r->y = v->y * s; r->z = v->z * s; }
typedef struct { s16 thisAdjust, id; s32 (*fn)(); } VEntry;
typedef struct { f32 a, b, c, d; } QT;
typedef struct { s32 a[3]; VEntry *vt; } N;
typedef struct { s32 a[2]; VEntry *vt; } L;
typedef struct { char p[0x34]; f32 x34; } M2;
typedef struct { char p[0x24]; VEntry *vt; char q[0x30]; f32 x58; char r[0x1c]; M2 *x78; char s[0x38]; f32 xb4, xb8; } M;
typedef struct { s32 a; f32 x4; s32 b[3]; V x14; } T;
typedef struct { char p[0x24]; VEntry *vt; char q[0x68]; } B;
typedef struct {
    s32 a, x4, b, xc;
    char x10[0x28];
    M *x38;
    s32 c[3];
    s32 x48;
    s32 *x4c;
    T *x50;
    s32 x54, x58, d, x60, x64;
    f32 x68;
    u32 x6c;
    B x70[3];
} O;
extern void updateZoneHookIfMode3(O *, u32), setBoxCenter(void *, V *), setEffectPosition(s32, V *), playPositionalSound(s32, s32, V *, f32, f32, f32, f32), sampleBoneQuat(M *, s32, s32, s32, s32, QT *), samplePathSegment(M *, s32, s32, s32, s32, V *), quatToMat3(QT *, f32 *);
extern s32 *spawnNamedEffect(s32, char *, V *, s32, s32), func_801117C0(s32, V *, s32, f32);
extern char D_800CBF60[];
extern s32 randomTableIndex;
extern u16 randomTable[];
extern f32 sineTable[];
static __inline__ u16 rnd(void) { randomTableIndex = (randomTableIndex + 1) & 0x3FF; return randomTable[randomTableIndex]; }
static __inline__ u16 rr(void) { return rnd() % 100; }
#define CALL2(p, k, a, b) (p)->vt[k].fn((char *)(p) + (p)->vt[k].thisAdjust, a, b)
#define CALL1(p, k, a) (p)->vt[k].fn((char *)(p) + (p)->vt[k].thisAdjust, a)

/* Per-frame update of one racer: advances its timer, places the racer on the track,
 * updates the three wheel transforms from the track's spline, and drives the indicator. */
void updateRacerObject(O *racer, u32 frameTicks) {
    f32 rotMat[12];
    QT q;
    V wheelPos, localPos, *pv;
    L *rig;
    N *joint;
    f32 scale;
    u32 i, phase;

    racer->x6c += frameTicks;
    if (racer->xc == 1) return;
    phase = (s32)(racer->x38->xb4 / racer->x38->xb8);
    {
        f32 k = racer->x38->x78->x34;
        scale = racer->x38->x58 * k;
    }
    rig = (L *)CALL1(racer->x38, 23, 0);
    joint = (N *)CALL1(rig, 7, 1);
    updateZoneHookIfMode3(racer, frameTicks);
    pv = &localPos;
    CALL1(joint, 17, pv);
    scaleVec3(&localPos, scale, &localPos);
    {
        V *pw;
        pw = &wheelPos;
        CALL2(racer->x38, 12, pv, pw);
        setBoxCenter(racer->x10, pw);
        if (racer->x4c == 0) racer->x4c = spawnNamedEffect(racer->x48, D_800CBF60, 0, 0, 0);
        if (racer->x4c) {
            wheelPos.z -= 5.0f;
            if (*racer->x4c) setEffectPosition(*racer->x4c, pw);
            wheelPos.z += 5.0f;
        }
    }
    if (racer->x6c > 4000) {
        V *p;
        racer->x6c = 0;
        p = &localPos;
        if (func_801117C0(racer->x58, p, 0, 3600.0f)) playPositionalSound(racer->x54, 0xBC5, p, 200.0f, 300.0f, 1.0f, 1.0f);
    }
    i = 0;
    while (1) {
        u32 k;
        s32 r;
        if (i >= 3) break;
        k = i * 100 + 100;
        if (k < phase) r = phase - k;
        else r = racer->x60 + phase - k;
        sampleBoneQuat(racer->x38, 0, 1, 0, r, &q);
        samplePathSegment(racer->x38, 0, 1, 0, r, &localPos);
        quatToMat3(&q, rotMat);
        CALL1(&racer->x70[i], 19, rotMat);
        scaleVec3(&localPos, scale, &localPos);
        CALL1(&racer->x70[i], 3, &localPos);
        i++;
    }
    if (racer->x50) {
        CALL2(racer->x38, 12, &localPos, &wheelPos);
        racer->x50->x14 = wheelPos;
        racer->x64 += frameTicks;
        if ((u32)racer->x64 >= 500) {
            racer->x64 = 0;
            racer->x68 = (f32)rr() * 0.01f * 0.4f;
        }
        racer->x50->x4 = 1.0f - sineTable[((s32)((f32)racer->x64 / 500.0f * 3.14159274f * 162.97466f) - 0x100) & 0x3FF] * racer->x68;
    }
}
