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

/* Text buffer used by name entry: data holds u16 chars (0x0A ends a line), viewStart is the scroll base, length the char count. */
typedef struct { u16 *data; u16 unk4; u16 viewStart; u16 length; } GolString;
/* Name-entry state: letterIndex walks the alphabet, mode is the last command, cursor is the position in name. */
typedef struct { char pad0[0x1F4]; u16 letterIndex; char pad1[2]; s32 mode; GolString alphabet; GolString name; char pad2[0x23A - 0x214]; u16 cursor; } NameEntry;
