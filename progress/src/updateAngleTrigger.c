typedef struct { s16 d, i; s32 (*f)(); } VE;
typedef struct { f32 x, y, z; } V;
typedef struct { f32 x, y, z, half, min, max; } Box;
static __inline__ void scaleVec(V *v, f32 s, V *r) { r->x = v->x * s; r->y = v->y * s; r->z = v->z * s; }
typedef struct N { struct N *next; s32 a[2]; VE *vt; } N;
typedef struct { s32 a[2]; VE *vt; } R;
typedef struct { char p[0x34]; f32 scale; } K;
typedef struct { char p[0x24]; VE *vt; char q[0x30]; f32 baseScale; char r[0x1c]; K *scaleSrc; char s[0x38]; f32 angle; } M;
typedef struct { s32 a, id, b, state; Box box; char pad[0x10]; M *actor; char q[0x154]; u8 flags; } O;

extern void updateZoneHookIfMode3(O *), setBoxCenter(void *, V *), updateEntriesById(s32, s32, s32, V *);

/* Per-frame update for an angle-driven trigger: moves its box to the scaled sum of its child
 * positions, then sends event 0x14 when the angle leaves a window (flag 2 set) or enters one. */
void updateAngleTrigger(O *trigger) {
    V pos, sum;
    M *actor;
    R *children;
    N *node;
    f32 angle;

    if (trigger->state == 1) {
        return;
    }
    updateZoneHookIfMode3(trigger);
    actor = trigger->actor;
    children = (R *)actor->vt[23].f((char *)actor + actor->vt[23].d, 0);
    node = (N *)children->vt[7].f((char *)children + children->vt[7].d, 3);
    sum.x = 0.0f;
    sum.y = 0.0f;
    sum.z = 0.0f;
    do {
        pos = sum;
        node->vt[2].f((char *)node + node->vt[2].d, &pos, &sum);
        node = node->next;
    } while (node);
    {
        f32 k = trigger->actor->scaleSrc->scale;
        scaleVec(&sum, trigger->actor->baseScale * k, &sum);
    }
    actor = trigger->actor;
    actor->vt[12].f((char *)actor + actor->vt[12].d, &sum, &pos);
    setBoxCenter(&trigger->box, &pos);

    angle = trigger->actor->angle;
    if ((trigger->flags & 2) && ((150.0f < angle && angle < 180.0f) || (0.0f < angle && angle < 30.0f))) {
        updateEntriesById(trigger->id, 0x14, 0x14, &pos);
        trigger->flags &= ~2;
    } else if (!(trigger->flags & 2) && ((60.0f < angle && angle < 120.0f) || (210.0f < angle && angle < 270.0f))) {
        trigger->flags |= 2;
    }
    trigger->flags &= ~1;
}
