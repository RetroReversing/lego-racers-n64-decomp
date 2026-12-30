#define S(p,o) (*(s32*)((u8*)(p)+(o)))
#define F(p,o) (*(f32*)((u8*)(p)+(o)))
#define P(p,o) (*(u8**)((u8*)(p)+(o)))
typedef struct { f32 x, y, z; } V3;
extern f32 sineTable[];
void readObjectPosition(), func_8012CC64(), sendCarEventAt(s32, s32, V3*, f32, f32, f32, f32), func_80119590(), func_80103928(), releaseEffectSlot(), buildLookMatrix(), setEffectPosition(), tickSeekerTimer(); s32 func_80103958();
static __inline__ f32 cosLookup(f32 x) { return sineTable[(s32)(x * 162.97466f) & 0x3FF]; }
static __inline__ f32 sinLookup(f32 x) { return sineTable[((s32)(x * 162.97466f) - 0x100) & 0x3FF]; }
static __inline__ void setVec3(V3 *o, f32 x, f32 y, f32 z) { o->x = x; o->y = y; o->z = z; }

/* Per-frame update of an orbiting effect: spins its heading by dt, places the trail
 * at the offset point ahead of the orbit, and when the seeker finishes it sends event 5
 * and releases its slots. */
void updateOrbitingEffect(u8 *orbit, u32 dt) {
    V3 forward, right, pos;
    u8 *seeker;
    V3 *posPtr = &pos;
    if (S(orbit,4) == 6) return;
    readObjectPosition(orbit+0x2C, &pos);
    seeker = orbit+0xBC;
    if (S(seeker,4)) {
        s32 state = func_80103958(seeker, dt);
        if (state != 1) {
            if (state == 3) *(IntVec3 *)&pos = *(IntVec3 *)(orbit+0xE4);
            func_8012CC64(S(orbit,0x164), &pos, 1, S(orbit,0x28));
            S(orbit,4) = 4;
            S(orbit,8) = 500;
            sendCarEventAt(S(orbit,0x10), 5, &pos, 200.0f, 600.0f, 1.0f, 1.0f);
            if (S(orbit,0x170)) {
                func_80119590(S(orbit,0x10), S(orbit,0x170));
                S(orbit,0x170) = 0;
            }
            func_80103928(seeker);
            if (S(orbit,0x16C)) {
                releaseEffectSlot(S(orbit,0x168), S(orbit,0x16C));
                S(orbit,0x16C) = 0;
            }
        }
    }
    F(orbit,0x178) += (f32)dt * 0.012f;
    forward.x = sinLookup(F(orbit,0x178));
    forward.y = 0.0f;
    forward.z = cosLookup(F(orbit,0x178));
    right.x = -forward.z;
    right.y = 0.0f;
    right.z = forward.x;
    buildLookMatrix(orbit+0x2C, &right, &forward);
    if (S(orbit,0x16C)) {
        f32 x = forward.x * -0.727682f, y = forward.y * 0.155761f, z = forward.z * 5.178523f;
        setVec3(&pos, pos.x + x, pos.y + y, pos.z + z);
        if (S(P(orbit,0x16C),0)) setEffectPosition(S(P(orbit,0x16C),0), &pos);
    }
    if (S(orbit,0x170)) *(IntVec3 *)(P(orbit,0x170)+0x14) = *(IntVec3 *)&pos;
    tickSeekerTimer(orbit, dt);
}
