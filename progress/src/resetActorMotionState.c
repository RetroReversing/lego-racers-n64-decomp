extern char buildRingLoop[];
typedef struct { char pad[0x58]; s32 x58, x5C, x60, x64, x68, x6C; char p2[0x88-0x70]; s32 x88; char p3[4]; f32 f90, f94, f98; char p4[0xB4-0x9C]; s32 b[9]; f32 fd8; } S;
void resetActorBaseState(S *);
/* Clears an actor's motion state (velocity, timers, flag words), sets its default speed, and resets its base state. */ void resetActorMotionState(S *actor) { actor->fd8 = 0.0f; actor->x5C = 0; actor->x64 = 0; actor->x60 = 0; actor->x68 = 0; actor->x58 = 0; actor->x88 = 5; actor->x6C = 0;
 actor->b[0] = 0; actor->b[1] = 0; actor->b[2] = 0; actor->b[3] = 0; actor->b[4] = 0; actor->b[5] = 0; actor->b[6] = 0; actor->b[7] = 0; actor->b[8] = 0;
 actor->f90 = actor->f94 = actor->fd8; actor->f98 = *(f32 *)(buildRingLoop + 0x208); resetActorBaseState(actor); }
