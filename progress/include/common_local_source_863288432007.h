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

typedef struct ActorFlags { u32 bit31:1, bit30:1, bit29:1, bit28:1, rest:28; } ActorFlags;
typedef struct ActorBase {
    s32 field_0x00, field_0x04, field_0x08, field_0x0C, field_0x10, field_0x14;
    ActorFlags flags18;
    s32 field_0x1C, field_0x20, field_0x24, field_0x28;
    s16 field_0x2C;
    s16 field_0x2E;
    char field_0x30[0x10];
    f32 scaleX, scaleY;
    s32 field_0x48, field_0x4C;
    ActorFlags flags50;
} ActorBase;
