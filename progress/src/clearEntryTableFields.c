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

/* Header of an entry table: a vtable at 0x08, then the manager, entry count, entry array, buffer and element block that destroyEntryTable frees. */
typedef struct EntryTableBase {
    u8 pad00[0x8];
    void *vt;           /* 0x08 */
    s32 unk0C;
    void *manager;      /* 0x10 */
    s32 unk14;
    s32 count;          /* 0x18 */
    void *entries;      /* 0x1C */
    void *buffer;       /* 0x20 */
    s32 unk24;
    void *elements;     /* 0x28 */
} EntryTableBase;

/* Clears the bookkeeping fields of an entry table (0x0C-0x28); the vtable at 0x08 is kept. */
void clearEntryTableFields(EntryTableBase *table) {
    table->unk0C = 0;
    table->manager = 0;
    table->unk14 = 0;
    table->count = 0;
    table->entries = 0;
    table->buffer = 0;
    table->unk24 = 0;
    table->elements = 0;
}
