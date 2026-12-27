void *initActorBaseObject(void *actor);
void resetActorMotion(void *actor);
extern s32 D_800D0738;

/* Sets up an actor's base object, points its motion table pointer (+0x54) at entry 0x2FE of D_800D0738, and resets its motion. */
void *initActorMotionState(void *actor) {
    initActorBaseObject(actor);
    *(void **)((u8 *)actor + 0x54) = (void *)(&D_800D0738 + 0x2fe);
    resetActorMotion(actor);
    return actor;
}
