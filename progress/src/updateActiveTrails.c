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

M2C_UNK stepTrailEmitter(void *, M2C_UNK);

/* Advances every flagged entry (0x194 bytes each, flag 2 at +0xC0) in the system's array by dt. */
void updateActiveTrails(void *system, M2C_UNK dt) {
    s32 offset;
    u32 index;
    void *entry;

    index = 0;
    offset = 0;
loop_1:
    if (index < (u32) M2C_FIELD(system, u32 *, 0x338)) {
        entry = offset + M2C_FIELD(system, s32 *, 0xC);
        if (M2C_FIELD(entry, s32 *, 0xC0) & 2) {
            stepTrailEmitter(entry, dt);
        }
        offset += 0x194;
        index += 1;
        goto loop_1;
    }
}
