#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d
typedef struct { s16 x, y, z; s8 q[4]; } RE;
typedef struct { s32 h[3]; RE e[0x3c1]; u32 n; s32 x259c; f32 p[3]; f32 q[4]; s32 x25bc; } RP;
typedef struct { f32 v[3]; } V3; typedef struct { f32 v[4]; } V4;
void stepObjectMotion(void*), updateTrackFollower(void*,s32), mat3_to_quat(void*,void*);
#define RACER_FLAGS(racer) F(u8,racer,0x3b0)
#define GHOST(racer) F(RP*,racer,0x10)
/* Advances one racer by dt; each time its 250-unit sample timer runs out, appends its position and orientation to the ghost recording. */
void updateRacerFrame(char *racer, u32 dt) {
    V3 pos; V4 rot; u32 sampleTimer;
    if (!(RACER_FLAGS(racer) & 2)) return;
    I(racer,0x3ac) += dt;
    if (RACER_FLAGS(racer) & 1) {
        char *follower;
        stepObjectMotion(racer + 0x2fc);
        updateTrackFollower(racer + 0x18, dt);
        updateTrackFollower(racer + 0x110, dt);
        follower = racer + 0x208;
        if (I(follower,0x5c) & 1) updateTrackFollower(follower, dt);
    }
    if (RACER_FLAGS(racer) & 8) {
        VCO(F(char*,racer,0x10c),0x24,4), dt);
        VCO(F(char*,racer,0x38c),0x24,4), dt);
        VCO(F(char*,racer,0x204),0x24,4), dt);
    }
    sampleTimer = I(racer,0x3a8);
    if (dt >= sampleTimer) {
        I(racer,0x3a8) = 250 - (dt - sampleTimer);
        if (GHOST(racer)->n < 0x3c1) {
            VCO(F(char*,F(char*,racer,0x14),0x5c),0x24,2), &pos);
            GHOST(racer)->e[GHOST(racer)->n].x = (s32)(pos.v[0] * 32.0f);
            GHOST(racer)->e[GHOST(racer)->n].y = (s32)(pos.v[1] * 32.0f);
            GHOST(racer)->e[GHOST(racer)->n].z = (s32)(pos.v[2] * 32.0f);
            mat3_to_quat(F(char*,F(char*,racer,0x14),0x5c) + 0x28, &rot);
            GHOST(racer)->e[GHOST(racer)->n].q[0] = (s32)(rot.v[0] * 127.0f);
            GHOST(racer)->e[GHOST(racer)->n].q[1] = (s32)(rot.v[1] * 127.0f);
            GHOST(racer)->e[GHOST(racer)->n].q[2] = (s32)(rot.v[2] * 127.0f);
            GHOST(racer)->e[GHOST(racer)->n].q[3] = (s32)(rot.v[3] * 127.0f);
            if (GHOST(racer)->n == 0) { *(V3*)GHOST(racer)->p = pos; *(V4*)GHOST(racer)->q = rot; }
            GHOST(racer)->n++;
        }
    } else I(racer,0x3a8) = sampleTimer - dt;
}
