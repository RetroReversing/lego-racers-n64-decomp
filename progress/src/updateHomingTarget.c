typedef struct { s16 d, i; s32 (*f)(); } VE; typedef struct { f32 x, y, z; } V; static __inline__ void scale(V *v, f32 s, V *r) { r->x = v->x * s; r->y = v->y * s; r->z = v->z * s; }
typedef struct { char p[0xcc]; VE *vt; char q[0x5dc]; s32 x6ac; char r[0x80]; s32 x730; char s[0xa0]; f32 x7d4, x7d8; } B; typedef struct { char p[0x24]; VE *vt; } C; typedef struct { char p[0x5c]; C *x5c; char q[0x39c]; char b[0x908]; s32 xd04; } A; typedef struct { char p[0x5c]; s32 x5c; char q[0x54]; f32 xb4; char r[0x18]; f32 xd0; } M; typedef struct { s32 a[5]; A *x14; } S; typedef struct { char p[0x38]; M *x38; s32 a[2]; A *x44; f32 x48, x4c, x50; s32 x54, x58, x5c; } O; extern void getTriggerWorldCenter(O *, V *), vec3Normalize(V *, V *);
/* Homing step for a target: locks onto a candidate actor while it is within the trigger range, then steers toward it, or pulls the lock off when it is out of range. */
void updateHomingTarget(O *homing, S *scene) {
    f32 dist; A *cand; B *candBody; M *cfg = homing->x38;
    if (cfg->x5c & 0x20000) dist = cfg->xd0; else dist = cfg->xb4;
    if (homing->x58 == 2) return;
    cand = scene->x14; candBody = (B *)cand->b;
    if (!(dist <= homing->x48) && !(dist >= homing->x4c)) return;
    if (cand->xd04 & 1) return;
    if (homing->x44) {
        if (homing->x44 != cand) return;
    } else {
        homing->x58 = 1; homing->x5c = 1000;
    }
    homing->x44 = cand;
    cand->xd04 |= 0x20000000;
    {
        B *lockBody = (B *)homing->x44->b;
        if (lockBody->x730) {
            lockBody->x7d4 = -0.4f;
            if (!(lockBody->x6ac & 0x40000)) lockBody->x7d8 = -0.4f;
        } else {
            V toTarget, targetPos, steer;
            C *targetXf;
            getTriggerWorldCenter(homing, &steer);
            targetXf = homing->x44->x5c;
            targetXf->vt[2].f((char *)targetXf + targetXf->vt[2].d, &targetPos);
            toTarget.x = steer.x - targetPos.x;
            toTarget.y = steer.y - targetPos.y;
            toTarget.z = 0.0f;
            vec3Normalize(&toTarget, &toTarget);
            scale(&toTarget, homing->x50, &toTarget);
            candBody->vt[19].f((char *)candBody + candBody->vt[19].d, &toTarget);
        }
    }
    homing->x54 = 500;
}
