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

typedef struct SweepState {
    u8 pad0[0x3C]; s32 startPos; s32 endPos; u8 pad1[0x10]; s32 targetPos;
    u8 pad2[0x42]; u16 endMarker; u8 pad3[0x16]; u16 forwardStep; u16 backwardStep;
    u8 pad4[9]; u8 curX; u8 curY; u8 pad5[2]; u8 dirty; u8 lastY; u8 lastX;
} SweepState;
