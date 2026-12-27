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

/* Child object whose flags byte is driven by its owner's pending flags. */
typedef struct FlagChild { u8 pad00[0xC4]; u8 flags; } FlagChild;

/* Owner with a state and pending flag bits that map onto the child's flags. */
typedef struct FlagOwner {
    u8 pad00[0x14];
    s32 state;          /* 0x14 */
    u8 pad18[0x20 - 0x18];
    FlagChild *child;   /* 0x20 */
    u8 flag24;          /* 0x24: its address is passed to func_800F1834 */
    u8 pad25[0x2C - 0x25];
    s32 x2C;            /* 0x2C */
    u8 pendingFlags;    /* 0x30 */
} FlagOwner;
