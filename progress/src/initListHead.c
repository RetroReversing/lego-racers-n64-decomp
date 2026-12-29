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

M2C_UNK initListBase();                            /* extern */
extern M2C_UNK gRingObjectVtable;

/* Points list at the shared list vtable and runs initListBase to set up its state. */ s32 initListHead(M2C_UNK **list) {
    *list = &gRingObjectVtable;
    initListBase();
    return (s32) list;
}
