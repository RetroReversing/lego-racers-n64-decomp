#define TIRE_MARKS_ENABLED 0x8
#define TIRE_MARKS_LONG 0x100
typedef struct { f32 x, y, z; } Vec3;
typedef struct { Vec3 v; s32 w; } Vec4;
typedef struct { s16 offset; s16 index; void (*fn)(void *, ...); } VtEntry;
typedef struct { u8 r, g, b, a; } Rgba;
typedef union { Rgba color; IntVec3 v; u8 b[4]; } ColorOrVec;

typedef struct { u8 pad00[0x3C]; s32 slipping; u8 pad40[0x30]; } WheelSlip;
typedef struct { u8 pad000[0x1A8]; WheelSlip wheel[4]; u8 pad368[0x5FC - 0x368]; IntVec3 groundNormal; u8 pad608[0x6AC - 0x608]; s32 flags; } PhysState;
typedef struct { u8 pad00[0x328]; s32 age; u8 pad32C[0x338 - 0x32C]; f32 markWidth; } TireMarkEmitter;
typedef struct {
    s32 flags;                  /* 0x00: TIRE_MARKS_ENABLED, TIRE_MARKS_LONG */
    u8 pad04[0x44 - 0x04];
    u8 *body;                   /* 0x44: chassis object; its transform and rows are read here */
    u8 pad48[0x1B8 - 0x48];
    f32 frontMarkWidth;         /* 0x1B8 */
    f32 rearMarkWidth;          /* 0x1BC */
    IntVec3 wheelPos[4];        /* 0x1C0: wheel offsets in body space, stored as float bits */
    u8 *vehicle;                /* 0x1F0 */
    PhysState *phys;            /* 0x1F4 */
    u8 *markPool;               /* 0x1F8 */
    TireMarkEmitter *emitter[4]; /* 0x1FC */
    u8 wheelFlags[4];           /* 0x20C: bit 0 = wheel on ground, bit 1 = trail active */
    u32 wheelTimer[4];          /* 0x210: frames since the wheel last slipped */
} TireMarkOwner;

void emitTireMarkSegment(void *emitter, s32 frames, IntVec3 pos);
void setObjectTargetFromCallback(void *pool, void *obj, s32 target);
void *claimFreeEntry(void *pool, s32 initArg);
void copyFourBytesToField128Thunk(void *obj, void *color);
void initSlotFromSource(void *slot, void *source);

static __inline__ f32 dot3(Vec3 *a, Vec3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
static __inline__ void *offsetPtr(void *p, s32 o) { return (u8 *)p + o; }
static __inline__ void loadBodyUp(Vec3 *out, u8 *body) { out->x = *(f32 *)(body + 0x34); out->y = *(f32 *)(body + 0x38); out->z = *(f32 *)(body + 0x3C); }
static __inline__ void transformToWorld(u8 *body, void *local, void *world) {
    VtEntry *vt = (VtEntry *)*(u8 **)(body + 0x24);
    vt[12].fn(body + vt[12].offset, local, world);
}
static __inline__ s32 wheelSlipping(PhysState *p, u32 i) { return p->wheel[i].slipping & 1; }

/* Updates the tire-mark trails for one car: each wheel's trail starts when it slips and ends
   after 150 frames of grip, the contact pattern follows the body's tilt, and emitters are
   claimed for grounded wheels and released when they are not. */
void updateCarTireMarks(TireMarkOwner *a, u32 dt) {
    Vec4 normal, bodyUp, wheelWorld;
    ColorOrVec colorOrPos;
    u32 i;

    if (!(a->flags & TIRE_MARKS_ENABLED)) return;
    i = 0;
    while (1) {
        if (!(i < 4)) break;
        if (a->wheelFlags[i] & 1) {
            if (!(a->wheelFlags[i] & 2) && wheelSlipping(a->phys, i)) a->wheelFlags[i] |= 2;
            else {
                if (!wheelSlipping(a->phys, i)) {
                    a->wheelTimer[i] += dt;
                    if (a->wheelTimer[i] > 150) { a->wheelFlags[i] &= ~2; a->wheelTimer[i] = 0; }
                } else a->wheelTimer[i] = 0;
            }
        } else a->wheelFlags[i] &= ~2;
        if (a->emitter[i]) {
            transformToWorld(a->body, offsetPtr(a, i * 12 + 0x1C0), &wheelWorld);
            colorOrPos.v = *(IntVec3 *)&wheelWorld;
            emitTireMarkSegment(a->emitter[i], dt, colorOrPos.v);
        }
        i++;
    }
    if (a->phys->flags & 2) {
        a->wheelFlags[0] |= 0xFE; a->wheelFlags[1] |= 0xFE; a->wheelFlags[2] |= 0xFE; a->wheelFlags[3] |= 0xFE;
    } else if (*(s32 *)(a->vehicle + 0xD04) & 0x40) {
        a->wheelFlags[0] &= ~1; a->wheelFlags[2] |= 1; a->wheelFlags[1] &= ~1; a->wheelFlags[3] |= 1;
    } else {
        *(IntVec3 *)&normal = *(IntVec3 *)&a->phys->groundNormal;
        loadBodyUp(&bodyUp.v, a->body);
        if (dot3(&bodyUp.v, &normal.v) > 0.0f) {
            a->wheelFlags[0] &= ~1; a->wheelFlags[2] &= ~1; a->wheelFlags[1] |= 1; a->wheelFlags[3] |= 1;
        } else {
            a->wheelFlags[0] |= 1; a->wheelFlags[2] |= 1; a->wheelFlags[1] &= ~1; a->wheelFlags[3] &= ~1;
        }
    }
    i = 0;
    while (1) {
        s32 k;
        if (!(i < 4)) break;
        k = 0;
        if (a->flags & TIRE_MARKS_LONG) {
            if (!a->emitter[i]) goto o;
            if (a->emitter[i]->age == 1000) goto y;
            goto o;
        } else {
            if (!a->emitter[i]) goto o;
            if (a->emitter[i]->age == 250) goto y;
            goto o;
        }
        y: k = 1; o: if (k) { setObjectTargetFromCallback(a->markPool, a->emitter[i], 0); a->emitter[i] = 0; }
        if (a->wheelFlags[i] & 1) {
            if (!a->emitter[i]) {
                if (a->flags & TIRE_MARKS_LONG) a->emitter[i] = claimFreeEntry(a->markPool, 250);
                else a->emitter[i] = claimFreeEntry(a->markPool, 1000);
                if (a->emitter[i]) {
                    colorOrPos.b[0] = 255; colorOrPos.b[1] = 255; colorOrPos.b[2] = 255; colorOrPos.b[3] = 255;
                    copyFourBytesToField128Thunk(a->emitter[i], &colorOrPos);
                    initSlotFromSource(a->emitter[i], offsetPtr(a, 0x23C));
                    if (i < 2) a->emitter[i]->markWidth = a->frontMarkWidth;
                    else a->emitter[i]->markWidth = a->rearMarkWidth;
                }
            }
        } else if (a->emitter[i]) {
            setObjectTargetFromCallback(a->markPool, a->emitter[i], 0);
            a->emitter[i] = 0;
        }
        i++;
    }
}
