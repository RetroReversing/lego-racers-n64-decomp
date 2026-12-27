/* identical to func_8011EC74 in PAPERBOY (matched), with its names changed by decompdecomp */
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

/* Mirrors a mesh: negates one coordinate of each vertex-list entry (flag-gated) and the normal/offset pair of each second-list entry. */ void flipMeshSigns(void *mesh) {
    s32 var_a1_2;
    s32 var_v1;
    u32 var_a1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;

    var_a1 = 0;
    if (M2C_FIELD(mesh, u32 *, 0) != 0) {
        do {
            temp_v1 = (var_a1 << 5) + M2C_FIELD(mesh, s32 *, 4);
            if (M2C_FIELD(temp_v1, u16 *, 0) == 0) {
                M2C_FIELD(temp_v1, f32 *, 8) = (f32) -M2C_FIELD(temp_v1, f32 *, 8);
            }
            var_a1 += 1;
        } while (var_a1 < (u32) M2C_FIELD(mesh, u32 *, 0));
    }
    var_a1_2 = 0;
    if (M2C_FIELD(mesh, s32 *, 0x10) > 0) {
        var_v1 = 0;
        do {
            temp_v0 = var_v1 + M2C_FIELD(mesh, s32 *, 0x14);
            M2C_FIELD(temp_v0, f32 *, 4) = (f32) -M2C_FIELD(temp_v0, f32 *, 4);
            temp_v0_2 = var_v1 + M2C_FIELD(mesh, s32 *, 0x14);
            var_a1_2 += 1;
            M2C_FIELD(temp_v0_2, f32 *, 0x10) = (f32) -M2C_FIELD(temp_v0_2, f32 *, 0x10);
            var_v1 += 0x18;
        } while (var_a1_2 < M2C_FIELD(mesh, s32 *, 0x10));
    }
}
