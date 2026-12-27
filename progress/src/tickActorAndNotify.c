typedef struct { s16 d, i; s32 (*f)(void *, f32, f32, s32); } VtStep;
typedef struct { s16 d, i; s32 (*f)(void *, s32 *); } VtRead;
typedef struct { char p[0xcc]; VtStep *vt; char q[0x61c-0xd0]; f32 speed; char r[0x6ac-0x620]; s32 flags; } Body;
typedef struct { char p[0x24]; VtRead *vt; } Sensor;
typedef struct { char p[0x5c]; Sensor *sensor; char q[0x39c]; Body body; } Actor;
typedef struct { s32 a[5]; Actor *actor; } State;
typedef struct { s32 a, owner; } Owner;
extern void updateEntriesById(s32, s32, s32, s32 *);

/* Steps the actor's body while it is enabled and moving, reads its sensor values,
 * and sends them to the owner's entries under id 0x15. */
void tickActorAndNotify(Owner *o, State *s) {
    s32 values[4];
    s32 *valuesPtr;
    Actor *a = s->actor;
    Body *b = &a->body;
    s32 active = 0;
    if (!(b->flags & 2) && b->speed != 0.0f) active = 1;
    if (active) {
        Sensor *c;
        b->vt[10].f((char *)b + b->vt[10].d, 1.0f, 0.01f, 0);
        c = a->sensor;
        valuesPtr = values;
        c->vt[2].f((char *)c + c->vt[2].d, valuesPtr);
        updateEntriesById(o->owner, 0x15, 0x15, valuesPtr);
    }
}
