typedef struct { f32 x, y, z; } V;
typedef struct { s16 d, i; s32 (*f)(void *, ...); } VE;
typedef struct { VE n[8]; } VT;
typedef struct { char p[0x24]; VT *vt; } O24;
typedef struct { char p[0x5c]; O24 *child; } OA;
typedef struct { char p[0x24]; V n; char p2[8]; } HIT;
typedef struct {
    s32 unk00;
    s32 state;          /* 0x04: 1 = running, 3 = blocked, 4 = finished */
    O24 *owner;         /* 0x08: receives events 2 (finished or start) and 3 (hit) */
    void *collision;    /* 0x0C */
    char pad10[0xC];
    V targetPos;        /* 0x1C */
    V eventPos;         /* 0x28 */
    V speed;            /* 0x34 */
    char pad40[0xC];
    f32 speedScalar;    /* 0x4C */
    u32 elapsed;        /* 0x50 */
    s32 unk54;
    u32 timeLimit;      /* 0x58 */
    V hitNormal;        /* 0x5C */
    char pad68[0x38];
    OA *target;         /* 0xA0 */
    s32 unkA4;
    V pos;              /* 0xA8 */
    char padB4[0x10];
    V step;             /* 0xC4 */
    V dir;              /* 0xD0 */
    V lastDir;          /* 0xDC */
    s32 hasLastDir;     /* 0xE8 */
} Chaser;
void vec3Normalize(V *, V *); f32 sqrtf(f32); s32 func_800F2BB4_code_800CF400_857C0(void *, V *, V *, HIT *, V *); void func_800F72F8_code_800CF400_857C0(Chaser *, f32, V *, V *);
#define VC(o, k, a) (o)->vt->n[k].f((char *)(o) + (o)->vt->n[k].d, a)
static __inline__ void sub(V *d, V *a, V *b) { d->x = a->x - b->x; d->y = a->y - b->y; d->z = a->z - b->z; }
static __inline__ void add(V *d, V *a, V *b) { d->x = a->x + b->x; d->y = a->y + b->y; d->z = a->z + b->z; }
static __inline__ void mul(V *d, V *a, f32 k) { d->x = a->x * k; d->y = a->y * k; d->z = a->z * k; }
static __inline__ f32 dot(V *a, V *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
static __inline__ f32 len2(V *a) { return a->x * a->x + a->y * a->y + a->z * a->z; }
static __inline__ f32 len(V *a) { return sqrtf(len2(a)); }
#define SUBD(D, a_, b_) { V *a = a_, *b = b_; D.x = a->x - b->x; D.y = a->y - b->y; D.z = a->z - b->z; }
#define MULD(D, a_, k) { V *a = a_; D.x = a->x * k; D.y = a->y * k; D.z = a->z * k; }
/* Advances a chaser one frame: it steers toward its target (or its last heading when the target is gone),
 * sweeps down to the ground, and returns its new state. */
s32 updateChaser(Chaser *chaser, s32 frameTicks) {
    V nextPos, probeFrom, probeTo, toTarget; HIT groundHit; V step; f32 seconds, distSq;
    if (chaser->state != 1) return chaser->state;
    chaser->elapsed += frameTicks;
    if (chaser->elapsed >= chaser->timeLimit) {
        chaser->state = 4;
        VC(chaser->owner, 2, &chaser->eventPos);
        return 4;
    }
    seconds = frameTicks * 0.001f;
    if (chaser->target) {
        VC(chaser->target->child, 2, &chaser->targetPos);
        chaser->targetPos.z += 5.0f;
        sub(&chaser->dir, &chaser->targetPos, &chaser->pos);
        distSq = len2(&chaser->dir);
    } else distSq = 1e37f;
    if (distSq < 3600.0f) {
        vec3Normalize(&chaser->dir, &chaser->dir);
        mul(&chaser->step, &chaser->dir, len(&chaser->speed));
        if (distSq < 9.0f) {
            distSq = 1.0f;
            nextPos = chaser->pos;
        } else {
            MULD(step, &chaser->step, seconds) add(&nextPos, &chaser->pos, &step);
            SUBD(toTarget, &chaser->targetPos, &nextPos)
            if (dot(&toTarget, &chaser->dir) <= 0.0f) distSq = 1.0f; else distSq = 0.0f;
        }
        if (distSq != 0.0f) {
            chaser->eventPos = chaser->targetPos;
            VC(chaser->owner, 3, &chaser->eventPos);
            return chaser->state = 4;
        }
    } else {
        if (chaser->hasLastDir) {
            SUBD(toTarget, &chaser->lastDir, &chaser->pos)
            if (dot(&toTarget, &chaser->dir) > 0.0f) chaser->dir = toTarget; else chaser->hasLastDir = 0;
        }
        vec3Normalize(&chaser->dir, &chaser->dir);
        mul(&chaser->step, &chaser->dir, chaser->speedScalar);
        MULD(step, &chaser->step, seconds) add(&nextPos, &chaser->pos, &step);
        probeFrom.x = nextPos.x; probeFrom.y = nextPos.y; probeFrom.z = nextPos.z + 2.0f;
        probeTo.x = nextPos.x; probeTo.y = nextPos.y; probeTo.z = nextPos.z - 6.0f;
        if (func_800F2BB4_code_800CF400_857C0(chaser->collision, &probeFrom, &probeTo, &groundHit, &chaser->eventPos)) {
            nextPos.z = chaser->eventPos.z + 6.0f;
            if (nextPos.z < chaser->pos.z) {
                distSq = chaser->pos.z - seconds * 6.0f;
                if (nextPos.z < distSq) nextPos.z = distSq;
            }
        }
    }
    chaser->pos = nextPos;
    func_800F72F8_code_800CF400_857C0(chaser, seconds, &chaser->dir, &nextPos);
    VC(chaser->owner, 2, &probeFrom);
    if (func_800F2BB4_code_800CF400_857C0(chaser->collision, &probeFrom, &nextPos, &groundHit, &chaser->eventPos)) {
        chaser->hitNormal.x = groundHit.n.x; chaser->hitNormal.y = groundHit.n.y; chaser->hitNormal.z = groundHit.n.z;
        VC(chaser->owner, 3, &chaser->eventPos);
        return chaser->state = 3;
    }
    VC(chaser->owner, 3, &nextPos);
    return 1;
}
