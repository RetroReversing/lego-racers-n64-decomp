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

typedef struct { s16 d; s16 i; void (*f)(void *, s32); } VTableEntry;
typedef struct { VTableEntry e[4]; } VTable;
typedef struct { VTable *vt; u8 p[0xC]; s32 x10; s32 x14; } TrackedEntry;

void clearEntryFields(void *); /* matched callee */

/* Releases a tracked entry: calls its vtable slot 3 on the sub-object at its offset, clears the two link words, then clears the entry fields. */
void releaseTrackedEntry(TrackedEntry *entry) {
    VTable *vt = entry->vt;
    vt->e[3].f((char *)entry + vt->e[3].d, 0);
    entry->x10 = 0;
    entry->x14 = 0;
    clearEntryFields(entry);
}
