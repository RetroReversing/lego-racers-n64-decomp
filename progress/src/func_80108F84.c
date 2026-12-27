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

void notifyObjectList(void *, s32); /* matched callee */
void releaseFlaggedSlots(void *); /* matched callee */
void updateEnabledEntryList(void *, void *); /* matched callee */
void updateRecordedPlayback(char *, char *); /* matched callee */
M2C_UNK func_801106F8(void *, s32);                 /* extern */
M2C_UNK func_8012BAF4(void *);                      /* extern */
M2C_UNK processFlaggedObjects(void *, s32);         /* extern */
M2C_UNK updateActiveTrailMeshes(void *, s32);       /* extern */

void func_80108F84(void *arg0) {
    s8 *temp_a0;

    releaseFlaggedSlots(M2C_FIELD(arg0, M2C_UNK **, 0x36C));
    func_801106F8(arg0 + 0x390, M2C_FIELD(arg0, s32 *, 0x14));
    notifyObjectList(arg0 + 0x211C, M2C_FIELD(arg0, s32 *, 0x14));
    func_8012BAF4(arg0 + 0x6B0);
    updateActiveTrailMeshes(arg0 + 0x2124, M2C_FIELD(arg0, s32 *, 0x14));
    updateActiveTrailMeshes(arg0 + 0x2460, M2C_FIELD(arg0, s32 *, 0x14));
    updateEnabledEntryList(arg0 + 0x279C, (void *) M2C_FIELD(arg0, s32 *, 0x14));
    processFlaggedObjects(arg0 + 0x27A8, M2C_FIELD(arg0, s32 *, 0x14));
    temp_a0 = M2C_FIELD(arg0, s8 **, 0x333C);
    if (temp_a0 != NULL) {
        updateRecordedPlayback(temp_a0, (s8 *) M2C_FIELD(arg0, s32 *, 0x14));
    }
}
