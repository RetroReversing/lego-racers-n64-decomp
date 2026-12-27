extern s32 randomTableIndex; extern u16 randomTable[]; static __inline__ s32 rnd(void) { randomTableIndex = (randomTableIndex + 1) & 0x3FF; return randomTable[randomTableIndex]; }
typedef struct { f32 x, y, z; } V;
typedef struct { V pos, vel; s32 z; } Particle;
typedef struct { char pad[0x1998]; Particle *cur; } Effect;
typedef struct { s32 pad0[3]; s32 state; Effect *effect; s32 flipY; } Emitter;
extern V D_800CC11C, D_800CC0F8[];
extern void func_8012BC98(Effect *, s32, s32);

/* Starts a three-step effect at one of three random offsets, with the y offset flipped when flipY is set. */
void emitRandomVectorEffect(Emitter *o) {
    Particle particle;
    particle.vel = D_800CC11C;
    particle.z = 0;
    {
        u16 k = rnd() % 3u;
        particle.pos = D_800CC0F8[k];
    }
    if (o->flipY) particle.pos.y = -particle.pos.y;
    o->effect->cur = &particle;
    func_8012BC98(o->effect, 0, 3);
    o->effect->cur = 0;
    o->state = 2;
}
