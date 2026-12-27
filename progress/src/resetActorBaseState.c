void *memset(void *, int, unsigned);

/* Clears an actor's base state and sets its scale to 1.0. */
void resetActorBaseState(ActorBase *actor) {
    actor->field_0x1C = 0;
    actor->field_0x20 = 0;
    actor->field_0x14 = 0;
    actor->field_0x10 = 0;
    actor->field_0x0C = 0;
    actor->field_0x08 = 0;
    actor->field_0x04 = 0;
    actor->field_0x00 = 0;
    actor->field_0x2C = 0;
    actor->field_0x24 = 0;
    actor->field_0x4C = 0;
    actor->field_0x48 = 0;
    actor->flags18.bit31 = 0;
    actor->flags50.bit31 = 0;
    actor->flags18.bit29 = 0;
    actor->flags18.bit28 = 0;
    actor->flags18.bit30 = 1;
    actor->scaleX = actor->scaleY = 1.0f;
    memset(actor->field_0x30, 0, 0x10);
}
