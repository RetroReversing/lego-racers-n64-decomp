typedef struct { char pad[0x18]; s8 flags18; char pad2[7]; s32 sound20; void *soundOwner24; s32 x28; s32 x2C; } PlacedObj;
s32 clearEntryHandles(void *);
s32 func_80119590(s32, s32);

/* Resets a placed object before reuse: releases its sound handle, clears its per-object fields, and resets its slot state. */
void resetPlacedObject(PlacedObj *obj) {
    s32 sound;

    sound = obj->sound20;
    if (sound != 0) {
        func_80119590((s32) obj->soundOwner24, sound);
        obj->sound20 = 0;
    }
    obj->soundOwner24 = 0;
    obj->x28 = 0;
    obj->x2C = 0;
    obj->flags18 = 0;
    clearEntryHandles(obj);
}
