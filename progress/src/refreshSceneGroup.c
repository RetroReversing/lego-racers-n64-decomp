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

M2C_UNK setActiveSceneGroup(void *, void *, s32); /* extern */
M2C_UNK clearActiveSceneGroup(void *);        /* extern */
M2C_UNK setupRaceRig(s32, void *);   /* extern */

/* If the scene controller reports ready, resets the scene group, reattaches it and refreshes its follow-up state. */
void refreshSceneGroup(void *obj) {
    void *group;
    void *ctrl;
    void *ctrl2;
    void *vt;
    void *vt2;
    s32 sceneArg;

    ctrl = M2C_FIELD(obj, M2C_UNK **, 0xCC);
    vt = M2C_FIELD(ctrl, M2C_UNK **, 0x50);
    if (M2C_FIELD(vt, s32 (**)(void *), 0x44)(ctrl + M2C_FIELD(vt, s16 *, 0x40)) != 0) {
        group = M2C_FIELD(obj, s32 *, 0x354) + 0x10;
        sceneArg = M2C_FIELD(group, s32 *, 0x290);
        clearActiveSceneGroup(group);
        ctrl2 = M2C_FIELD(obj, M2C_UNK **, 0xCC);
        vt2 = M2C_FIELD(ctrl2, M2C_UNK **, 0x50);
        M2C_FIELD(vt2, M2C_UNK (**)(void *), 0x34)(ctrl2 + M2C_FIELD(vt2, s16 *, 0x30));
        setActiveSceneGroup(group, M2C_FIELD(obj, M2C_UNK **, 0xCC), sceneArg);
        setupRaceRig(M2C_FIELD(obj, s32 *, 0x354) + 0x2A4, M2C_FIELD(obj, M2C_UNK **, 0xCC));
    }
}
