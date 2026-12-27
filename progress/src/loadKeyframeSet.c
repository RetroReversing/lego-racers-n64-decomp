/* identical to func_80147710 in PAPERBOY (matched), with its names changed by decompdecomp */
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

void * initDerivedObject(void *); /* matched callee */
void * initBaseObject(void *); /* matched callee */
M2C_UNK fatalError(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK setExtension(void *, M2C_UNK *);           /* extern */
void *allocInMemRegion(M2C_UNK);                       /* extern */
M2C_UNK readNameValueArray(void *, M2C_UNK, void *);     /* extern */
M2C_UNK loadKeyframeList(void *, void *);              /* extern */
extern M2C_UNK D_8003E640;
extern M2C_UNK D_8003E644;
extern M2C_UNK D_8003E650;

/* Loads a keyframe set: makes a reader, reads its name/value and keyframe data, then destroys the reader. */ void loadKeyframeSet(void *owner, M2C_UNK index, M2C_UNK source, s32 useFileParser) {
    void *ownerVt;
    void *readerVt;
    void *readerVt2;
    void *readerVt3;
    void *reader;

    if (M2C_FIELD(owner, s32 *, 8) != 0) {
        ownerVt = M2C_FIELD(owner, M2C_UNK **, 0x10);
        M2C_FIELD(ownerVt, M2C_UNK (**)(void *), 0x1C)(owner + M2C_FIELD(ownerVt, s16 *, 0x18));
    }
    if (useFileParser != 0) {
        reader = initDerivedObject(allocInMemRegion(0x654));
        if (reader == NULL) {
            fatalError(&D_8003E640, 0, 0, 0);
        }
        setExtension(reader, &D_8003E644);
    } else {
        reader = allocInMemRegion(0x658);
        initBaseObject(reader);
        M2C_FIELD(reader, M2C_UNK **, 0x28) = &D_8003E650;
        if (reader == NULL) {
            fatalError(&D_8003E640, 0, 0, 0);
        }
    }
    readerVt = M2C_FIELD(reader, M2C_UNK **, 0x28);
    M2C_FIELD(readerVt, M2C_UNK (**)(void *, M2C_UNK), 0x8C)(reader + M2C_FIELD(readerVt, s16 *, 0x88), source);
    readNameValueArray(owner, index, reader);
    loadKeyframeList(owner, reader);
    readerVt2 = M2C_FIELD(reader, M2C_UNK **, 0x28);
    M2C_FIELD(readerVt2, M2C_UNK (**)(void *), 0x4C)(reader + M2C_FIELD(readerVt2, s16 *, 0x48));
    if (reader != NULL) {
        readerVt3 = M2C_FIELD(reader, M2C_UNK **, 0x28);
        M2C_FIELD(readerVt3, M2C_UNK (**)(void *, M2C_UNK), 0x3C)(reader + M2C_FIELD(readerVt3, s16 *, 0x38), 3);
    }
}
