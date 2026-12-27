typedef struct { s32 q[2]; s32 fl; char p[0x84-12]; f32 f[3]; } T; typedef struct { s32 a; s32 x4; s32 b[14]; T *x40, *x44, *x48; f32 f4c[3]; } O; extern void dispatchTableEvent(s32, s32, s32);

/* Resets an object's target state: copies its saved values to the first target, sets the second target to -1 on each axis, sends event 0x23 to its dispatch table, and flags the third target as active. */
void resetObjectTargets(O *o) {
    u32 i = 0;
    while (1) {
        if (i >= 3) break;
        if (o->x44) o->x44->f[i] = o->f4c[i];
        if (o->x40) o->x40->f[i] = -1.0f;
        i++;
    }
    if (o->x4) dispatchTableEvent(o->x4, 0x23, 0);
    if (o->x48) {
        o->x48->fl |= 0x10000;
        o->x48->fl |= 0x20000;
    }
}
