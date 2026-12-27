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

/* Pulse effect driven by startPulseEffect/stopEffect: target object, timing state, strength, state and active flag. */
typedef struct PulseEffect {
    void *target;       /* 0x00: object whose stop hook runs when the effect stops */
    s32 phase;          /* 0x04: -1 on start */
    s32 elapsed;        /* 0x08 */
    s32 frames;         /* 0x0C: strength * 20 */
    s32 duration;       /* 0x10: 50 on start */
    f32 strength;       /* 0x14 */
    s32 state;          /* 0x18: 2 while pulsing, 0 when stopped */
    s32 active;         /* 0x1C: 1 on start */
} PulseEffect;
