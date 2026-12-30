typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct Object { u8 _p0[36]; VE *vt; V pos; } Object;
typedef struct Racer { u8 _p0[92]; Object *vehicle; } Racer;
typedef struct TrackInfo { u8 _p0[116]; s32 nodeList; } TrackInfo;
typedef struct BounceBody { u8 _p0[184]; f32 xB8; u8 _p1[4]; f32 xC0; } BounceBody;
typedef struct BounceParams { void *state; s32 mode; f32 gravity; s32 objectId; s32 zero[3]; f32 speed; s32 frames; f32 unk24; } BounceParams;
typedef struct RacerAI { u8 _p0[28]; TrackInfo *track; s32 mode; Racer *racer; s32 target; u8 _p1[4]; BounceBody body; u8 _p2[52]; s32 state; u8 _p3[244]; u32 lookahead; } RacerAI;

s32 findForwardNode(s32, V*, V*, f32, f32, f32), findNextForwardNode(s32, s32, V*, V*, f32, f32, f32);
void steerBodyToPoint(BounceBody*, BounceParams*, Racer*, V*, V*, s32), stepBouncingObject(BounceBody*, BounceParams*, Racer*, s32, s32, s32), selectForwardTarget(BounceBody*);
static __inline__ void getRacerDir(Object *o, V *v) { v->x = o->pos.x; v->y = o->pos.y; v->z = o->pos.z; }
static __inline__ void scaleVec(V *d, V *a, f32 k) { d->x = a->x * k; d->y = a->y * k; d->z = a->z * k; }
static __inline__ void addVec(V *d, V *a, V *b) { d->x = a->x + b->x; d->y = a->y + b->y; d->z = a->z + b->z; }
static __inline__ void setBounceLimits(BounceBody *b) { b->xB8 = 4.0f; b->xC0 = 10.0f; }
static __inline__ void getRacerPos(Object *o, V *v) { VC(o,2), v); }

/* Aims an AI racer at its next track node: finds the first node ahead of it, advances up to
   `lookahead` nodes further, then steers toward that node, or toward a point 500 units ahead
   when none is in range. */
void updateRacerTarget(RacerAI *ai) {
    V aim, pos, fwd, zero;
    BounceParams params;
    V offset;
    s32 nodes;
    u32 i;

    getRacerPos(ai->racer->vehicle, &pos);
    getRacerDir(ai->racer->vehicle, &fwd);
    nodes = ai->track->nodeList;
    ai->target = findForwardNode(nodes, &pos, &fwd, 100.0f, 160000.0f, 0.7071f);
    for (i = 0; i < ai->lookahead; i++) {
        if (!ai->target) break;
        ai->target = findNextForwardNode(nodes, ai->target, &pos, &fwd, 100.0f, 160000.0f, 0.7071f);
    }

    params.state = &ai->state;
    params.mode = ai->mode;
    params.gravity = -32.176f;
    params.objectId = ai->track->nodeList + 0xF0;
    params.zero[0] = 0;
    params.zero[1] = 0;
    params.zero[2] = 0;
    params.speed = 170.0f;
    params.frames = 5500;
    params.unk24 = 4.0f;

    if (ai->target == 0) {
        scaleVec(&offset, &fwd, 500.0f);
        addVec(&aim, &pos, &offset);
        zero.x = 0;
        zero.y = 0;
        zero.z = 0;
        aim.z += 5.0f;
        /* lookahead also picks the lateral side: 0 offsets one way, 2 the other */
        if (ai->lookahead == 0) {
            aim.x += fwd.y * 150.0f;
            aim.y += -fwd.x * 150.0f;
        } else if (ai->lookahead == 2) {
            aim.x += -fwd.y * 150.0f;
            aim.y += fwd.x * 150.0f;
        }
        steerBodyToPoint(&ai->body, &params, ai->racer, &aim, &zero, 0);
    } else {
        stepBouncingObject(&ai->body, &params, ai->racer, ai->target, 0, 0);
    }
    setBounceLimits(&ai->body);
    selectForwardTarget(&ai->body);
}
