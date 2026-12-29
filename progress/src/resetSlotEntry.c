/* identical to func_800732A0 in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK clearObjectLinkState();                            /* extern */
extern M2C_UNK rootObjectVtable;

/* Points the slot at the default entry template rootObjectVtable, clears the object link state, and returns the slot's address. */ s32 resetSlotEntry(M2C_UNK **slot) {
    *slot = &rootObjectVtable;
    clearObjectLinkState();
    return (s32) slot;
}
