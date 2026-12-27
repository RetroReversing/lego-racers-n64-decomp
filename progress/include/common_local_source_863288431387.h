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

/* Destroy slot in a class table: destroy(self + delta, flags) tears down a sub-object. */
typedef struct ObjDestroySlot { s16 delta; s16 index; void (*destroy)(void *, s32); } ObjDestroySlot;
/* Class table: its destroy slot sits at offset 0x10. */
typedef struct ObjClass { char pad[0x10]; ObjDestroySlot destroySlot; } ObjClass;
/* 0x78-byte entry of an entry table; its class pointer is at 0x54. */
typedef struct ObjEntry { char pad[0x54]; ObjClass *cls; char rest[0x20]; } ObjEntry;
/* Entry-table object: vtable at 0, ten entries at 0xF04, tail sub-object at 0x13B4. */
typedef struct ObjEntryTable { void *vtable; char pad[0xF00]; ObjEntry entries[10]; char tailSub[4]; } ObjEntryTable;
