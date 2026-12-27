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

/* A 4-component vector. */
typedef struct BasisVec { s32 v[4]; } BasisVec;
/* Object that owns a renderer pointer and a scaled basis; flags bit 8 enables the basis update. */
typedef struct BasisObject {
    s32 a[2];
    s32 enabled;
    s32 b[3];
    void **renderer;
    s32 c[11];
    s32 flags;
    s32 scale;
} BasisObject;
