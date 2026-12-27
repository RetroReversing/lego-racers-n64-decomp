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

void releaseStringBuffer(void *, s32); /* matched callee */
M2C_UNK copyFixedString(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK initItemB(M2C_UNK *);                   /* extern */
M2C_UNK copyStringToBuffer(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK copyNameToTable(s32, M2C_UNK *, u16);         /* extern */
M2C_UNK setupEntryFromState(void *, void *, u16); /* extern */
M2C_UNK sprintf(M2C_UNK *, M2C_UNK *, M2C_UNK *);   /* extern */
extern M2C_UNK displayNameBuffer;
extern M2C_UNK D_800CC908;

/* Sets the display name for an entry: looks up its name in the entry's name table, formats it into the shared display buffer, then resets the entry's counter. */
void setEntryDisplayName(void *entry) {
    u8 formatted[0x18];
    u8 nameText[0x10];
    u8 stringBuf[0x10];
    void *slot;

    initItemB(stringBuf);
    copyNameToTable(M2C_FIELD(entry, s32 *, 0xD0), stringBuf, M2C_FIELD(entry, u16 *, 0x28C));
    copyStringToBuffer(stringBuf, nameText);
    sprintf(formatted, &D_800CC908, nameText);
    copyFixedString(&displayNameBuffer, formatted, 0x100);
    M2C_FIELD(&displayNameBuffer, s8 *, 0xFF) = 0;
    slot = entry + 0x368;
    setupEntryFromState(entry, slot, M2C_FIELD(entry, u16 *, 0x28C));
    M2C_FIELD(slot, s32 *, 0x2CC) = 0;
    releaseStringBuffer(stringBuf, 2);
}
