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

void * memset(void *, int, unsigned); /* matched callee */
/* Fills stats with the number of non-empty buckets, the longest chain and the average chain length of a hash table. */ void computeBucketStats(void *table, void *stats) {
    s32 chainLen;
    s32 i;
    void *bucket;
    void *node;

    bucket = *M2C_FIELD(table, void ***, 0);
    memset(stats, 0, 0x10U);
    i = 0;
    if (M2C_FIELD(table, s32 *, 0xC) > 0) {
        do {
            node = bucket;
            if (bucket != NULL) {
                chainLen = 0;
                M2C_FIELD(stats, s32 *, 0) = (s32) (M2C_FIELD(stats, s32 *, 0) + 1);
                do {
                    node = M2C_FIELD(node, M2C_UNK **, 4);
                    chainLen += 1;
                } while (node != NULL);
                if (M2C_FIELD(stats, s32 *, 4) < chainLen) {
                    M2C_FIELD(stats, s32 *, 4) = chainLen;
                }
                M2C_FIELD(stats, f32 *, 8) = (f32) (M2C_FIELD(stats, f32 *, 8) + (f32) chainLen);
            }
            i += 1;
            bucket += 8;
        } while (i < M2C_FIELD(table, s32 *, 0xC));
    }
    M2C_FIELD(stats, f32 *, 8) = (f32) (M2C_FIELD(stats, f32 *, 8) / (f32) M2C_FIELD(table, s32 *, 0xC));
    M2C_FIELD(stats, s32 *, 0xC) = (s32) (M2C_FIELD(table, s32 *, 8) - M2C_FIELD(table, s32 *, 4));
}
