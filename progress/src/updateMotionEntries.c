typedef struct MotionSlot { s16 d; s16 i; s32 (*f)(void *, ...); } MotionSlot;
typedef struct Vec3f { f32 x, y, z; } Vec3f;

typedef struct MotionEntry {
    char pad00[0x34];
    char state[0x18];       /* 0x34: passed to stepObjectMotion */
    Vec3f motionVec;        /* 0x4C */
    char pad58[0x18];
    s32 unk70;
    char pad74[0x1C];
    s32 flags;              /* 0x90: bit 0 marks the entry active */
    char pad94[0x3C];
} MotionEntry;

typedef struct MotionObj {
    char pad00[0x54];
    MotionSlot *vt;         /* 0x54 */
    char pad58[8];
    s32 pendingEntryCount;         /* 0x60 */
    char pad64[0xC];
    s32 pendingFlag;        /* 0x70 */
    u32 timeLeft;           /* 0x74 */
    s32 unk78;
    MotionEntry *entries;   /* 0x7C */
} MotionObj;

/* Calls slot k of obj with no arguments. */
#define CALL_SLOT0(o, k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d)
/* Calls slot k of obj with two arguments. */
#define CALL_SLOT2(o, k, a, b) (o)->vt[k].f((char *)(o) + (o)->vt[k].d, a, b)

void stepObjectMotion(void *state, u32 dt);

static __inline__ void copyVec(Vec3f *dst, Vec3f *src) { dst->x = src->x; dst->y = src->y; dst->z = src->z; }
static __inline__ s32 isActive(MotionEntry *e) { return e->flags & 1; }

/* Advances the object by dt: when a reset is pending and no time is left, clears
 * the active entries' vectors and runs slot 17; then steps every entry by the time slice. */
s32 updateMotionEntries(MotionObj *obj, u32 dt) {
    s32 i;
    MotionEntry *entry;
    if (obj->pendingFlag) {
        if (obj->timeLeft == 0) {
            Vec3f zero;
            zero.x = zero.y = zero.z = 0.0f;
            entry = obj->entries;
            i = 0;
            while (({ s32 n = i; n < obj->pendingEntryCount; })) {
                if (isActive(entry)) copyVec(&entry->motionVec, &zero);
                i++;
                entry++;
            }
            obj->pendingFlag = 0;
            CALL_SLOT0(obj, 17);
        }
        if (obj->timeLeft < dt) dt = obj->timeLeft;
        obj->timeLeft -= dt;
    }
    entry = obj->entries;
    for (i = 0; i < obj->pendingEntryCount; i++, entry++) {
        char *state = entry->state;
        CALL_SLOT2(obj, 24, dt, state);
        stepObjectMotion(state, dt);
    }
    return 0;
}
