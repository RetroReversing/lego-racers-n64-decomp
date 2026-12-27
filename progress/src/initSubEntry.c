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

void *findTagEntry(s32, void *);     /* extern */
M2C_UNK initEntryDefaults(void **, void *); /* extern */
s32 findNodeById(void *, u16);       /* extern */

/* Resolves an entry's node from its tag name, then fills in the entry's owner and default values. */ void initSubEntry(void **owner, void *entry) {
    void *vtblOwner;

    if ((M2C_FIELD(entry, s32 *, 0x44) == 0) && (M2C_FIELD(entry, s32 *, 0x74) != 0)) {
        if (M2C_FIELD(entry, u8 *, 0x4A) != 0) {
            vtblOwner = *owner;
            M2C_FIELD(entry, u16 *, 0x48) = (u16) M2C_FIELD(findTagEntry(M2C_FIELD(vtblOwner, s32 (**)(void *), 0xD4)((s8 *)owner + M2C_FIELD(vtblOwner, s16 *, 0xD0)), entry + 0x2D), u16 *, 0x20);
        }
        if (M2C_FIELD(entry, u16 *, 0x48) == 0) {
            M2C_FIELD(entry, u16 *, 0x48) = 1U;
        }
        M2C_FIELD(entry, s32 *, 0x44) = findNodeById((s8 *) owner + 0xD8, M2C_FIELD(entry, u16 *, 0x48));
    }
    if (M2C_FIELD(entry, void ***, 0x80) == NULL) {
        M2C_FIELD(entry, void ***, 0x80) = owner;
    }
    initEntryDefaults(owner, entry);
}
