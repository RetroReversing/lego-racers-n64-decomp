typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
typedef struct { s32 a,b,c; } K;
typedef struct QT { f32 a; f32 b; f32 c; f32 d; } QT;
typedef struct P { s32 n; K *k; V x8; QT x14; V x24; QT x30; s32 x40; s32 x44; } P;
typedef struct A { V x0; QT xC; s32 x1C; f32 x20; f32 x24; P *p; f32 x2C; f32 x30; s32 x34; s32 x38; V x3C; V x48; QT x54; QT x64; s32 x74; } A;
s32 keyframeCurveType(K*); s32 keyframeDuration(K*); void keyframePosition(K*,V*); void keyframeRotation(K*,QT*); f32 keyframeValueA(K*), keyframeValueB(K*); void quat_nlerp(QT*,QT*,f32,QT*);
static __inline__ void add(V*d,V*a,V*b){ d->x=a->x+b->x; d->y=a->y+b->y; d->z=a->z+b->z; }
static __inline__ void sub(V*d,V*a,V*b){ d->x=a->x-b->x; d->y=a->y-b->y; d->z=a->z-b->z; }
static __inline__ void ade(V*d,V*b){ d->x+=b->x; d->y+=b->y; d->z+=b->z; }
static __inline__ void sbe(V*d,V*b){ d->x-=b->x; d->y-=b->y; d->z-=b->z; }
static __inline__ void mul(V*d,V*a,f32 k){ d->x=a->x*k; d->y=a->y*k; d->z=a->z*k; }
static __inline__ s32 inc(s32 i){ i++; return i; }
static __inline__ s32 ge(s32 i,s32 n){ return i>=n; }
/* Advances a path follower by dt along its keyframe path, then blends its position, scale and rotation between the keys around the current time. */
void updatePathFollower(A *follower, f32 dt) {
    V delta, scaled;
    K *key;
    s32 time, segEnd;
    f32 startValueB, startValueA, endValueB, endValueA, frac;

    if (follower->p == 0) return;
    follower->x30 += dt * follower->x2C;
    time = (s32)follower->x30;
    if (follower->x34 < 0) {
        follower->x3C = follower->p->x8;
        follower->x54 = follower->p->x14;
        follower->x74 = 0;
        key = &follower->p->k[follower->x38];
        keyframePosition(key, &delta);
        add(&follower->x48, &follower->x3C, &delta);
        startValueB = 0;
        startValueA = 0;
        keyframeRotation(key, &follower->x64);
        follower->x1C = 4;
    } else {
        key = &follower->p->k[follower->x34];
        startValueB = keyframeValueB(key);
        startValueA = keyframeValueA(key);
        key = &follower->p->k[follower->x38];
    }
    endValueB = keyframeValueB(key);
    endValueA = keyframeValueA(key);
    segEnd = follower->x74 + keyframeDuration(key);
    if (time < follower->x74) {
        while (1) {
            if (follower->x34 == 0) {
                time = 0;
                follower->x30 = 0;
                break;
            }
            segEnd = follower->x74;
            follower->x38 = follower->x34;
            follower->x48 = follower->x3C;
            follower->x64 = follower->x54;
            key = &follower->p->k[follower->x34];
            keyframePosition(key, &delta);
            sbe(&follower->x3C, &delta);
            endValueB = startValueB;
            endValueA = startValueA;
            follower->x74 -= keyframeDuration(key);
            follower->x34--;
            key = &follower->p->k[follower->x34];
            follower->x1C = keyframeCurveType(key);
            startValueB = keyframeValueB(key);
            startValueA = keyframeValueA(key);
            keyframeRotation(key, &follower->x54);
            if (!(time < follower->x74)) break;
        }
    } else {
        while (1) {
            if (time < segEnd) break;
            startValueB = endValueB;
            startValueA = endValueA;
            follower->x34 = follower->x38;
            follower->x74 = segEnd;
            follower->x3C = follower->x48;
            follower->x54 = follower->x64;
            {
                s32 keyCount = follower->p->n;
                follower->x38++;
                if (ge(follower->x38, keyCount)) {
                    follower->x3C = follower->p->x24;
                    follower->x48 = follower->x3C;
                    follower->x54 = follower->p->x30;
                    follower->x74 = follower->p->x40;
                    follower->x34 = follower->p->x44;
                    time = follower->x74 + time - segEnd;
                    follower->x30 = (f32)time;
                    follower->x38 = inc(follower->x34);
                }
            }
            key = &follower->p->k[follower->x38];
            follower->x1C = keyframeCurveType(key);
            endValueB = keyframeValueB(key);
            endValueA = keyframeValueA(key);
            keyframePosition(key, &delta);
            keyframeRotation(key, &follower->x64);
            ade(&follower->x48, &delta);
            segEnd += keyframeDuration(key);
        }
    }
    {
        s32 segLen = segEnd - follower->x74;
        frac = (f32)(time - follower->x74) / (f32)segLen;
    }
    follower->x20 = (endValueA - startValueA) * frac + startValueA;
    follower->x24 = (endValueB - startValueB) * frac + startValueB;
    sub(&delta, &follower->x48, &follower->x3C);
    mul(&scaled, &delta, frac);
    add(&follower->x0, &follower->x3C, &scaled);
    quat_nlerp(&follower->x54, &follower->x64, frac, &follower->xC);
}
