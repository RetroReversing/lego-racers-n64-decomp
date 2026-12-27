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
    s16 adjust;         /* added to the object pointer to get the 'this' for fn */
    s16 unk02;
    void (*fn)();
} VtblEntry;

typedef struct PartSelectSounds {
    s32 unk00;
    s32 moveSound;      /* played when the index steps */
    s32 blockSound;     /* played when the index cannot step */
    s32 unk0C;
    s32 unk10;
    s32 canWrap;
} PartSelectSounds;

typedef struct PartSelector {
    u8 unk00[0x30];
    s32 total;          /* 0x30 */
    u8 unk34[4];
    s32 offset;         /* 0x38 */
    u8 unk3C[0x18];
    VtblEntry *vt;      /* 0x54 */
    PartSelectSounds *sounds; /* 0x58 */
    s32 soundSlot;      /* 0x5C */
    u8 unk60[8];
    s32 partCount;      /* 0x68 */
    s32 index;          /* 0x6C */
    s32 busy;           /* 0x70 */
} PartSelector;
