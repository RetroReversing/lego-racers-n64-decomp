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

M2C_UNK callObjectVectorHook(void *);                      /* extern */
M2C_UNK flipMeshSigns(s32);     /* extern */

/* Flips the signs of the three meshes stored at obj+0x90, then calls the object vector hook. */ void flipObjectMeshSigns(void *obj) {
    s32 mesh;
    u32 i;
    void *slot;

    i = 0;
    slot = obj;
    do {
        mesh = M2C_FIELD(slot, s32 *, 0x90);
        i += 1;
        if (mesh != 0) {
            flipMeshSigns(mesh);
        }
        slot += 4;
    } while (i < 3U);
    callObjectVectorHook(obj);
}
