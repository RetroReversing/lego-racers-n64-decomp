/* identical to func_8004556C in PAPERBOY (matched), with its names changed by decompdecomp */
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

M2C_UNK fatalError(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 memcmp(M2C_UNK *, M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK kEmptyErrorMsg;
extern M2C_UNK gLjamFileMagic;
extern M2C_UNK sLjamHeaderBuf;

/* Starts an LJAM reader on a file: reads the first 4 bytes and fatals unless they are the LJAM magic */ void initLjamReader(void *reader, void *file) {
    M2C_UNK bytesRead;
    void *fileVt;

    M2C_FIELD(reader, M2C_UNK **, 0) = file;
    M2C_FIELD(reader, s32 *, 4) = 0;
    fileVt = M2C_FIELD(file, M2C_UNK **, 0x28);
    if (M2C_FIELD(fileVt, s32 (**)(void *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *), 0x54)(file + M2C_FIELD(fileVt, s16 *, 0x50), 0, &sLjamHeaderBuf, 4, &bytesRead) != 0) {
        fatalError(&kEmptyErrorMsg, 0, 0, 0);
    }
    if (memcmp(&sLjamHeaderBuf, &gLjamFileMagic, 4) != 0) {
        fatalError(&kEmptyErrorMsg, 0, 0, 0);
    }
}
