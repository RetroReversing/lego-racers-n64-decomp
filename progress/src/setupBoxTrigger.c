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

void updateZoneHookIfMode3(void *); /* matched callee */
M2C_UNK resetObjectTargets(void *);  /* extern */
M2C_UNK resetBoxParts(void *);  /* extern */
extern f32 D_800CC798;
extern f32 D_800CC79C;

/* One-time setup of a box trigger (state 1 means done): updates its base, then arms the first or second phase's check. */ void setupBoxTrigger(void *box) {
    s32 phase;

    if (M2C_FIELD(box, s32 *, 0xC) != 1) {
        updateZoneHookIfMode3(box);
        phase = M2C_FIELD(box, s32 *, 0x58);
        if (phase == 0) {
            if (M2C_FIELD(M2C_FIELD(box, M2C_UNK **, 0x44), f32 *, 0x84) == D_800CC798) {
                resetObjectTargets(box);
            }
        } else if ((phase == 1) && (M2C_FIELD(M2C_FIELD(box, M2C_UNK **, 0x40), f32 *, 0x84) == D_800CC79C)) {
            resetBoxParts(box);
        }
        M2C_FIELD(box, s32 *, 0x58) = 1;
    }
}
