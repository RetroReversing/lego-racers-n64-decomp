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

M2C_UNK setEnteredCode(s32, void *);   /* extern */
M2C_UNK syncEntryState(s32, void *);   /* extern */

typedef struct {
    char pad0[0x354];
    void *record;
    char pad358[0x49F8];
    s32 synced;
} SyncObject;
typedef struct {
    char pad0[0x2CA4];
    s32 linkId;
    char pad2CA8[0x196C];
    s32 lockFlags;
} SyncRecord;

/* Copies the object's control state into its sync record. If the record is unlocked, syncs its link and marks the object as synced. */
void syncObjectRecord(void *object) {
    void *record;

    setEnteredCode((((SyncObject *) object)->record) + 0x2A5C, object + 0x4D3C);
    record = ((SyncObject *) object)->record;
    if (((SyncRecord *) record)->lockFlags == 0) {
        syncEntryState(((SyncRecord *) record)->linkId, record + 0x2A5C);
        ((SyncObject *) object)->synced = 1;
    }
}
