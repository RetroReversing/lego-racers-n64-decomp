/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK snapToPathKey(void *, M2C_UNK, M2C_UNK);    /* extern */

/* Restarts an actor's path follower at key 0 with a zero blend, and marks the owner objects as active */ void restartPathFollower(void *actor) {
    void *ownerB;
    void *follower3;
    void *followerVt;
    void *owner;
    void *follower;
    void *follower2;

    owner = M2C_FIELD(actor, M2C_UNK **, 0x18);
    M2C_FIELD(actor, s32 *, 0xC) = 1;
    M2C_FIELD(actor, s32 *, 0x1C) = 0;
    M2C_FIELD(owner, s32 *, 8) = (s32) (M2C_FIELD(owner, s32 *, 8) | 0x10000);
    ownerB = M2C_FIELD(actor, M2C_UNK **, 0x18);
    M2C_FIELD(ownerB, s32 *, 8) = (s32) (M2C_FIELD(ownerB, s32 *, 8) | 0x20000);
    follower = M2C_FIELD(actor, M2C_UNK **, 0x10);
    M2C_FIELD(follower, s32 *, 0x5C) = (s32) (M2C_FIELD(follower, s32 *, 0x5C) | 0x10000);
    snapToPathKey(M2C_FIELD(actor, M2C_UNK **, 0x10), 0, 0);
    follower2 = M2C_FIELD(actor, M2C_UNK **, 0x10);
    followerVt = M2C_FIELD(follower2, M2C_UNK **, 0x24);
    M2C_FIELD(followerVt, M2C_UNK (**)(void *, M2C_UNK), 0xC4)(follower2 + M2C_FIELD(followerVt, s16 *, 0xC0), 0);
    follower3 = M2C_FIELD(actor, M2C_UNK **, 0x10);
    M2C_FIELD(follower3, s32 *, 0x5C) = (s32) (M2C_FIELD(follower3, s32 *, 0x5C) & 0xFFFEFFFF);
}
