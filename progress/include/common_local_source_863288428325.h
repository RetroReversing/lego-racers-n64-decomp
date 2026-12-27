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

/* Object with two u16 values: unkBC, and unkD8 which is used when flags bit 0x20000 is set. */
typedef struct FlaggedEntry {
    u8 pad00[0x5C];
    u32 flags;          /* 0x5C: 0x20000 selects unkD8 */
    u8 pad60[0xBC - 0x60];
    u16 unkBC;          /* 0xBC */
    u8 padBE[0xD8 - 0xBE];
    u16 unkD8;          /* 0xD8 */
} FlaggedEntry;
