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

M2C_UNK blendToPathKey(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
s32 isPartReady(void *);                 /* extern */
M2C_UNK applyMergedEntries(void *, void *, M2C_UNK, M2C_UNK, s32); /* extern */
s32 updatePendingObject(void *, u32);       /* extern */
M2C_UNK spawnTargetedEntry(void *, void *, M2C_UNK); /* extern */
M2C_UNK playMenuSound(s32, M2C_UNK);  /* extern */
extern f32 D_800CD910;

/* Per-frame idle logic. Both timers count down by elapsed. When idleTimer runs out it
 * is reset to 30000 and the racer blends to path 2; while isPartReady reports the
 * racer is waiting, it blends to path 1. holdTimer running out sets the hold flag.
 * A speed check plays the menu sound once when it crosses the threshold. */
s32 updateIdleTimers(void *self, u32 elapsed) {
    f32 speed;
    s32 result;
    u16 state;
    u32 idleLeft;
    u32 holdLeft;
    void *racer;
    void *racerCopy;
    void *racerCopy2;
    void *racerCopy3;
    void *racerCopy4;
    void *hud;

    idleLeft = M2C_FIELD(self, u32 *, 0x24A4);
    if (idleLeft < elapsed) {
        M2C_FIELD(self, u32 *, 0x24A4) = 0U;
    } else {
        M2C_FIELD(self, u32 *, 0x24A4) = (u32) (idleLeft - elapsed);
    }
    holdLeft = M2C_FIELD(self, u32 *, 0x24A0);
    if (holdLeft < elapsed) {
        M2C_FIELD(self, u32 *, 0x24A0) = 0U;
    } else {
        M2C_FIELD(self, u32 *, 0x24A0) = (u32) (holdLeft - elapsed);
    }
    racer = M2C_FIELD(self, M2C_UNK **, 0x2494);
    if (M2C_FIELD(racer, s32 *, 0x5C) & 0x20000) {
        state = M2C_FIELD(racer, u16 *, 0xD8);
    } else {
        state = M2C_FIELD(racer, u16 *, 0xBC);
    }
    if (state == 2) {
        racerCopy2 = M2C_FIELD(self, M2C_UNK **, 0x2494);
        if (M2C_FIELD(racerCopy2, s32 *, 0x5C) & 0x20000) {
            speed = M2C_FIELD(racerCopy2, f32 *, 0xD0);
        } else {
            speed = M2C_FIELD(racerCopy2, f32 *, 0xB4);
        }
        if (speed < D_800CD910) {
            M2C_FIELD(self, s32 *, 0x2498) = 0;
        } else if (M2C_FIELD(self, s32 *, 0x2498) == 0) {
            playMenuSound(M2C_FIELD(self, s32 *, 0x280), 0x1D);
            M2C_FIELD(self, s32 *, 0x2498) = 1;
        }
    }
    if (M2C_FIELD(M2C_FIELD(self, M2C_UNK **, 0x354), s32 *, 0x4614) & 4) {
        hud = self + 0x1F64;
        applyMergedEntries(self, hud, 0xA1, 0x4F, 0x72);
        spawnTargetedEntry(self, hud, 0x7C);
        racerCopy3 = M2C_FIELD(self, M2C_UNK **, 0x354);
        M2C_FIELD(racerCopy3, s32 *, 0x4614) = (s32) (M2C_FIELD(racerCopy3, s32 *, 0x4614) & ~4);
    }
    if (M2C_FIELD(self, u32 *, 0x24A4) == 0) {
        blendToPathKey(M2C_FIELD(self, M2C_UNK **, 0x2494), 2, 0xC8, 0, 0, 0, 0);
        racerCopy4 = M2C_FIELD(self, M2C_UNK **, 0x2494);
        M2C_FIELD(racerCopy4, s32 *, 0x5C) = (s32) (M2C_FIELD(racerCopy4, s32 *, 0x5C) | 0x10000);
        M2C_FIELD(self, u32 *, 0x24A4) = 0x7530U;
    } else if (isPartReady(M2C_FIELD(self, M2C_UNK **, 0x2494)) != 0) {
        blendToPathKey(M2C_FIELD(self, M2C_UNK **, 0x2494), 1, 0xC8, 0, 0, 0, 1);
        racer = M2C_FIELD(self, M2C_UNK **, 0x2494);
        M2C_FIELD(racer, s32 *, 0x5C) = (s32) (M2C_FIELD(racer, s32 *, 0x5C) | 0x10000);
    }
    if (M2C_FIELD(self, u32 *, 0x24A0) == 0) {
        M2C_FIELD(self, s32 *, 0x364) = 1;
    }
    result = updatePendingObject(self, elapsed);
    if (M2C_FIELD(self, u16 *, 0x360) == 0) {
        result = 1;
    }
    return result;
}
