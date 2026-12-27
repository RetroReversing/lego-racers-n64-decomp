void initNodeFields(void *);
typedef struct { u8 pad[0x7C]; s32 a, b, c; u8 p1[0x14]; f32 d, e, f; u8 p2[0x14]; f32 g; } S;
/* Clears the actor's counter and value fields, sets its scale fields to 1.0 and 0.0, then resets the base state. */
void initActorFieldsAndReset(S *actor) {
    actor->b = 0;
    actor->c = 0;
    actor->a = 0;
    actor->d = actor->e = 0.0f;
    actor->f = 1.0f;
    actor->g = 0.0f;
    initNodeFields(actor);
}
