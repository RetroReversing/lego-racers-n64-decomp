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

/* An object that owns a heap block; its vtable is at 0x08. */
typedef struct OwnedObject {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ u8 unk02[0x2];
    /* 0x04 */ s32 unk04;
    /* 0x08 */ void *vtable;
    /* 0x0C */ u8 unk0C[0x4];
    /* 0x10 */ s32 unk10;
    /* 0x14 */ void *ownedBlock;
} OwnedObject;
