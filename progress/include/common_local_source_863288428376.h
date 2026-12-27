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

/* Part animation: duration is its length in ticks, time is the playhead. flags bit 2 (0x2) = playing, bit 4 (0x4) = loops. */
typedef struct PartAnim {
    void *target;
    u16 slot;
    u16 firstKey;
    u16 keyCount;
    u16 duration;       /* 0xA */
    f32 speed;          /* 0xC */
    f32 time;           /* 0x10 */
    s32 flags;          /* 0x14 */
} PartAnim;
