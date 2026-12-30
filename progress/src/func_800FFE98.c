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

void broadcastIdEvent(void *, s32, s32); /* matched callee */
void notifyEntriesById(void *, s32, s32); /* matched callee */
M2C_UNK releaseActorEffect(void *);                      /* extern */

void func_800FFE98(void *arg0, s32 arg1, void *arg2) {
    s32 var_v1;

    var_v1 = 0;
    if (M2C_FIELD(arg2, s32 *, 8) & 0x80) {
        var_v1 = M2C_FIELD(arg2, s32 *, 0x34) == M2C_FIELD(arg0, s32 *, 0x728);
    }
    if (var_v1 != 0) {
        releaseActorEffect(arg0);
    }
    if (M2C_FIELD(arg2, s32 *, 8) & 4) {
        broadcastIdEvent(M2C_FIELD(arg0, M2C_UNK **, 0x6E0), M2C_FIELD(arg2, s32 *, 0x10), arg1 + 0xC);
        notifyEntriesById(M2C_FIELD(arg0, M2C_UNK **, 0x6E0), M2C_FIELD(arg2, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x6DC));
    }
}
