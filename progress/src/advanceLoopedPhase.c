typedef struct { char pad[0xbc]; f32 rate; char pad2[0x90]; f32 phase; } Phased;
extern f32 D_800CE4D4;
void updateMotionEntries(void *);

/* Advances the object's looping phase by frames * rate, wrapping at D_800CE4D4, then updates the object. */
void advanceLoopedPhase(Phased *obj, s32 frames) {
    obj->phase += frames * obj->rate;
    if (obj->phase > D_800CE4D4) {
        obj->phase -= D_800CE4D4;
    }
    updateMotionEntries(obj);
}
