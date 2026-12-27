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

typedef struct { s32 a, b, c; } SlotCell;
typedef struct { s32 kind; SlotCell cells[5]; s32 extra40, extra44, extra48; } SlotRow;
typedef struct { s32 dataSize, alignment, cellsPerRow, hasFlag4, mode; f32 posX, posY; } SlotDesc;
typedef struct {
    u8 data[0x98];
    u8 flags;
    u8 pad99[3];
    u32 dataSize;
    u32 dataCount;
    s32 stateA4, stateA8, stateAc;
    u32 alignment;
    u32 rowCount;
    u32 cellsPerRow;
    s32 extraParam;
    u8 padC0[0xCC - 0xC0];
    f32 scaleX, scaleY;
    u8 padD8[4];
    SlotRow rows[1];
} SlotObj;
