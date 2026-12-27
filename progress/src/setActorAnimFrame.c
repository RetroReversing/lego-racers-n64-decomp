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

void * memset();
s32 wrapPartIndex();

/* Sets the actor's current frame and wraps its part index. When the actor is not paused, runs each part's update callback for the frame, then the actor's final callback. */
void setActorAnimFrame(void *actor, s32 frame) {
    s32 partIndex;
    void *cls;
    void *cls2;

    if (M2C_FIELD(actor, s32 *, 0x68) != 0) {
        M2C_FIELD(actor, s32 *, 0x6C) = frame;
        M2C_FIELD(actor, s32 *, 0xB8) = wrapPartIndex(actor, frame - M2C_FIELD(actor, s32 *, 0x64));
        if (M2C_FIELD(actor, s32 *, 0x70) == 0) {
            if (M2C_FIELD(actor, s32 *, 0xCC) == 0) {
                memset(M2C_FIELD(actor, s32 *, 0xC4) + 0x30, 0, 0x1CU);
            }
            partIndex = 0;
            if (M2C_FIELD(actor, s32 *, 0x60) > 0) {
                do {
                    cls = M2C_FIELD(actor, s32 **, 0x54);
                    M2C_FIELD(cls, s32 (**)(void *, s32), 0xCC)(actor + M2C_FIELD(cls, s16 *, 0xC8), partIndex);
                    partIndex += 1;
                } while (partIndex < M2C_FIELD(actor, s32 *, 0x60));
            }
            cls2 = M2C_FIELD(actor, s32 **, 0x54);
            M2C_FIELD(cls2, s32 (**)(void *), 0x8C)(actor + M2C_FIELD(cls2, s16 *, 0x88));
        }
    }
}
