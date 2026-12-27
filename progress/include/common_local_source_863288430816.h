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

/* Grid of 5 rows with 9 slots each. Slot values are ids; ids tagged 0x1xxxxxxx are unique across the whole grid, others only within their row. */
typedef struct SlotRow {
    s32 unk0;
    s32 slot[9];
} SlotRow;

typedef struct SlotGrid {
    s32 dirty;          /* set when a slot changes */
    u8 pad_004[0x36C];
    SlotRow rows[5];    /* at 0x370 */
} SlotGrid;
