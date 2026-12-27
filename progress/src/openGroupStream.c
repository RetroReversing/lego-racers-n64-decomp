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

void * initBaseObject(void *); /* matched callee */
s32 readArrayCount(void *); /* matched callee */
s32 initDerivedObject(void *); /* matched callee */
M2C_UNK setExtension(s32, M2C_UNK *);              /* extern */
M2C_UNK expectToken(void *, M2C_UNK);             /* extern */
M2C_UNK fatalError(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
void *allocInMemRegion(M2C_UNK);                       /* extern */
extern M2C_UNK D_800CB470;
extern M2C_UNK D_800CB474;
extern M2C_UNK D_800CB480;

/* Opens a group stream on source and reads its entry count into group+8. Returns the stream, or NULL when the group is empty (the stream is then closed). */
void *openGroupStream(void *group, M2C_UNK source, s32 useExtension) {
    s32 temp_v0_2;
    s32 stream;
    void *vtblHolder;
    void *temp_v0_3;
    void *temp_v0_4;

    if (useExtension != 0) {
        stream = initDerivedObject(allocInMemRegion(0x654));
        if (stream == 0) {
            fatalError(&D_800CB470, 0, 0, 0);
        }
        setExtension(stream, &D_800CB474);
    } else {
        stream = allocInMemRegion(0x658);
        initBaseObject((void *) stream);
        M2C_FIELD(stream, M2C_UNK **, 0x28) = &D_800CB480;
        if (stream == 0) {
            fatalError(&D_800CB470, 0, 0, 0);
        }
    }
    vtblHolder = M2C_FIELD(stream, M2C_UNK **, 0x28);
    M2C_FIELD(vtblHolder, M2C_UNK (**)(s32, M2C_UNK), 0x8C)(stream + M2C_FIELD(vtblHolder, s16 *, 0x88), source);
    expectToken((void *) stream, 0x27);
    temp_v0_2 = readArrayCount((void *) stream);
    M2C_FIELD(group, s32 *, 8) = temp_v0_2;
    if (temp_v0_2 == 0) {
        temp_v0_3 = M2C_FIELD(stream, M2C_UNK **, 0x28);
        M2C_FIELD(temp_v0_3, M2C_UNK (**)(s32), 0x4C)(stream + M2C_FIELD(temp_v0_3, s16 *, 0x48));
        if (stream != 0) {
            temp_v0_4 = M2C_FIELD(stream, M2C_UNK **, 0x28);
            M2C_FIELD(temp_v0_4, M2C_UNK (**)(s32, M2C_UNK), 0x3C)(stream + M2C_FIELD(temp_v0_4, s16 *, 0x38), 3);
        }
        return NULL;
    }
    return (void *) stream;
}
