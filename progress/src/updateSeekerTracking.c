typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { f32 x, y, z; } V;
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct O { u8 _p0[12]; f32 xC; u8 _p1[20]; VE *vt; f32 m[9]; u8 _p2[12]; f32 x58; } O;
typedef struct SeekBody { u8 _p0[204]; VE *vt; } SeekBody;
typedef struct B { u8 _p0[92]; O *xform; u8 _p1[924]; SeekBody seekBody; u8 _p2[1336]; f32 homingError; u8 _p3[292]; s32 hitState; u8 _p4[340]; s32 releaseFlags; u8 _p5[124]; s32 bodyFlags; } B;
typedef struct A { u8 _p0[4]; s32 state; s32 timer; u8 _p1[32]; V refDir; s32 targetId; O *aim; O *mirrorA; O *mirrorB; u8 _p2[48]; B *lockTarget; B *pendingTarget; u8 flags; } A;
void initSeekerLaunch(A*), tickSeekerTimer(A*,s32), vec3Normalize(V*,V*), buildRotationFromDirUp(O*,V*,V*), armSeekerBody(B*), releaseSeekersForTarget(s32,B*), disarmSeekerBody(B*);
static __inline__ void copyMatrix(O*q,O*m){ q->m[0]=m->m[0]; q->m[1]=m->m[1]; q->m[2]=m->m[2]; q->m[3]=m->m[3]; q->m[4]=m->m[4]; q->m[5]=m->m[5]; q->m[6]=m->m[6]; q->m[7]=m->m[7]; q->m[8]=m->m[8]; }
static __inline__ void crossVec3(V*d,V*a,V*b){ d->x=a->y*b->z-a->z*b->y; d->y=a->z*b->x-a->x*b->z; d->z=a->x*b->y-a->y*b->x; }
static __inline__ f32 distSqVec3(V*a,V*b){ f32 x=a->x-b->x,y=a->y-b->y,z=a->z-b->z; return x*x+y*y+z*z; }
static __inline__ void steerSeekBody(SeekBody*o,V*p,f32 k){ ((void(*)(char*,V*,f32))o->vt[8].f)((char*)o+o->vt[8].d,p,k); }
static __inline__ void stepObject(O*o,s32 b){ VC(o,4),b); }
static __inline__ void setFadeParams(O*o,f32 a,f32 b){ o->xC=b; o->x58=a; }
/* Per-frame update for a homing seeker: aims its body at the locked target, steers the target toward it and keeps the mirror copies in step. */
void updateSeekerTracking(A *seeker, s32 dt) {
    V aimDir, upDir, sideDir, worldUp, targetPos, seekerPos;
    f32 dtF;
    B *target;
    if (seeker->state == 6) return;
    if (seeker->state == 2 && seeker->timer == 20000) initSeekerLaunch(seeker);
    tickSeekerTimer(seeker, dt);
    target = seeker->lockTarget;
    if (target == 0) target = seeker->pendingTarget;
    if (target) {
        VC(target->xform,2),&targetPos);
        VC(seeker->aim,2),&seekerPos);
        aimDir.x = seekerPos.x - targetPos.x;
        aimDir.y = seekerPos.y - targetPos.y;
        aimDir.z = seekerPos.z - targetPos.z;
        vec3Normalize(&aimDir,&aimDir);
        worldUp.x = 0;
        worldUp.y = 0;
        worldUp.z = 1.0f;
        crossVec3(&sideDir,&worldUp,&aimDir);
        crossVec3(&upDir,&sideDir,&aimDir);
        buildRotationFromDirUp(seeker->aim,&aimDir,&upDir);
        if (seeker->lockTarget) {
            if (seeker->lockTarget->homingError <= 0.002f) {
                seeker->flags |= 1;
                if (!(seeker->lockTarget->bodyFlags & 8) && (u32)seeker->timer > 1000) seeker->timer = 1000;
                armSeekerBody(seeker->lockTarget);
            }
            if (seeker->lockTarget->hitState == 0 && (seeker->flags & 1) && !(seeker->flags & 2)) {
                s32 hit;
                seekerPos.z -= 30.0f;
                aimDir.x = seekerPos.x - targetPos.x;
                aimDir.y = seekerPos.y - targetPos.y;
                aimDir.z = seekerPos.z - targetPos.z;
                vec3Normalize(&aimDir,&aimDir);
                dtF = (f32)dt;
                steerSeekBody(&seeker->lockTarget->seekBody,&aimDir,dtF);
                hit = 0;
                if (seeker->lockTarget->homingError <= 0.002f && distSqVec3(&targetPos,&seekerPos) <= 100.0f) hit = 1;
                if (hit) seeker->flags |= 2;
            }
            if (seeker->lockTarget->releaseFlags & 1) {
                releaseSeekersForTarget(seeker->targetId,seeker->lockTarget);
                disarmSeekerBody(seeker->lockTarget);
            }
        } else {
            seekerPos.z -= 30.0f;
            aimDir.x = seekerPos.x - targetPos.x;
            aimDir.y = seekerPos.y - targetPos.y;
            aimDir.z = seekerPos.z - targetPos.z;
            vec3Normalize(&aimDir,&aimDir);
            dtF = (f32)dt;
            steerSeekBody(&seeker->pendingTarget->seekBody,&aimDir,dtF);
            seeker->pendingTarget = 0;
        }
    } else {
        aimDir.x = 0;
        aimDir.y = 0;
        aimDir.z = 1.0f;
        VC(seeker->aim,16),&seeker->refDir,&aimDir);
    }
    if (seeker->state == 4) setFadeParams(seeker->aim,(f32)seeker->timer/1000.0f,-1.0f);
    copyMatrix(seeker->mirrorA,seeker->aim);
    copyMatrix(seeker->mirrorB,seeker->aim);
    stepObject(seeker->aim,dt);
    stepObject(seeker->mirrorA,dt);
    stepObject(seeker->mirrorB,dt);
}
