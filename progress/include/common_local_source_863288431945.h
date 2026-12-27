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

/* GolString: 16-bit text buffer. Visible text is data[start .. length). */
typedef struct GolString {
    u16 *data;      /* 0x0 */
    u16 unk4;       /* 0x4 */
    u16 start;      /* 0x6 */
    u16 length;     /* 0x8 */
} GolString;

/* On-screen text entry widget (name entry). Only the fields used so far are named. */
typedef struct TextEntry {
    u8 pad000[0x12C];
    u8 flags;               /* 0x12C: bit 0x2 = accepting input */
    u8 pad12D[0x16C - 0x12D];
    void *sound;            /* 0x16C: sound manager for playMenuSound */
    void *view;             /* 0x170: object whose vtable slot 18 redraws the entry */
    u8 pad174[0x1A8 - 0x174];
    u16 soundAccept;        /* 0x1A8 */
    u16 pad1AA;
    u16 soundBackspace;     /* 0x1AC */
    u16 soundError;         /* 0x1AE */
    u8 pad1B0[0x1FC - 0x1B0];
    GolString allowedChars; /* 0x1FC: characters the user may type */
    GolString text;         /* 0x208: characters typed so far */
    u8 pad214[0x238 - 0x214];
    u16 maxLength;          /* 0x238 */
    u16 typedCount;         /* 0x23A: number of characters typed */
} TextEntry;
