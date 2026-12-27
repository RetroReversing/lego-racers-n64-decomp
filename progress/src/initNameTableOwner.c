/* identical to func_8012204C in PAPERBOY (matched), with its names changed by decompdecomp */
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

void pushChildNode(void *, void *); /* matched callee */
M2C_UNK allocNameTableEntries(void *, s32);                 /* extern */
M2C_UNK releaseIdleSlots(void *);                      /* extern */

/* Sets up an object that owns a name table: releases any previous owner, attaches this one, stores the two values, allocates count name entries, then releases idle slots. */
void initNameTableOwner(void *self, void *owner, s32 value, s32 count) {
    void *temp_v0;
    void *temp_v0_2;

    if (M2C_FIELD(self, M2C_UNK **, 0xC) != NULL) {
        temp_v0 = M2C_FIELD(self, M2C_UNK **, 8);
        M2C_FIELD(temp_v0, M2C_UNK (**)(void *), 0x1C)(self + M2C_FIELD(temp_v0, s16 *, 0x18));
    }
    M2C_FIELD(self, M2C_UNK **, 0xC) = owner;
    pushChildNode(owner, self);
    M2C_FIELD(self, s32 *, 0x14) = value;
    M2C_FIELD(self, s32 *, 0x18) = count;
    allocNameTableEntries(self, count);
    temp_v0_2 = M2C_FIELD(self, M2C_UNK **, 8);
    M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *), 0x34)(self + M2C_FIELD(temp_v0_2, s16 *, 0x30));
    releaseIdleSlots(self);
}
