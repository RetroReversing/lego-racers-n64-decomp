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

void spawnPartTemplates();
void fitWindowToParent();
s32 setupVehiclePart();
s32 applyMergedEntries();
s32 spawnTemplateItem();
s32 spawnTemplateItemKind();

/* Fills the owner's part tables from their entry ids, merges the overrides, and attaches the parts. */
void initPartEntries(void *owner) {
    void *altParts;
    void *partsA;

    spawnTemplateItem(owner, owner + 0x368, 0x52, 0x52);
    setupVehiclePart(owner);
    partsA = owner + 0x3C4;
    spawnTemplateItemKind(owner, partsA, 0x43, 0x43, 0xB);
    fitWindowToParent(partsA, 0x1E);
    applyMergedEntries(owner, owner + 0x914, 0xA2, 0x4B, 0x25);
    applyMergedEntries(owner, owner + 0xEF4, 0xA3, 0x4B, 0x3C);
    applyMergedEntries(owner, owner + 0xC04, 0xA4, 0x4B, 0x3D);
    altParts = owner + 0x11E4;
    if (M2C_FIELD(M2C_FIELD(owner, s32 **, 0x354), s32 *, 0x4614) & 1) {
        applyMergedEntries(owner, altParts, 0x49, 0x4F, 0x1E);
        applyMergedEntries(owner, owner + 0x14D4, 0x48, 0x4C, 0xA);
    } else {
        applyMergedEntries(owner, altParts, 0x49, 0x4F, 0x72);
        applyMergedEntries(owner, owner + 0x14D4, 0x48, 0x4E, 0x1F);
    }
    spawnTemplateItemKind(owner, owner + 0x2E0C, 0xF4, 0x40, 0xC1);
    spawnPartTemplates((s32) owner);
}
