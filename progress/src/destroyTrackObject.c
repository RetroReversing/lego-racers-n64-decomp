/* identical to func_801471F0 in PAPERBOY (matched), with its names changed by decompdecomp */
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

void destroyEntryBase(void *, s32); /* matched callee */
void freeHeapBlock(s32); /* matched callee */
M2C_UNK destroyTrackState();                            /* extern */
extern M2C_UNK D_8003E228;

/* Tears down a track object: resets its vtable, destroys its track state and five sub-lists, and frees the block if flags bit 0 is set. */ void destroyTrackObject(void *obj, s32 flags) {
    M2C_FIELD(obj, M2C_UNK **, 0xEC) = &D_8003E228;
    destroyTrackState();
    destroyEntryBase(obj + 0xE0, 2);
    destroyEntryBase(obj + 0xD4, 2);
    destroyEntryBase(obj + 0xC8, 2);
    destroyEntryBase(obj + 0xBC, 2);
    destroyEntryBase(obj + 0xB0, 2);
    if (flags & 1) {
        freeHeapBlock((s32) obj);
    }
}
