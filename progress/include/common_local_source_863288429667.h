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

typedef struct EntryVec4 { s32 a, b, c, d; } EntryVec4;
typedef struct EntryVec2 { s32 a, b; } EntryVec2;
typedef struct EntryBytes4 { u8 b[4]; } EntryBytes4;
/* Source entry: header, vectors at 0x18 and 0x28, a 'shown' flag at 0x30 and colour bytes at 0x34. */
typedef struct EntrySource { char pad[0x10]; s32 a, b; EntryVec4 m; EntryVec2 n; s32 on; EntryBytes4 u; } EntrySource;
/* Output record for copyEntryState. */
typedef struct EntryRecord { s32 a, b; EntryVec4 m; EntryVec2 n; s32 z; s16 t; EntryBytes4 u; } EntryRecord;
