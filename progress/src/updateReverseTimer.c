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

extern f32 D_800CCBC4;
extern f32 D_800CCBC8;

/* Chase racer state, as used by updateChaseRacer. Only the fields this function touches are named. */
typedef struct ChaseRacerGame {
    u8 pad000[0x61C];
    f32 value61C;
    u8 pad620[0x6AC - 0x620];
    s32 flags6AC;
} ChaseRacerGame;

typedef struct ChaseRacer {
    ChaseRacerGame *game;   /* 0x00 */
    u8 pad04[0x10];
    s32 flags;              /* 0x14: bit 0x20 = reversing */
    u8 pad18[0x10];
    u32 reverseTimer;       /* 0x28 */
} ChaseRacer;

/* Counts down the reverse timer. Once it passes 1000 the racer starts reversing (flag 0x20) for 2000 more units. A stuck racer (value out of range) or one that is recovering resets the timer. */
void updateReverseTimer(ChaseRacer *chaser, s32 dt)
{
    f32 speed;
    s32 outOfRange;
    u32 timer;
    ChaseRacerGame *game;

    game = chaser->game;
    timer = chaser->reverseTimer + dt;
    chaser->reverseTimer = timer;
    if (game->flags6AC & 2)
    {
        chaser->reverseTimer = 0U;
        chaser->flags = (s32)(chaser->flags & ~0x20);
        return;
    }
    if (chaser->flags & 0x20)
    {
        if (timer < 2000U)
        {
            return;
        }
        chaser->reverseTimer = 0U;
        chaser->flags = (s32)(chaser->flags & ~0x20);
        return;
    }
    speed = game->value61C;
    outOfRange = 0;
    if ((D_800CCBC4 < speed) || (speed < D_800CCBC8))
    {
        outOfRange = 1;
    }
    if (outOfRange != 0)
    {
        chaser->reverseTimer = 0U;
        return;
    }
    if ((u32)chaser->reverseTimer >= 1000U)
    {
        chaser->reverseTimer = 0U;
        chaser->flags = (s32)(chaser->flags | 0x20);
    }
}
