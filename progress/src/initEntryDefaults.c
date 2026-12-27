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

void * memset(void *, int, unsigned); /* matched callee */
void *findTagEntry(s32, void *);     /* extern */
s32 findNodeById(void *, u16);       /* extern */

/* Fills unset entry fields from the owner, looks up the entry's name and node, and sets default values. */ void initEntryDefaults(void *owner, void *entry) {
    void *vt;
    void *nameEntry;

    if (M2C_FIELD(entry, s32 *, 0) == 0) {
        M2C_FIELD(entry, s32 *, 0) = (s32) M2C_FIELD(owner, s32 *, 0xB4);
    }
    if (M2C_FIELD(entry, s32 *, 4) == 0) {
        M2C_FIELD(entry, s32 *, 4) = (s32) M2C_FIELD(owner, s32 *, 0xB8);
    }
    if (M2C_FIELD(entry, s32 *, 8) == 0) {
        M2C_FIELD(entry, s32 *, 8) = (s32) M2C_FIELD(owner, s32 *, 0x280);
    }
    if (M2C_FIELD(entry, M2C_UNK **, 0xC) == NULL) {
        M2C_FIELD(entry, M2C_UNK **, 0xC) = owner;
    }
    if (!(M2C_FIELD(entry, s32 *, 0x2C) & 0x40000000)) {
        memset(entry + 0x22, 0xFF, 4U);
    }
    if ((M2C_FIELD(entry, s32 *, 0x28) == 0) && (M2C_FIELD(entry, s32 *, 0x2C) < 0)) {
        if (M2C_FIELD(entry, u8 *, 0x2D) != 0) {
            vt = M2C_FIELD(owner, M2C_UNK **, 0);
            nameEntry = findTagEntry(M2C_FIELD(vt, s32 (**)(void *), 0xD4)(owner + M2C_FIELD(vt, s16 *, 0xD0)), entry + 0x2D);
            if (nameEntry != NULL) {
                M2C_FIELD(entry, u16 *, 0x26) = (u16) M2C_FIELD(nameEntry, u16 *, 0x20);
            }
        }
        if (M2C_FIELD(entry, u16 *, 0x26) == 0) {
            M2C_FIELD(entry, u16 *, 0x26) = 1U;
        }
        M2C_FIELD(entry, s32 *, 0x28) = findNodeById(owner + 0xD8, M2C_FIELD(entry, u16 *, 0x26));
    }
}
