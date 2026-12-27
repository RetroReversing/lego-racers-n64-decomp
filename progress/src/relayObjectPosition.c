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

M2C_UNK getObjectPosition(void *, M2C_UNK *);           /* extern */

/* When src has its flags set, passes src's position to its linked object and to dst's handler. */ void relayObjectPosition(void *src, void *dst) {
    u8 pos[0x10];
    void *linkVtbl;
    void *dstVtbl;
    void *link;

    if ((M2C_FIELD(src, s32 *, 0xC) != 1) && (M2C_FIELD(src, s32 *, 0x3C) == 1)) {
        getObjectPosition(src + 0x10, pos);
        link = M2C_FIELD(src, M2C_UNK **, 0x114);
        linkVtbl = M2C_FIELD(link, M2C_UNK **, 0x24);
        M2C_FIELD(linkVtbl, M2C_UNK (**)(void *, M2C_UNK *), 0x1C)(link + M2C_FIELD(linkVtbl, s16 *, 0x18), pos);
        dstVtbl = M2C_FIELD(dst, M2C_UNK **, 0x12C);
        M2C_FIELD(dstVtbl, M2C_UNK (**)(void *, void *), 0x16C)(dst + M2C_FIELD(dstVtbl, s16 *, 0x168), M2C_FIELD(src, M2C_UNK **, 0x114));
    }
}
