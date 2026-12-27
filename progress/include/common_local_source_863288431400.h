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

typedef struct VtblEntry {
    s16 adjust;
    s16 unk02;
    void (*fn)();
} VtblEntry;

typedef struct SceneSlot {
    u8 unk00[0x54];
    VtblEntry *vt;
    u8 unk58[4];
} SceneSlot;

typedef struct SceneObject {
    void *vt;
    u8 unk04[0x758 - 4];
    u8 unk758[0xB54 - 0x758];
    u8 b[0x94];         /* 0xB54 */
    u8 unkBE8[0x15DC - 0xBE8];
    SceneSlot e[7];     /* 0x15DC */
    u8 unk1860[4];
} SceneObject;
