typedef struct { u8 unk0[4]; void *owner; u8 unk8[0xC]; s32 enabled; u8 unk18[0x18]; f32 posX, posY, posZ; f32 velX, velY, velZ; } MovingObject;
void notifyObjectMoved(MovingObject *obj);
/* Moves an enabled object along its velocity for one frame. The move is only applied, and
 * the object is reported to its owner, when it covers at least one whole unit on some axis. */
void advanceMovingObject(MovingObject *obj, f32 dt) {
    if (obj->enabled != 0 && obj->owner != 0) {
        f32 dx = dt * obj->velX;
        f32 dy = dt * obj->velY;
        f32 dz = dt * obj->velZ;
        s32 ix = dx, iy = dy, iz = dz;
        if (ix != 0 || iy != 0 || iz != 0) {
            obj->posX += dx;
            obj->posY += dy;
            obj->posZ += dz;
            notifyObjectMoved(obj);
        }
    }
}
