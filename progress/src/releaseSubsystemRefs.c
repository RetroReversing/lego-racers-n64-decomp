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

M2C_UNK releaseCodeRecordSlot(void *);        /* extern */

/* Releases the object's subsystem references: calls the release hooks of its owner, root and scene objects through their vtables, then clears the saved pointers. */
void releaseSubsystemRefs(void *obj) {
    void **ownerRef;
    void **listRef;
    void *rootRefValue;
    void *ownerEntry;
    void *rootEntry;
    void *listEntry;
    void *rootEntry2;
    void *sceneEntry;
    void *sceneEntry2;
    void *rootRef;
    void *rootRef2;
    void *sceneRef;
    void *sceneRef2;

    ownerRef = M2C_FIELD(obj, void ***, 0x4620);
    if (ownerRef != NULL) {
        ownerEntry = *ownerRef;
        M2C_FIELD(ownerEntry, M2C_UNK (**)(void *), 0x1C)((s8 *)ownerRef + M2C_FIELD(ownerEntry, s16 *, 0x18));
        rootRef = M2C_FIELD(obj, M2C_UNK **, 0x461C);
        rootEntry = M2C_FIELD(rootRef, M2C_UNK **, 4);
        M2C_FIELD(rootEntry, M2C_UNK (**)(void *, void **), 0x34)((s8 *)rootRef + M2C_FIELD(rootEntry, s16 *, 0x30), M2C_FIELD(obj, void ***, 0x4620));
    }
    releaseCodeRecordSlot(obj + 0x47B8);
    listRef = M2C_FIELD(obj, void ***, 0x479C);
    listEntry = *listRef;
    M2C_FIELD(listEntry, M2C_UNK (**)(void *), 0x14)((s8 *)listRef + M2C_FIELD(listEntry, s16 *, 0x10));
    rootRef2 = M2C_FIELD(obj, M2C_UNK **, 0x461C);
    if (rootRef2 != NULL) {
        rootEntry2 = M2C_FIELD(rootRef2, M2C_UNK **, 4);
        M2C_FIELD(rootEntry2, M2C_UNK (**)(void *), 0x1C)((s8 *)rootRef2 + M2C_FIELD(rootEntry2, s16 *, 0x18));
    }
    sceneRef = M2C_FIELD(M2C_FIELD(obj, M2C_UNK **, 4), M2C_UNK **, 8);
    sceneEntry = M2C_FIELD(sceneRef, M2C_UNK **, 0x14);
    M2C_FIELD(sceneEntry, M2C_UNK (**)(void *, void **), 0x4C)((s8 *)sceneRef + M2C_FIELD(sceneEntry, s16 *, 0x48), M2C_FIELD(obj, void ***, 0x479C));
    rootRefValue = M2C_FIELD(obj, M2C_UNK **, 0x461C);
    if (rootRefValue != NULL) {
        sceneRef2 = M2C_FIELD(M2C_FIELD(obj, M2C_UNK **, 4), M2C_UNK **, 8);
        sceneEntry2 = M2C_FIELD(sceneRef2, M2C_UNK **, 0x14);
        M2C_FIELD(sceneEntry2, M2C_UNK (**)(void *, void *), 0x3C)((s8 *)sceneRef2 + M2C_FIELD(sceneEntry2, s16 *, 0x38), rootRefValue);
    }
    M2C_FIELD(obj, M2C_UNK **, 0x461C) = NULL;
    M2C_FIELD(obj, void ***, 0x4620) = NULL;
}
