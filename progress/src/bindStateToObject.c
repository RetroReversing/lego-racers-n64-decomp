typedef struct { char p[0x84]; f32 f[3]; } T;
typedef struct { s32 x0; s32 x4[3]; s32 x10, x14; u8 x18; s32 x1c; T *x20; f32 f24[3]; s32 x30; } O;
typedef struct { s32 x0, x4[3], x10; T *x14; s32 x18, x1c, x20; } S;
extern void resetEntrySlot(O *);

/* Releases any previously bound state, copies the new state's fields into the object, and binds it. */
void bindStateToObject(O *obj, S *src) {
    u32 i;
    if (obj->x14) {
        resetEntrySlot(obj);
    }
    obj->x10 = src->x0;
    for (i = 0; i < 3; i++) {
        obj->x4[i] = src->x4[i];
    }
    obj->x0 = src->x10;
    obj->x20 = src->x14;
    obj->x30 = src->x20;
    if (src->x18) {
        obj->x18 |= 2;
    }
    if (src->x1c) {
        obj->x18 |= 4;
    }
    i = 0;
    while (1) {
        if (i >= 3) {
            break;
        }
        obj->f24[i] = obj->x20->f[i];
        if (obj->x30 == 0) {
            obj->x20->f[i] = -1.0f;
        }
        i++;
    }
    obj->x14 = 1;
}
