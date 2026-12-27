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

typedef struct { f32 x, y, z; } Vec3;

/* Camera owner: handle passed to setCameraLookAt, eye/target points, and a world scale. */
typedef struct {
    char pad0[0x64];
    s32 cameraHandle;
    char pad1[0x8];
    Vec3 eye;
    Vec3 target;
    f32 pad2;
    f32 worldScale;
} CameraView;

void setCameraLookAt(s32 cameraHandle, Vec3 *eye, Vec3 *target, Vec3 *up);
