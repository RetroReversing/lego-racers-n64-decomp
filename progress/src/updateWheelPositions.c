typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 pad[0x34]; char obj[0x18]; Vec3 pendingOffset; u8 pad2[0x38]; u32 flags; u8 pad3[0x3c]; } WheelSlot;
typedef struct { u8 pad[0x60]; s32 wheelCount; u8 pad2[0x18]; WheelSlot *wheels; } Car;
void computeSuspensionOffset(void *, void *, void *);
void setObjectPosition(void *, void *);
static __inline__ void copyVec3(Vec3 *dst, Vec3 *src) { dst->x = src->x; dst->y = src->y; dst->z = src->z; }
/* Updates each wheel that has its suspension flag set: computes its offset, moves its object there, and clears the pending offset. */
void updateWheelPositions(Car *car) {
    Vec3 zero, offset;
    s32 i = 0;
    WheelSlot *w = car->wheels;
    zero.x = zero.y = zero.z = 0.0f;
    while (1) {
        char *o;
        if (i >= car->wheelCount) break;
        o = w->obj;
        if (w->flags & 1) {
            computeSuspensionOffset(car, w, &offset);
            setObjectPosition(o, &offset);
            copyVec3(&w->pendingOffset, &zero);
        }
        i++;
        w++;
    }
}
