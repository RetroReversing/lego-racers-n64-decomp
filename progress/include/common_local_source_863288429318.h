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

/* An object with a state value at 0x14 and a pending/committed value pair at 0x24/0x28. */
typedef struct StateObject {
    /* 0x00 */ u8 unk00[0x14];
    /* 0x14 */ s32 state;
    /* 0x18 */ u8 unk18[0xC];
    /* 0x24 */ s32 pendingValue;
    /* 0x28 */ s32 committedValue;
} StateObject;
