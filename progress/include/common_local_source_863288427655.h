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

typedef struct GolImgSlots {
    s32 slot[5];
    u16 unk14;
    u16 unk16;
} GolImgSlots;

typedef struct GolImgFile {
    s32 unk00;
    s32 unk04;
    s32 unk08;
    s32 unk0C;
    u8 base[0x30];          /* 0x10: embedded base object; its vtable pointer is at base+0x28 */
    s32 unk40;
    s32 unk44;
    s32 unk48;
    GolImgSlots slots;      /* 0x4C */
    s32 unk64;
    s32 unk68;
    u8 unk6C[4];
    s32 unk70;
    u8 unk74[0x20];
    s32 unk94;
    u8 flags98[8];
    s32 unkA0;
    u8 unkA4[0x500];
    s32 unk5A4;
    s32 unk5A8;
    void *vtbl;             /* 0x5AC */
} GolImgFile;

