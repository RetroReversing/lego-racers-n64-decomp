/* identical to func_80051D14 in Mia Hamm Soccer 64 (matched), with its names changed by decompdecomp */
/* identical to func_800514C4 in PAPERBOY (matched), with its names changed by decompdecomp */
/* identical to func_800D3A40 in THPS2 (matched), with its names changed by decompdecomp */
/* identical to func_800DC0D0 in SPIDERMAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D8750 in THPS3 (matched), with its names changed by decompdecomp */
/* identical to func_800AB9E0 in TONY HAWK PRO SKATER (matched), with its names changed by decompdecomp */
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

s32 allocSoundSlot(void *, s32, M2C_UNK, M2C_UNK, s32); /* extern */
extern s32 gActiveSoundBank;
extern void *gSoundQueueNext;
extern void *gSoundQueueCurrent;

/* Starts the next queued sound slot (current first, then next) on a free or lower-priority channel and clears the queue tag. */ s32 startQueuedSound(s32 soundId) {
    s32 result;
    void *slot;

    slot = gSoundQueueCurrent;
    if (slot == NULL) {
        slot = gSoundQueueNext;
        if (slot == NULL) {
            gActiveSoundBank = 0;
            return 0;
        }
        goto block_4;
    }
    gSoundQueueCurrent = NULL;
block_4:
    if (gActiveSoundBank == 0) {
        gActiveSoundBank = M2C_FIELD(slot, s32 *, 0x10);
    }
    result = allocSoundSlot(slot, soundId, 0x80, 0x80, -1);
    gActiveSoundBank = 0;
    return result;
}
