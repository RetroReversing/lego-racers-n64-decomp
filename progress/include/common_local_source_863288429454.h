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

typedef struct NotifyEntry {
    u8 unk00[0xE2C];
} NotifyEntry;

typedef struct NotifyEntryTable {
    u8 unk00[0x140];
    NotifyEntry *entries;
} NotifyEntryTable;

typedef struct EntryNotifier {
    s32 unk00[12];
    s32 groupId;        /* 0x30 */
    s32 targetId;       /* 0x34 */
    s32 unk38;
    s32 notifiedMask;   /* 0x3C: bits already notified; becomes the next pending set */
    s32 pendingMask;    /* 0x40: bits waiting to be notified */
    NotifyEntryTable *table; /* 0x44 */
} EntryNotifier;
