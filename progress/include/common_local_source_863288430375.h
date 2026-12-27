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

/* Object vtable: each slot holds a this-offset and a hook function. */
typedef struct VtableSlot { s16 thisOffset; s16 reserved; s32 (*fn)(); } VtableSlot;
typedef struct ObjVtable { VtableSlot slot[8]; } ObjVtable;
typedef struct ObjectBase { s32 unk0[4]; ObjVtable *vtable; } ObjectBase;
/* Link from an entry to its object; useSlot6 picks the hook used for nonzero state. */
typedef struct EntryLink { s32 useSlot6; ObjectBase *obj; } EntryLink;
typedef struct EntryState { s32 unk0[9]; s32 stateValue; } EntryState;
typedef struct EntryUpdateCtx { s32 unk0[8]; EntryState *state; } EntryUpdateCtx;
