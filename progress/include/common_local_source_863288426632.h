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

typedef struct ButtonVtblEntry { s16 d; s16 i; s32 (*f)(void *, ...); } ButtonVtblEntry;
typedef struct ButtonVtbl { ButtonVtblEntry e[60]; } ButtonVtbl;

/* Receives button press and release events. */
typedef struct ButtonSink { ButtonVtbl *vt; } ButtonSink;

/* Owns a button sink at +0x8C. */
typedef struct ButtonSource { u8 pad00[0x8c]; ButtonSink *sink; } ButtonSource;

/* Last button code seen for one input slot. */
typedef struct ButtonState {
    u8 pad00[0x18];
    u32 lastCode;       /* 0x18 */
    s32 id;             /* 0x1C: slot id, placed in the top byte of events */
} ButtonState;
