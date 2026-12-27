void *initActorMotionState(void *actor);
void resetActorStateFields(void *actor);
extern s32 buildRingLoop;

/* Initialises an actor's motion state, points its table pointer (+0x54) at an entry of func_800CF438, and resets its state fields. */
void *initActorWithTable(void *actor) {
    initActorMotionState(actor);
    *(void **)((u8 *)actor + 0x54) = (void *)(&buildRingLoop + 0x236);
    resetActorStateFields(actor);
    return actor;
}
