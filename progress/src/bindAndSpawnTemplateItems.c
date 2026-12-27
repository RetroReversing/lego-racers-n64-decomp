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

s32 spawnTemplateItemKind();
s32 bindEntryWithOverride();

/* Binds base entry 0x12D to the actor's sub-object at +0x2CC, then spawns item template 0x12E for the sub-object at +0x6C8, using the kind stored at +0x2AC. */ void bindAndSpawnTemplateItems(void *actor) {
    bindEntryWithOverride(actor, actor + 0x2CC, 0x12D, 0x50);
    spawnTemplateItemKind(actor, actor + 0x6C8, 0x12E, 0x40, (s32) M2C_FIELD(actor, u16 *, 0x2AC));
}
