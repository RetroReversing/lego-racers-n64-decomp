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

/* Element of a C++-style object array: 0x64 bytes, destroyed through destroyElement(). */
typedef struct ArrayElement { u8 b[0x64]; } ArrayElement;
/* Array object: vtable at 0x8, element block at 0xC, element count at 0x10. The count is
 * also stored as a cookie 8 bytes before the element block, which is where the block starts. */
typedef struct ElementArray { u8 pad[0x8]; void *vtable; ArrayElement *elements; s32 count; } ElementArray;
