s32 stopObject(void *obj);

typedef struct { char pad[0x14]; s32 enabled; } ObjectControl;

/* Stops obj if its enabled flag at +0x14 is set. Returns 1 when nothing needed stopping. */
s32 stopObjectIfEnabled(ObjectControl *obj) {
    if (obj->enabled) {
        return stopObject(obj);
    }
    return 1;
}
