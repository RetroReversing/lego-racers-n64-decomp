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

s32 initLjamReader();
s32 fatalError();
s32 startStreamBuffer();
extern s32 gArchiveList;
extern s32 gArchiveCount;
extern char D_8003FEA0[];
extern char D_B0145280[];
extern char D_B0FFE620[];

/* Starts the load stream for a loader object: its stream buffer covers the ROM area
   from D_B0145280 up to D_B0FFE620, and its reader is set up to read from that stream. */
void openLoadStream(void *loader) {
    s32 stream;
    s32 reader;

    stream = loader + 4;
    if (startStreamBuffer(stream, D_B0145280, D_B0FFE620 - (s32) &D_B0145280, 0x82, 0x8000) != 0) {
        fatalError(D_8003FEA0, 0, 0, 0);
    }
    reader = loader + 0x34;
    M2C_FIELD(loader, s32 *, 0x68) = 1;
    initLjamReader(reader, stream);
    gArchiveList = reader;
    gArchiveCount = 1;
}
