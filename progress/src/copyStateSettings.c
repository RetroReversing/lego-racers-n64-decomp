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

typedef struct SettingsSource { u8 pad00[8]; s32 a; s32 b; s32 c; } SettingsSource;
typedef struct SettingsBlock { s32 dirty; u8 pad04[0x364]; u8 mode368; u8 mode369; u8 mode36A; } SettingsBlock;

/* Stores value as a settings byte and marks the block dirty. */
static __inline__ void setMode369(SettingsBlock *block, s32 value) { block->mode369 = value; block->dirty = 1; }
static __inline__ void setMode36A(SettingsBlock *block, s32 value) { block->mode36A = value; block->dirty = 1; }
static __inline__ void setMode368(SettingsBlock *block, s32 value) { block->mode368 = value; block->dirty = 1; }

/* Copies three settings from the source record (pointer at 0x2CA4 of the context) into the settings block at 0x2624. */
void copyStateSettings(void *owner) {
    char *ctx = *(char **)((s8 *)owner + 0x354);
    SettingsSource *src = *(SettingsSource **)(ctx + 0x2CA4);
    SettingsBlock *dst = (SettingsBlock *)(ctx + 0x2624);

    setMode369(dst, src->a);
    setMode36A(dst, src->b);
    setMode368(dst, src->c);
}
