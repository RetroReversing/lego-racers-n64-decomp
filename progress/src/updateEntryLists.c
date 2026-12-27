/* identical to func_8003D86C in PAPERBOY (local match library) (matched), with its names changed by decompdecomp */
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

void configureChildren(void *); /* matched callee */
M2C_UNK updateActiveEntries(void *);                      /* extern */

/* Marks the owner as updated, then configures every node in its child list and updates every node in its entry list. */ void updateEntryLists(void *owner) {
    void *child;
    void *entry;

    child = M2C_FIELD(owner, M2C_UNK **, 0x68);
    M2C_FIELD(owner, s32 *, 0x70) = 1;
    if (child != NULL) {
        do {
            configureChildren(child);
            child = M2C_FIELD(child, M2C_UNK **, 0xC);
        } while (child != NULL);
    }
    entry = M2C_FIELD(owner, M2C_UNK **, 0x6C);
    if (entry != NULL) {
        do {
            updateActiveEntries(entry);
            entry = M2C_FIELD(entry, M2C_UNK **, 0xC);
        } while (entry != NULL);
    }
}
