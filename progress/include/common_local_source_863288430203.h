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

/* Object vtable slot: offset from the object to the sub-object, then the method. */
typedef struct ObjVTableEntry { s16 offset; s16 id; s32 (*fn)(); } ObjVTableEntry;
/* Draw queue: command write index and pending-load flags. */
typedef struct DrawQueue {
    char pad0[0xE28];
    s32 cmdIndex;
    char pad1[0xE3C - 0xE2C];
    s32 pendingA;
    s32 pendingB;
    char pad2[0xE58 - 0xE44];
    s32 resetA;
    s32 resetB;
} DrawQueue;
/* Renderable object: command buffer, ready flag and vtable. */
typedef struct RenderObject {
    char pad0[0x20];
    s32 *cmdBuf;
    char pad1[0x38 - 0x24];
    s32 ready;
    ObjVTableEntry *vt;
} RenderObject;
