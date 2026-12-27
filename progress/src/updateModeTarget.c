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

s32 findListNodeById(void *, s32, void *); /* extern */
M2C_UNK trySetSlotLevel(s32, s32, s32); /* extern */

typedef struct {
    char pad0[0x354];
    void *m354;
} Rec_func_8010A678_code_800D4070_arg0;
typedef struct {
    void *m0;
} Rec_func_8010A678_code_800D4070_temp_a2;
typedef struct {
    char pad0[0x334];
    s32 m334;
    s32 m338;
} Rec_func_8010A678_code_800D4070_temp_a1;
typedef struct {
    char pad0[0x4624];
    s32 m4624;
    s32 m4628;
} Rec_func_8010A678_code_800D4070_temp_v0_2;

/* Picks the target for the current mode and, if one is found, runs the update on it. */ void updateModeTarget(void *owner) {
    s32 result;
    s32 mode;
    void *state;
    void *ctx;
    void *ctxAgain;
    void *target;

    ctx = (((Rec_func_8010A678_code_800D4070_arg0 *) owner)->m354);
    state = (((Rec_func_8010A678_code_800D4070_temp_a2 *) ctx)->m0);
    mode = (((Rec_func_8010A678_code_800D4070_temp_a1 *) state)->m334);
    target = NULL;
    if (mode != 2) {
        if (mode < 3) {
            if (mode != 1) {

            } else {
                goto block_5;
            }
        } else if (mode == 3) {
block_5:
            target = (((Rec_func_8010A678_code_800D4070_arg0 *) owner)->m354) + 0x2A4;
        }
    } else {
        target = ctx + ((((Rec_func_8010A678_code_800D4070_temp_a1 *) state)->m338) * 0x4E4) + 0xDE8;
    }
    if (target != NULL) {
        result = findListNodeById(target, M2C_FIELD(M2C_FIELD((((Rec_func_8010A678_code_800D4070_arg0 *) owner)->m354), M2C_UNK **, 0), s32 *, 0x33C), ctx);
        if (result != 0) {
            ctxAgain = (((Rec_func_8010A678_code_800D4070_arg0 *) owner)->m354);
            trySetSlotLevel(result, (((Rec_func_8010A678_code_800D4070_temp_v0_2 *) ctxAgain)->m4624), (((Rec_func_8010A678_code_800D4070_temp_v0_2 *) ctxAgain)->m4628));
        }
    }
}
