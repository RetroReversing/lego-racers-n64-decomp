/* identical to func_80042E3C in PAPERBOY (matched), with its names changed by decompdecomp */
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

/* Hashes a string key (ELF-style hash) and returns its bucket index, the hash modulo the table's bucket count at offset 0xC. */ u32 hashKeyToBucket(void *table, u8 *key) {
  s32 h;
  u32 high;
  u32 hash;
  u8 *p;
  p = key;
  hash = 0;
  if (*p != 0)
  {
    do
    {
      h = (hash * 0x10) + (*p);
      high = h & 0xF0000000;
      p += 1;
      do { do { do { if (high != 0)
      {
        h ^= high >> 0x18;
      } } while (0); } while (0); } while (0);
      hash = h & ~high;
    }
    while ((*p) != 0);
  }
  return hash % (u32) M2C_FIELD(table, u32 *, 0xC);
}

