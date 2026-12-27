/* context.h for LEGORacers: shared by every function. Agents grow it with edit_context:
 * add a prototype or struct the moment you work one out, so the next function benefits. */

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile s32 vs32;
typedef int s32_bool;

#define NULL ((void *)0)
#define TRUE 1
#define FALSE 0
#define ARRAY_COUNT(arr) (s32)(sizeof(arr) / sizeof(arr[0]))

/* 4-byte value stored at the end of a ByteEntry. */
typedef struct Bytes4 { u8 b[4]; } Bytes4;
/* 14-byte entry: 10 leading bytes, then a 4-byte value at 0x0A. */
typedef struct ByteEntry {
    u8 x[10];
    Bytes4 v;           /* 0x0A */
} ByteEntry;
/* Table header: three counters, then the entries array at 0x0C. */
typedef struct ByteEntryTable {
    s32 unk00;
    s32 unk04;
    s32 unk08;
    ByteEntry *entries; /* 0x0C */
} ByteEntryTable;
