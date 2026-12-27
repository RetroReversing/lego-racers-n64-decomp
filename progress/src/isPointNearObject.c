typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 p[0x44]; f32 radiusSq; } ProximityObject;
typedef struct { s32 inRange; s32 reserved; } ProximityResult;
void getObjectPosition(ProximityObject *, Vec3 *);

/* Sets result->inRange to 1 when point is within radiusSq of the object's position (a point exactly at the centre counts as out of range). */
void isPointNearObject(ProximityObject *obj, Vec3 *point, ProximityResult *result) {
    Vec3 objPos;
    Vec3 *pos;
    f32 dx, dy, dz, distSq;

    result->reserved = 0;
    getObjectPosition(obj, &objPos);
    pos = &objPos;
    dx = point->x - pos->x;
    dy = point->y - pos->y;
    dz = point->z - pos->z;
    distSq = dx * dx + dy * dy + dz * dz;
    if (distSq == 0.0f) {
        result->inRange = 0;
        return;
    }
    if (obj->radiusSq < distSq) {
        result->inRange = 0;
        return;
    }
    result->inRange = 1;
}
