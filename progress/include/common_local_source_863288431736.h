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

/* Entry state copied by the spawn path; fields past 0x84 are not yet named. */
typedef struct { s32 words[33]; s32 field84; u16 field88; s32 field8c; s32 field90; s32 tail[3]; } EntryState;
/* One slot of an object's method table: thisOffset is added to the object pointer before the call. */
typedef struct { s16 thisOffset; s16 unk02; s32 (*fn)(void *, ...); } ObjVSlot;
typedef struct { ObjVSlot slots[90]; } ObjVTable;
