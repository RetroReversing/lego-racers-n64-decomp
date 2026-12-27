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

s32 readEntryIndex(void *); /* matched callee */
M2C_UNK drainEventQueue(void *);        /* extern */

/* Loads an entry record: passes its two ids to the owners, reads the entry index and item list from the stream, then finishes the stream */ void loadEntryRecord(void *entry, void *record) {
    void *entryVt;
    void *entryVt2;
    void *stream;
    void *entryVt3;
    void *owner;
    void *owner2;
    void *owner3;

    entryVt = M2C_FIELD(entry, M2C_UNK **, 8);
    M2C_FIELD(entryVt, M2C_UNK (**)(void *, s32), 0x2C)(entry + M2C_FIELD(entryVt, s16 *, 0x28), M2C_FIELD(record, s32 *, 8));
    owner = M2C_FIELD(entry, M2C_UNK **, 0x10);
    entryVt2 = M2C_FIELD(owner, M2C_UNK **, 0x28);
    M2C_FIELD(entryVt2, M2C_UNK (**)(void *, s32), 0x8C)(owner + M2C_FIELD(entryVt2, s16 *, 0x88), M2C_FIELD(record, s32 *, 4));
    readEntryIndex(entry);
    drainEventQueue(entry);
    owner2 = M2C_FIELD(entry, M2C_UNK **, 0x10);
    stream = M2C_FIELD(owner2, M2C_UNK **, 0x28);
    M2C_FIELD(stream, M2C_UNK (**)(void *), 0x4C)(owner2 + M2C_FIELD(stream, s16 *, 0x48));
    owner3 = M2C_FIELD(entry, M2C_UNK **, 0x10);
    if (owner3 != NULL) {
        entryVt3 = M2C_FIELD(owner3, M2C_UNK **, 0x28);
        M2C_FIELD(entryVt3, M2C_UNK (**)(void *, M2C_UNK), 0x3C)(owner3 + M2C_FIELD(entryVt3, s16 *, 0x38), 3);
    }
}
