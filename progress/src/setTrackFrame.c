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

s32 clampRecordEntry(s32, s32);          /* extern */

/* Sets the track's current frame; unless forced, does nothing when the frame is unchanged. Otherwise resolves each channel's keyframe for the new frame. */ void setTrackFrame(void *track, s32 frame, s32 force) {
    s32 *slot;
    s32 keyframe;
    s32 chanOffset;
    s32 chanIndex;

    if (force == 0) {
        if (M2C_FIELD(track, s32 *, 0) == frame) {
            M2C_FIELD(track, s32 *, 0) = frame;
            return;
        }
        goto block_4;
    }
block_4:
    chanIndex = 0;
    chanOffset = 0;
loop_5:
    if (chanIndex < M2C_FIELD(track, s32 *, 8)) {
        keyframe = clampRecordEntry(*(s32 *)(chanOffset + M2C_FIELD(track, s32 *, 0xC)), frame);
        chanIndex += 1;
        slot = chanOffset + M2C_FIELD(track, s32 *, 0xC);
        chanOffset += 0x1C;
        *slot = keyframe;
        goto loop_5;
    }
    M2C_FIELD(track, s32 *, 0) = frame;
}
