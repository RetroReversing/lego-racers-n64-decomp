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

/* A virtual call slot: the object pointer is adjusted by thisDelta before calling fn. */
typedef struct UiVtEntry { s16 thisDelta; s16 index; int (*fn)(); } UiVtEntry;
typedef struct UiVtable { char pad[0x50]; UiVtEntry hitTestChild; char p[0x10]; UiVtEntry hitTestSelf; } UiVtable;
/* A node in the UI tree. Flag bit 30 enables hit testing; originX/originY is the local-space origin. */
typedef struct UiNode { s32 id; struct UiNode *child; char p[8]; struct UiNode *next; char p2[4]; u32 flags; char p3[0x14]; s32 originX; s32 originY; char p4[0x1C]; UiVtable *vt; } UiNode;
