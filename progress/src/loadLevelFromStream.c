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

s32 initStreamObject();
s32 fatalError();
void *allocInMemRegion();
s32 loadLevelData();
extern char D_800CC098[];
extern char D_800CC0C8[];

/* Allocates a stream object, opens fileName through it, loads level data from it when the open succeeds, then destroys the stream. */ void loadLevelFromStream(s32 unused, s32 fileName, s32 levelData) {
    s32 *openVt;
    s32 *loadVt;
    s32 *destroyVt;
    void *stream;

    stream = allocInMemRegion(0x30);
    initStreamObject(stream);
    M2C_FIELD(stream, s32 **, 0x28) = D_800CC0C8;
    if (stream == NULL) {
        fatalError(D_800CC098, 0, 0, 0);
    }
    openVt = M2C_FIELD(stream, s32 **, 0x28);
    if (M2C_FIELD(openVt, s32 (**)(void *, s32, s32, s32), 0x44)(stream + M2C_FIELD(openVt, s16 *, 0x40), fileName, 2, 0x400) == 0) {
        if (loadLevelData(levelData, stream) != 0) {
            fatalError(D_800CC098, 0, 0, 0);
        }
        loadVt = M2C_FIELD(stream, s32 **, 0x28);
        M2C_FIELD(loadVt, s32 (**)(void *), 0x4C)(stream + M2C_FIELD(loadVt, s16 *, 0x48));
    }
    if (stream != NULL) {
        destroyVt = M2C_FIELD(stream, s32 **, 0x28);
        M2C_FIELD(destroyVt, s32 (**)(void *, s32), 0x3C)(stream + M2C_FIELD(destroyVt, s16 *, 0x38), 3);
    }
}
