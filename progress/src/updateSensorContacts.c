typedef struct { s16 d; s16 i; void *(*f)(); } VtEntry;
typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 p[0xC]; VtEntry *vt; } Child;
typedef struct { u8 p[8]; VtEntry *vt; s32 q; u32 n; } ChildList;
typedef struct { u8 p[8]; Child **children; u8 r[0x120]; VtEntry *vt; } Owner;
typedef struct { u8 p[0x24]; VtEntry *vt; u8 q[0x68]; ChildList *list; s32 enabled; } Sensor;

static __inline__ f32 dotVec3(Vec3 *a, Vec3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }

/* When the sensor is enabled, takes the owner's first child direction (negated) into sensor space, then updates each listed child whose dot product with it lies inside (-1, 1). Ends by calling the owner's update slot 35. */
void updateSensorContacts(Sensor *s, Owner *o) {
    if (s->enabled) {
        Vec3 dir, pos, local;
        Child *target = *o->children;
        u32 i;
        Vec3 *dirp = &dir;
        f32 limit, unused = 0;

        target->vt[15].f((u8 *)target + target->vt[15].d, dirp);
        dir.x = -dir.x;
        dir.y = -dir.y;
        dir.z = -dir.z;
        s->vt[15].f((u8 *)s + s->vt[15].d, dirp, &local);
        i = 0;
        while (1) {
            Child *child;
            f32 d;
            if (i >= s->list->n) break;
            child = s->list->vt[7].f((u8 *)s->list + s->list->vt[7].d, i);
            child->vt[9].f((u8 *)child + child->vt[9].d, &dir, &pos);
            d = dotVec3(&dir, &local);
            if (d < 1.0f) {
                limit = -1.0f;
                if (d > limit) {
                    limit = 0;
                    child->vt[11].f((u8 *)child + child->vt[11].d, &dir, &local);
                }
            }
            i++;
        }
    }
    o->vt[35].f((u8 *)o + o->vt[35].d, s);
}
