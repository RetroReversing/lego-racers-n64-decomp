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

/* Tracked node: flags at 0x5C, current value at 0xBC, value to set at 0xD8. */
typedef struct TrackedNode {
    char pad0[0x5C];
    s32 flags;
    char pad1[0xBC - 0x60];
    u16 curValue;
    char pad2[0xD8 - 0xBE];
    s16 setValue;
} TrackedNode;
/* Syncs a tracked node's value; overrideValue of -1 means none. */
typedef struct ValueSync {
    s32 pad0[5];
    s32 synced;
    s32 pad1[2];
    TrackedNode *node;
    s32 pad2;
    s32 defaultValue;
    s32 pad3;
    s32 overrideValue;
} ValueSync;
