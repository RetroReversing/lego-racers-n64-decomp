typedef struct { f32 x, y, z; } Vec3;
typedef struct {
    char pad0[0x14];
    s32 state;            /* 0x14: 1 = stopped, skip the update */
    char pad1[0xc];
    s32 soundId;          /* 0x24 */
    void *anchor;         /* 0x28: object the emitter follows, may be NULL */
    s32 unk2c;            /* 0x2c */
    Vec3 pos;             /* 0x30: world position of the emitter */
    s32 soundParam;       /* 0x3c */
    s32 unk40;            /* 0x40 */
    f32 soundArgs[4];     /* 0x44..0x53: passed as the last four sound args */
    u8 chance;            /* 0x54: 0..255 chance per retrigger, 0xFF = silent */
    u32 retriggerTimer;   /* 0x58: counts down, then the sound may play */
} Emitter;
extern void runDeferredUpdate(Emitter *, u32), updateEmitterPosition(Emitter *), playPositionalSound(s32, s32, Vec3 *, f32, f32, f32, f32);
extern s32 randomTableIndex;
extern u16 randomTable[];
static __inline__ u16 nextRandomU16(void) { randomTableIndex = (randomTableIndex + 1) & 0x3FF; return randomTable[randomTableIndex]; }
/* Advances one emitter by elapsed time. When the retrigger timer runs out, it picks a new delay of 500 to 1499 and plays the sound with probability chance/255. */
void emitterUpdate(Emitter *emitter, u32 elapsed) {
    runDeferredUpdate(emitter, elapsed);
    if (emitter->state == 1) return;
    if (elapsed < emitter->retriggerTimer) emitter->retriggerTimer -= elapsed;
    else emitter->retriggerTimer = 0;
    if (emitter->anchor) updateEmitterPosition(emitter);
    if (emitter->chance < 0xFF && emitter->retriggerTimer == 0) {
        emitter->retriggerTimer = (u16)(nextRandomU16() % 1000u) + 500;
        if ((u16)(nextRandomU16() % 255u) < emitter->chance) {
            playPositionalSound(emitter->soundId, emitter->soundParam, &emitter->pos, emitter->soundArgs[2], emitter->soundArgs[3], emitter->soundArgs[0], emitter->soundArgs[1]);
        }
    }
}
