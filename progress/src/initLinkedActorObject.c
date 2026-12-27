void *initLinkedActorBase(void *actor);
void clearActorLinks(void *actor);
extern s32 buildRingArc;

/* Initialises a linked actor: runs initLinkedActorBase, points its table pointer (+0x54) into buildRingArc, then clears its links. */
void *initLinkedActorObject(void *actor) {
    initLinkedActorBase(actor);
    *(void **)((u8 *)actor + 0x54) = (void *)(&buildRingArc + 0x268);
    clearActorLinks(actor);
    return actor;
}
