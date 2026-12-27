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

M2C_UNK releaseBlockPair(void *);                      /* extern */
M2C_UNK resetAllArchives(s32);                         /* extern */
M2C_UNK shutdownObjectHooks(void *);        /* extern */
M2C_UNK destroyActorObject(void *);        /* extern */

/* Releases a scene object's sub-resources, runs its pending exit callback, then runs the final teardown. */
void releaseSceneObjectResources(void *obj) {
    s32 pendingArg;
    void **owner;
    void *vt;
    void *pending;

    owner = M2C_FIELD(obj, void ***, 0x354);
    if (owner != NULL) {
        resetAllArchives(M2C_FIELD(*owner, s32 *, 4));
    }
    releaseBlockPair(obj + 0x638);
    destroyActorObject(obj + 0x368);
    pending = M2C_FIELD(obj, M2C_UNK **, 0x64C);
    if (pending != NULL) {
        pendingArg = M2C_FIELD(obj, s32 *, 0x650);
        if (pendingArg != 0) {
            vt = M2C_FIELD(pending, M2C_UNK **, 0x12C);
            M2C_FIELD(vt, M2C_UNK (**)(void *, s32), 0x4C)(pending + M2C_FIELD(vt, s16 *, 0x48), pendingArg);
        }
    }
    M2C_FIELD(obj, M2C_UNK **, 0x64C) = NULL;
    M2C_FIELD(obj, s32 *, 0x650) = 0;
    shutdownObjectHooks(obj);
}
