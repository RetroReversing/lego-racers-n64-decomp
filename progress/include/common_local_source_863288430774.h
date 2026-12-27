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

typedef struct VtblEntry { s16 d; s16 i; s32 (*f)(); } VtblEntry;
typedef struct VtblObj { VtblEntry *vt; } VtblObj;
typedef struct SubsysB { u8 pad00[0x12c]; VtblEntry *vt; } SubsysB;

/* Game object: a ref count and the subsystems it owns. Partial layout. */
typedef struct GameObject {
    u8 pad00[0x04];
    s32 refCount;       /* 0x04 */
    u8 pad08[0x4638 - 0x08];
    u8 subA[0x46DC - 0x4638];   /* 0x4638 */
    u8 subB[0x4740 - 0x46DC];   /* 0x46DC */
    SubsysB *ctrlB;     /* 0x4740 */
    u8 pad4744[0x4844 - 0x4744];
    VtblObj *ctrlA;     /* 0x4844 */
} GameObject;
