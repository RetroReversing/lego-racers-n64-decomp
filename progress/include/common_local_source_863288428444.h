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

/* N64 libgu Vp_t: scale and translate, four s16 each. */
typedef struct Viewport {
    s16 scaleX, scaleY, scaleZ, scaleW;
    s16 transX, transY, transZ, transW;
} Viewport;

/* Camera object. The viewport rectangle at 0x10C is {left, top, right, bottom}. */
typedef struct Camera {
    u8 pad0[8];
    f32 aspect;
    u8 pad1[0x20];
    s32 flags;
    u8 frustum[0xDC];
    s16 vpLeftHi;
    u16 vpLeft;
    s16 vpTopHi;
    u16 vpTop;
    s32 vpRight;
    s32 vpBottom;
    u8 pad2[0x15C];
    Viewport viewport;
} Camera;
