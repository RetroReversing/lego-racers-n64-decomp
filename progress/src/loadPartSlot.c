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

s32 findIndexedPartEntry();
s32 lookupPartNameEntry();
s32 lookupPartEntryPair();
s32 createMissingSlotEntries();
s32 readPartSummary();
s32 isPartInBounds();
s32 checkItemChanged();
void *createRegionPanel();
s32 copyPartSnapshot();
s32 copyPartVisualData();
s32 applyNamedPart();
s32 buildPartCommandList();
extern char D_800CAB6C[];
extern char D_800CAB74[];
extern char D_800CAB7C[];

/* Finds or creates the part at slot id, initialises it and applies the three named parts from partIds[1..3]. */
void *loadPartSlot(void *slots, void *partIds, void *existing, s32 id) {
    void *part;
    void *result;

    part = existing;
    if (checkItemChanged(slots, part) != 0) {
        if (part != NULL) {
            result = NULL;
            if (M2C_FIELD(part, s32 *, 0x20) == 0) {
                goto block_4;
            }
            return result;
        }
block_4:
        part = createRegionPanel(slots, id & 0xFFFF);
        goto block_5;
    }
block_5:
    readPartSummary(slots, part, (char *)slots + 0x64);
    if (isPartInBounds(slots) == 0) {
        return NULL;
    }
    copyPartSnapshot(slots);
    copyPartVisualData(slots);
    buildPartCommandList(slots);
    createMissingSlotEntries(slots, M2C_FIELD(partIds, u8 *, 1));
    M2C_FIELD(part, f32 *, 0x34) = (f32) M2C_FIELD(M2C_FIELD(slots, s32 **, 0x4C), f32 *, 0x34);
    applyNamedPart(slots, findIndexedPartEntry(M2C_FIELD(slots, s32 *, 0x38), M2C_FIELD(partIds, u8 *, 1)), D_800CAB6C);
    applyNamedPart(slots, lookupPartNameEntry(M2C_FIELD(slots, s32 *, 0x38), M2C_FIELD(partIds, u8 *, 2)), D_800CAB74);
    applyNamedPart(slots, lookupPartEntryPair(M2C_FIELD(slots, s32 *, 0x38), M2C_FIELD(partIds, u8 *, 3)), D_800CAB7C);
    result = part;
    return result;
}
