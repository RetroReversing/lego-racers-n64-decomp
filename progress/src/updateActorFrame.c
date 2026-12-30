#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
#define VC(o,vo,k) F(VE,W(o,vo),k).f((u8 *)(o) + F(VE,W(o,vo),k).d
typedef struct { s32 x, y, z; } V3;
typedef struct { f32 x, y, z; } VF3;
void updateActorMotion(); void updateActorPhysics(); void readObjectPosition(); void mat3_to_quat(); void setObjectPosition(); void quatToMat3(); void releaseActorEffect(); void setObjectScale(void *, f32);
static __inline__ s32 has(u8 *p, s32 m) { s32 r = W(p,0xD04) & m; return r != 0; }
static __inline__ s32 hasFlagPair(u8 *p) { s32 r = 0; if (W(p,0xD04) & 0x400) r = has(p, 2); return r; }
static __inline__ void saveActorTransform(u8 *a) { readObjectPosition(a + 0xE4, a + 0x6EC); mat3_to_quat(a + 0x10C, a + 0x6F8); }
static __inline__ void restoreActorTransform(u8 *a) { setObjectPosition(a + 0xE4, a + 0x6EC); quatToMat3(a + 0x6F8, a + 0x10C); W(a,4) = 0; W(a,8) = 0; W(a,0xC) = 0; W(a,0xA0) = 0; W(a,0xA4) = 0; W(a,0xA8) = 0; }

/* Per-frame update for one actor: runs its motion or physics step, saves or restores its transform
   when it leaves the play area or is held, and drives its effect child at 0x72C. */
void updateActorFrame(u8 *actor, s32 steps) {
    VF3 pos;
    f32 amount;
    s32 saveTransform;

    if (W(actor,0x730)) {
        updateActorMotion(actor, steps);
    } else {
        updateActorPhysics(actor, steps);
        saveTransform = 0;
        if (W(actor,0x370) == 4 && W(actor,0x3F0) == 0) {
            s32 flags = W(W(actor,0x6DC),0xD04);
            if (!(flags & 0x400)) goto one;
            if (!(flags & 2)) one: saveTransform = 1;
        }
        if (saveTransform) saveActorTransform(actor);
        readObjectPosition(actor + 0xE4, &pos);
        if (pos.z < (-250.0f) || pos.z > 340.0f) restoreActorTransform(actor);
        if (hasFlagPair(F(u8 *,actor,0x6DC))) restoreActorTransform(actor);
    }
    if (W(actor,0x72C)) {
        if (W(actor,0x370) == 0 || (W(actor,0x6AC) & 8) || (F(f32,actor,0x608) < 0.00899999961f && F(f32,actor,0x608) > (-0.00899999961f))) {
            releaseActorEffect(actor);
        } else {
            u8 *effect;
            W(actor,0x724) += steps;
            VC(W(actor,0x13C),0x24,0x10), &pos);
            F(V3,W(actor,0x72C),0x14) = *(V3 *)&pos;
            effect = F(u8 *,actor,0x72C);
            {
                VF3 *vel = (VF3 *)(actor + 4);
                F(f32,effect,0x20) = vel->x;
                F(f32,effect,0x24) = vel->y;
                F(f32,effect,0x28) = vel->z;
            }
            amount = F(f32,actor,0x608) / 0.219999999f + 0.400000006f;
            if (amount < 0.5f) amount = 0.5f;
            else if (amount > 2.0f) amount = 2.0f;
            F(f32,W(actor,0x72C),4) = amount;
            amount = (f32)W(actor,0x724) / 280.0f;
            if (amount > 1.0f) amount = 1.0f;
            setObjectScale(F(void *,actor,0x72C), amount);
        }
    }
}
